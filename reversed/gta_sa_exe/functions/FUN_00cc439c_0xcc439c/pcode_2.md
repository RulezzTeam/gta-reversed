_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 638 | `0xcc52e7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 639 | `0xcc52ea` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 640 | `0xcc52ed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 641 | `0xcc52f6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 642 | `0xcc52f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006fd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 643 | `0xcc52f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b33, 4)` | Load value from memory address |
| 644 | `0xcc52f6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 645 | `0xcc52f6` | **PTRSUB** | `(unique, 0x100006fd, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 646 | `0xcc52f6` | **CAST** | `(unique, 0x10000b33, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0xcc5309` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 648 | `0xcc530c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 649 | `0xcc530f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 650 | `0xcc5318` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 651 | `0xcc5318` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000073d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 652 | `0xcc5318` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b37, 4)` | Load value from memory address |
| 653 | `0xcc5318` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 654 | `0xcc5318` | **PTRSUB** | `(unique, 0x1000073d, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 655 | `0xcc5318` | **CAST** | `(unique, 0x10000b37, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0xcc532b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 657 | `0xcc532e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 658 | `0xcc5331` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 659 | `0xcc533a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 660 | `0xcc533a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000077d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 661 | `0xcc533a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3b, 4)` | Load value from memory address |
| 662 | `0xcc533a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 663 | `0xcc533a` | **PTRSUB** | `(unique, 0x1000077d, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0xcc533a` | **CAST** | `(unique, 0x10000b3b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0xcc534d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 666 | `0xcc5350` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 667 | `0xcc5353` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 668 | `0xcc535c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 669 | `0xcc535c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007bd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 670 | `0xcc535c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b3f, 4)` | Load value from memory address |
| 671 | `0xcc535c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 672 | `0xcc535c` | **PTRSUB** | `(unique, 0x100007bd, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 673 | `0xcc535c` | **CAST** | `(unique, 0x10000b3f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0xcc536c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 675 | `0xcc5371` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 676 | `0xcc5376` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0xcc5378` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 678 | `0xcc537c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 679 | `0xcc538a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 680 | `0xcc538d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 681 | `0xcc5396` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 682 | `0xcc5396` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007fd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 683 | `0xcc5396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b43, 4)` | Load value from memory address |
| 684 | `0xcc5396` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 685 | `0xcc5396` | **PTRSUB** | `(unique, 0x100007fd, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 686 | `0xcc5396` | **CAST** | `(unique, 0x10000b43, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0xcc53a6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 688 | `0xcc567a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 689 | `0xcc567f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 690 | `0xcc5682` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 691 | `0xcc5684` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 692 | `0xcc5684` | **INT_2COMP** | `(unique, 0x10000126, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 693 | `0xcc5686` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000126, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 694 | `0xcc568b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 695 | `0xcc56a3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 696 | `0xcc56a6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 697 | `0xcc56b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 698 | `0xcc56b2` | **PTRSUB** | `(unique, 0x10000661, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0xcc56b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000661, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0xcc56c5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 701 | `0xcc56c8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 702 | `0xcc56cb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 703 | `0xcc56d4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 704 | `0xcc56d4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 705 | `0xcc56d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b47, 4)` | Load value from memory address |
| 706 | `0xcc56d4` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000b4b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 707 | `0xcc56d4` | **PTRSUB** | `(unique, 0x100006a1, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 708 | `0xcc56d4` | **CAST** | `(unique, 0x10000b47, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 709 | `0xcc56d4` | **CAST** | `(unique, 0x10000b4b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0xcc56e7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 711 | `0xcc56ea` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 712 | `0xcc56ed` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 713 | `0xcc56f6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 714 | `0xcc56f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006e1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 715 | `0xcc56f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b4f, 4)` | Load value from memory address |
| 716 | `0xcc56f6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 717 | `0xcc56f6` | **PTRSUB** | `(unique, 0x100006e1, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 718 | `0xcc56f6` | **CAST** | `(unique, 0x10000b4f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0xcc5709` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 720 | `0xcc570c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Bitwise exclusive OR |
| | | | | | |
| 721 | `0xcc570f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 722 | `0xcc5718` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 723 | `0xcc5718` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000721, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 724 | `0xcc5718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b53, 4)` | Load value from memory address |
| 725 | `0xcc5718` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 726 | `0xcc5718` | **PTRSUB** | `(unique, 0x10000721, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 727 | `0xcc5718` | **CAST** | `(unique, 0x10000b53, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0xcc572b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 729 | `0xcc572e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 730 | `0xcc5731` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 731 | `0xcc573a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 732 | `0xcc573a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000761, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 733 | `0xcc573a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b57, 4)` | Load value from memory address |
| 734 | `0xcc573a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 735 | `0xcc573a` | **PTRSUB** | `(unique, 0x10000761, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 736 | `0xcc573a` | **CAST** | `(unique, 0x10000b57, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0xcc574d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 738 | `0xcc5750` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 739 | `0xcc5753` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 740 | `0xcc575c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 741 | `0xcc575c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007a1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 742 | `0xcc575c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5b, 4)` | Load value from memory address |
| 743 | `0xcc575c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 744 | `0xcc575c` | **PTRSUB** | `(unique, 0x100007a1, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 745 | `0xcc575c` | **CAST** | `(unique, 0x10000b5b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0xcc576f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 747 | `0xcc5772` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Bitwise exclusive OR |
| | | | | | |
| 748 | `0xcc5775` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 749 | `0xcc577e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 750 | `0xcc577e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007e1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 751 | `0xcc577e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5f, 4)` | Load value from memory address |
| 752 | `0xcc577e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 753 | `0xcc577e` | **PTRSUB** | `(unique, 0x100007e1, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 754 | `0xcc577e` | **CAST** | `(unique, 0x10000b5f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0xcc578e` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 756 | `0xcc5793` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 757 | `0xcc5799` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 758 | `0xcc579b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 759 | `0xcc579f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 760 | `0xcc57ad` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 761 | `0xcc57b0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 762 | `0xcc57b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 763 | `0xcc57b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000821, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 764 | `0xcc57b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b63, 4)` | Load value from memory address |
| 765 | `0xcc57b9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 766 | `0xcc57b9` | **PTRSUB** | `(unique, 0x10000821, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 767 | `0xcc57b9` | **CAST** | `(unique, 0x10000b63, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0xcc57c9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 769 | `0xcc57e2` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 770 | `0xcc57e7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 771 | `0xcc57ea` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 772 | `0xcc57ec` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 773 | `0xcc57ec` | **INT_2COMP** | `(unique, 0x10000136, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 774 | `0xcc57ee` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000136, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 775 | `0xcc57f4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 776 | `0xcc580c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 777 | `0xcc580f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 778 | `0xcc581b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 779 | `0xcc581b` | **PTRSUB** | `(unique, 0x10000641, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 780 | `0xcc581b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000641, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 781 | `0xcc582e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 782 | `0xcc5831` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 783 | `0xcc5834` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 784 | `0xcc583d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 785 | `0xcc583d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000681, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 786 | `0xcc583d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b67, 4)` | Load value from memory address |
| 787 | `0xcc583d` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000b6b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 788 | `0xcc583d` | **PTRSUB** | `(unique, 0x10000681, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 789 | `0xcc583d` | **CAST** | `(unique, 0x10000b67, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 790 | `0xcc583d` | **CAST** | `(unique, 0x10000b6b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0xcc5850` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 792 | `0xcc5853` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 793 | `0xcc5856` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 794 | `0xcc585f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 795 | `0xcc585f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006c1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 796 | `0xcc585f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b6f, 4)` | Load value from memory address |
| 797 | `0xcc585f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 798 | `0xcc585f` | **PTRSUB** | `(unique, 0x100006c1, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 799 | `0xcc585f` | **CAST** | `(unique, 0x10000b6f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0xcc5872` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 801 | `0xcc5875` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 802 | `0xcc5878` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 803 | `0xcc5881` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 804 | `0xcc5881` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000701, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 805 | `0xcc5881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b73, 4)` | Load value from memory address |
| 806 | `0xcc5881` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 807 | `0xcc5881` | **PTRSUB** | `(unique, 0x10000701, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0xcc5881` | **CAST** | `(unique, 0x10000b73, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0xcc5894` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 810 | `0xcc5897` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x13, 4)` | Bitwise exclusive OR |
| | | | | | |
| 811 | `0xcc589a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 812 | `0xcc58a3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 813 | `0xcc58a3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000741, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 814 | `0xcc58a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b77, 4)` | Load value from memory address |
| 815 | `0xcc58a3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 816 | `0xcc58a3` | **PTRSUB** | `(unique, 0x10000741, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 817 | `0xcc58a3` | **CAST** | `(unique, 0x10000b77, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0xcc58b6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 819 | `0xcc58b9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 820 | `0xcc58bc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 821 | `0xcc58c5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 822 | `0xcc58c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000781, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 823 | `0xcc58c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7b, 4)` | Load value from memory address |
| 824 | `0xcc58c5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 825 | `0xcc58c5` | **PTRSUB** | `(unique, 0x10000781, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 826 | `0xcc58c5` | **CAST** | `(unique, 0x10000b7b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0xcc58d8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 828 | `0xcc58db` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 829 | `0xcc58de` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 830 | `0xcc58e7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 831 | `0xcc58e7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007c1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 832 | `0xcc58e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7f, 4)` | Load value from memory address |
| 833 | `0xcc58e7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 834 | `0xcc58e7` | **PTRSUB** | `(unique, 0x100007c1, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 835 | `0xcc58e7` | **CAST** | `(unique, 0x10000b7f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0xcc58f7` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 837 | `0xcc58fc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 838 | `0xcc5902` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 839 | `0xcc5904` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 840 | `0xcc5908` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 841 | `0xcc5916` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 842 | `0xcc5919` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 843 | `0xcc5922` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 844 | `0xcc5922` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000801, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 845 | `0xcc5922` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b83, 4)` | Load value from memory address |
| 846 | `0xcc5922` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 847 | `0xcc5922` | **PTRSUB** | `(unique, 0x10000801, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 848 | `0xcc5922` | **CAST** | `(unique, 0x10000b83, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0xcc5932` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 850 | `0xcc5c04` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 851 | `0xcc5c09` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 852 | `0xcc5c0c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 853 | `0xcc5c0e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 854 | `0xcc5c0e` | **INT_2COMP** | `(unique, 0x10000166, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 855 | `0xcc5c10` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000166, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 856 | `0xcc5c16` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 857 | `0xcc5c2e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 858 | `0xcc5c31` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 859 | `0xcc5c3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 860 | `0xcc5c3d` | **PTRSUB** | `(unique, 0x1000065d, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0xcc5c3d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065d, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0xcc5c50` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 863 | `0xcc5c53` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 864 | `0xcc5c56` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 865 | `0xcc5c5f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 866 | `0xcc5c5f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 867 | `0xcc5c5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b87, 4)` | Load value from memory address |
| 868 | `0xcc5c5f` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000b8b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 869 | `0xcc5c5f` | **PTRSUB** | `(unique, 0x1000069d, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 870 | `0xcc5c5f` | **CAST** | `(unique, 0x10000b87, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 871 | `0xcc5c5f` | **CAST** | `(unique, 0x10000b8b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0xcc5c72` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 873 | `0xcc5c75` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 874 | `0xcc5c78` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 875 | `0xcc5c81` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 876 | `0xcc5c81` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006dd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 877 | `0xcc5c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b8f, 4)` | Load value from memory address |
| 878 | `0xcc5c81` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 879 | `0xcc5c81` | **PTRSUB** | `(unique, 0x100006dd, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 880 | `0xcc5c81` | **CAST** | `(unique, 0x10000b8f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0xcc5c97` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100002e7, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 882 | `0xcc5c97` | **INT_AND** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0xfc000, 4)` | Bitwise AND |
| | | | | | |
| 883 | `0xcc5ca0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 884 | `0xcc5ca0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 885 | `0xcc5ca0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b93, 4)` | Load value from memory address |
| 886 | `0xcc5ca0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 887 | `0xcc5ca0` | **PTRSUB** | `(unique, 0x1000071d, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0xcc5ca0` | **CAST** | `(unique, 0x10000b93, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0xcc5cb3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 890 | `0xcc5cb6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 891 | `0xcc5cb9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 892 | `0xcc5cc2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 893 | `0xcc5cc2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000075d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 894 | `0xcc5cc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b97, 4)` | Load value from memory address |
| 895 | `0xcc5cc2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 896 | `0xcc5cc2` | **PTRSUB** | `(unique, 0x1000075d, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0xcc5cc2` | **CAST** | `(unique, 0x10000b97, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 898 | `0xcc5cd5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 899 | `0xcc5cd8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 900 | `0xcc5cdb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 901 | `0xcc5ce4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 902 | `0xcc5ce4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000079d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 903 | `0xcc5ce4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9b, 4)` | Load value from memory address |
| 904 | `0xcc5ce4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 905 | `0xcc5ce4` | **PTRSUB** | `(unique, 0x1000079d, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 906 | `0xcc5ce4` | **CAST** | `(unique, 0x10000b9b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0xcc5cf7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 908 | `0xcc5cfa` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 909 | `0xcc5cfd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 910 | `0xcc5d06` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 911 | `0xcc5d06` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007dd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 912 | `0xcc5d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9f, 4)` | Load value from memory address |
| 913 | `0xcc5d06` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 914 | `0xcc5d06` | **PTRSUB** | `(unique, 0x100007dd, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0xcc5d06` | **CAST** | `(unique, 0x10000b9f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0xcc5d16` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 917 | `0xcc5d1b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 918 | `0xcc5d20` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 919 | `0xcc5d22` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 920 | `0xcc5d26` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 921 | `0xcc5d34` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 922 | `0xcc5d37` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 923 | `0xcc5d40` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 924 | `0xcc5d40` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 925 | `0xcc5d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba3, 4)` | Load value from memory address |
| 926 | `0xcc5d40` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 927 | `0xcc5d40` | **PTRSUB** | `(unique, 0x1000081d, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0xcc5d40` | **CAST** | `(unique, 0x10000ba3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 929 | `0xcc5d50` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 930 | `0xcc5d69` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 931 | `0xcc5d6e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 932 | `0xcc5d71` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 933 | `0xcc5d73` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 934 | `0xcc5d73` | **INT_2COMP** | `(unique, 0x10000176, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 935 | `0xcc5d75` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 936 | `0xcc5d7a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 937 | `0xcc5d92` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 938 | `0xcc5d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 939 | `0xcc5d9e` | **PTRSUB** | `(unique, 0x10000645, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 940 | `0xcc5d9e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000645, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 941 | `0xcc5db1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 942 | `0xcc5db4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 943 | `0xcc5db7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 944 | `0xcc5dc0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 945 | `0xcc5dc0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000685, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 946 | `0xcc5dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba7, 4)` | Load value from memory address |
| 947 | `0xcc5dc0` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000bab, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 948 | `0xcc5dc0` | **PTRSUB** | `(unique, 0x10000685, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 949 | `0xcc5dc0` | **CAST** | `(unique, 0x10000ba7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 950 | `0xcc5dc0` | **CAST** | `(unique, 0x10000bab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0xcc5dd3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 952 | `0xcc5dd6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 953 | `0xcc5dd9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 954 | `0xcc5de2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 955 | `0xcc5de2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006c5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 956 | `0xcc5de2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000baf, 4)` | Load value from memory address |
| 957 | `0xcc5de2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 958 | `0xcc5de2` | **PTRSUB** | `(unique, 0x100006c5, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 959 | `0xcc5de2` | **CAST** | `(unique, 0x10000baf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0xcc5df5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 961 | `0xcc5df8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 962 | `0xcc5dfb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 963 | `0xcc5e04` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 964 | `0xcc5e04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000705, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 965 | `0xcc5e04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb3, 4)` | Load value from memory address |
| 966 | `0xcc5e04` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 967 | `0xcc5e04` | **PTRSUB** | `(unique, 0x10000705, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 968 | `0xcc5e04` | **CAST** | `(unique, 0x10000bb3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0xcc5e17` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 970 | `0xcc5e1a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 971 | `0xcc5e1d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 972 | `0xcc5e26` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 973 | `0xcc5e26` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000745, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 974 | `0xcc5e26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb7, 4)` | Load value from memory address |
| 975 | `0xcc5e26` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 976 | `0xcc5e26` | **PTRSUB** | `(unique, 0x10000745, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 977 | `0xcc5e26` | **CAST** | `(unique, 0x10000bb7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0xcc5e39` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 979 | `0xcc5e3c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 980 | `0xcc5e3f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 981 | `0xcc5e48` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 982 | `0xcc5e48` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000785, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 983 | `0xcc5e48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbb, 4)` | Load value from memory address |
| 984 | `0xcc5e48` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 985 | `0xcc5e48` | **PTRSUB** | `(unique, 0x10000785, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 986 | `0xcc5e48` | **CAST** | `(unique, 0x10000bbb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0xcc5e5b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 988 | `0xcc5e5e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 989 | `0xcc5e61` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 990 | `0xcc5e6a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 991 | `0xcc5e6a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007c5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 992 | `0xcc5e6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbf, 4)` | Load value from memory address |
| 993 | `0xcc5e6a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 994 | `0xcc5e6a` | **PTRSUB** | `(unique, 0x100007c5, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 995 | `0xcc5e6a` | **CAST** | `(unique, 0x10000bbf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0xcc5e7a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 997 | `0xcc5e7f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 998 | `0xcc5e85` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 999 | `0xcc5e87` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1000 | `0xcc5e8b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1001 | `0xcc5e99` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1002 | `0xcc5e9c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1003 | `0xcc5ea5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1004 | `0xcc5ea5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000805, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1005 | `0xcc5ea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc3, 4)` | Load value from memory address |
| 1006 | `0xcc5ea5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1007 | `0xcc5ea5` | **PTRSUB** | `(unique, 0x10000805, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1008 | `0xcc5ea5` | **CAST** | `(unique, 0x10000bc3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1009 | `0xcc5eb5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1010 | `0xcc6187` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1011 | `0xcc618c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1012 | `0xcc618f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1013 | `0xcc6191` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1014 | `0xcc6191` | **INT_2COMP** | `(unique, 0x100001a6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1015 | `0xcc6193` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001a6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1016 | `0xcc6199` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1017 | `0xcc61b1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1018 | `0xcc61b4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x23, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1019 | `0xcc61c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1020 | `0xcc61c0` | **PTRSUB** | `(unique, 0x10000659, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1021 | `0xcc61c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000659, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1022 | `0xcc61d3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1023 | `0xcc61d6` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1024 | `0xcc61d9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1025 | `0xcc61e2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1026 | `0xcc61e2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000699, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1027 | `0xcc61e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc7, 4)` | Load value from memory address |
| 1028 | `0xcc61e2` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000bcb, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1029 | `0xcc61e2` | **PTRSUB** | `(unique, 0x10000699, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1030 | `0xcc61e2` | **CAST** | `(unique, 0x10000bc7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1031 | `0xcc61e2` | **CAST** | `(unique, 0x10000bcb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0xcc61f5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1033 | `0xcc61f8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1034 | `0xcc61fb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1035 | `0xcc6204` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1036 | `0xcc6204` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006d9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1037 | `0xcc6204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bcf, 4)` | Load value from memory address |
| 1038 | `0xcc6204` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1039 | `0xcc6204` | **PTRSUB** | `(unique, 0x100006d9, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1040 | `0xcc6204` | **CAST** | `(unique, 0x10000bcf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1041 | `0xcc6217` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1042 | `0xcc621a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1043 | `0xcc621d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1044 | `0xcc6226` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1045 | `0xcc6226` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000719, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1046 | `0xcc6226` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd3, 4)` | Load value from memory address |
| 1047 | `0xcc6226` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1048 | `0xcc6226` | **PTRSUB** | `(unique, 0x10000719, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1049 | `0xcc6226` | **CAST** | `(unique, 0x10000bd3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1050 | `0xcc6239` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1051 | `0xcc623c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1052 | `0xcc623f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1053 | `0xcc6248` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1054 | `0xcc6248` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000759, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1055 | `0xcc6248` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd7, 4)` | Load value from memory address |
| 1056 | `0xcc6248` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1057 | `0xcc6248` | **PTRSUB** | `(unique, 0x10000759, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1058 | `0xcc6248` | **CAST** | `(unique, 0x10000bd7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1059 | `0xcc625b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1060 | `0xcc625e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1061 | `0xcc6261` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1062 | `0xcc626a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1063 | `0xcc626a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000799, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1064 | `0xcc626a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bdb, 4)` | Load value from memory address |
| 1065 | `0xcc626a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1066 | `0xcc626a` | **PTRSUB** | `(unique, 0x10000799, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1067 | `0xcc626a` | **CAST** | `(unique, 0x10000bdb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0xcc627d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1069 | `0xcc6280` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1070 | `0xcc6283` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1071 | `0xcc628c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1072 | `0xcc628c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007d9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1073 | `0xcc628c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bdf, 4)` | Load value from memory address |
| 1074 | `0xcc628c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1075 | `0xcc628c` | **PTRSUB** | `(unique, 0x100007d9, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1076 | `0xcc628c` | **CAST** | `(unique, 0x10000bdf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0xcc629c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1078 | `0xcc62a1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1079 | `0xcc62a7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1080 | `0xcc62a9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1081 | `0xcc62ad` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1082 | `0xcc62bb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1083 | `0xcc62be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1084 | `0xcc62c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1085 | `0xcc62c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000819, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1086 | `0xcc62c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be3, 4)` | Load value from memory address |
| 1087 | `0xcc62c7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1088 | `0xcc62c7` | **PTRSUB** | `(unique, 0x10000819, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1089 | `0xcc62c7` | **CAST** | `(unique, 0x10000be3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0xcc62d7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1091 | `0xcc62f0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1092 | `0xcc62f5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1093 | `0xcc62f8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1094 | `0xcc62fa` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1095 | `0xcc62fa` | **INT_2COMP** | `(unique, 0x100001b6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1096 | `0xcc62fc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001b6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1097 | `0xcc6302` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1098 | `0xcc631a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1099 | `0xcc631d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1100 | `0xcc6329` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1101 | `0xcc6329` | **PTRSUB** | `(unique, 0x10000649, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1102 | `0xcc6329` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000649, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1103 | `0xcc633c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1104 | `0xcc633f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1105 | `0xcc6342` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1106 | `0xcc634b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1107 | `0xcc634b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000689, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1108 | `0xcc634b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be7, 4)` | Load value from memory address |
| 1109 | `0xcc634b` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000beb, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1110 | `0xcc634b` | **PTRSUB** | `(unique, 0x10000689, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0xcc634b` | **CAST** | `(unique, 0x10000be7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1112 | `0xcc634b` | **CAST** | `(unique, 0x10000beb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0xcc635e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1114 | `0xcc6361` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1115 | `0xcc6364` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1116 | `0xcc636d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1117 | `0xcc636d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1118 | `0xcc636d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bef, 4)` | Load value from memory address |
| 1119 | `0xcc636d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1120 | `0xcc636d` | **PTRSUB** | `(unique, 0x100006c9, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1121 | `0xcc636d` | **CAST** | `(unique, 0x10000bef, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0xcc6380` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1123 | `0xcc6383` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1124 | `0xcc6386` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1125 | `0xcc638f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1126 | `0xcc638f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000709, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1127 | `0xcc638f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf3, 4)` | Load value from memory address |
| 1128 | `0xcc638f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1129 | `0xcc638f` | **PTRSUB** | `(unique, 0x10000709, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1130 | `0xcc638f` | **CAST** | `(unique, 0x10000bf3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0xcc63a2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1132 | `0xcc63a5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1133 | `0xcc63a8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1134 | `0xcc63b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1135 | `0xcc63b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000749, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1136 | `0xcc63b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf7, 4)` | Load value from memory address |
| 1137 | `0xcc63b1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1138 | `0xcc63b1` | **PTRSUB** | `(unique, 0x10000749, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1139 | `0xcc63b1` | **CAST** | `(unique, 0x10000bf7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0xcc63c4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1141 | `0xcc63c7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1142 | `0xcc63ca` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1143 | `0xcc63d3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1144 | `0xcc63d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000789, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1145 | `0xcc63d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfb, 4)` | Load value from memory address |
| 1146 | `0xcc63d3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1147 | `0xcc63d3` | **PTRSUB** | `(unique, 0x10000789, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1148 | `0xcc63d3` | **CAST** | `(unique, 0x10000bfb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0xcc63e6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1150 | `0xcc63e9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1151 | `0xcc63ec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1152 | `0xcc63f5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1153 | `0xcc63f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007c9, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1154 | `0xcc63f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bff, 4)` | Load value from memory address |
| 1155 | `0xcc63f5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1156 | `0xcc63f5` | **PTRSUB** | `(unique, 0x100007c9, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1157 | `0xcc63f5` | **CAST** | `(unique, 0x10000bff, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0xcc6405` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1159 | `0xcc640a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1160 | `0xcc640f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1161 | `0xcc6411` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1162 | `0xcc6415` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1163 | `0xcc6423` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1164 | `0xcc6426` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1165 | `0xcc642f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1166 | `0xcc642f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000809, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1167 | `0xcc642f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c03, 4)` | Load value from memory address |
| 1168 | `0xcc642f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1169 | `0xcc642f` | **PTRSUB** | `(unique, 0x10000809, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1170 | `0xcc642f` | **CAST** | `(unique, 0x10000c03, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1171 | `0xcc643f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1172 | `0xcc6713` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1173 | `0xcc6718` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1174 | `0xcc671b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1175 | `0xcc671d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1176 | `0xcc671d` | **INT_2COMP** | `(unique, 0x100001e6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1177 | `0xcc671f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001e6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1178 | `0xcc6724` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1179 | `0xcc673c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1180 | `0xcc673f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1181 | `0xcc674b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1182 | `0xcc674b` | **PTRSUB** | `(unique, 0x10000655, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1183 | `0xcc674b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000655, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1184 | `0xcc675e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1185 | `0xcc6761` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1186 | `0xcc6764` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1187 | `0xcc676d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1188 | `0xcc676d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000695, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1189 | `0xcc676d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c07, 4)` | Load value from memory address |
| 1190 | `0xcc676d` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000c0b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1191 | `0xcc676d` | **PTRSUB** | `(unique, 0x10000695, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1192 | `0xcc676d` | **CAST** | `(unique, 0x10000c07, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1193 | `0xcc676d` | **CAST** | `(unique, 0x10000c0b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0xcc6780` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1195 | `0xcc6783` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1196 | `0xcc6786` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1197 | `0xcc678f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1198 | `0xcc678f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006d5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1199 | `0xcc678f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c0f, 4)` | Load value from memory address |
| 1200 | `0xcc678f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1201 | `0xcc678f` | **PTRSUB** | `(unique, 0x100006d5, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1202 | `0xcc678f` | **CAST** | `(unique, 0x10000c0f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0xcc67a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1204 | `0xcc67a5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1205 | `0xcc67a8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1206 | `0xcc67b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1207 | `0xcc67b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000715, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1208 | `0xcc67b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c13, 4)` | Load value from memory address |
| 1209 | `0xcc67b1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1210 | `0xcc67b1` | **PTRSUB** | `(unique, 0x10000715, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1211 | `0xcc67b1` | **CAST** | `(unique, 0x10000c13, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0xcc67c4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1213 | `0xcc67c7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1214 | `0xcc67ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1215 | `0xcc67d3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1216 | `0xcc67d3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000755, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1217 | `0xcc67d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c17, 4)` | Load value from memory address |
| 1218 | `0xcc67d3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1219 | `0xcc67d3` | **PTRSUB** | `(unique, 0x10000755, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1220 | `0xcc67d3` | **CAST** | `(unique, 0x10000c17, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0xcc67e6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1222 | `0xcc67e9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1223 | `0xcc67ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1224 | `0xcc67f5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1225 | `0xcc67f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000795, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1226 | `0xcc67f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1b, 4)` | Load value from memory address |
| 1227 | `0xcc67f5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1228 | `0xcc67f5` | **PTRSUB** | `(unique, 0x10000795, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1229 | `0xcc67f5` | **CAST** | `(unique, 0x10000c1b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0xcc6808` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1231 | `0xcc680b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1232 | `0xcc680e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1233 | `0xcc6817` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1234 | `0xcc6817` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007d5, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1235 | `0xcc6817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1f, 4)` | Load value from memory address |
| 1236 | `0xcc6817` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1237 | `0xcc6817` | **PTRSUB** | `(unique, 0x100007d5, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1238 | `0xcc6817` | **CAST** | `(unique, 0x10000c1f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1239 | `0xcc6827` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1240 | `0xcc682c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1241 | `0xcc6832` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1242 | `0xcc6834` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1243 | `0xcc6838` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1244 | `0xcc6846` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1245 | `0xcc6849` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1246 | `0xcc6852` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1247 | `0xcc6852` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000815, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1248 | `0xcc6852` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c23, 4)` | Load value from memory address |
| 1249 | `0xcc6852` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1250 | `0xcc6852` | **PTRSUB** | `(unique, 0x10000815, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1251 | `0xcc6852` | **CAST** | `(unique, 0x10000c23, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1252 | `0xcc6862` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1253 | `0xcc687b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1254 | `0xcc6880` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1255 | `0xcc6883` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1256 | `0xcc6885` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1257 | `0xcc6885` | **INT_2COMP** | `(unique, 0x100001f6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1258 | `0xcc6887` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001f6, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1259 | `0xcc688d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1260 | `0xcc68a5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1261 | `0xcc68a8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1262 | `0xcc68b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1263 | `0xcc68b4` | **PTRSUB** | `(unique, 0x1000064d, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1264 | `0xcc68b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064d, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1265 | `0xcc68c7` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1266 | `0xcc68ca` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1267 | `0xcc68cd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1268 | `0xcc68d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1269 | `0xcc68d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000068d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1270 | `0xcc68d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c27, 4)` | Load value from memory address |
| 1271 | `0xcc68d6` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000c2b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1272 | `0xcc68d6` | **PTRSUB** | `(unique, 0x1000068d, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1273 | `0xcc68d6` | **CAST** | `(unique, 0x10000c27, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1274 | `0xcc68d6` | **CAST** | `(unique, 0x10000c2b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1275 | `0xcc68e9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1276 | `0xcc68ec` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1277 | `0xcc68ef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1278 | `0xcc68f8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1279 | `0xcc68f8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1280 | `0xcc68f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c2f, 4)` | Load value from memory address |
| 1281 | `0xcc68f8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1282 | `0xcc68f8` | **PTRSUB** | `(unique, 0x100006cd, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1283 | `0xcc68f8` | **CAST** | `(unique, 0x10000c2f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0xcc690b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1285 | `0xcc690e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x34, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1286 | `0xcc6911` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1287 | `0xcc691a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1288 | `0xcc691a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000070d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1289 | `0xcc691a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c33, 4)` | Load value from memory address |
| 1290 | `0xcc691a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1291 | `0xcc691a` | **PTRSUB** | `(unique, 0x1000070d, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1292 | `0xcc691a` | **CAST** | `(unique, 0x10000c33, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0xcc692d` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1294 | `0xcc6930` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1295 | `0xcc6933` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1296 | `0xcc693c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1297 | `0xcc693c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_3.md)