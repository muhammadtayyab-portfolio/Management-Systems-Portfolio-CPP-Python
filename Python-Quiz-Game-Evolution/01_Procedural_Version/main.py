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


# -------------------- Quiz Logic --------------------

def get_user_answer():
    while True:
        try:
            answer = input("Enter True or False: ").strip().lower()
            if answer in ("true", "false"):
                return answer
            else:
                raise ValueError("Invalid input. Please enter True or False.")
        except Exception as e:
            print(e)


def run_quiz(questions):
    if not questions:
        print("No questions available.")
        return

    score = 0
    total_questions = len(questions)

    print("Let's start the Quiz Game. Are you ready?\n")

    for index, question in enumerate(questions, start=1):
        print(f"{index}. {question['text']}")
        user_answer = get_user_answer()

        correct_answer = question["answer"].lower()
        if user_answer == correct_answer:
            score += 1
            print("Correct!\n")
        else:
            print("Incorrect.")
            print(f"Correct answer: {correct_answer.capitalize()}\n")

    print("Quiz Finished.")
    print(f"Your final score: {score} / {total_questions}")


# -------------------- Run Program --------------------

run_quiz(question_data)
