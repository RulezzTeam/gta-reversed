_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 638 | `0x435055` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x435055` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x435055` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x435055` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002a8, 4), (unique, 0x10000471, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000505, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000011e, 4), (unique, 0x100004f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000549, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x435055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000539, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x435059` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 649 | `0x43505c` | **FLOAT_MULT** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 650 | `0x435062` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 651 | `0x435067` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 652 | `0x43506a` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100005d3, 2)` | Zero-extend integer to a larger bit-width |
| 653 | `0x43506a` | **INT_RIGHT** | `(unique, 0x100005d3, 2)` | `(register, 0x4, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 654 | `0x43506d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 655 | `0x43506d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009f8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 656 | `0x43506d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bac, 4)` | Load value from memory address |
| 657 | `0x43506d` | **PTRSUB** | `(unique, 0x100009f8, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 658 | `0x43506d` | **CAST** | `(unique, 0x10000bac, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x435074` | **INT_ADD** | `(unique, 0x10000bb0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 660 | `0x435074` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 661 | `0x435074` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 662 | `0x435074` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x43507c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 664 | `0x43507f` | **INT2FLOAT** | `(unique, 0x100005c3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 665 | `0x435085` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 666 | `0x43508a` | **FLOAT_MULT** | `(unique, 0x100005bb, 4)` | `(unique, 0x100005c3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x435090` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 668 | `0x435093` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100005dd, 2)` | Zero-extend integer to a larger bit-width |
| 669 | `0x435093` | **INT_RIGHT** | `(unique, 0x100005dd, 2)` | `(register, 0x4, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 670 | `0x435096` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 671 | `0x435096` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009fc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 672 | `0x435096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb4, 4)` | Load value from memory address |
| 673 | `0x435096` | **PTRSUB** | `(unique, 0x100009fc, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x435096` | **CAST** | `(unique, 0x10000bb4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x43509d` | **FLOAT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x100005bb, 4), (unique, 0x1000056f, 4)` | Floating-point addition |
| | | | | | |
| 676 | `0x43509f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 677 | `0x43509f` | **INT_ADD** | `(unique, 0x10000bb8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 678 | `0x43509f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 679 | `0x43509f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 680 | `0x43509f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x4350b4` | **FLOAT_MULT** | `(unique, 0x100005e3, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 682 | `0x4350c8` | **INT2FLOAT** | `(unique, 0x100005fb, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 683 | `0x4350cc` | **FLOAT_MULT** | `(unique, 0x100005ef, 4)` | `(unique, 0x100005fb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 684 | `0x4350d2` | **FLOAT_SUB** | `(unique, 0x100005f3, 4)` | `(unique, 0x100005ef, 4), (unique, 0x100005e3, 4)` | Floating-point subtraction |
| | | | | | |
| 685 | `0x4350e2` | **FLOAT_MULT** | `(unique, 0x10000603, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 686 | `0x4350f2` | **FLOAT_MULT** | `(unique, 0x10000607, 4)` | `(unique, 0x10000603, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 687 | `0x4350f8` | **FLOAT_SUB** | `(unique, 0x1000060b, 4)` | `(unique, 0x10000577, 4), (unique, 0x10000607, 4)` | Floating-point subtraction |
| | | | | | |
| 688 | `0x435104` | **FLOAT_MULT** | `(unique, 0x1000061f, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 689 | `0x435108` | **FLOAT_MULT** | `(unique, 0x10000623, 4)` | `(unique, 0x1000061f, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 690 | `0x43510e` | **FLOAT_SUB** | `(unique, 0x10000627, 4)` | `(unique, 0x100005f3, 4), (unique, 0x10000623, 4)` | Floating-point subtraction |
| | | | | | |
| 691 | `0x435122` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42200000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than |
| | | | | | |
| 692 | `0x435125` | **CBRANCH** | `` | `(ram, 0x4351b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x43512b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 694 | `0x435130` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 695 | `0x435135` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 696 | `0x435138` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000064b, 2)` | Zero-extend integer to a larger bit-width |
| 697 | `0x435138` | **INT_RIGHT** | `(unique, 0x1000064b, 2)` | `(register, 0x4, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 698 | `0x43513b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 699 | `0x43513b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a00, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 700 | `0x43513b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbc, 4)` | Load value from memory address |
| 701 | `0x43513b` | **PTRSUB** | `(unique, 0x10000a00, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 702 | `0x43513b` | **CAST** | `(unique, 0x10000bbc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x435142` | **INT_ADD** | `(unique, 0x10000bc0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 704 | `0x435142` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 705 | `0x435142` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 706 | `0x435142` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000bc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x43514a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 708 | `0x43514d` | **INT2FLOAT** | `(unique, 0x100005b7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 709 | `0x435153` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000064d, 2)` | Zero-extend integer to a larger bit-width |
| 710 | `0x435153` | **INT_RIGHT** | `(unique, 0x1000064d, 2)` | `(register, 0x4, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 711 | `0x435156` | **FLOAT_MULT** | `(unique, 0x100005af, 4)` | `(unique, 0x100005b7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 712 | `0x43515c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 713 | `0x43515c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a04, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 714 | `0x43515c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc4, 4)` | Load value from memory address |
| 715 | `0x43515c` | **PTRSUB** | `(unique, 0x10000a04, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 716 | `0x43515c` | **CAST** | `(unique, 0x10000bc4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x435163` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 718 | `0x435168` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 719 | `0x43516b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 720 | `0x43516b` | **INT_ADD** | `(unique, 0x10000bc8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 721 | `0x43516b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 722 | `0x43516b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 723 | `0x43516b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000bc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x435174` | **FLOAT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x100005af, 4), (unique, 0x1000056f, 4)` | Floating-point addition |
| | | | | | |
| 725 | `0x435190` | **INT2FLOAT** | `(unique, 0x10000667, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 726 | `0x435198` | **FLOAT_MULT** | `(unique, 0x1000065b, 4)` | `(unique, 0x10000667, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 727 | `0x43519e` | **FLOAT_SUB** | `(unique, 0x1000065f, 4)` | `(unique, 0x1000065b, 4), (unique, 0x100005e3, 4)` | Floating-point subtraction |
| | | | | | |
| 728 | `0x4351ae` | **BRANCH** | `` | `(ram, 0x4351b2, 1)` | Unconditional jump to target address |
| 729 | `0x4351ae` | **COPY** | `(unique, 0x10000a42, 4)` | `(unique, 0x100005ab, 4)` | Direct copy/assignment of a value |
| 730 | `0x4351ae` | **COPY** | `(unique, 0x10000a46, 4)` | `(unique, 0x1000065f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 731 | `0x4351b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 732 | `0x4351b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100005ab, 4), (unique, 0x1000060b, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4351b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000065f, 4), (unique, 0x10000627, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x4351b2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 735 | `0x4351b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000a42, 4), (unique, 0x10000577, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x4351b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000a46, 4), (unique, 0x100005f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x4351b2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x4351b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 739 | `0x4351b7` | **CBRANCH** | `` | `(ram, 0x435223, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x4351b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 741 | `0x4351bc` | **INT_ADD** | `(unique, 0x10000bd0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 742 | `0x4351bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x4351bf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x4351bf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 745 | `0x4351c6` | **INT_ADD** | `(unique, 0x10000bd4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 746 | `0x4351c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x4351c6` | **FLOAT_SUB** | `(unique, 0x1000066f, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 748 | `0x4351c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x4351d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 750 | `0x4351d1` | **FLOAT_SUB** | `(unique, 0x1000067f, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 751 | `0x4351d6` | **CALL** | `(unique, 0x10000bd8, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000067f, 4), (unique, 0x1...` | Direct function call |
| 752 | `0x4351d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4351d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4351d6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe54, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4351d6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bd8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x4351df` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 762 | `0x4351e9` | **CALL** | `(unique, 0x10000be2, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffc4, 4), (stac...` | Direct function call |
| 763 | `0x4351e9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4351e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4351e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4351e9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000be2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x4351ee` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 773 | `0x4351f2` | **INT_ADD** | `(unique, 0x10000bec, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 774 | `0x4351f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 775 | `0x4351f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000bec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x4351fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 777 | `0x4351fd` | **CBRANCH** | `` | `(ram, 0x435207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x4351ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 779 | `0x435201` | **CBRANCH** | `` | `(ram, 0x435207, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x435203` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 781 | `0x435205` | **CBRANCH** | `` | `(ram, 0x435228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x435219` | **CALL** | `(unique, 0x10000bf0, 10)` | `(ram, 0x4325c0, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 783 | `0x435219` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x435219` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x435219` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x435219` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bf0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x435221` | **BRANCH** | `` | `(ram, 0x43522c, 1)` | Unconditional jump to target address |
| | | | | | |
| 793 | `0x435223` | **INT_ADD** | `(unique, 0x10000bcc, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 794 | `0x435223` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x435226` | **BRANCH** | `` | `(ram, 0x4351bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 796 | `0x435228` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 797 | `0x43522c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 798 | `0x43522c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 799 | `0x43522c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x43522c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x43522c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x43522c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 808 | `0x435230` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 809 | `0x435230` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 810 | `0x43523f` | **CBRANCH** | `` | `(ram, 0x435258, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x435241` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 812 | `0x435241` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 813 | `0x435241` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 814 | `0x435247` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 815 | `0x435247` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 816 | `0x435252` | **CBRANCH** | `` | `(ram, 0x435241, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x435258` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 818 | `0x435258` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 819 | `0x435260` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 820 | `0x435263` | **CBRANCH** | `` | `(ram, 0x435289, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x435270` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 822 | `0x435270` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 823 | `0x435270` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 824 | `0x435276` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 825 | `0x43527e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 826 | `0x435281` | **CBRANCH** | `` | `(ram, 0x435270, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x435283` | **FLOAT2FLOAT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 828 | `0x43528b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 829 | `0x43528c` | **CALL** | `(unique, 0x10000bfa, 10)` | `(ram, 0x427fe0, 8), (stack, 0x4, 4)` | Direct function call |
| 830 | `0x43528c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x43528c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x43528c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x43528c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000bfa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x435293` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 840 | `0x435298` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| | | | | | |
| 841 | `0x43529c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 842 | `0x4352a3` | **CBRANCH** | `` | `(ram, 0x4352ab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x4352a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 844 | `0x4352a9` | **BRANCH** | `` | `(ram, 0x4352ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 845 | `0x4352ad` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 846 | `0x4352ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 847 | `0x4352b5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 848 | `0x4352b8` | **CBRANCH** | `` | `(ram, 0x4352c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 849 | `0x4352ba` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 850 | `0x4352be` | **BRANCH** | `` | `(ram, 0x4352c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 851 | `0x4352c2` | **INT_ADD** | `(unique, 0x10000c04, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 852 | `0x4352c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 853 | `0x4352c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x4352c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x4352c5` | **INT_ADD** | `(unique, 0x10000c08, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 856 | `0x4352c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x4352c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x4352c8` | **INT_ADD** | `(unique, 0x10000c0c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 859 | `0x4352c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 860 | `0x4352c8` | **FLOAT_MULT** | `(unique, 0x100006ca, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 861 | `0x4352c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 862 | `0x4352cb` | **INT_ADD** | `(unique, 0x10000c10, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 863 | `0x4352cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000c10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x4352ce` | **INT_ADD** | `(unique, 0x10000c14, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 865 | `0x4352ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 866 | `0x4352ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x4352d1` | **INT_ADD** | `(unique, 0x10000c18, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 868 | `0x4352d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x4352d1` | **FLOAT_MULT** | `(unique, 0x100006fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 870 | `0x4352d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x4352d4` | **FLOAT_ADD** | `(unique, 0x100006d2, 4)` | `(unique, 0x100006fa, 4), (unique, 0x100006ca, 4)` | Floating-point addition |
| | | | | | |
| 872 | `0x4352d6` | **INT_ADD** | `(unique, 0x10000c1c, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 873 | `0x4352d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x4352d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x4352d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 876 | `0x4352d9` | **FLOAT_MULT** | `(unique, 0x100006ee, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 877 | `0x4352db` | **INT_ADD** | `(unique, 0x10000c20, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 878 | `0x4352db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 879 | `0x4352db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x4352e5` | **FLOAT_ADD** | `(unique, 0x100006de, 4)` | `(unique, 0x100006ee, 4), (unique, 0x100006d2, 4)` | Floating-point addition |
| | | | | | |
| 881 | `0x4352e7` | **FLOAT_MULT** | `(unique, 0x100006e6, 4)` | `(unique, 0x100006de, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 882 | `0x4352fa` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 883 | `0x435302` | **CALL** | `(unique, 0x10000c24, 10)` | `(ram, 0x434400, 8), (stack, 0x4, 4)` | Direct function call |
| 884 | `0x435302` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x435302` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x435302` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x435302` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c24, 10)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x435307` | **INT_ADD** | `(unique, 0x10000c2e, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 894 | `0x435307` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 895 | `0x435307` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 896 | `0x435307` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x435315` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(register, 0x4, 4)` | P-code operation |
| 898 | `0x435315` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| | | | | | |
| 899 | `0x435319` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 900 | `0x43531d` | **BRANCH** | `` | `(ram, 0x435327, 1)` | Unconditional jump to target address |
| | | | | | |
| 901 | `0x43531f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 902 | `0x435327` | **INT_ADD** | `(unique, 0x10000c32, 4)` | `(stack, 0x4, 4), (const, 0x3b9, 4)` | Integer addition |
| 903 | `0x435327` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 904 | `0x435327` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x435327` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x435327` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x435327` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x43533a` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 915 | `0x435344` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d610, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 916 | `0x435344` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x435344` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x435344` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 924 | `0x43534c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 925 | `0x43534e` | **CBRANCH** | `` | `(ram, 0x435361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 926 | `0x435351` | **CALL** | `` | `(ram, 0x41c050, 8), (stack, 0x4, 4)` | Direct function call |
| 927 | `0x435351` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x435351` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x435351` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 935 | `0x435359` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 936 | `0x435361` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x435361` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x435361` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 945 | `0x435362` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49d420, 8), (stack, 0x4, 4)` | Direct function call |
| 946 | `0x435362` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x435362` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| 953 | `0x435362` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1099, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 954 | `0x43536a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 955 | `0x43536c` | **CBRANCH** | `` | `(ram, 0x43537f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x43536f` | **CALL** | `` | `(ram, 0x41c050, 8), (stack, 0x4, 4)` | Direct function call |
| 957 | `0x43536f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x43536f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x43536f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 965 | `0x435377` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 966 | `0x43537f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x43537f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 974 | `0x43537f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 975 | `0x43539b` | **CALL** | `(unique, 0x10000c36, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 976 | `0x43539b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x43539b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x43539b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1109, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x43539b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c36, 10)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x4353a0` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 986 | `0x4353a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 987 | `0x4353a0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 988 | `0x4353a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 989 | `0x4353a7` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 990 | `0x4353a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 991 | `0x4353a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x4353aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 993 | `0x4353b0` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 994 | `0x4353b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 995 | `0x4353b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x4353b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 997 | `0x4353ba` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 998 | `0x4353ba` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 999 | `0x4353be` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 1000 | `0x4353be` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1001 | `0x4353c4` | **CBRANCH** | `` | `(ram, 0x4354f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1002 | `0x4353ca` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1003 | `0x4353cd` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1004 | `0x4353cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x4353d0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1006 | `0x4353d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x4353d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1008 | `0x4353d5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1009 | `0x4353da` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1010 | `0x4353dd` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x1000074a, 2)` | Zero-extend integer to a larger bit-width |
| 1011 | `0x4353dd` | **INT_RIGHT** | `(unique, 0x1000074a, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1012 | `0x4353e0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 1013 | `0x4353e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a08, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1014 | `0x4353e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c54, 4)` | Load value from memory address |
| 1015 | `0x4353e0` | **PTRSUB** | `(unique, 0x10000a08, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1016 | `0x4353e0` | **CAST** | `(unique, 0x10000c54, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x4353e7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 1018 | `0x4353e7` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 1019 | `0x4353e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1020 | `0x4353e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1021 | `0x4353e7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x4353ec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1023 | `0x4353f5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1024 | `0x4353fb` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 1025 | `0x4353ff` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 1026 | `0x435402` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1027 | `0x435402` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1028 | `0x43540a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 1029 | `0x43540a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1030 | `0x435413` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000758, 2)` | Zero-extend integer to a larger bit-width |
| 1031 | `0x435413` | **INT_RIGHT** | `(unique, 0x10000758, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1032 | `0x435416` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1033 | `0x435416` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000a0c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1034 | `0x435416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c5c, 4)` | Load value from memory address |
| 1035 | `0x435416` | **PTRSUB** | `(unique, 0x10000a0c, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 1036 | `0x435416` | **CAST** | `(unique, 0x10000c5c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x43541d` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1038 | `0x43541f` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 1039 | `0x43541f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1040 | `0x43541f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1041 | `0x43541f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1042 | `0x435423` | **INT_ADD** | `(unique, 0x10000c64, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 1043 | `0x435423` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1044 | `0x435423` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1045 | `0x435423` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 1046 | `0x435423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x435437` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1048 | `0x43543b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1049 | `0x43543f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 1050 | `0x43543f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1051 | `0x435447` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| 1052 | `0x435447` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1053 | `0x43544b` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 1054 | `0x43544d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1055 | `0x43544d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1056 | `0x43544d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1057 | `0x43544f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1058 | `0x435452` | **CALL** | `(unique, 0x10000c68, 10)` | `(ram, 0x53cc70, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 1059 | `0x435452` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x435452` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x435452` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1231, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x435452` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c68, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x435457` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1069 | `0x435457` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 1070 | `0x43545e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1071 | `0x435461` | **CALL** | `(unique, 0x10000c72, 10)` | `(ram, 0x4224e0, 8), (unique, 0xa900, 4)` | Direct function call |
| 1072 | `0x435461` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x435461` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1077 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1078 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1079 | `0x435461` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x124c, 4)` | Indirect effect: value implicitly modified thro... |
| 1080 | `0x435461` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c72, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x43546a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1082 | `0x435474` | **CALL** | `(unique, 0x10000c7c, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffac, 4), (stac...` | Direct function call |
| 1083 | `0x435474` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1084 | `0x435474` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1085 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1086 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1087 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x435474` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x435474` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c7c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x435479` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1093 | `0x435499` | **CALL** | `(unique, 0x10000c86, 10)` | `(ram, 0x53cc70, 8), (stack, 0xffffffffffffffbc, 4), (stac...` | Direct function call |
| 1094 | `0x435499` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1095 | `0x435499` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x435499` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1292, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x435499` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c86, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1103 | `0x43549e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1104 | `0x43549e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 1105 | `0x4354a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1106 | `0x4354a8` | **CALL** | `(unique, 0x10000c90, 10)` | `(ram, 0x4224e0, 8), (unique, 0xa900, 4)` | Direct function call |
| 1107 | `0x4354a8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4354a8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x4354a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12ad, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x4354a8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c90, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1116 | `0x4354ad` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1117 | `0x4354c0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42200000, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than |
| | | | | | |
| 1118 | `0x4354c3` | **CBRANCH** | `` | `(ram, 0x4354fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1119 | `0x4354c5` | **INT_ADD** | `(unique, 0x10000c9a, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 1120 | `0x4354c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1121 | `0x4354c5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Unsigned integer less-than (<) |
| 1122 | `0x4354c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x4354cc` | **CBRANCH** | `` | `(ram, 0x4354fa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1124 | `0x4354d2` | **FLOAT_MULT** | `(unique, 0x100007a6, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 1125 | `0x4354d8` | **FLOAT_SUB** | `(unique, 0x100007aa, 4)` | `(const, 0x3f800000, 4), (unique, 0x100007a6, 4)` | Floating-point subtraction |
| | | | | | |
| 1126 | `0x4354e4` | **FLOAT_SUB** | `(unique, 0x10000806, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1127 | `0x4354e8` | **FLOAT_MULT** | `(unique, 0x100007b2, 4)` | `(unique, 0x10000806, 4), (unique, 0x100007aa, 4)` | Floating-point multiplication |
| | | | | | |
| 1128 | `0x4354ea` | **FLOAT_SUB** | `(unique, 0x100007ba, 4)` | `(const, 0x3f800000, 4), (unique, 0x100007b2, 4)` | Floating-point subtraction |
| | | | | | |
| 1129 | `0x4354f0` | **BRANCH** | `` | `(ram, 0x435500, 1)` | Unconditional jump to target address |
| | | | | | |
| 1130 | `0x4354f2` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1131 | `0x4354f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x4354f5` | **BRANCH** | `` | `(ram, 0x4353d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 1133 | `0x4354fa` | **COPY** | `(unique, 0x100007fe, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1134 | `0x435500` | **MULTIEQUAL** | `(unique, 0x100007be, 4)` | `(unique, 0x100007ba, 4), (unique, 0x100007fe, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1135 | `0x435504` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100007be, 4)` | Floating-point less-than |
| | | | | | |
| 1136 | `0x43550b` | **CBRANCH** | `` | `(ram, 0x435513, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x43550b` | **COPY** | `(unique, 0x10000a3a, 4)` | `(unique, 0x100007be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1138 | `0x435511` | **BRANCH** | `` | `(ram, 0x435515, 1)` | Unconditional jump to target address |
| 1139 | `0x435511` | **COPY** | `(unique, 0x10000a36, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1140 | `0x435515` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100007ee, 4)` | Floating-point less-than-or-equal |
| 1141 | `0x435515` | **MULTIEQUAL** | `(unique, 0x100007ee, 4)` | `(unique, 0x10000a36, 4), (unique, 0x10000a3a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1142 | `0x43551e` | **CBRANCH** | `` | `(ram, 0x435533, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1143 | `0x435524` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100007be, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1144 | `0x43552b` | **CBRANCH** | `` | `(ram, 0x43553b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1145 | `0x435531` | **BRANCH** | `` | `(ram, 0x43553d, 1)` | Unconditional jump to target address |
| 1146 | `0x435531` | **COPY** | `(unique, 0x10000a3e, 4)` | `(unique, 0x100007be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1147 | `0x435537` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1148 | `0x43553d` | **INT_ADD** | `(unique, 0x10000c9e, 4)` | `(stack, 0x4, 4), (const, 0x3d0, 4)` | Integer addition |
| 1149 | `0x43553d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1150 | `0x43553d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1151 | `0x43553d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000a3e, 4), (unique, 0xa900, 4), (stack, 0xf...` | SSA phi-node: merge values from multiple contro... |
| 1152 | `0x43553d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x43554c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 1154 | `0x43554c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x43554c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x435552` | **INT2FLOAT** | `(unique, 0x10000836, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1157 | `0x435556` | **FLOAT_MULT** | `(unique, 0x1000081e, 4)` | `(unique, 0x10000836, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 1158 | `0x43555e` | **FLOAT_SUB** | `(unique, 0x10000826, 4)` | `(unique, 0x1000081e, 4), (unique, 0x100006e6, 4)` | Floating-point subtraction |
| | | | | | |
| 1159 | `0x435564` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x1000081e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1160 | `0x43556f` | **CBRANCH** | `` | `(ram, 0x435597, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1161 | `0x435575` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x10000826, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1162 | `0x435580` | **CBRANCH** | `` | `(ram, 0x435597, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1163 | `0x435586` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 1164 | `0x435586` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1473, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x435586` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1166 | `0x43558c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1167 | `0x43558c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| 1168 | `0x43558c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1475, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1169 | `0x435592` | **BRANCH** | `` | `(ram, 0x43566f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1170 | `0x4355a3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000826, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1171 | `0x4355a6` | **CBRANCH** | `` | `(ram, 0x435642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1172 | `0x4355b0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x858ca0, 4), (unique, 0x100006e6, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1173 | `0x4355bf` | **CBRANCH** | `` | `(ram, 0x4355e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1174 | `0x4355c1` | **FLOAT_MULT** | `(unique, 0x10000856, 4)` | `(unique, 0x10000826, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 1175 | `0x4355cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000856, 4)` | Floating-point less-than |
| | | | | | |
| 1176 | `0x4355d4` | **CBRANCH** | `` | `(ram, 0x4355de, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1177 | `0x4355d8` | **COPY** | `(unique, 0x10000866, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1178 | `0x4355de` | **MULTIEQUAL** | `(unique, 0x10000862, 4)` | `(unique, 0x10000856, 4), (unique, 0x10000866, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1179 | `0x4355e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000862, 4)` | Store value to memory address |
| 1180 | `0x4355e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x4355e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1182 | `0x4355e4` | **BRANCH** | `` | `(ram, 0x435609, 1)` | Unconditional jump to target address |
| | | | | | |
| 1183 | `0x4355e6` | **FLOAT_MULT** | `(unique, 0x10000852, 4)` | `(unique, 0x10000826, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1184 | `0x4355f2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000852, 4)` | Floating-point less-than |
| | | | | | |
| 1185 | `0x4355f9` | **CBRANCH** | `` | `(ram, 0x435603, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1186 | `0x4355fd` | **COPY** | `(unique, 0x1000087e, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1187 | `0x435603` | **MULTIEQUAL** | `(unique, 0x1000087a, 4)` | `(unique, 0x10000852, 4), (unique, 0x1000087e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1188 | `0x435607` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000087a, 4)` | Store value to memory address |
| 1189 | `0x435607` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1775, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x435607` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1775, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1191 | `0x435609` | **INT_ADD** | `(unique, 0x10000ca2, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 1192 | `0x435609` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1193 | `0x435609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1194 | `0x435609` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1195 | `0x435609` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1196 | `0x435609` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x435610` | **CBRANCH** | `` | `(ram, 0x43566f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1198 | `0x43561e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40400000, 4), (unique, 0x10000826, 4)` | Floating-point less-than |
| | | | | | |
| 1199 | `0x435621` | **CBRANCH** | `` | `(ram, 0x43566f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1200 | `0x435623` | **INT_ADD** | `(unique, 0x10000ca6, 4)` | `(stack, 0x4, 4), (const, 0x818, 4)` | Integer addition |
| 1201 | `0x435623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1202 | `0x435623` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ca6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x435629` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1204 | `0x435629` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1205 | `0x435631` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1206 | `0x435634` | **CBRANCH** | `` | `(ram, 0x43566f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1207 | `0x435636` | **INT_ADD** | `(unique, 0x10000caa, 4)` | `(stack, 0x4, 4), (const, 0x818, 4)` | Integer addition |
| 1208 | `0x435636` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4120000...` | Store value to memory address |
| 1209 | `0x435636` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1726, 4)` | Indirect effect: value implicitly modified thro... |
| 1210 | `0x435636` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1726, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x435636` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000caa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x435640` | **BRANCH** | `` | `(ram, 0x43566f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1213 | `0x43564a` | **FLOAT_MULT** | `(unique, 0x100008a6, 4)` | `(unique, 0x10000826, 4), (const, 0xbdaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 1214 | `0x435650` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1215 | `0x435650` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1791, 4)` | Indirect effect: value implicitly modified thro... |
| 1216 | `0x435650` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1791, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1217 | `0x43565c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x100008a6, 4)` | Floating-point less-than |
| | | | | | |
| 1218 | `0x435663` | **CBRANCH** | `` | `(ram, 0x43566d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1219 | `0x435667` | **COPY** | `(unique, 0x100008b6, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1220 | `0x43566d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100008b2, 4)` | Store value to memory address |
| 1221 | `0x43566d` | **MULTIEQUAL** | `(unique, 0x100008b2, 4)` | `(unique, 0x100008a6, 4), (unique, 0x100008b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x43566d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17d9, 4)` | Indirect effect: value implicitly modified thro... |
| 1223 | `0x43566d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1224 | `0x43566f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1225 | `0x43566f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1226 | `0x43567e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 1227 | `0x43567e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x43567e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1229 | `0x435680` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1230 | `0x435680` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x435680` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1232 | `0x435683` | **INT_ADD** | `(unique, 0x10000cae, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 1233 | `0x435683` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1234 | `0x435683` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x435689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1236 | `0x43568b` | **CBRANCH** | `` | `(ram, 0x435695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1237 | `0x43568d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1238 | `0x43568f` | **CBRANCH** | `` | `(ram, 0x435793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x435695` | **INT_ADD** | `(unique, 0x10000cb2, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 1240 | `0x435695` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1241 | `0x435695` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cb2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x43569b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1243 | `0x43569d` | **CBRANCH** | `` | `(ram, 0x435793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1244 | `0x4356a3` | **INT_ADD** | `(unique, 0x10000cb6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1245 | `0x4356a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x4356a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x4356a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1248 | `0x4356a8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1249 | `0x4356ab` | **CBRANCH** | `` | `(ram, 0x4356b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1250 | `0x4356ad` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1251 | `0x4356b0` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 1252 | `0x4356b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1253 | `0x4356b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1254 | `0x4356bd` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1255 | `0x4356bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x4356bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1257 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1258 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1259 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x4356bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1263 | `0x4356c7` | **CALL** | `(unique, 0x10000cba, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1264 | `0x4356c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x4356c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1267 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x4356c7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14ea, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x4356c7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cba, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x4356cc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1274 | `0x4356d0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 1275 | `0x4356d0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1276 | `0x4356db` | **CBRANCH** | `` | `(ram, 0x435793, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1277 | `0x4356e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1278 | `0x4356e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1279 | `0x4356e6` | **CBRANCH** | `` | `(ram, 0x4356eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1280 | `0x4356e8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1281 | `0x4356eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1282 | `0x4356eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1283 | `0x4356f0` | **CALL** | `(unique, 0x10000cc4, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (register, 0x1c, 4)` | Direct function call |
| 1284 | `0x4356f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x4356f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4356f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1536, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x4356f0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cc4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x4356f5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 1294 | `0x4356f5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 1295 | `0x435703` | **CBRANCH** | `` | `(ram, 0x435707, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1296 | `0x435705` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 1297 | `0x435707` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1298 | `0x435707` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1299 | `0x43570b` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 1300 | `0x43570d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 1301 | `0x43570d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1302 | `0x43571a` | **CBRANCH** | `` | `(ram, 0x435793, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1303 | `0x43571c` | **INT_ADD** | `(unique, 0x10000cce, 4)` | `(stack, 0x4, 4), (const, 0x3bb, 4)` | Integer addition |
| 1304 | `0x43571c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 1305 | `0x43571c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x43571c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1307 | `0x43571c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x435729` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 1309 | `0x435730` | **INT_ADD** | `(unique, 0x10000cd2, 4)` | `(stack, 0x4, 4), (const, 0x3bc, 4)` | Integer addition |
| 1310 | `0x435730` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1311 | `0x435730` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x435730` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x435730` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x43573b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1315 | `0x43573b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1316 | `0x43573b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1317 | `0x435748` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 1318 | `0x435748` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1845, 4)` | Indirect effect: value implicitly modified thro... |
| 1319 | `0x435748` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1845, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1320 | `0x435756` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1321 | `0x435756` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x184e, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x435756` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1323 | `0x43575d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1324 | `0x43575d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1854, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x43575d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1854, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1326 | `0x435763` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1327 | `0x435763` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x435763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1856, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1329 | `0x43576a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1330 | `0x43576a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1331 | `0x43576a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1332 | `0x435777` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| 1333 | `0x435777` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1871, 4)` | Indirect effect: value implicitly modified thro... |
| 1334 | `0x435777` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1871, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1335 | `0x435784` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 1336 | `0x435784` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1876, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x435784` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1876, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1338 | `0x43578a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 1339 | `0x43578a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1878, 4)` | Indirect effect: value implicitly modified thro... |
| 1340 | `0x43578a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1878, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1341 | `0x435790` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 1)` | Store value to memory address |
| 1342 | `0x435790` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x187a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)