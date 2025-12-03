from manim import *

class pith(Scene):
    def construct(self):
        sq = Square(
            side_length = 5, stroke_color = GREEN, fill_color = BLUE, fill_opacity = 0.75
        )

        self.play(Create(sq), runtime = 3)
        self.wait