
class Question:
    def __init__(self, text, answer):
        self.text = text
        self.answer = answer.lower()


# -------------------- Quiz Logic --------------------

class QuizBrain:
    def __init__(self, question_list):
        self.question_number = 0
        self.score = 0
        self.questions = question_list

    def has_questions(self):
        return self.question_number < len(self.questions)

    def get_user_answer(self):
        while True:
            try:
                answer = input("Enter True or False: ").strip().lower()
                if answer in ("true", "false"):
                    return answer
                raise ValueError("Invalid input. Please enter True or False.")
            except Exception as e:
                print(e)

    def next_question(self):
        question = self.questions[self.question_number]
        self.question_number += 1

        print(f"{self.question_number}. {question.text}")
        user_answer = self.get_user_answer()
        self.check_answer(user_answer, question.answer)
        print()

    def check_answer(self, user_answer, correct_answer):
        if user_answer == correct_answer:
            self.score += 1
            print("Correct!")
        else:
            print("Incorrect.")
            print(f"Correct answer: {correct_answer.capitalize()}")

    def final_score(self):
        print("Quiz Finished.")
        print(f"Your final score: {self.score} / {len(self.questions)}")


# -------------------- Question Data --------------------

question_data = [
    {"text": "A slug's blood is green.", "answer": "true"},
    {"text": "The loudest animal is the African Elephant.", "answer": "false"},
    {"text": "Approximately one quarter of human bones are in the feet.", "answer": "true"},
    {"text": "The total surface area of human lungs is the size of a football pitch.", "answer": "true"},
    {"text": "In West Virginia, USA, if you accidentally hit an animal with your car, you are free to take it home to eat.", "answer": "true"},
    {"text": "In London, UK, if you happen to die in the House of Parliament, you are entitled to a state funeral.", "answer": "false"},
    {"text": "It is illegal to pee in the Ocean in Portugal.", "answer": "true"},
    {"text": "You can lead a cow down stairs but not up stairs.", "answer": "false"},
    {"text": "Google was originally called 'Backrub'.", "answer": "true"},
    {"text": "Buzz Aldrin's mother's maiden name was 'Moon'.", "answer": "true"},
    {"text": "No piece of square dry paper can be folded in half more than 7 times.", "answer": "false"},
    {"text": "A few ounces of chocolate can kill a small dog.", "answer": "true"},
]



question_bank = []
for item in question_data:
    question_bank.append(Question(item["text"], item["answer"]))

quiz = QuizBrain(question_bank)


print("Let's start the Quiz Game. Are you ready?\n")

while quiz.has_questions():
    quiz.next_question()

quiz.final_score()
