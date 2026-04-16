_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 630 | `0x786504` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point inequality comparison |
| | | | | | |
| 631 | `0x78650f` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x78651a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000a39, 4)` | Integer equality comparison (==) |
| 633 | `0x78651a` | **CAST** | `(unique, 0x10000a39, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x78651d` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 635 | `0x78651d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| 636 | `0x78651d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point equality comparison |
| | | | | | |
| 637 | `0x786525` | **CBRANCH** | `` | `(ram, 0x786557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x78652a` | **CBRANCH** | `` | `(ram, 0x786535, 1), (unique, 0x1000062c, 1)` | Conditional branch based on boolean condition |
| 639 | `0x78652a` | **BOOL_NEGATE** | `(unique, 0x1000062c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 640 | `0x78652c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 641 | `0x78652c` | **INT_AND** | `(unique, 0x10000129, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 642 | `0x78652f` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x786535` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 644 | `0x786535` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| | | | | | |
| 645 | `0x786540` | **CBRANCH** | `` | `(ram, 0x786547, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x786542` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 647 | `0x786542` | **INT_AND** | `(unique, 0x10000134, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 648 | `0x786545` | **CBRANCH** | `` | `(ram, 0x786561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x786547` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 650 | `0x786547` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 651 | `0x78654f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000192, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 652 | `0x78654f` | **INT_ZEXT** | `(unique, 0x10000364, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 653 | `0x78654f` | **INT_LEFT** | `(unique, 0x1000013c, 2)` | `(unique, 0x10000364, 2), (const, 0x8, 2)` | Left bit shift |
| | | | | | |
| 654 | `0x786552` | **BRANCH** | `` | `(ram, 0x786620, 1)` | Unconditional jump to target address |
| | | | | | |
| 655 | `0x786557` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 656 | `0x78655a` | **CBRANCH** | `` | `(ram, 0x786568, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x78655c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000140, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 658 | `0x78655c` | **INT_AND** | `(unique, 0x10000140, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 659 | `0x78655f` | **CBRANCH** | `` | `(ram, 0x786568, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x786568` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 661 | `0x786570` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 662 | `0x786573` | **CBRANCH** | `` | `(ram, 0x78657a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x786575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 664 | `0x786575` | **INT_AND** | `(unique, 0x1000014c, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 665 | `0x786578` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x78657a` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| | | | | | |
| 667 | `0x786582` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 668 | `0x786585` | **CBRANCH** | `` | `(ram, 0x78658c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x786587` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000158, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 670 | `0x786587` | **INT_AND** | `(unique, 0x10000158, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 671 | `0x78658a` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x78658c` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 673 | `0x78658c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 674 | `0x78658c` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4800, 10)` | Test whether floating-point value is NaN |
| 675 | `0x78658c` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 676 | `0x78658c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 677 | `0x78658c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x78658c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 679 | `0x78658c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 680 | `0x78658c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 681 | `0x78658c` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x100003c1, 1), (unique, 0x100003c2, 1)` | Bitwise OR |
| 682 | `0x78658c` | **SUBPIECE** | `(unique, 0x100003c1, 1)` | `(unique, 0x10000655, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 683 | `0x78658c` | **SUBPIECE** | `(unique, 0x100003c2, 1)` | `(unique, 0x10000657, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 684 | `0x78658c` | **INT_RIGHT** | `(unique, 0x10000655, 2)` | `(unique, 0x10000a3d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 685 | `0x78658c` | **INT_RIGHT** | `(unique, 0x10000657, 2)` | `(unique, 0x10000a3f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 686 | `0x78658c` | **CAST** | `(unique, 0x10000a3d, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 687 | `0x78658c` | **CAST** | `(unique, 0x10000a3f, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x786592` | **MULTIEQUAL** | `(register, 0x10a3, 1)` | `(register, 0x10a3, 1), (register, 0x10a3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x786594` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(register, 0x10a3, 1)` | Count the number of set (1) bits (population co... |
| 690 | `0x786594` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 691 | `0x786594` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 692 | `0x786597` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x78659d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 694 | `0x78659d` | **INT_AND** | `(unique, 0x1000015c, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 695 | `0x7865a0` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 696 | `0x7865a0` | **MULTIEQUAL** | `(unique, 0x100002b0, 4)` | `(unique, 0x1000015c, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 697 | `0x7865ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x100009f9, 4)` | Integer equality comparison (==) |
| 698 | `0x7865ab` | **CAST** | `(unique, 0x100009f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x7865ae` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 700 | `0x7865ae` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| 701 | `0x7865ae` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point equality comparison |
| | | | | | |
| 702 | `0x7865b6` | **CBRANCH** | `` | `(ram, 0x7865f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x7865bb` | **CBRANCH** | `` | `(ram, 0x7865c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x7865bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000164, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 705 | `0x7865bd` | **INT_AND** | `(unique, 0x10000164, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 706 | `0x7865c0` | **CBRANCH** | `` | `(ram, 0x786561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x7865c2` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 708 | `0x7865c2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| | | | | | |
| 709 | `0x7865cd` | **CBRANCH** | `` | `(ram, 0x7865db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x7865cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 711 | `0x7865cf` | **INT_AND** | `(unique, 0x1000016f, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 712 | `0x7865d2` | **CBRANCH** | `` | `(ram, 0x7865db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x7865db` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 714 | `0x7865db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| | | | | | |
| 715 | `0x7865e6` | **CBRANCH** | `` | `(ram, 0x7865ed, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x7865e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000176, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 717 | `0x7865e8` | **INT_AND** | `(unique, 0x10000176, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 718 | `0x7865eb` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 719 | `0x7865ed` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 720 | `0x7865ed` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 721 | `0x7865ed` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4800, 10)` | Test whether floating-point value is NaN |
| 722 | `0x7865ed` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 723 | `0x7865ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 724 | `0x7865ed` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 725 | `0x7865ed` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 726 | `0x7865ed` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 727 | `0x7865ed` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 728 | `0x7865ed` | **INT_OR** | `(register, 0x10a3, 1)` | `(unique, 0x100003bf, 1), (unique, 0x100003c0, 1)` | Bitwise OR |
| 729 | `0x7865ed` | **SUBPIECE** | `(unique, 0x100003bf, 1)` | `(unique, 0x10000659, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 730 | `0x7865ed` | **SUBPIECE** | `(unique, 0x100003c0, 1)` | `(unique, 0x1000065b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 731 | `0x7865ed` | **INT_RIGHT** | `(unique, 0x10000659, 2)` | `(unique, 0x100009fd, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 732 | `0x7865ed` | **INT_RIGHT** | `(unique, 0x1000065b, 2)` | `(unique, 0x100009ff, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 733 | `0x7865ed` | **CAST** | `(unique, 0x100009fd, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 734 | `0x7865ed` | **CAST** | `(unique, 0x100009ff, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x7865f3` | **BRANCH** | `` | `(ram, 0x786592, 1)` | Unconditional jump to target address |
| | | | | | |
| 736 | `0x7865f5` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 737 | `0x7865f8` | **CBRANCH** | `` | `(ram, 0x7865ff, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x7865fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 739 | `0x7865fa` | **INT_AND** | `(unique, 0x1000017a, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 740 | `0x7865fd` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x7865ff` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 742 | `0x786607` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 743 | `0x78660a` | **CBRANCH** | `` | `(ram, 0x786615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x78660c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 745 | `0x78660c` | **INT_AND** | `(unique, 0x10000186, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 746 | `0x78660f` | **CBRANCH** | `` | `(ram, 0x786561, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x786615` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 748 | `0x786615` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| 749 | `0x786615` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| 750 | `0x786615` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 751 | `0x786615` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 752 | `0x786615` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 753 | `0x786615` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 754 | `0x786615` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 755 | `0x786620` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 756 | `0x786620` | **MULTIEQUAL** | `(unique, 0x10000192, 2)` | `(unique, 0x1000013c, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x786626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000196, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 758 | `0x786626` | **INT_AND** | `(unique, 0x10000196, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 759 | `0x786629` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x786634` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 761 | `0x786634` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| | | | | | |
| 762 | `0x78663f` | **CBRANCH** | `` | `(ram, 0x78664a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x786641` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 764 | `0x786641` | **INT_AND** | `(unique, 0x100001a1, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 765 | `0x786644` | **CBRANCH** | `` | `(ram, 0x78624f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x78664a` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 767 | `0x78664a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| 768 | `0x78664a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point equality comparison |
| | | | | | |
| 769 | `0x786652` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 770 | `0x786655` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x78665b` | **INT_AND** | `(unique, 0x100001a5, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 772 | `0x78665e` | **BRANCH** | `` | `(ram, 0x7865a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x786663` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 774 | `0x786663` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4400, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 775 | `0x78666e` | **CBRANCH** | `` | `(ram, 0x78667f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x786670` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 777 | `0x786670` | **INT_AND** | `(unique, 0x100001b1, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 778 | `0x786673` | **CBRANCH** | `` | `(ram, 0x78667f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x786677` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 780 | `0x786677` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x786677` | **CAST** | `(unique, 0x10000a41, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x78667f` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 783 | `0x78667f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| 784 | `0x78667f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point equality comparison |
| | | | | | |
| 785 | `0x786687` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 786 | `0x78668a` | **CBRANCH** | `` | `(ram, 0x786695, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 787 | `0x78668c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 788 | `0x78668c` | **INT_AND** | `(unique, 0x100001b5, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 789 | `0x78668f` | **CBRANCH** | `` | `(ram, 0x78624f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 790 | `0x78669f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 791 | `0x7866a2` | **CBRANCH** | `` | `(ram, 0x7866e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x7866a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 793 | `0x7866ad` | **CBRANCH** | `` | `(ram, 0x78626a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 794 | `0x7866ad` | **COPY** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 795 | `0x7866b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x7866b9` | **CBRANCH** | `` | `(ram, 0x78626a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 797 | `0x7866b9` | **COPY** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 798 | `0x7866bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 799 | `0x7866c5` | **CBRANCH** | `` | `(ram, 0x7867b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x7866cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x7866d1` | **CBRANCH** | `` | `(ram, 0x7867a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x7866d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 803 | `0x7866dd` | **CBRANCH** | `` | `(ram, 0x7866e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 804 | `0x7866df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000378, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 805 | `0x7866df` | **INT_AND** | `(unique, 0x10000378, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 806 | `0x7866e3` | **CBRANCH** | `` | `(ram, 0x78626a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 807 | `0x7866e3` | **COPY** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 808 | `0x7866eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 809 | `0x7866ee` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x7866f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 811 | `0x7866fb` | **CBRANCH** | `` | `(ram, 0x78695f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x786701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 813 | `0x786703` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 814 | `0x786703` | **INT_ADD** | `(unique, 0x10000825, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 815 | `0x786703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 816 | `0x786703` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000825, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x786706` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 818 | `0x786706` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x786706` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 820 | `0x786706` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 821 | `0x786706` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x78670a` | **CBRANCH** | `` | `(ram, 0x78674f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x78670c` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 824 | `0x78670c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x78670c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x78670f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 827 | `0x78670f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 828 | `0x786712` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 829 | `0x786712` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 830 | `0x786712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 831 | `0x786712` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x786715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 833 | `0x786717` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 834 | `0x78671d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 835 | `0x786723` | **CBRANCH** | `` | `(ram, 0x78674f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x786725` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 837 | `0x786725` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x786728` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x78672a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 840 | `0x78672c` | **CBRANCH** | `` | `(ram, 0x786740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 841 | `0x78672e` | **LOAD** | `(unique, 0x10000835, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x78672e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 843 | `0x78672e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x786731` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x786731` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 846 | `0x786734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 847 | `0x786734` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 848 | `0x786736` | **CBRANCH** | `` | `(ram, 0x786740, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x786738` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 850 | `0x786739` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 851 | `0x78673c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 852 | `0x78673e` | **CBRANCH** | `` | `(ram, 0x786731, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 853 | `0x786740` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 854 | `0x786740` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 855 | `0x786742` | **CBRANCH** | `` | `(ram, 0x78674f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x786744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x786744` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x78674a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 859 | `0x78674a` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 860 | `0x78674a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 861 | `0x78674a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 862 | `0x78674a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x78674d` | **CBRANCH** | `` | `(ram, 0x78679b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 864 | `0x78674f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000383, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 865 | `0x78674f` | **INT_AND** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 866 | `0x786753` | **CBRANCH** | `` | `(ram, 0x7867bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 867 | `0x786758` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 868 | `0x786758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x786758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x78675b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x78675b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 872 | `0x78675e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 873 | `0x78675e` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 874 | `0x78675e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 875 | `0x78675e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x786761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 877 | `0x786763` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 878 | `0x786769` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x78676f` | **CBRANCH** | `` | `(ram, 0x7867bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x786771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x786771` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 882 | `0x786774` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 883 | `0x786776` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 884 | `0x786778` | **CBRANCH** | `` | `(ram, 0x78678c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x78677a` | **LOAD** | `(unique, 0x10000845, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x78677a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 887 | `0x78677a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x78677d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 889 | `0x78677d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x78677d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 891 | `0x78677f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 892 | `0x786782` | **CBRANCH** | `` | `(ram, 0x78678c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x786784` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 894 | `0x786785` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 895 | `0x786788` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 896 | `0x78678a` | **CBRANCH** | `` | `(ram, 0x78677d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 897 | `0x78678c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 898 | `0x78678c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 899 | `0x78678e` | **CBRANCH** | `` | `(ram, 0x7867bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 900 | `0x786790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 901 | `0x786790` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x786796` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 903 | `0x786796` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 904 | `0x786796` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 905 | `0x786796` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 906 | `0x786796` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x786799` | **CBRANCH** | `` | `(ram, 0x7867bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x78679b` | **INT2FLOAT** | `(unique, 0xb9900, 10)` | `(const, 0x0, 4)` | P-code operation |
| 909 | `0x78679b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000755, 4), (unique, 0x100007a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 910 | `0x78679d` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| 911 | `0x78679d` | **COPY** | `(unique, 0x1000073d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 912 | `0x7867a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 913 | `0x7867a6` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 914 | `0x7867b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 915 | `0x7867b5` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (unique, 0x10000640, 1)` | Conditional branch based on boolean condition |
| 916 | `0x7867b5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x7867b5` | **BOOL_NEGATE** | `(unique, 0x10000640, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 918 | `0x7867bd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x7867c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000038e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 920 | `0x7867c4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x7867c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x7867c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100007a5, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x7867c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x7867c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x7867c4` | **INT_AND** | `(unique, 0x1000038e, 4)` | `(unique, 0x1000084d, 4), (const, 0x4, 4)` | Bitwise AND |
| 926 | `0x7867c4` | **CAST** | `(unique, 0x1000084d, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 927 | `0x7867c8` | **CBRANCH** | `` | `(ram, 0x7867d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 928 | `0x7867c8` | **COPY** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 929 | `0x7867c8` | **COPY** | `(unique, 0x1000078d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x7867d3` | **BRANCH** | `` | `(ram, 0x7867de, 1)` | Unconditional jump to target address |
| 931 | `0x7867d3` | **COPY** | `(unique, 0x10000685, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 932 | `0x7867d3` | **COPY** | `(unique, 0x10000789, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 933 | `0x7867de` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 934 | `0x7867de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000685, 4), (unique, 0x10000689, 4)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x7867de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000789, 4), (unique, 0x1000078d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 936 | `0x7867e4` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000851, 4), (const, 0x2, 4)` | Bitwise AND |
| 937 | `0x7867e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 938 | `0x7867e4` | **CAST** | `(unique, 0x10000851, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x7867ea` | **CBRANCH** | `` | `(ram, 0x786862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x7867ec` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 941 | `0x7867ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 942 | `0x7867ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x7867f2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer multiplication |
| 944 | `0x7867f2` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 945 | `0x7867f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 946 | `0x7867f2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x7867f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 948 | `0x7867f7` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 949 | `0x7867f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 950 | `0x7867f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x7867fa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 952 | `0x7867fa` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 953 | `0x7867fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 954 | `0x7867fa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x7867fd` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 956 | `0x7867fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 957 | `0x7867fd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 958 | `0x7867fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 959 | `0x7867fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x786801` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 961 | `0x786807` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 962 | `0x786807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 963 | `0x786807` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x78680a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x78680a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 966 | `0x78680d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 967 | `0x78680d` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 968 | `0x78680d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 969 | `0x78680d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 970 | `0x786810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 971 | `0x786812` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 972 | `0x786818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 973 | `0x78681e` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x786824` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x786828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 976 | `0x786828` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 977 | `0x786828` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 978 | `0x78682c` | **CBRANCH** | `` | `(ram, 0x786862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 979 | `0x78682e` | **LOAD** | `(unique, 0x10000871, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 980 | `0x78682e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 981 | `0x78682e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 982 | `0x786831` | **BRANCH** | `` | `(ram, 0x786836, 1)` | Unconditional jump to target address |
| | | | | | |
| 983 | `0x786836` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 984 | `0x786836` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 985 | `0x786839` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 986 | `0x786839` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 987 | `0x78683b` | **CBRANCH** | `` | `(ram, 0x786850, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 988 | `0x78683d` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(unique, 0x10000885, 4), (const, 0x1, 4)` | Integer addition |
| 989 | `0x78683d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 990 | `0x78683d` | **CAST** | `(unique, 0x10000885, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 991 | `0x78683d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x786840` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 993 | `0x786849` | **LOAD** | `(unique, 0x1000088d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 994 | `0x786849` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 995 | `0x786849` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 996 | `0x786849` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x78684c` | **CBRANCH** | `` | `(ram, 0x786833, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 998 | `0x786850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 999 | `0x786850` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1000 | `0x786856` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000875, 4), (const, 0x4, 4)` | Integer multiplication |
| 1001 | `0x786856` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1002 | `0x786856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1003 | `0x786856` | **CAST** | `(unique, 0x10000875, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 1004 | `0x786856` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x786859` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1006 | `0x786859` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1007 | `0x786859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1008 | `0x786859` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0x78685c` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1010 | `0x78685c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x78685c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1012 | `0x786862` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1013 | `0x786862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x786862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x786862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x786862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x786868` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1018 | `0x786868` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1019 | `0x786868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1020 | `0x786868` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x78686b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1022 | `0x78686d` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1023 | `0x78686d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x78686d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x786870` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1026 | `0x786870` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1027 | `0x786870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1028 | `0x786870` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1029 | `0x786873` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1030 | `0x786873` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x786873` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1032 | `0x786873` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1033 | `0x786873` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x786877` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x78687d` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1036 | `0x78687d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1037 | `0x78687d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1038 | `0x786880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1039 | `0x786880` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1040 | `0x786883` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1041 | `0x786883` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1042 | `0x786883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1043 | `0x786883` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x786886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1045 | `0x786888` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1046 | `0x78688e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1047 | `0x786894` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1048 | `0x78689a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x78689a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1050 | `0x78689d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1051 | `0x78689f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1052 | `0x7868a1` | **CBRANCH** | `` | `(ram, 0x7868e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x7868a1` | **COPY** | `(unique, 0x10000695, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1054 | `0x7868a3` | **LOAD** | `(unique, 0x100008ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1055 | `0x7868a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x7868a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1057 | `0x7868a6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1058 | `0x7868a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1059 | `0x7868a9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1060 | `0x7868a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1061 | `0x7868ab` | **CBRANCH** | `` | `(ram, 0x7868ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1062 | `0x7868ad` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1063 | `0x7868ae` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1064 | `0x7868b1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1065 | `0x7868b3` | **CBRANCH** | `` | `(ram, 0x7868a6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x7868b3` | **COPY** | `(unique, 0x1000069d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1067 | `0x7868ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1068 | `0x7868ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1069 | `0x7868bd` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1070 | `0x7868bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000039a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1071 | `0x7868bf` | **INT_AND** | `(unique, 0x1000039a, 4)` | `(unique, 0x100008b1, 4), (const, 0x1, 4)` | Bitwise AND |
| 1072 | `0x7868bf` | **CAST** | `(unique, 0x100008b1, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x7868c3` | **CBRANCH** | `` | `(ram, 0x7868cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x7868c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1075 | `0x7868c5` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1076 | `0x7868c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1077 | `0x7868c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x7868c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1079 | `0x7868c8` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1080 | `0x7868c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1081 | `0x7868c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x7868cb` | **BRANCH** | `` | `(ram, 0x7868d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 1083 | `0x7868cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1084 | `0x7868cd` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1085 | `0x7868cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1086 | `0x7868cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1087 | `0x7868d0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1088 | `0x7868d0` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1089 | `0x7868d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1090 | `0x7868d0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x7868d3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1092 | `0x7868d3` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1093 | `0x7868d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1094 | `0x7868d3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x7868d3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x7868d3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1097 | `0x7868d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1098 | `0x7868d6` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1099 | `0x7868d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1100 | `0x7868d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1101 | `0x7868d9` | **INT_ADD** | `(unique, 0x100008cd, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1102 | `0x7868d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1103 | `0x7868d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1104 | `0x7868dc` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1105 | `0x7868dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1106 | `0x7868dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x7868e2` | **INT_LEFT** | `(stack, 0xffffffffffffffbc, 8)` | `(unique, 0x100003fc, 8), (const, 0x20, 4)` | Left bit shift |
| 1108 | `0x7868e2` | **INT_ZEXT** | `(unique, 0x100003fc, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 1109 | `0x7868e2` | **COPY** | `(unique, 0x10000699, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1110 | `0x7868e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1111 | `0x7868e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000695, 4), (unique, 0x10000699, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1112 | `0x7868e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1113 | `0x7868e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1114 | `0x7868ec` | **CBRANCH** | `` | `(ram, 0x786948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1115 | `0x7868ec` | **COPY** | `(unique, 0x100006f5, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1116 | `0x7868ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 1117 | `0x7868ee` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1118 | `0x7868ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1119 | `0x7868ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x7868f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1121 | `0x7868f3` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1122 | `0x7868f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1123 | `0x7868f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1124 | `0x7868f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1125 | `0x7868f6` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1126 | `0x7868f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1127 | `0x7868f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1128 | `0x7868f9` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1129 | `0x7868f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1130 | `0x7868f9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1131 | `0x7868f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1132 | `0x7868f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1133 | `0x7868fd` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1134 | `0x7868ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x7868ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1136 | `0x786902` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1137 | `0x786902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1138 | `0x786902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1139 | `0x786905` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1140 | `0x786905` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1141 | `0x786905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1142 | `0x786905` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x786908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1144 | `0x78690a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1145 | `0x786910` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x11000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1146 | `0x786916` | **CBRANCH** | `` | `(ram, 0x78694d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1147 | `0x786918` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x78691a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1149 | `0x78691a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1150 | `0x78691d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1151 | `0x78691d` | **CBRANCH** | `` | `(ram, 0x786948, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x78691d` | **COPY** | `(unique, 0x100006f9, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1153 | `0x78691f` | **LOAD** | `(unique, 0x100008ed, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1154 | `0x78691f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x78691f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x786922` | **BRANCH** | `` | `(ram, 0x786927, 1)` | Unconditional jump to target address |
| | | | | | |
| 1157 | `0x786927` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1158 | `0x786927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1159 | `0x786927` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x786927` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1161 | `0x786929` | **CBRANCH** | `` | `(ram, 0x786939, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1162 | `0x78692b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1163 | `0x78692c` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1164 | `0x78692f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1165 | `0x78692f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1166 | `0x78692f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1167 | `0x786935` | **CBRANCH** | `` | `(ram, 0x786924, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1168 | `0x786939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x786939` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1170 | `0x78693c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1171 | `0x78693c` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1172 | `0x78693c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1173 | `0x78693c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x78693f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1175 | `0x78693f` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1176 | `0x78693f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1177 | `0x78693f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1178 | `0x786942` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 1179 | `0x786942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1180 | `0x786942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x786945` | **COPY** | `(unique, 0x100006fd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1182 | `0x786948` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 1183 | `0x786948` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x786948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100006f5, 4), (unique, 0x100006f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1185 | `0x78694b` | **CBRANCH** | `` | `(ram, 0x7869c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x78694d` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(unique, 0x100008fd, 4), (const, 0x1, 4)` | Integer addition |
| 1187 | `0x78694d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 1188 | `0x78694d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 1189 | `0x78694d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x78694d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x78694d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x78694d` | **CAST** | `(unique, 0x100008fd, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 1193 | `0x78694d` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x786950` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000404, 4)` | Unsigned integer less-than (<) |
| 1195 | `0x786950` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1196 | `0x786954` | **CBRANCH** | `` | `(ram, 0x7867c4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1197 | `0x78695f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| 1198 | `0x78695f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1199 | `0x78695f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1200 | `0x78695f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1201 | `0x786966` | **CBRANCH** | `` | `(ram, 0x786a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1202 | `0x78696f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1203 | `0x786975` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1204 | `0x786978` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1205 | `0x78697b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1206 | `0x78697e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1207 | `0x786981` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1208 | `0x786984` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1209 | `0x786987` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1210 | `0x786987` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100003cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1212 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1213 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1214 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1215 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100007a1, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1216 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1217 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1218 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x786987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x786987` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x786987` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x786987` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x786987` | **PTRSUB** | `(unique, 0x10000538, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 1226 | `0x786987` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(unique, 0x10000905, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 1227 | `0x786987` | **CAST** | `(unique, 0x10000905, 4)` | `(unique, 0x10000538, 4)` | Type cast without changing bit representation |
| 1228 | `0x786987` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1229 | `0x78698b` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1230 | `0x78698b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1231 | `0x78698b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1232 | `0x78698e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1233 | `0x78698e` | **INT_ADD** | `(unique, 0x10000911, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1234 | `0x78698e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1235 | `0x78698e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x786991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1237 | `0x786993` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1238 | `0x786993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x786993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x786996` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1241 | `0x786996` | **INT_ADD** | `(unique, 0x10000919, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1242 | `0x786996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1243 | `0x786996` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000919, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1244 | `0x786999` | **INT_ADD** | `(unique, 0x1000091d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1245 | `0x786999` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x786999` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1247 | `0x786999` | **INT_NOTEQUAL** | `(unique, 0x100003cb, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1248 | `0x786999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x7869a0` | **CBRANCH** | `` | `(ram, 0x786a34, 1), (unique, 0x100003cb, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1251 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003c7, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003cc, 4)` | `(unique, 0x10000791, 4), (unique, 0x10000795, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003dc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1255 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003e0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1256 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003e4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003e8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003ec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003f0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003f4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1261 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x100003f8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1262 | `0x7869a0` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1263 | `0x7869a0` | **COPY** | `(unique, 0x10000791, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1264 | `0x7869a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x7869a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1266 | `0x7869a9` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1267 | `0x7869a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x7869a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x7869ac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1270 | `0x7869ac` | **INT_ADD** | `(unique, 0x10000925, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1271 | `0x7869ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1272 | `0x7869ac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x7869af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1274 | `0x7869b1` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 1275 | `0x7869b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1276 | `0x7869bd` | **CBRANCH** | `` | `(ram, 0x7869d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1277 | `0x7869bf` | **INT_ADD** | `(unique, 0x1000092d, 4)` | `(unique, 0x10000929, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| 1278 | `0x7869bf` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 1279 | `0x7869bf` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0x7100, 4)` | Type cast without changing bit representation |
| 1280 | `0x7869bf` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000092d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1281 | `0x7869c3` | **BRANCH** | `` | `(ram, 0x7869df, 1)` | Unconditional jump to target address |
| | | | | | |
| 1282 | `0x7869c8` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffbc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1283 | `0x7869cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1284 | `0x7869cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1285 | `0x7869d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x12000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1286 | `0x7869d9` | **CBRANCH** | `` | `(ram, 0x786a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1287 | `0x7869db` | **PTRSUB** | `(unique, 0x1000060e, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 1288 | `0x7869db` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000060e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1289 | `0x7869df` | **MULTIEQUAL** | `(unique, 0x7100, 4)` | `(unique, 0x7100, 4), (unique, 0x7100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1290 | `0x7869e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1291 | `0x7869e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1292 | `0x7869e3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1293 | `0x7869e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 4)` | Store value to memory address |
| 1294 | `0x7869e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100003dc, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x7869e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100003e0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x7869e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100003e4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x7869e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003e8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x7869e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003ec, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x7869e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100003f0, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x7869e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003f4, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| 1301 | `0x7869e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003f8, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1302 | `0x7869e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1303 | `0x7869e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1304 | `0x7869eb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1305 | `0x7869ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1306 | `0x7869f2` | **CBRANCH** | `` | `(ram, 0x786a14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1307 | `0x7869f4` | **LOAD** | `(unique, 0x10000931, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1308 | `0x7869f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x7869f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000931, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x7869f7` | **BRANCH** | `` | `(ram, 0x7869fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 1311 | `0x7869fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1312 | `0x7869fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003c3, 4)` | Integer equality comparison (==) |
| 1313 | `0x7869fc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x7869fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_3.md)