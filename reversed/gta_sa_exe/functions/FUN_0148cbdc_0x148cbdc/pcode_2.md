_Part 2 of 2_ | [Previous part](pcode.md)

---

| 560 | `0x148d66b` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 561 | `0x148d671` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 562 | `0x148d674` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 563 | `0x148d67c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 564 | `0x148d685` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 565 | `0x148d687` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 566 | `0x148d68a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 567 | `0x148d690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 568 | `0x148d690` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 569 | `0x148d695` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf4292244, 4)` | Integer addition |
| 570 | `0x148d695` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 571 | `0x148d6a2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 572 | `0x148d6a8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 573 | `0x148d6ab` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 574 | `0x148d6b3` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 575 | `0x148d6bc` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 576 | `0x148d6be` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 577 | `0x148d6c1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 578 | `0x148d6c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x148d6c7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 580 | `0x148d6c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 581 | `0x148d6cd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x432aff97, 4)` | Integer addition |
| 582 | `0x148d6cd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 583 | `0x148d6da` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 584 | `0x148d6e0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 585 | `0x148d6e3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 586 | `0x148d6eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 587 | `0x148d6f4` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 588 | `0x148d6f6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 589 | `0x148d6f9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 590 | `0x148d6ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x148d6ff` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 592 | `0x148d6ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x148d705` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0xab9423a7, 4)` | Integer addition |
| 594 | `0x148d705` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 595 | `0x148d712` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 596 | `0x148d718` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 597 | `0x148d71b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 598 | `0x148d723` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 599 | `0x148d72c` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 600 | `0x148d72e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 601 | `0x148d731` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 602 | `0x148d737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 603 | `0x148d737` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 604 | `0x148d737` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x148d73d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfc93a039, 4)` | Integer addition |
| 606 | `0x148d73d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 607 | `0x148d74a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 608 | `0x148d750` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 609 | `0x148d753` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 610 | `0x148d75b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 611 | `0x148d764` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 612 | `0x148d766` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 613 | `0x148d769` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 614 | `0x148d76f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x148d76f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 616 | `0x148d76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x148d775` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x655b59c3, 4)` | Integer addition |
| 618 | `0x148d775` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 619 | `0x148d782` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 620 | `0x148d788` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 621 | `0x148d78b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 622 | `0x148d793` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 623 | `0x148d79c` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 624 | `0x148d79e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 625 | `0x148d7a1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 626 | `0x148d7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 627 | `0x148d7a7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 628 | `0x148d7a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x148d7ad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x8f0ccc92, 4)` | Integer addition |
| 630 | `0x148d7ad` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 631 | `0x148d7ba` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 632 | `0x148d7c0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 633 | `0x148d7c3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 634 | `0x148d7cb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 635 | `0x148d7d4` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 636 | `0x148d7d6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 637 | `0x148d7d9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 638 | `0x148d7df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x148d7df` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 640 | `0x148d7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 641 | `0x148d7e5` | **INT_SUB** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x100b83, 4)` | Integer subtraction |
| 642 | `0x148d7e5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 643 | `0x148d7f2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 644 | `0x148d7f8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 645 | `0x148d7fb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 646 | `0x148d803` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 647 | `0x148d80c` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 648 | `0x148d80e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 649 | `0x148d811` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 650 | `0x148d817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x148d817` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 652 | `0x148d817` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 653 | `0x148d81d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x85845dd1, 4)` | Integer addition |
| 654 | `0x148d81d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 655 | `0x148d82a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 656 | `0x148d830` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 657 | `0x148d833` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 658 | `0x148d83b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 659 | `0x148d844` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 660 | `0x148d846` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 661 | `0x148d849` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 662 | `0x148d84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x148d84f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 664 | `0x148d84f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x148d855` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x6fa87e4f, 4)` | Integer addition |
| 666 | `0x148d855` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 667 | `0x148d862` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 668 | `0x148d868` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 669 | `0x148d86b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 670 | `0x148d873` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 671 | `0x148d87c` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 672 | `0x148d87e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 673 | `0x148d881` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 674 | `0x148d887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 675 | `0x148d887` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 676 | `0x148d887` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x148d88d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfe2ce6e0, 4)` | Integer addition |
| 678 | `0x148d88d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 679 | `0x148d89a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 680 | `0x148d8a0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 681 | `0x148d8a3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 682 | `0x148d8ab` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 683 | `0x148d8b4` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 684 | `0x148d8b6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 685 | `0x148d8b9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 686 | `0x148d8bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x148d8bf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 688 | `0x148d8bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x148d8c5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xa3014314, 4)` | Integer addition |
| 690 | `0x148d8c5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 691 | `0x148d8d2` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 692 | `0x148d8d8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 693 | `0x148d8db` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 694 | `0x148d8e3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 695 | `0x148d8ec` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 696 | `0x148d8ee` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 697 | `0x148d8f1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 698 | `0x148d8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x148d8f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 700 | `0x148d8f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x148d8fd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x4e0811a1, 4)` | Integer addition |
| 702 | `0x148d8fd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 703 | `0x148d90a` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 704 | `0x148d910` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 705 | `0x148d913` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 706 | `0x148d91b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 707 | `0x148d924` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 708 | `0x148d926` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 709 | `0x148d929` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 710 | `0x148d92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x148d92f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 712 | `0x148d92f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x148d935` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf7537e82, 4)` | Integer addition |
| 714 | `0x148d935` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 715 | `0x148d942` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 716 | `0x148d948` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 717 | `0x148d94b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 718 | `0x148d953` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 719 | `0x148d95c` | **INT_NEGATE** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 720 | `0x148d95e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 721 | `0x148d961` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 722 | `0x148d967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 723 | `0x148d967` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 724 | `0x148d967` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 725 | `0x148d96d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xbd3af235, 4)` | Integer addition |
| 726 | `0x148d96d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 727 | `0x148d97a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x400, 4)` | Integer multiplication |
| | | | | | |
| 728 | `0x148d980` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 729 | `0x148d983` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 730 | `0x148d98b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 731 | `0x148d994` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 732 | `0x148d996` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 733 | `0x148d999` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 734 | `0x148d99f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x148d99f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 736 | `0x148d99f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 737 | `0x148d9a5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2ad7d2bb, 4)` | Integer addition |
| 738 | `0x148d9a5` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 739 | `0x148d9b2` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 740 | `0x148d9b8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 741 | `0x148d9bb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 742 | `0x148d9c3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 743 | `0x148d9cc` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 744 | `0x148d9ce` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 745 | `0x148d9d1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 746 | `0x148d9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x148d9d7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 748 | `0x148d9d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x148d9dd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xeb86d391, 4)` | Integer addition |
| 750 | `0x148d9dd` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 751 | `0x148d9ea` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x200000, 4)` | Integer multiplication |
| | | | | | |
| 752 | `0x148d9f0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 753 | `0x148d9f3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 754 | `0x148d9fb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 755 | `0x148da04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 756 | `0x148da06` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 757 | `0x148da0c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 758 | `0x148da11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 759 | `0x148da11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 760 | `0x148da14` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 761 | `0x148da1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 762 | `0x148da1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 763 | `0x148da20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x148da20` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 765 | `0x148da23` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 766 | `0x148da29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 767 | `0x148da29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x148da2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x148da2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x148da32` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 771 | `0x148da38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 772 | `0x148da38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x148da3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |