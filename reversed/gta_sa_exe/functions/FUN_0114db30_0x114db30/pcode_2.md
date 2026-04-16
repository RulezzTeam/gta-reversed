_Part 2 of 6_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 661 | `0x114e864` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 662 | `0x114e86a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 663 | `0x114e86a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000762, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 664 | `0x114e86a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000df6, 4)` | Load value from memory address |
| 665 | `0x114e86a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 666 | `0x114e86a` | **PTRSUB** | `(unique, 0x10000762, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 667 | `0x114e86a` | **CAST** | `(unique, 0x10000df6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x114e877` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 669 | `0x114e87c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 670 | `0x114e882` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 671 | `0x114e884` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 672 | `0x114e888` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 673 | `0x114e890` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 674 | `0x114e893` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 675 | `0x114e899` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 676 | `0x114e899` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 677 | `0x114e899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dfa, 4)` | Load value from memory address |
| 678 | `0x114e899` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 679 | `0x114e899` | **PTRSUB** | `(unique, 0x100007e2, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 680 | `0x114e899` | **CAST** | `(unique, 0x10000dfa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x114e8a6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 682 | `0x114eb42` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 683 | `0x114eb47` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 684 | `0x114eb4a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 685 | `0x114eb4c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 686 | `0x114eb4c` | **INT_2COMP** | `(unique, 0x100000fb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 687 | `0x114eb4e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000fb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 688 | `0x114eb54` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 689 | `0x114eb6c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 690 | `0x114eb6f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 691 | `0x114eb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 692 | `0x114eb7b` | **PTRSUB** | `(unique, 0x1000048a, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 693 | `0x114eb7b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000048a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 694 | `0x114eb8e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 695 | `0x114eb91` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 696 | `0x114eb94` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 697 | `0x114eb9d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 698 | `0x114eb9d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 699 | `0x114eb9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dfe, 4)` | Load value from memory address |
| 700 | `0x114eb9d` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000e02, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 701 | `0x114eb9d` | **PTRSUB** | `(unique, 0x1000050a, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 702 | `0x114eb9d` | **CAST** | `(unique, 0x10000dfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 703 | `0x114eb9d` | **CAST** | `(unique, 0x10000e02, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x114ebb0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 705 | `0x114ebb3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 706 | `0x114ebb6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 707 | `0x114ebbf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 708 | `0x114ebbf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 709 | `0x114ebbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e06, 4)` | Load value from memory address |
| 710 | `0x114ebbf` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 711 | `0x114ebbf` | **PTRSUB** | `(unique, 0x1000058a, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x114ebbf` | **CAST** | `(unique, 0x10000e06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x114ebd2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 714 | `0x114ebd5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 715 | `0x114ebd8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 716 | `0x114ebe1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 717 | `0x114ebe1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000060a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 718 | `0x114ebe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e0a, 4)` | Load value from memory address |
| 719 | `0x114ebe1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 720 | `0x114ebe1` | **PTRSUB** | `(unique, 0x1000060a, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 721 | `0x114ebe1` | **CAST** | `(unique, 0x10000e0a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x114ebf4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 723 | `0x114ebf7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 724 | `0x114ebfa` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 725 | `0x114ec03` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 726 | `0x114ec03` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 727 | `0x114ec03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e0e, 4)` | Load value from memory address |
| 728 | `0x114ec03` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 729 | `0x114ec03` | **PTRSUB** | `(unique, 0x1000068a, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x114ec03` | **CAST** | `(unique, 0x10000e0e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x114ec16` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 732 | `0x114ec19` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 733 | `0x114ec1c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 734 | `0x114ec25` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 735 | `0x114ec25` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000070a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 736 | `0x114ec25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e12, 4)` | Load value from memory address |
| 737 | `0x114ec25` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 738 | `0x114ec25` | **PTRSUB** | `(unique, 0x1000070a, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x114ec25` | **CAST** | `(unique, 0x10000e12, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x114ec38` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 741 | `0x114ec3b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 742 | `0x114ec3e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 743 | `0x114ec47` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 744 | `0x114ec47` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000078a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 745 | `0x114ec47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e16, 4)` | Load value from memory address |
| 746 | `0x114ec47` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 747 | `0x114ec47` | **PTRSUB** | `(unique, 0x1000078a, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x114ec47` | **CAST** | `(unique, 0x10000e16, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x114ec57` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 750 | `0x114ec5c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 751 | `0x114ec62` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 752 | `0x114ec64` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 753 | `0x114ec68` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 754 | `0x114ec76` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 755 | `0x114ec79` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 756 | `0x114ec82` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 757 | `0x114ec82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000080a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 758 | `0x114ec82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e1a, 4)` | Load value from memory address |
| 759 | `0x114ec82` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 760 | `0x114ec82` | **PTRSUB** | `(unique, 0x1000080a, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x114ec82` | **CAST** | `(unique, 0x10000e1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x114ec92` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 763 | `0x114ecab` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 764 | `0x114ecb0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 765 | `0x114ecb3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 766 | `0x114ecb5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 767 | `0x114ecb5` | **INT_2COMP** | `(unique, 0x1000010b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 768 | `0x114ecb7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000010b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 769 | `0x114ecbd` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 770 | `0x114ecd5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 771 | `0x114ecd8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 772 | `0x114ece4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 773 | `0x114ece4` | **PTRSUB** | `(unique, 0x10000466, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 774 | `0x114ece4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000466, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x114ecf7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 776 | `0x114ecfa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 777 | `0x114ecfd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 778 | `0x114ed06` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 779 | `0x114ed06` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 780 | `0x114ed06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e1e, 4)` | Load value from memory address |
| 781 | `0x114ed06` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000e22, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 782 | `0x114ed06` | **PTRSUB** | `(unique, 0x100004e6, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 783 | `0x114ed06` | **CAST** | `(unique, 0x10000e1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 784 | `0x114ed06` | **CAST** | `(unique, 0x10000e22, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x114ed19` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 786 | `0x114ed1c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 787 | `0x114ed1f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 788 | `0x114ed28` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 789 | `0x114ed28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000566, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 790 | `0x114ed28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e26, 4)` | Load value from memory address |
| 791 | `0x114ed28` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 792 | `0x114ed28` | **PTRSUB** | `(unique, 0x10000566, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 793 | `0x114ed28` | **CAST** | `(unique, 0x10000e26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x114ed3b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 795 | `0x114ed3e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 796 | `0x114ed41` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 797 | `0x114ed4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 798 | `0x114ed4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 799 | `0x114ed4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e2a, 4)` | Load value from memory address |
| 800 | `0x114ed4a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 801 | `0x114ed4a` | **PTRSUB** | `(unique, 0x100005e6, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 802 | `0x114ed4a` | **CAST** | `(unique, 0x10000e2a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x114ed5d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 804 | `0x114ed60` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 805 | `0x114ed63` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 806 | `0x114ed6c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 807 | `0x114ed6c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000666, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 808 | `0x114ed6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e2e, 4)` | Load value from memory address |
| 809 | `0x114ed6c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 810 | `0x114ed6c` | **PTRSUB** | `(unique, 0x10000666, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 811 | `0x114ed6c` | **CAST** | `(unique, 0x10000e2e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x114ed7f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 813 | `0x114ed82` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 814 | `0x114ed85` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 815 | `0x114ed8e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 816 | `0x114ed8e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 817 | `0x114ed8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e32, 4)` | Load value from memory address |
| 818 | `0x114ed8e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 819 | `0x114ed8e` | **PTRSUB** | `(unique, 0x100006e6, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 820 | `0x114ed8e` | **CAST** | `(unique, 0x10000e32, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x114eda1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 822 | `0x114eda4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 823 | `0x114eda7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 824 | `0x114edb0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 825 | `0x114edb0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000766, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 826 | `0x114edb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e36, 4)` | Load value from memory address |
| 827 | `0x114edb0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 828 | `0x114edb0` | **PTRSUB** | `(unique, 0x10000766, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 829 | `0x114edb0` | **CAST** | `(unique, 0x10000e36, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x114edc0` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 831 | `0x114edc5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 832 | `0x114edca` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 833 | `0x114edcc` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 834 | `0x114edd0` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 835 | `0x114edde` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 836 | `0x114ede1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 837 | `0x114edea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 838 | `0x114edea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 839 | `0x114edea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e3a, 4)` | Load value from memory address |
| 840 | `0x114edea` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 841 | `0x114edea` | **PTRSUB** | `(unique, 0x100007e6, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 842 | `0x114edea` | **CAST** | `(unique, 0x10000e3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 843 | `0x114edfa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 844 | `0x114f0ce` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 845 | `0x114f0d3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 846 | `0x114f0d6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 847 | `0x114f0d8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 848 | `0x114f0d8` | **INT_2COMP** | `(unique, 0x1000013b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 849 | `0x114f0da` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000013b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 850 | `0x114f0df` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 851 | `0x114f0f7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 852 | `0x114f0fa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 853 | `0x114f106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 854 | `0x114f106` | **PTRSUB** | `(unique, 0x10000486, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 855 | `0x114f106` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000486, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 856 | `0x114f119` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 857 | `0x114f11c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 858 | `0x114f11f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 859 | `0x114f128` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 860 | `0x114f128` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000506, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 861 | `0x114f128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e3e, 4)` | Load value from memory address |
| 862 | `0x114f128` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000e42, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 863 | `0x114f128` | **PTRSUB** | `(unique, 0x10000506, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x114f128` | **CAST** | `(unique, 0x10000e3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 865 | `0x114f128` | **CAST** | `(unique, 0x10000e42, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x114f13b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 867 | `0x114f13e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 868 | `0x114f141` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 869 | `0x114f14a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 870 | `0x114f14a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000586, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 871 | `0x114f14a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e46, 4)` | Load value from memory address |
| 872 | `0x114f14a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 873 | `0x114f14a` | **PTRSUB** | `(unique, 0x10000586, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 874 | `0x114f14a` | **CAST** | `(unique, 0x10000e46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x114f15d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 876 | `0x114f160` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 877 | `0x114f163` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 878 | `0x114f16c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 879 | `0x114f16c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000606, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 880 | `0x114f16c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e4a, 4)` | Load value from memory address |
| 881 | `0x114f16c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 882 | `0x114f16c` | **PTRSUB** | `(unique, 0x10000606, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 883 | `0x114f16c` | **CAST** | `(unique, 0x10000e4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x114f17f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 885 | `0x114f182` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 886 | `0x114f185` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 887 | `0x114f18e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 888 | `0x114f18e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000686, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 889 | `0x114f18e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e4e, 4)` | Load value from memory address |
| 890 | `0x114f18e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 891 | `0x114f18e` | **PTRSUB** | `(unique, 0x10000686, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 892 | `0x114f18e` | **CAST** | `(unique, 0x10000e4e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x114f1a1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 894 | `0x114f1a4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 895 | `0x114f1a7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 896 | `0x114f1b0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 897 | `0x114f1b0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000706, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 898 | `0x114f1b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e52, 4)` | Load value from memory address |
| 899 | `0x114f1b0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 900 | `0x114f1b0` | **PTRSUB** | `(unique, 0x10000706, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x114f1b0` | **CAST** | `(unique, 0x10000e52, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x114f1c3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 903 | `0x114f1c6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 904 | `0x114f1c9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 905 | `0x114f1d2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 906 | `0x114f1d2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000786, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 907 | `0x114f1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e56, 4)` | Load value from memory address |
| 908 | `0x114f1d2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 909 | `0x114f1d2` | **PTRSUB** | `(unique, 0x10000786, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 910 | `0x114f1d2` | **CAST** | `(unique, 0x10000e56, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x114f1e2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 912 | `0x114f1e7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 913 | `0x114f1ed` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 914 | `0x114f1ef` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 915 | `0x114f1f3` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 916 | `0x114f201` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 917 | `0x114f204` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 918 | `0x114f20d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 919 | `0x114f20d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000806, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 920 | `0x114f20d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e5a, 4)` | Load value from memory address |
| 921 | `0x114f20d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 922 | `0x114f20d` | **PTRSUB** | `(unique, 0x10000806, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 923 | `0x114f20d` | **CAST** | `(unique, 0x10000e5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x114f21d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 925 | `0x114f236` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 926 | `0x114f23b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 927 | `0x114f23e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 928 | `0x114f240` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 929 | `0x114f240` | **INT_2COMP** | `(unique, 0x1000014b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 930 | `0x114f242` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000014b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 931 | `0x114f248` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 932 | `0x114f260` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 933 | `0x114f263` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 934 | `0x114f26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 935 | `0x114f26f` | **PTRSUB** | `(unique, 0x1000046a, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x114f26f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 937 | `0x114f282` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 938 | `0x114f285` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 939 | `0x114f288` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 940 | `0x114f291` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 941 | `0x114f291` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 942 | `0x114f291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e5e, 4)` | Load value from memory address |
| 943 | `0x114f291` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000e62, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 944 | `0x114f291` | **PTRSUB** | `(unique, 0x100004ea, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 945 | `0x114f291` | **CAST** | `(unique, 0x10000e5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 946 | `0x114f291` | **CAST** | `(unique, 0x10000e62, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x114f2a4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 948 | `0x114f2a7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 949 | `0x114f2aa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 950 | `0x114f2b3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 951 | `0x114f2b3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 952 | `0x114f2b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e66, 4)` | Load value from memory address |
| 953 | `0x114f2b3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 954 | `0x114f2b3` | **PTRSUB** | `(unique, 0x1000056a, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 955 | `0x114f2b3` | **CAST** | `(unique, 0x10000e66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x114f2c6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 957 | `0x114f2c9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 958 | `0x114f2cc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 959 | `0x114f2d5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 960 | `0x114f2d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 961 | `0x114f2d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e6a, 4)` | Load value from memory address |
| 962 | `0x114f2d5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 963 | `0x114f2d5` | **PTRSUB** | `(unique, 0x100005ea, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 964 | `0x114f2d5` | **CAST** | `(unique, 0x10000e6a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 965 | `0x114f2e8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 966 | `0x114f2eb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 967 | `0x114f2ee` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 968 | `0x114f2f7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 969 | `0x114f2f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000066a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 970 | `0x114f2f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e6e, 4)` | Load value from memory address |
| 971 | `0x114f2f7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 972 | `0x114f2f7` | **PTRSUB** | `(unique, 0x1000066a, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 973 | `0x114f2f7` | **CAST** | `(unique, 0x10000e6e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x114f30a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 975 | `0x114f30d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 976 | `0x114f310` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 977 | `0x114f319` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 978 | `0x114f319` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 979 | `0x114f319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e72, 4)` | Load value from memory address |
| 980 | `0x114f319` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 981 | `0x114f319` | **PTRSUB** | `(unique, 0x100006ea, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 982 | `0x114f319` | **CAST** | `(unique, 0x10000e72, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x114f32c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 984 | `0x114f32f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 985 | `0x114f332` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 986 | `0x114f33b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 987 | `0x114f33b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000076a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 988 | `0x114f33b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e76, 4)` | Load value from memory address |
| 989 | `0x114f33b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 990 | `0x114f33b` | **PTRSUB** | `(unique, 0x1000076a, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 991 | `0x114f33b` | **CAST** | `(unique, 0x10000e76, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 992 | `0x114f34b` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 993 | `0x114f350` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 994 | `0x114f356` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 995 | `0x114f358` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 996 | `0x114f35c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 997 | `0x114f36a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 998 | `0x114f36d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 999 | `0x114f376` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1000 | `0x114f376` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1001 | `0x114f376` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e7a, 4)` | Load value from memory address |
| 1002 | `0x114f376` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1003 | `0x114f376` | **PTRSUB** | `(unique, 0x100007ea, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1004 | `0x114f376` | **CAST** | `(unique, 0x10000e7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1005 | `0x114f386` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1006 | `0x114f65b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1007 | `0x114f660` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1008 | `0x114f663` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1009 | `0x114f665` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1010 | `0x114f665` | **INT_2COMP** | `(unique, 0x1000017b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1011 | `0x114f667` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000017b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1012 | `0x114f66d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1013 | `0x114f685` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1014 | `0x114f688` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1015 | `0x114f694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1016 | `0x114f694` | **PTRSUB** | `(unique, 0x10000482, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1017 | `0x114f694` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000482, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1018 | `0x114f6a7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1019 | `0x114f6aa` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1020 | `0x114f6ad` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1021 | `0x114f6b6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1022 | `0x114f6b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000502, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1023 | `0x114f6b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e7e, 4)` | Load value from memory address |
| 1024 | `0x114f6b6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000e82, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1025 | `0x114f6b6` | **PTRSUB** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1026 | `0x114f6b6` | **CAST** | `(unique, 0x10000e7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1027 | `0x114f6b6` | **CAST** | `(unique, 0x10000e82, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x114f6c9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1029 | `0x114f6cc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1030 | `0x114f6cf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1031 | `0x114f6d8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1032 | `0x114f6d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000582, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1033 | `0x114f6d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e86, 4)` | Load value from memory address |
| 1034 | `0x114f6d8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1035 | `0x114f6d8` | **PTRSUB** | `(unique, 0x10000582, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1036 | `0x114f6d8` | **CAST** | `(unique, 0x10000e86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x114f6eb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1038 | `0x114f6ee` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1039 | `0x114f6f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1040 | `0x114f6fa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1041 | `0x114f6fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000602, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1042 | `0x114f6fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e8a, 4)` | Load value from memory address |
| 1043 | `0x114f6fa` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1044 | `0x114f6fa` | **PTRSUB** | `(unique, 0x10000602, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1045 | `0x114f6fa` | **CAST** | `(unique, 0x10000e8a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x114f70d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1047 | `0x114f710` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1048 | `0x114f713` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1049 | `0x114f71c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1050 | `0x114f71c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000682, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1051 | `0x114f71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e8e, 4)` | Load value from memory address |
| 1052 | `0x114f71c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1053 | `0x114f71c` | **PTRSUB** | `(unique, 0x10000682, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1054 | `0x114f71c` | **CAST** | `(unique, 0x10000e8e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x114f72f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1056 | `0x114f732` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1057 | `0x114f735` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1058 | `0x114f73e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1059 | `0x114f73e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000702, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1060 | `0x114f73e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e92, 4)` | Load value from memory address |
| 1061 | `0x114f73e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1062 | `0x114f73e` | **PTRSUB** | `(unique, 0x10000702, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1063 | `0x114f73e` | **CAST** | `(unique, 0x10000e92, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x114f751` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1065 | `0x114f754` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1066 | `0x114f757` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1067 | `0x114f760` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1068 | `0x114f760` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000782, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1069 | `0x114f760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e96, 4)` | Load value from memory address |
| 1070 | `0x114f760` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1071 | `0x114f760` | **PTRSUB** | `(unique, 0x10000782, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1072 | `0x114f760` | **CAST** | `(unique, 0x10000e96, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x114f770` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1074 | `0x114f775` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1075 | `0x114f77a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1076 | `0x114f77c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1077 | `0x114f780` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1078 | `0x114f78e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1079 | `0x114f791` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1080 | `0x114f79a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1081 | `0x114f79a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000802, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1082 | `0x114f79a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e9a, 4)` | Load value from memory address |
| 1083 | `0x114f79a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1084 | `0x114f79a` | **PTRSUB** | `(unique, 0x10000802, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x114f79a` | **CAST** | `(unique, 0x10000e9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1086 | `0x114f7aa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1087 | `0x114f7c3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1088 | `0x114f7c8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1089 | `0x114f7cb` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1090 | `0x114f7cd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1091 | `0x114f7cd` | **INT_2COMP** | `(unique, 0x1000018b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1092 | `0x114f7cf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000018b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1093 | `0x114f7d4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1094 | `0x114f7ec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1095 | `0x114f7ef` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1096 | `0x114f7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1097 | `0x114f7fb` | **PTRSUB** | `(unique, 0x1000046e, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1098 | `0x114f7fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1099 | `0x114f80e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1100 | `0x114f811` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1101 | `0x114f814` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1102 | `0x114f81d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1103 | `0x114f81d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1104 | `0x114f81d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e9e, 4)` | Load value from memory address |
| 1105 | `0x114f81d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000ea2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1106 | `0x114f81d` | **PTRSUB** | `(unique, 0x100004ee, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1107 | `0x114f81d` | **CAST** | `(unique, 0x10000e9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1108 | `0x114f81d` | **CAST** | `(unique, 0x10000ea2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1109 | `0x114f830` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1110 | `0x114f833` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1111 | `0x114f836` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1112 | `0x114f83f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1113 | `0x114f83f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1114 | `0x114f83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ea6, 4)` | Load value from memory address |
| 1115 | `0x114f83f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1116 | `0x114f83f` | **PTRSUB** | `(unique, 0x1000056e, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1117 | `0x114f83f` | **CAST** | `(unique, 0x10000ea6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1118 | `0x114f852` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1119 | `0x114f855` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1120 | `0x114f858` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1121 | `0x114f861` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1122 | `0x114f861` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1123 | `0x114f861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eaa, 4)` | Load value from memory address |
| 1124 | `0x114f861` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1125 | `0x114f861` | **PTRSUB** | `(unique, 0x100005ee, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1126 | `0x114f861` | **CAST** | `(unique, 0x10000eaa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x114f874` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1128 | `0x114f877` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1129 | `0x114f87a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1130 | `0x114f883` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1131 | `0x114f883` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000066e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1132 | `0x114f883` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eae, 4)` | Load value from memory address |
| 1133 | `0x114f883` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1134 | `0x114f883` | **PTRSUB** | `(unique, 0x1000066e, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1135 | `0x114f883` | **CAST** | `(unique, 0x10000eae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x114f896` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1137 | `0x114f899` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1138 | `0x114f89c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1139 | `0x114f8a5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1140 | `0x114f8a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1141 | `0x114f8a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eb2, 4)` | Load value from memory address |
| 1142 | `0x114f8a5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1143 | `0x114f8a5` | **PTRSUB** | `(unique, 0x100006ee, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1144 | `0x114f8a5` | **CAST** | `(unique, 0x10000eb2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x114f8b8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1146 | `0x114f8bb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1147 | `0x114f8be` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1148 | `0x114f8c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1149 | `0x114f8c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000076e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1150 | `0x114f8c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eb6, 4)` | Load value from memory address |
| 1151 | `0x114f8c7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1152 | `0x114f8c7` | **PTRSUB** | `(unique, 0x1000076e, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1153 | `0x114f8c7` | **CAST** | `(unique, 0x10000eb6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x114f8d7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1155 | `0x114f8dc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1156 | `0x114f8e2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1157 | `0x114f8e4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1158 | `0x114f8e8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1159 | `0x114f8f6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1160 | `0x114f8f9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1161 | `0x114f902` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1162 | `0x114f902` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ee, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1163 | `0x114f902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eba, 4)` | Load value from memory address |
| 1164 | `0x114f902` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1165 | `0x114f902` | **PTRSUB** | `(unique, 0x100007ee, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1166 | `0x114f902` | **CAST** | `(unique, 0x10000eba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x114f912` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1168 | `0x114fbe7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1169 | `0x114fbec` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1170 | `0x114fbef` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1171 | `0x114fbf1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1172 | `0x114fbf1` | **INT_2COMP** | `(unique, 0x100001bb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1173 | `0x114fbf3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001bb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1174 | `0x114fbf9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1175 | `0x114fc11` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1176 | `0x114fc14` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1177 | `0x114fc20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1178 | `0x114fc20` | **PTRSUB** | `(unique, 0x1000047e, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1179 | `0x114fc20` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000047e, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1180 | `0x114fc33` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1181 | `0x114fc36` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1182 | `0x114fc39` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1183 | `0x114fc42` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1184 | `0x114fc42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1185 | `0x114fc42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ebe, 4)` | Load value from memory address |
| 1186 | `0x114fc42` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000ec2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1187 | `0x114fc42` | **PTRSUB** | `(unique, 0x100004fe, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1188 | `0x114fc42` | **CAST** | `(unique, 0x10000ebe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1189 | `0x114fc42` | **CAST** | `(unique, 0x10000ec2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x114fc55` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1191 | `0x114fc58` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1192 | `0x114fc5b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1193 | `0x114fc64` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1194 | `0x114fc64` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1195 | `0x114fc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ec6, 4)` | Load value from memory address |
| 1196 | `0x114fc64` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1197 | `0x114fc64` | **PTRSUB** | `(unique, 0x1000057e, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1198 | `0x114fc64` | **CAST** | `(unique, 0x10000ec6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x114fc77` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1200 | `0x114fc7a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1201 | `0x114fc7d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1202 | `0x114fc86` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1203 | `0x114fc86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1204 | `0x114fc86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eca, 4)` | Load value from memory address |
| 1205 | `0x114fc86` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1206 | `0x114fc86` | **PTRSUB** | `(unique, 0x100005fe, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1207 | `0x114fc86` | **CAST** | `(unique, 0x10000eca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x114fc99` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1209 | `0x114fc9c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1210 | `0x114fc9f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1211 | `0x114fca8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1212 | `0x114fca8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000067e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1213 | `0x114fca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ece, 4)` | Load value from memory address |
| 1214 | `0x114fca8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1215 | `0x114fca8` | **PTRSUB** | `(unique, 0x1000067e, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1216 | `0x114fca8` | **CAST** | `(unique, 0x10000ece, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x114fcbb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1218 | `0x114fcbe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1219 | `0x114fcc1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1220 | `0x114fcca` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1221 | `0x114fcca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1222 | `0x114fcca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ed2, 4)` | Load value from memory address |
| 1223 | `0x114fcca` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1224 | `0x114fcca` | **PTRSUB** | `(unique, 0x100006fe, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1225 | `0x114fcca` | **CAST** | `(unique, 0x10000ed2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1226 | `0x114fcdd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1227 | `0x114fce0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1228 | `0x114fce3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1229 | `0x114fcec` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1230 | `0x114fcec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000077e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1231 | `0x114fcec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ed6, 4)` | Load value from memory address |
| 1232 | `0x114fcec` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1233 | `0x114fcec` | **PTRSUB** | `(unique, 0x1000077e, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1234 | `0x114fcec` | **CAST** | `(unique, 0x10000ed6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x114fcfc` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1236 | `0x114fd01` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1237 | `0x114fd07` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1238 | `0x114fd09` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1239 | `0x114fd0d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1240 | `0x114fd1b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1241 | `0x114fd1e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1242 | `0x114fd27` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1243 | `0x114fd27` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007fe, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1244 | `0x114fd27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eda, 4)` | Load value from memory address |
| 1245 | `0x114fd27` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1246 | `0x114fd27` | **PTRSUB** | `(unique, 0x100007fe, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1247 | `0x114fd27` | **CAST** | `(unique, 0x10000eda, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1248 | `0x114fd37` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1249 | `0x114fd50` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1250 | `0x114fd55` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1251 | `0x114fd58` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1252 | `0x114fd5a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x114fd5a` | **INT_2COMP** | `(unique, 0x100001cb, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1254 | `0x114fd5c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001cb, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1255 | `0x114fd62` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1256 | `0x114fd7a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1257 | `0x114fd7d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1258 | `0x114fd89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1259 | `0x114fd89` | **PTRSUB** | `(unique, 0x10000472, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1260 | `0x114fd89` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000472, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1261 | `0x114fd9c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1262 | `0x114fd9f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1263 | `0x114fda2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1264 | `0x114fdab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1265 | `0x114fdab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1266 | `0x114fdab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ede, 4)` | Load value from memory address |
| 1267 | `0x114fdab` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000ee2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1268 | `0x114fdab` | **PTRSUB** | `(unique, 0x100004f2, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1269 | `0x114fdab` | **CAST** | `(unique, 0x10000ede, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1270 | `0x114fdab` | **CAST** | `(unique, 0x10000ee2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x114fdbe` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1272 | `0x114fdc1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1273 | `0x114fdc4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1274 | `0x114fdcd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1275 | `0x114fdcd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000572, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1276 | `0x114fdcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ee6, 4)` | Load value from memory address |
| 1277 | `0x114fdcd` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1278 | `0x114fdcd` | **PTRSUB** | `(unique, 0x10000572, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1279 | `0x114fdcd` | **CAST** | `(unique, 0x10000ee6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1280 | `0x114fde0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1281 | `0x114fde3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1282 | `0x114fde6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1283 | `0x114fdef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1284 | `0x114fdef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1285 | `0x114fdef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eea, 4)` | Load value from memory address |
| 1286 | `0x114fdef` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1287 | `0x114fdef` | **PTRSUB** | `(unique, 0x100005f2, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1288 | `0x114fdef` | **CAST** | `(unique, 0x10000eea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x114fe02` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1290 | `0x114fe05` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1291 | `0x114fe08` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1292 | `0x114fe11` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1293 | `0x114fe11` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000672, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1294 | `0x114fe11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eee, 4)` | Load value from memory address |
| 1295 | `0x114fe11` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1296 | `0x114fe11` | **PTRSUB** | `(unique, 0x10000672, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1297 | `0x114fe11` | **CAST** | `(unique, 0x10000eee, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1298 | `0x114fe24` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1299 | `0x114fe27` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1300 | `0x114fe2a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1301 | `0x114fe33` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1302 | `0x114fe33` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1303 | `0x114fe33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ef2, 4)` | Load value from memory address |
| 1304 | `0x114fe33` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1305 | `0x114fe33` | **PTRSUB** | `(unique, 0x100006f2, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1306 | `0x114fe33` | **CAST** | `(unique, 0x10000ef2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x114fe46` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1308 | `0x114fe49` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1309 | `0x114fe4c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1310 | `0x114fe55` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1311 | `0x114fe55` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000772, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1312 | `0x114fe55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ef6, 4)` | Load value from memory address |
| 1313 | `0x114fe55` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1314 | `0x114fe55` | **PTRSUB** | `(unique, 0x10000772, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1315 | `0x114fe55` | **CAST** | `(unique, 0x10000ef6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x114fe65` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1317 | `0x114fe6a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1318 | `0x114fe6f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |

---

[Next part →](pcode_3.md)