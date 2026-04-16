_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 686 | `0x108ff19` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100009e8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 687 | `0x108ff19` | **CAST** | `(unique, 0x100009e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x108ff25` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 689 | `0x108ff37` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 690 | `0x108ff46` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 691 | `0x108ff4c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 692 | `0x108ff4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 693 | `0x108ff57` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 694 | `0x108ff60` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 695 | `0x108ff60` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x108ff69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ec, 4)` | Load value from memory address |
| 697 | `0x108ff69` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 698 | `0x108ff69` | **CAST** | `(unique, 0x100009ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x108ff7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 700 | `0x108ff7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f0, 4)` | Load value from memory address |
| 701 | `0x108ff7a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 702 | `0x108ff7a` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 703 | `0x108ff7a` | **CAST** | `(unique, 0x100009f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x108ff86` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 705 | `0x108ff92` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 706 | `0x108ffa4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 707 | `0x108ffbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 708 | `0x108ffbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f4, 4)` | Load value from memory address |
| 709 | `0x108ffbb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 710 | `0x108ffbb` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 711 | `0x108ffbb` | **CAST** | `(unique, 0x100009f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x108ffd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 713 | `0x108ffd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f8, 4)` | Load value from memory address |
| 714 | `0x108ffd0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 715 | `0x108ffd0` | **PTRSUB** | `(unique, 0x10000330, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 716 | `0x108ffd0` | **CAST** | `(unique, 0x100009f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x108ffdc` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100009fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 718 | `0x108ffdc` | **CAST** | `(unique, 0x100009fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x108ffe8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 720 | `0x108fff9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 721 | `0x1090008` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 722 | `0x109001a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 723 | `0x109001a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a00, 4)` | Load value from memory address |
| 724 | `0x109001a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 725 | `0x109001a` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 726 | `0x109001a` | **CAST** | `(unique, 0x10000a00, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x109002f` | **INT_ADD** | `(unique, 0x10000a08, 4)` | `(unique, 0x10000a04, 4), (register, 0x4, 4)` | Integer addition |
| 728 | `0x109002f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x109002f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 730 | `0x109002f` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x109002f` | **CAST** | `(unique, 0x10000a04, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| 732 | `0x109002f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x109003b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a0c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 734 | `0x109003b` | **CAST** | `(unique, 0x10000a0c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x1090047` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 736 | `0x1090059` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 737 | `0x1090070` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 738 | `0x1090070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a10, 4)` | Load value from memory address |
| 739 | `0x1090070` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 740 | `0x1090070` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 741 | `0x1090070` | **CAST** | `(unique, 0x10000a10, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x1090085` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x1090085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a14, 4)` | Load value from memory address |
| 744 | `0x1090085` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 745 | `0x1090085` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x1090085` | **CAST** | `(unique, 0x10000a14, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x1090094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x1090094` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 749 | `0x1090094` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x10900a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 751 | `0x10900a0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 752 | `0x10900a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x10900a9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a18, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 754 | `0x10900a9` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x10900b5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 756 | `0x10900c7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 757 | `0x10900d6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 758 | `0x10900dc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 759 | `0x10900df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 760 | `0x10900e7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 761 | `0x10900f0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 762 | `0x10900f0` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 763 | `0x10900f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a1c, 4)` | Load value from memory address |
| 764 | `0x10900f9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 765 | `0x10900f9` | **CAST** | `(unique, 0x10000a1c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 766 | `0x109010a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 767 | `0x109010a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a20, 4)` | Load value from memory address |
| 768 | `0x109010a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 769 | `0x109010a` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x109010a` | **CAST** | `(unique, 0x10000a20, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x1090116` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 772 | `0x1090122` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 773 | `0x1090134` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 774 | `0x109014b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 775 | `0x109014b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a24, 4)` | Load value from memory address |
| 776 | `0x109014b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 777 | `0x109014b` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 778 | `0x109014b` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x1090160` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 780 | `0x1090160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a28, 4)` | Load value from memory address |
| 781 | `0x1090160` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 782 | `0x1090160` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 783 | `0x1090160` | **CAST** | `(unique, 0x10000a28, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x109016c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a2c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 785 | `0x109016c` | **CAST** | `(unique, 0x10000a2c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x1090178` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 787 | `0x1090189` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 788 | `0x1090198` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 789 | `0x10901aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 790 | `0x10901aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a30, 4)` | Load value from memory address |
| 791 | `0x10901aa` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 792 | `0x10901aa` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 793 | `0x10901aa` | **CAST** | `(unique, 0x10000a30, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x10901bf` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000a34, 4), (register, 0x4, 4)` | Integer addition |
| 795 | `0x10901bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 796 | `0x10901bf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 797 | `0x10901bf` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x10901bf` | **CAST** | `(unique, 0x10000a34, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| 799 | `0x10901bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x10901cb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a3c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 801 | `0x10901cb` | **CAST** | `(unique, 0x10000a3c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 802 | `0x10901d7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 803 | `0x10901e9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 804 | `0x1090200` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 805 | `0x1090200` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a40, 4)` | Load value from memory address |
| 806 | `0x1090200` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 807 | `0x1090200` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x1090200` | **CAST** | `(unique, 0x10000a40, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x1090215` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x1090215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a44, 4)` | Load value from memory address |
| 811 | `0x1090215` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 812 | `0x1090215` | **PTRSUB** | `(unique, 0x100003b4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 813 | `0x1090215` | **CAST** | `(unique, 0x10000a44, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x1090224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x1090224` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 816 | `0x1090224` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 817 | `0x1090230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x1090230` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 819 | `0x1090230` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x1090239` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a48, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 821 | `0x1090239` | **CAST** | `(unique, 0x10000a48, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x1090245` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 823 | `0x1090257` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 824 | `0x1090266` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 825 | `0x109026c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 826 | `0x109026f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 827 | `0x1090277` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 828 | `0x1090280` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 829 | `0x1090280` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 830 | `0x1090289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a4c, 4)` | Load value from memory address |
| 831 | `0x1090289` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 832 | `0x1090289` | **CAST** | `(unique, 0x10000a4c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x109029a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 834 | `0x109029a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a50, 4)` | Load value from memory address |
| 835 | `0x109029a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 836 | `0x109029a` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 837 | `0x109029a` | **CAST** | `(unique, 0x10000a50, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x10902a6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 839 | `0x10902b2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 840 | `0x10902c4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 841 | `0x10902db` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 842 | `0x10902db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a54, 4)` | Load value from memory address |
| 843 | `0x10902db` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 844 | `0x10902db` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 845 | `0x10902db` | **CAST** | `(unique, 0x10000a54, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x10902f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 847 | `0x10902f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a58, 4)` | Load value from memory address |
| 848 | `0x10902f0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 849 | `0x10902f0` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 850 | `0x10902f0` | **CAST** | `(unique, 0x10000a58, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 851 | `0x10902fc` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a5c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 852 | `0x10902fc` | **CAST** | `(unique, 0x10000a5c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x1090308` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 854 | `0x1090319` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 855 | `0x1090328` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 856 | `0x109033a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 857 | `0x109033a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a60, 4)` | Load value from memory address |
| 858 | `0x109033a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 859 | `0x109033a` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 860 | `0x109033a` | **CAST** | `(unique, 0x10000a60, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x109034f` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000a64, 4), (register, 0x4, 4)` | Integer addition |
| 862 | `0x109034f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 863 | `0x109034f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 864 | `0x109034f` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 865 | `0x109034f` | **CAST** | `(unique, 0x10000a64, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| 866 | `0x109034f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x109035b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a6c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 868 | `0x109035b` | **CAST** | `(unique, 0x10000a6c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x1090367` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 870 | `0x1090379` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x1090390` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x1090390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a70, 4)` | Load value from memory address |
| 873 | `0x1090390` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 874 | `0x1090390` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x1090390` | **CAST** | `(unique, 0x10000a70, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x10903a5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 877 | `0x10903a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a74, 4)` | Load value from memory address |
| 878 | `0x10903a5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 879 | `0x10903a5` | **PTRSUB** | `(unique, 0x100003b8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 880 | `0x10903a5` | **CAST** | `(unique, 0x10000a74, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x10903b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 882 | `0x10903b4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 883 | `0x10903b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 884 | `0x10903c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 885 | `0x10903c0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 886 | `0x10903c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 887 | `0x10903c9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 888 | `0x10903c9` | **CAST** | `(unique, 0x10000a78, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x10903d5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 890 | `0x10903e7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 891 | `0x10903f6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 892 | `0x10903fc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 893 | `0x10903ff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 894 | `0x1090407` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 895 | `0x1090410` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 896 | `0x1090410` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 897 | `0x1090419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7c, 4)` | Load value from memory address |
| 898 | `0x1090419` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 899 | `0x1090419` | **CAST** | `(unique, 0x10000a7c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x109042a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 901 | `0x109042a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a80, 4)` | Load value from memory address |
| 902 | `0x109042a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 903 | `0x109042a` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 904 | `0x109042a` | **CAST** | `(unique, 0x10000a80, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x1090436` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 906 | `0x1090442` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 907 | `0x1090454` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 908 | `0x109046b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x109046b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a84, 4)` | Load value from memory address |
| 910 | `0x109046b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 911 | `0x109046b` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 912 | `0x109046b` | **CAST** | `(unique, 0x10000a84, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x1090480` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 914 | `0x1090480` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a88, 4)` | Load value from memory address |
| 915 | `0x1090480` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 916 | `0x1090480` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 917 | `0x1090480` | **CAST** | `(unique, 0x10000a88, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x109048c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a8c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 919 | `0x109048c` | **CAST** | `(unique, 0x10000a8c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x1090498` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x10904a9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 922 | `0x10904b8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 923 | `0x10904ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 924 | `0x10904ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a90, 4)` | Load value from memory address |
| 925 | `0x10904ca` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 926 | `0x10904ca` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 927 | `0x10904ca` | **CAST** | `(unique, 0x10000a90, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x10904df` | **INT_ADD** | `(unique, 0x10000a98, 4)` | `(unique, 0x10000a94, 4), (register, 0x4, 4)` | Integer addition |
| 929 | `0x10904df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 930 | `0x10904df` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 931 | `0x10904df` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 932 | `0x10904df` | **CAST** | `(unique, 0x10000a94, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 933 | `0x10904df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x10904eb` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a9c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 935 | `0x10904eb` | **CAST** | `(unique, 0x10000a9c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x10904f7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 937 | `0x1090509` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 938 | `0x1090520` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 939 | `0x1090520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa0, 4)` | Load value from memory address |
| 940 | `0x1090520` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 941 | `0x1090520` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 942 | `0x1090520` | **CAST** | `(unique, 0x10000aa0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x1090535` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 944 | `0x1090535` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa4, 4)` | Load value from memory address |
| 945 | `0x1090535` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 946 | `0x1090535` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 947 | `0x1090535` | **CAST** | `(unique, 0x10000aa4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x1090544` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 949 | `0x1090544` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 950 | `0x1090544` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 951 | `0x1090550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x1090550` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 953 | `0x1090550` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 954 | `0x1090559` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000aa8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 955 | `0x1090559` | **CAST** | `(unique, 0x10000aa8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x1090565` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 957 | `0x1090577` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 958 | `0x1090586` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 959 | `0x109058c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 960 | `0x109058f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 961 | `0x1090597` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 962 | `0x10905a0` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 963 | `0x10905a0` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 964 | `0x10905a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aac, 4)` | Load value from memory address |
| 965 | `0x10905a9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 966 | `0x10905a9` | **CAST** | `(unique, 0x10000aac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x10905ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 968 | `0x10905ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab0, 4)` | Load value from memory address |
| 969 | `0x10905ba` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 970 | `0x10905ba` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 971 | `0x10905ba` | **CAST** | `(unique, 0x10000ab0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x10905c6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 973 | `0x10905d2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 974 | `0x10905e4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 975 | `0x10905fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 976 | `0x10905fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab4, 4)` | Load value from memory address |
| 977 | `0x10905fb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 978 | `0x10905fb` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 979 | `0x10905fb` | **CAST** | `(unique, 0x10000ab4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x1090610` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 981 | `0x1090610` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab8, 4)` | Load value from memory address |
| 982 | `0x1090610` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 983 | `0x1090610` | **PTRSUB** | `(unique, 0x10000340, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 984 | `0x1090610` | **CAST** | `(unique, 0x10000ab8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 985 | `0x109061c` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000abc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 986 | `0x109061c` | **CAST** | `(unique, 0x10000abc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 987 | `0x1090628` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 988 | `0x1090639` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 989 | `0x1090648` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 990 | `0x109065a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 991 | `0x109065a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac0, 4)` | Load value from memory address |
| 992 | `0x109065a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 993 | `0x109065a` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 994 | `0x109065a` | **CAST** | `(unique, 0x10000ac0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 995 | `0x109066f` | **INT_ADD** | `(unique, 0x10000ac8, 4)` | `(unique, 0x10000ac4, 4), (register, 0x4, 4)` | Integer addition |
| 996 | `0x109066f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 997 | `0x109066f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 998 | `0x109066f` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x109066f` | **CAST** | `(unique, 0x10000ac4, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| 1000 | `0x109066f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x109067b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000acc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1002 | `0x109067b` | **CAST** | `(unique, 0x10000acc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1003 | `0x1090687` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1004 | `0x1090699` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1005 | `0x10906b0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x10906b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad0, 4)` | Load value from memory address |
| 1007 | `0x10906b0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1008 | `0x10906b0` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x10906b0` | **CAST** | `(unique, 0x10000ad0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x10906c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x10906c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad4, 4)` | Load value from memory address |
| 1012 | `0x10906c5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1013 | `0x10906c5` | **PTRSUB** | `(unique, 0x100003c0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1014 | `0x10906c5` | **CAST** | `(unique, 0x10000ad4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x10906d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1016 | `0x10906d4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1017 | `0x10906d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1018 | `0x10906e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1019 | `0x10906e0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1020 | `0x10906e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1021 | `0x10906e9` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000ad8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1022 | `0x10906e9` | **CAST** | `(unique, 0x10000ad8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1023 | `0x10906f5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1024 | `0x1090707` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1025 | `0x1090716` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1026 | `0x109071c` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1027 | `0x109071f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1028 | `0x1090727` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1029 | `0x1090730` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x1090730` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1031 | `0x1090739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000adc, 4)` | Load value from memory address |
| 1032 | `0x1090739` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1033 | `0x1090739` | **CAST** | `(unique, 0x10000adc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1034 | `0x109074a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x109074a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae0, 4)` | Load value from memory address |
| 1036 | `0x109074a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1037 | `0x109074a` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1038 | `0x109074a` | **CAST** | `(unique, 0x10000ae0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x1090756` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1040 | `0x1090762` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1041 | `0x1090774` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1042 | `0x109078b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x109078b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae4, 4)` | Load value from memory address |
| 1044 | `0x109078b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1045 | `0x109078b` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1046 | `0x109078b` | **CAST** | `(unique, 0x10000ae4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x10907a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x10907a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae8, 4)` | Load value from memory address |
| 1049 | `0x10907a0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1050 | `0x10907a0` | **PTRSUB** | `(unique, 0x10000344, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x10907a0` | **CAST** | `(unique, 0x10000ae8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x10907ac` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000aec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1053 | `0x10907ac` | **CAST** | `(unique, 0x10000aec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x10907b8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1055 | `0x10907c9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1056 | `0x10907d8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1057 | `0x10907ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x10907ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af0, 4)` | Load value from memory address |
| 1059 | `0x10907ea` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1060 | `0x10907ea` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1061 | `0x10907ea` | **CAST** | `(unique, 0x10000af0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x10907ff` | **INT_ADD** | `(unique, 0x10000af8, 4)` | `(unique, 0x10000af4, 4), (register, 0x4, 4)` | Integer addition |
| 1063 | `0x10907ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1064 | `0x10907ff` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1065 | `0x10907ff` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1066 | `0x10907ff` | **CAST** | `(unique, 0x10000af4, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 1067 | `0x10907ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1068 | `0x109080b` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000afc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1069 | `0x109080b` | **CAST** | `(unique, 0x10000afc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1070 | `0x1090817` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1071 | `0x1090829` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1072 | `0x1090840` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x1090840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b00, 4)` | Load value from memory address |
| 1074 | `0x1090840` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1075 | `0x1090840` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1076 | `0x1090840` | **CAST** | `(unique, 0x10000b00, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x1090855` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x1090855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b04, 4)` | Load value from memory address |
| 1079 | `0x1090855` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1080 | `0x1090855` | **PTRSUB** | `(unique, 0x100003c4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1081 | `0x1090855` | **CAST** | `(unique, 0x10000b04, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x109085e` | **BRANCH** | `` | `(ram, 0x1092162, 1)` | Unconditional jump to target address |
| | | | | | |
| 1083 | `0x1090869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1084 | `0x1090869` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1085 | `0x1090869` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x1090875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1087 | `0x1090875` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1088 | `0x1090875` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1089 | `0x109087e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000508, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1090 | `0x109087e` | **CAST** | `(unique, 0x10000508, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x109088a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1092 | `0x109089c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1093 | `0x10908ab` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1094 | `0x10908b1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1095 | `0x10908b4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1096 | `0x10908bc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1097 | `0x10908c5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x10908c5` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1099 | `0x10908ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050c, 4)` | Load value from memory address |
| 1100 | `0x10908ce` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1101 | `0x10908ce` | **CAST** | `(unique, 0x1000050c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x10908df` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x10908df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000510, 4)` | Load value from memory address |
| 1104 | `0x10908df` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1105 | `0x10908df` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x10908df` | **CAST** | `(unique, 0x10000510, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x10908eb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1108 | `0x10908f7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1109 | `0x1090909` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1110 | `0x1090920` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1111 | `0x1090920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000514, 4)` | Load value from memory address |
| 1112 | `0x1090920` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1113 | `0x1090920` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1114 | `0x1090920` | **CAST** | `(unique, 0x10000514, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1115 | `0x1090935` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x1090935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000518, 4)` | Load value from memory address |
| 1117 | `0x1090935` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1118 | `0x1090935` | **PTRSUB** | `(unique, 0x10000348, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1119 | `0x1090935` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x1090941` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000051c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1121 | `0x1090941` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1122 | `0x109094d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1123 | `0x109095e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1124 | `0x109096d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1125 | `0x109097f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x109097f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000520, 4)` | Load value from memory address |
| 1127 | `0x109097f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1128 | `0x109097f` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1129 | `0x109097f` | **CAST** | `(unique, 0x10000520, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x1090994` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x10000524, 4), (register, 0x4, 4)` | Integer addition |
| 1131 | `0x1090994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1132 | `0x1090994` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1133 | `0x1090994` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1134 | `0x1090994` | **CAST** | `(unique, 0x10000524, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| 1135 | `0x1090994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x10909a0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000052c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1137 | `0x10909a0` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1138 | `0x10909ac` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1139 | `0x10909be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1140 | `0x10909d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x10909d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000530, 4)` | Load value from memory address |
| 1142 | `0x10909d5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1143 | `0x10909d5` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1144 | `0x10909d5` | **CAST** | `(unique, 0x10000530, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x10909ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x10909ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000534, 4)` | Load value from memory address |
| 1147 | `0x10909ea` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1148 | `0x10909ea` | **PTRSUB** | `(unique, 0x100003c8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1149 | `0x10909ea` | **CAST** | `(unique, 0x10000534, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x10909f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1151 | `0x10909f9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1152 | `0x10909f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1153 | `0x1090a05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1154 | `0x1090a05` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1155 | `0x1090a05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1156 | `0x1090a0e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000538, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1157 | `0x1090a0e` | **CAST** | `(unique, 0x10000538, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1158 | `0x1090a1a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1159 | `0x1090a2c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1160 | `0x1090a3b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1161 | `0x1090a41` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1162 | `0x1090a44` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1163 | `0x1090a4c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1164 | `0x1090a55` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000004c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1165 | `0x1090a55` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1166 | `0x1090a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053c, 4)` | Load value from memory address |
| 1167 | `0x1090a5e` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1168 | `0x1090a5e` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1169 | `0x1090a6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x1090a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000540, 4)` | Load value from memory address |
| 1171 | `0x1090a6f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1172 | `0x1090a6f` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1173 | `0x1090a6f` | **CAST** | `(unique, 0x10000540, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1174 | `0x1090a7b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1175 | `0x1090a87` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1176 | `0x1090a99` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1177 | `0x1090ab0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x1090ab0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000544, 4)` | Load value from memory address |
| 1179 | `0x1090ab0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1180 | `0x1090ab0` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1181 | `0x1090ab0` | **CAST** | `(unique, 0x10000544, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x1090ac5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x1090ac5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000548, 4)` | Load value from memory address |
| 1184 | `0x1090ac5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1185 | `0x1090ac5` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1186 | `0x1090ac5` | **CAST** | `(unique, 0x10000548, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1187 | `0x1090ad1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000054c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1188 | `0x1090ad1` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x1090add` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1190 | `0x1090aee` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1191 | `0x1090afd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1192 | `0x1090b0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x1090b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000550, 4)` | Load value from memory address |
| 1194 | `0x1090b0f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1195 | `0x1090b0f` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1196 | `0x1090b0f` | **CAST** | `(unique, 0x10000550, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1197 | `0x1090b24` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (register, 0x4, 4)` | Integer addition |
| 1198 | `0x1090b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1199 | `0x1090b24` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1200 | `0x1090b24` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1201 | `0x1090b24` | **CAST** | `(unique, 0x10000554, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| 1202 | `0x1090b24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x1090b30` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000055c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1204 | `0x1090b30` | **CAST** | `(unique, 0x1000055c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x1090b3c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1206 | `0x1090b4e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1207 | `0x1090b65` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x1090b65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000560, 4)` | Load value from memory address |
| 1209 | `0x1090b65` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1210 | `0x1090b65` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1211 | `0x1090b65` | **CAST** | `(unique, 0x10000560, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x1090b7a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x1090b7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000564, 4)` | Load value from memory address |
| 1214 | `0x1090b7a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1215 | `0x1090b7a` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1216 | `0x1090b7a` | **CAST** | `(unique, 0x10000564, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x1090b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1218 | `0x1090b89` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1219 | `0x1090b89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1220 | `0x1090b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1221 | `0x1090b95` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1222 | `0x1090b95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1223 | `0x1090b9e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000568, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1224 | `0x1090b9e` | **CAST** | `(unique, 0x10000568, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1225 | `0x1090baa` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1226 | `0x1090bbc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1227 | `0x1090bcb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1228 | `0x1090bd1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1229 | `0x1090bd4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1230 | `0x1090bdc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1231 | `0x1090be5` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x1090be5` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1233 | `0x1090bee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056c, 4)` | Load value from memory address |
| 1234 | `0x1090bee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1235 | `0x1090bee` | **CAST** | `(unique, 0x1000056c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x1090bff` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1237 | `0x1090bff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000570, 4)` | Load value from memory address |
| 1238 | `0x1090bff` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1239 | `0x1090bff` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1240 | `0x1090bff` | **CAST** | `(unique, 0x10000570, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1241 | `0x1090c0b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1242 | `0x1090c17` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1243 | `0x1090c29` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1244 | `0x1090c40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x1090c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000574, 4)` | Load value from memory address |
| 1246 | `0x1090c40` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1247 | `0x1090c40` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1248 | `0x1090c40` | **CAST** | `(unique, 0x10000574, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x1090c55` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x1090c55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000578, 4)` | Load value from memory address |
| 1251 | `0x1090c55` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1252 | `0x1090c55` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1253 | `0x1090c55` | **CAST** | `(unique, 0x10000578, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x1090c61` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000057c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1255 | `0x1090c61` | **CAST** | `(unique, 0x1000057c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1256 | `0x1090c6d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1257 | `0x1090c7e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1258 | `0x1090c8d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1259 | `0x1090c9f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x1090c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000580, 4)` | Load value from memory address |
| 1261 | `0x1090c9f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1262 | `0x1090c9f` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1263 | `0x1090c9f` | **CAST** | `(unique, 0x10000580, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1264 | `0x1090cb4` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x10000584, 4), (register, 0x4, 4)` | Integer addition |
| 1265 | `0x1090cb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1266 | `0x1090cb4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1267 | `0x1090cb4` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1268 | `0x1090cb4` | **CAST** | `(unique, 0x10000584, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 1269 | `0x1090cb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1270 | `0x1090cc0` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000058c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1271 | `0x1090cc0` | **CAST** | `(unique, 0x1000058c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x1090ccc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1273 | `0x1090cde` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1274 | `0x1090cf5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x1090cf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000590, 4)` | Load value from memory address |
| 1276 | `0x1090cf5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1277 | `0x1090cf5` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1278 | `0x1090cf5` | **CAST** | `(unique, 0x10000590, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x1090d0a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x1090d0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000594, 4)` | Load value from memory address |
| 1281 | `0x1090d0a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1282 | `0x1090d0a` | **PTRSUB** | `(unique, 0x100003d0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1283 | `0x1090d0a` | **CAST** | `(unique, 0x10000594, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x1090d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1285 | `0x1090d19` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1286 | `0x1090d19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1287 | `0x1090d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1288 | `0x1090d25` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1289 | `0x1090d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1290 | `0x1090d2e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000598, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1291 | `0x1090d2e` | **CAST** | `(unique, 0x10000598, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1292 | `0x1090d3a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1293 | `0x1090d4c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1294 | `0x1090d5b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1295 | `0x1090d61` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1296 | `0x1090d64` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1297 | `0x1090d6c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1298 | `0x1090d75` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x1090d75` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1300 | `0x1090d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059c, 4)` | Load value from memory address |
| 1301 | `0x1090d7e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1302 | `0x1090d7e` | **CAST** | `(unique, 0x1000059c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x1090d8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x1090d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a0, 4)` | Load value from memory address |
| 1305 | `0x1090d8f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1306 | `0x1090d8f` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1307 | `0x1090d8f` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1308 | `0x1090d9b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1309 | `0x1090da7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1310 | `0x1090db9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1311 | `0x1090dd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x1090dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a4, 4)` | Load value from memory address |
| 1313 | `0x1090dd0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1314 | `0x1090dd0` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1315 | `0x1090dd0` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1316 | `0x1090de5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x1090de5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a8, 4)` | Load value from memory address |
| 1318 | `0x1090de5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1319 | `0x1090de5` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1320 | `0x1090de5` | **CAST** | `(unique, 0x100005a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x1090df1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1322 | `0x1090df1` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1323 | `0x1090dfd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1324 | `0x1090e0e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1325 | `0x1090e1d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1326 | `0x1090e2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x1090e2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b0, 4)` | Load value from memory address |
| 1328 | `0x1090e2f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1329 | `0x1090e2f` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1330 | `0x1090e2f` | **CAST** | `(unique, 0x100005b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1331 | `0x1090e44` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005b4, 4), (register, 0x4, 4)` | Integer addition |
| 1332 | `0x1090e44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1333 | `0x1090e44` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1334 | `0x1090e44` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1335 | `0x1090e44` | **CAST** | `(unique, 0x100005b4, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 1336 | `0x1090e44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1337 | `0x1090e50` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1338 | `0x1090e50` | **CAST** | `(unique, 0x100005bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1339 | `0x1090e5c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1340 | `0x1090e6e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1341 | `0x1090e85` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x1090e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c0, 4)` | Load value from memory address |
| 1343 | `0x1090e85` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1344 | `0x1090e85` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1345 | `0x1090e85` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x1090e9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x1090e9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c4, 4)` | Load value from memory address |
| 1348 | `0x1090e9a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1349 | `0x1090e9a` | **PTRSUB** | `(unique, 0x100003d4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1350 | `0x1090e9a` | **CAST** | `(unique, 0x100005c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x1090ea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1352 | `0x1090ea9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1353 | `0x1090ea9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1354 | `0x1090eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1355 | `0x1090eb5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1356 | `0x1090eb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1357 | `0x1090ebe` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100005c8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1358 | `0x1090ebe` | **CAST** | `(unique, 0x100005c8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x1090eca` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1360 | `0x1090edc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1361 | `0x1090eeb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1362 | `0x1090ef1` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1363 | `0x1090ef4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1364 | `0x1090efc` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1365 | `0x1090f05` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000058, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x1090f05` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1367 | `0x1090f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005cc, 4)` | Load value from memory address |
| 1368 | `0x1090f0e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1369 | `0x1090f0e` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x1090f1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x1090f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d0, 4)` | Load value from memory address |
| 1372 | `0x1090f1f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1373 | `0x1090f1f` | **PTRSUB** | `(unique, 0x10000158, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1374 | `0x1090f1f` | **CAST** | `(unique, 0x100005d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1375 | `0x1090f2b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1376 | `0x1090f37` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1377 | `0x1090f49` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1378 | `0x1090f60` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000258, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x1090f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d4, 4)` | Load value from memory address |
| 1380 | `0x1090f60` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1381 | `0x1090f60` | **PTRSUB** | `(unique, 0x10000258, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1382 | `0x1090f60` | **CAST** | `(unique, 0x100005d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1383 | `0x1090f75` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000358, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1384 | `0x1090f75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005d8, 4)` | Load value from memory address |
| 1385 | `0x1090f75` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1386 | `0x1090f75` | **PTRSUB** | `(unique, 0x10000358, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1387 | `0x1090f75` | **CAST** | `(unique, 0x100005d8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1388 | `0x1090f81` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1389 | `0x1090f81` | **CAST** | `(unique, 0x100005dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_3.md)