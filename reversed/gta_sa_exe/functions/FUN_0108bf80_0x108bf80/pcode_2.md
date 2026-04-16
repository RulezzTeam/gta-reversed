_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 671 | `0x108cd04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c4, 4)` | Load value from memory address |
| 672 | `0x108cd04` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 673 | `0x108cd04` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x108cd04` | **CAST** | `(unique, 0x100009c4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x108cd19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000032c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 676 | `0x108cd19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c8, 4)` | Load value from memory address |
| 677 | `0x108cd19` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 678 | `0x108cd19` | **PTRSUB** | `(unique, 0x1000032c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x108cd19` | **CAST** | `(unique, 0x100009c8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x108cd25` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100009cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 681 | `0x108cd25` | **CAST** | `(unique, 0x100009cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x108cd31` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 683 | `0x108cd42` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 684 | `0x108cd51` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 685 | `0x108cd63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 686 | `0x108cd63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d0, 4)` | Load value from memory address |
| 687 | `0x108cd63` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 688 | `0x108cd63` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x108cd63` | **CAST** | `(unique, 0x100009d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x108cd78` | **INT_ADD** | `(unique, 0x100009d8, 4)` | `(unique, 0x100009d4, 4), (register, 0x4, 4)` | Integer addition |
| 691 | `0x108cd78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 692 | `0x108cd78` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 693 | `0x108cd78` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 694 | `0x108cd78` | **CAST** | `(unique, 0x100009d4, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 695 | `0x108cd78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x108cd84` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100009dc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 697 | `0x108cd84` | **CAST** | `(unique, 0x100009dc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x108cd90` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 699 | `0x108cda2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 700 | `0x108cdb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x108cdb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e0, 4)` | Load value from memory address |
| 702 | `0x108cdb9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 703 | `0x108cdb9` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x108cdb9` | **CAST** | `(unique, 0x100009e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x108cdce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ac, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x108cdce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e4, 4)` | Load value from memory address |
| 707 | `0x108cdce` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 708 | `0x108cdce` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 709 | `0x108cdce` | **CAST** | `(unique, 0x100009e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x108cddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x108cddd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 712 | `0x108cddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x108cde9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 714 | `0x108cde9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 715 | `0x108cde9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x108cdf2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100009e8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 717 | `0x108cdf2` | **CAST** | `(unique, 0x100009e8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x108cdfe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 719 | `0x108ce10` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 720 | `0x108ce1f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 721 | `0x108ce25` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 722 | `0x108ce28` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 723 | `0x108ce30` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 724 | `0x108ce39` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 725 | `0x108ce39` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x108ce42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ec, 4)` | Load value from memory address |
| 727 | `0x108ce42` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 728 | `0x108ce42` | **CAST** | `(unique, 0x100009ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x108ce53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000130, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 730 | `0x108ce53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f0, 4)` | Load value from memory address |
| 731 | `0x108ce53` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 732 | `0x108ce53` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 733 | `0x108ce53` | **CAST** | `(unique, 0x100009f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x108ce5f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 735 | `0x108ce6b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 736 | `0x108ce7d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 737 | `0x108ce94` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000230, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 738 | `0x108ce94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f4, 4)` | Load value from memory address |
| 739 | `0x108ce94` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 740 | `0x108ce94` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 741 | `0x108ce94` | **CAST** | `(unique, 0x100009f4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x108cea9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x108cea9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f8, 4)` | Load value from memory address |
| 744 | `0x108cea9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 745 | `0x108cea9` | **PTRSUB** | `(unique, 0x10000330, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x108cea9` | **CAST** | `(unique, 0x100009f8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x108ceb5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100009fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 748 | `0x108ceb5` | **CAST** | `(unique, 0x100009fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x108cec1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 750 | `0x108ced2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 751 | `0x108cee1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 752 | `0x108cef3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 753 | `0x108cef3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a00, 4)` | Load value from memory address |
| 754 | `0x108cef3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 755 | `0x108cef3` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x108cef3` | **CAST** | `(unique, 0x10000a00, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x108cf08` | **INT_ADD** | `(unique, 0x10000a08, 4)` | `(unique, 0x10000a04, 4), (register, 0x4, 4)` | Integer addition |
| 758 | `0x108cf08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 759 | `0x108cf08` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 760 | `0x108cf08` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x108cf08` | **CAST** | `(unique, 0x10000a04, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| 762 | `0x108cf08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x108cf14` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a0c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 764 | `0x108cf14` | **CAST** | `(unique, 0x10000a0c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x108cf20` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 766 | `0x108cf32` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 767 | `0x108cf49` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x108cf49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a10, 4)` | Load value from memory address |
| 769 | `0x108cf49` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 770 | `0x108cf49` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 771 | `0x108cf49` | **CAST** | `(unique, 0x10000a10, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x108cf5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x108cf5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a14, 4)` | Load value from memory address |
| 774 | `0x108cf5e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 775 | `0x108cf5e` | **PTRSUB** | `(unique, 0x100003b0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 776 | `0x108cf5e` | **CAST** | `(unique, 0x10000a14, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x108cf6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x108cf6d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 779 | `0x108cf6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x108cf79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 781 | `0x108cf79` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 782 | `0x108cf79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x17, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 783 | `0x108cf82` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a18, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 784 | `0x108cf82` | **CAST** | `(unique, 0x10000a18, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 785 | `0x108cf8e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 786 | `0x108cfa0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 787 | `0x108cfaf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 788 | `0x108cfb5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 789 | `0x108cfb8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 790 | `0x108cfc0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 791 | `0x108cfc9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 792 | `0x108cfc9` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 793 | `0x108cfd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a1c, 4)` | Load value from memory address |
| 794 | `0x108cfd2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 795 | `0x108cfd2` | **CAST** | `(unique, 0x10000a1c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x108cfe3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 797 | `0x108cfe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a20, 4)` | Load value from memory address |
| 798 | `0x108cfe3` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 799 | `0x108cfe3` | **PTRSUB** | `(unique, 0x10000134, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 800 | `0x108cfe3` | **CAST** | `(unique, 0x10000a20, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x108cfef` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 802 | `0x108cffb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 803 | `0x108d00d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 804 | `0x108d024` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000234, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 805 | `0x108d024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a24, 4)` | Load value from memory address |
| 806 | `0x108d024` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 807 | `0x108d024` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x108d024` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x108d039` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000334, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x108d039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a28, 4)` | Load value from memory address |
| 811 | `0x108d039` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 812 | `0x108d039` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 813 | `0x108d039` | **CAST** | `(unique, 0x10000a28, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x108d045` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a2c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 815 | `0x108d045` | **CAST** | `(unique, 0x10000a2c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x108d051` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 817 | `0x108d062` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 818 | `0x108d071` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 819 | `0x108d083` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 820 | `0x108d083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a30, 4)` | Load value from memory address |
| 821 | `0x108d083` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 822 | `0x108d083` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 823 | `0x108d083` | **CAST** | `(unique, 0x10000a30, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 824 | `0x108d098` | **INT_ADD** | `(unique, 0x10000a38, 4)` | `(unique, 0x10000a34, 4), (register, 0x4, 4)` | Integer addition |
| 825 | `0x108d098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 826 | `0x108d098` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 827 | `0x108d098` | **PTRSUB** | `(unique, 0x100001b4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 828 | `0x108d098` | **CAST** | `(unique, 0x10000a34, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| 829 | `0x108d098` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x108d0a4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a3c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 831 | `0x108d0a4` | **CAST** | `(unique, 0x10000a3c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x108d0b0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 833 | `0x108d0c2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 834 | `0x108d0d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x108d0d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a40, 4)` | Load value from memory address |
| 836 | `0x108d0d9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 837 | `0x108d0d9` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 838 | `0x108d0d9` | **CAST** | `(unique, 0x10000a40, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x108d0ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 840 | `0x108d0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a44, 4)` | Load value from memory address |
| 841 | `0x108d0ee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 842 | `0x108d0ee` | **PTRSUB** | `(unique, 0x100003b4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 843 | `0x108d0ee` | **CAST** | `(unique, 0x10000a44, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x108d0fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x108d0fd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 846 | `0x108d0fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x108d109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x108d109` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 849 | `0x108d109` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 850 | `0x108d112` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a48, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 851 | `0x108d112` | **CAST** | `(unique, 0x10000a48, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x108d11e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 853 | `0x108d130` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 854 | `0x108d13f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 855 | `0x108d145` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 856 | `0x108d148` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 857 | `0x108d150` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 858 | `0x108d159` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000038, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 859 | `0x108d159` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 860 | `0x108d162` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a4c, 4)` | Load value from memory address |
| 861 | `0x108d162` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 862 | `0x108d162` | **CAST** | `(unique, 0x10000a4c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x108d173` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000138, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 864 | `0x108d173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a50, 4)` | Load value from memory address |
| 865 | `0x108d173` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 866 | `0x108d173` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 867 | `0x108d173` | **CAST** | `(unique, 0x10000a50, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x108d17f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 869 | `0x108d18b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 870 | `0x108d19d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 871 | `0x108d1b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 872 | `0x108d1b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a54, 4)` | Load value from memory address |
| 873 | `0x108d1b4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 874 | `0x108d1b4` | **PTRSUB** | `(unique, 0x10000238, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x108d1b4` | **CAST** | `(unique, 0x10000a54, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 876 | `0x108d1c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 877 | `0x108d1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a58, 4)` | Load value from memory address |
| 878 | `0x108d1c9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 879 | `0x108d1c9` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 880 | `0x108d1c9` | **CAST** | `(unique, 0x10000a58, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x108d1d5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a5c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 882 | `0x108d1d5` | **CAST** | `(unique, 0x10000a5c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x108d1e1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 884 | `0x108d1f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 885 | `0x108d201` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 886 | `0x108d213` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 887 | `0x108d213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a60, 4)` | Load value from memory address |
| 888 | `0x108d213` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 889 | `0x108d213` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 890 | `0x108d213` | **CAST** | `(unique, 0x10000a60, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x108d228` | **INT_ADD** | `(unique, 0x10000a68, 4)` | `(unique, 0x10000a64, 4), (register, 0x4, 4)` | Integer addition |
| 892 | `0x108d228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 893 | `0x108d228` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 894 | `0x108d228` | **PTRSUB** | `(unique, 0x100001b8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 895 | `0x108d228` | **CAST** | `(unique, 0x10000a64, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| 896 | `0x108d228` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 897 | `0x108d234` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a6c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 898 | `0x108d234` | **CAST** | `(unique, 0x10000a6c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 899 | `0x108d240` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 900 | `0x108d252` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 901 | `0x108d269` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 902 | `0x108d269` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a70, 4)` | Load value from memory address |
| 903 | `0x108d269` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 904 | `0x108d269` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 905 | `0x108d269` | **CAST** | `(unique, 0x10000a70, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x108d27e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003b8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 907 | `0x108d27e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a74, 4)` | Load value from memory address |
| 908 | `0x108d27e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 909 | `0x108d27e` | **PTRSUB** | `(unique, 0x100003b8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 910 | `0x108d27e` | **CAST** | `(unique, 0x10000a74, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x108d28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 912 | `0x108d28d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 913 | `0x108d28d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 914 | `0x108d299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x108d299` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 916 | `0x108d299` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 917 | `0x108d2a2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000a78, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 918 | `0x108d2a2` | **CAST** | `(unique, 0x10000a78, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x108d2ae` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 920 | `0x108d2c0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 921 | `0x108d2cf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 922 | `0x108d2d5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 923 | `0x108d2d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 924 | `0x108d2e0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 925 | `0x108d2e9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 926 | `0x108d2e9` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 927 | `0x108d2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7c, 4)` | Load value from memory address |
| 928 | `0x108d2f2` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 929 | `0x108d2f2` | **CAST** | `(unique, 0x10000a7c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 930 | `0x108d303` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 931 | `0x108d303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a80, 4)` | Load value from memory address |
| 932 | `0x108d303` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 933 | `0x108d303` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x108d303` | **CAST** | `(unique, 0x10000a80, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x108d30f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 936 | `0x108d31b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 937 | `0x108d32d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 938 | `0x108d344` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 939 | `0x108d344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a84, 4)` | Load value from memory address |
| 940 | `0x108d344` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 941 | `0x108d344` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 942 | `0x108d344` | **CAST** | `(unique, 0x10000a84, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x108d359` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000033c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 944 | `0x108d359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a88, 4)` | Load value from memory address |
| 945 | `0x108d359` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 946 | `0x108d359` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 947 | `0x108d359` | **CAST** | `(unique, 0x10000a88, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x108d365` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000a8c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 949 | `0x108d365` | **CAST** | `(unique, 0x10000a8c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x108d371` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 951 | `0x108d382` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 952 | `0x108d391` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 953 | `0x108d3a3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 954 | `0x108d3a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a90, 4)` | Load value from memory address |
| 955 | `0x108d3a3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 956 | `0x108d3a3` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 957 | `0x108d3a3` | **CAST** | `(unique, 0x10000a90, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x108d3b8` | **INT_ADD** | `(unique, 0x10000a98, 4)` | `(unique, 0x10000a94, 4), (register, 0x4, 4)` | Integer addition |
| 959 | `0x108d3b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 960 | `0x108d3b8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 961 | `0x108d3b8` | **PTRSUB** | `(unique, 0x100001bc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 962 | `0x108d3b8` | **CAST** | `(unique, 0x10000a94, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 963 | `0x108d3b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x108d3c4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000a9c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 965 | `0x108d3c4` | **CAST** | `(unique, 0x10000a9c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x108d3d0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 967 | `0x108d3e2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 968 | `0x108d3f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 969 | `0x108d3f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa0, 4)` | Load value from memory address |
| 970 | `0x108d3f9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 971 | `0x108d3f9` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 972 | `0x108d3f9` | **CAST** | `(unique, 0x10000aa0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x108d40e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003bc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 974 | `0x108d40e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aa4, 4)` | Load value from memory address |
| 975 | `0x108d40e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 976 | `0x108d40e` | **PTRSUB** | `(unique, 0x100003bc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 977 | `0x108d40e` | **CAST** | `(unique, 0x10000aa4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x108d41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 979 | `0x108d41d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 980 | `0x108d41d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 981 | `0x108d429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 982 | `0x108d429` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 983 | `0x108d429` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 984 | `0x108d432` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000aa8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 985 | `0x108d432` | **CAST** | `(unique, 0x10000aa8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x108d43e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 987 | `0x108d450` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 988 | `0x108d45f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 989 | `0x108d465` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 990 | `0x108d468` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 991 | `0x108d470` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 992 | `0x108d479` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000040, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 993 | `0x108d479` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 994 | `0x108d482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aac, 4)` | Load value from memory address |
| 995 | `0x108d482` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 996 | `0x108d482` | **CAST** | `(unique, 0x10000aac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x108d493` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000140, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 998 | `0x108d493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab0, 4)` | Load value from memory address |
| 999 | `0x108d493` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1000 | `0x108d493` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1001 | `0x108d493` | **CAST** | `(unique, 0x10000ab0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1002 | `0x108d49f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1003 | `0x108d4ab` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1004 | `0x108d4bd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1005 | `0x108d4d4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000240, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x108d4d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab4, 4)` | Load value from memory address |
| 1007 | `0x108d4d4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1008 | `0x108d4d4` | **PTRSUB** | `(unique, 0x10000240, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x108d4d4` | **CAST** | `(unique, 0x10000ab4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x108d4e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000340, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x108d4e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab8, 4)` | Load value from memory address |
| 1012 | `0x108d4e9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1013 | `0x108d4e9` | **PTRSUB** | `(unique, 0x10000340, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1014 | `0x108d4e9` | **CAST** | `(unique, 0x10000ab8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1015 | `0x108d4f5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000abc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1016 | `0x108d4f5` | **CAST** | `(unique, 0x10000abc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x108d501` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1018 | `0x108d512` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1019 | `0x108d521` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1020 | `0x108d533` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x108d533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac0, 4)` | Load value from memory address |
| 1022 | `0x108d533` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1023 | `0x108d533` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1024 | `0x108d533` | **CAST** | `(unique, 0x10000ac0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x108d548` | **INT_ADD** | `(unique, 0x10000ac8, 4)` | `(unique, 0x10000ac4, 4), (register, 0x4, 4)` | Integer addition |
| 1026 | `0x108d548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1027 | `0x108d548` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1028 | `0x108d548` | **PTRSUB** | `(unique, 0x100001c0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1029 | `0x108d548` | **CAST** | `(unique, 0x10000ac4, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| 1030 | `0x108d548` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ac8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1031 | `0x108d554` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000acc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1032 | `0x108d554` | **CAST** | `(unique, 0x10000acc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x108d560` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1034 | `0x108d572` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1035 | `0x108d589` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x108d589` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad0, 4)` | Load value from memory address |
| 1037 | `0x108d589` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1038 | `0x108d589` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1039 | `0x108d589` | **CAST** | `(unique, 0x10000ad0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x108d59e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x108d59e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ad4, 4)` | Load value from memory address |
| 1042 | `0x108d59e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1043 | `0x108d59e` | **PTRSUB** | `(unique, 0x100003c0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1044 | `0x108d59e` | **CAST** | `(unique, 0x10000ad4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x108d5ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1046 | `0x108d5ad` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1047 | `0x108d5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1048 | `0x108d5b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x108d5b9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1050 | `0x108d5b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1051 | `0x108d5c2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000ad8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1052 | `0x108d5c2` | **CAST** | `(unique, 0x10000ad8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1053 | `0x108d5ce` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1054 | `0x108d5e0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1055 | `0x108d5ef` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1056 | `0x108d5f5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1057 | `0x108d5f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1058 | `0x108d600` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1059 | `0x108d609` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x108d609` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1061 | `0x108d612` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000adc, 4)` | Load value from memory address |
| 1062 | `0x108d612` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1063 | `0x108d612` | **CAST** | `(unique, 0x10000adc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1064 | `0x108d623` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x108d623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae0, 4)` | Load value from memory address |
| 1066 | `0x108d623` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1067 | `0x108d623` | **PTRSUB** | `(unique, 0x10000144, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1068 | `0x108d623` | **CAST** | `(unique, 0x10000ae0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x108d62f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1070 | `0x108d63b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1071 | `0x108d64d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1072 | `0x108d664` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000244, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x108d664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae4, 4)` | Load value from memory address |
| 1074 | `0x108d664` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1075 | `0x108d664` | **PTRSUB** | `(unique, 0x10000244, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1076 | `0x108d664` | **CAST** | `(unique, 0x10000ae4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x108d679` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000344, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x108d679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ae8, 4)` | Load value from memory address |
| 1079 | `0x108d679` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1080 | `0x108d679` | **PTRSUB** | `(unique, 0x10000344, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1081 | `0x108d679` | **CAST** | `(unique, 0x10000ae8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1082 | `0x108d685` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000aec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1083 | `0x108d685` | **CAST** | `(unique, 0x10000aec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1084 | `0x108d691` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1085 | `0x108d6a2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1086 | `0x108d6b1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1087 | `0x108d6c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x108d6c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000af0, 4)` | Load value from memory address |
| 1089 | `0x108d6c3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1090 | `0x108d6c3` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1091 | `0x108d6c3` | **CAST** | `(unique, 0x10000af0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x108d6d8` | **INT_ADD** | `(unique, 0x10000af8, 4)` | `(unique, 0x10000af4, 4), (register, 0x4, 4)` | Integer addition |
| 1093 | `0x108d6d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1094 | `0x108d6d8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1095 | `0x108d6d8` | **PTRSUB** | `(unique, 0x100001c4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1096 | `0x108d6d8` | **CAST** | `(unique, 0x10000af4, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| 1097 | `0x108d6d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000af8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1098 | `0x108d6e4` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000afc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1099 | `0x108d6e4` | **CAST** | `(unique, 0x10000afc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x108d6f0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1101 | `0x108d702` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1102 | `0x108d719` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x108d719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b00, 4)` | Load value from memory address |
| 1104 | `0x108d719` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1105 | `0x108d719` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1106 | `0x108d719` | **CAST** | `(unique, 0x10000b00, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x108d72e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x108d72e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b04, 4)` | Load value from memory address |
| 1109 | `0x108d72e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1110 | `0x108d72e` | **PTRSUB** | `(unique, 0x100003c4, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1111 | `0x108d72e` | **CAST** | `(unique, 0x10000b04, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1112 | `0x108d737` | **BRANCH** | `` | `(ram, 0x108f03b, 1)` | Unconditional jump to target address |
| | | | | | |
| 1113 | `0x108d742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1114 | `0x108d742` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1115 | `0x108d742` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1116 | `0x108d74e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1117 | `0x108d74e` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1118 | `0x108d74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1119 | `0x108d757` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000508, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1120 | `0x108d757` | **CAST** | `(unique, 0x10000508, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1121 | `0x108d763` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1122 | `0x108d775` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1123 | `0x108d784` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1124 | `0x108d78a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1125 | `0x108d78d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1126 | `0x108d795` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1127 | `0x108d79e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000048, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x108d79e` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1129 | `0x108d7a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000050c, 4)` | Load value from memory address |
| 1130 | `0x108d7a7` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1131 | `0x108d7a7` | **CAST** | `(unique, 0x1000050c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1132 | `0x108d7b8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x108d7b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000510, 4)` | Load value from memory address |
| 1134 | `0x108d7b8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1135 | `0x108d7b8` | **PTRSUB** | `(unique, 0x10000148, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1136 | `0x108d7b8` | **CAST** | `(unique, 0x10000510, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x108d7c4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1138 | `0x108d7d0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1139 | `0x108d7e2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1140 | `0x108d7f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x108d7f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000514, 4)` | Load value from memory address |
| 1142 | `0x108d7f9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1143 | `0x108d7f9` | **PTRSUB** | `(unique, 0x10000248, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1144 | `0x108d7f9` | **CAST** | `(unique, 0x10000514, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1145 | `0x108d80e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000348, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x108d80e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000518, 4)` | Load value from memory address |
| 1147 | `0x108d80e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1148 | `0x108d80e` | **PTRSUB** | `(unique, 0x10000348, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1149 | `0x108d80e` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1150 | `0x108d81a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000051c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1151 | `0x108d81a` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1152 | `0x108d826` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1153 | `0x108d837` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1154 | `0x108d846` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1155 | `0x108d858` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x108d858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000520, 4)` | Load value from memory address |
| 1157 | `0x108d858` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1158 | `0x108d858` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1159 | `0x108d858` | **CAST** | `(unique, 0x10000520, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x108d86d` | **INT_ADD** | `(unique, 0x10000528, 4)` | `(unique, 0x10000524, 4), (register, 0x4, 4)` | Integer addition |
| 1161 | `0x108d86d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1162 | `0x108d86d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1163 | `0x108d86d` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1164 | `0x108d86d` | **CAST** | `(unique, 0x10000524, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| 1165 | `0x108d86d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000528, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x108d879` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000052c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1167 | `0x108d879` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1168 | `0x108d885` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1169 | `0x108d897` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1170 | `0x108d8ae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x108d8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000530, 4)` | Load value from memory address |
| 1172 | `0x108d8ae` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1173 | `0x108d8ae` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1174 | `0x108d8ae` | **CAST** | `(unique, 0x10000530, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1175 | `0x108d8c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003c8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x108d8c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000534, 4)` | Load value from memory address |
| 1177 | `0x108d8c3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1178 | `0x108d8c3` | **PTRSUB** | `(unique, 0x100003c8, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1179 | `0x108d8c3` | **CAST** | `(unique, 0x10000534, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1180 | `0x108d8d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1181 | `0x108d8d2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1182 | `0x108d8d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1183 | `0x108d8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1184 | `0x108d8de` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1185 | `0x108d8de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1186 | `0x108d8e7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000538, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1187 | `0x108d8e7` | **CAST** | `(unique, 0x10000538, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1188 | `0x108d8f3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1189 | `0x108d905` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1190 | `0x108d914` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1191 | `0x108d91a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1192 | `0x108d91d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1193 | `0x108d925` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1194 | `0x108d92e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000004c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x108d92e` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1196 | `0x108d937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000053c, 4)` | Load value from memory address |
| 1197 | `0x108d937` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1198 | `0x108d937` | **CAST** | `(unique, 0x1000053c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x108d948` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x108d948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000540, 4)` | Load value from memory address |
| 1201 | `0x108d948` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1202 | `0x108d948` | **PTRSUB** | `(unique, 0x1000014c, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1203 | `0x108d948` | **CAST** | `(unique, 0x10000540, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1204 | `0x108d954` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1205 | `0x108d960` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1206 | `0x108d972` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1207 | `0x108d989` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x108d989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000544, 4)` | Load value from memory address |
| 1209 | `0x108d989` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1210 | `0x108d989` | **PTRSUB** | `(unique, 0x1000024c, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1211 | `0x108d989` | **CAST** | `(unique, 0x10000544, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1212 | `0x108d99e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000034c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x108d99e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000548, 4)` | Load value from memory address |
| 1214 | `0x108d99e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1215 | `0x108d99e` | **PTRSUB** | `(unique, 0x1000034c, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1216 | `0x108d99e` | **CAST** | `(unique, 0x10000548, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1217 | `0x108d9aa` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000054c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1218 | `0x108d9aa` | **CAST** | `(unique, 0x1000054c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1219 | `0x108d9b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1220 | `0x108d9c7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1221 | `0x108d9d6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1222 | `0x108d9e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x108d9e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000550, 4)` | Load value from memory address |
| 1224 | `0x108d9e8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1225 | `0x108d9e8` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1226 | `0x108d9e8` | **CAST** | `(unique, 0x10000550, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1227 | `0x108d9fd` | **INT_ADD** | `(unique, 0x10000558, 4)` | `(unique, 0x10000554, 4), (register, 0x4, 4)` | Integer addition |
| 1228 | `0x108d9fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1229 | `0x108d9fd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1230 | `0x108d9fd` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1231 | `0x108d9fd` | **CAST** | `(unique, 0x10000554, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| 1232 | `0x108d9fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000558, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1233 | `0x108da09` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000055c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1234 | `0x108da09` | **CAST** | `(unique, 0x1000055c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x108da15` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1236 | `0x108da27` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1237 | `0x108da3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x108da3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000560, 4)` | Load value from memory address |
| 1239 | `0x108da3e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1240 | `0x108da3e` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1241 | `0x108da3e` | **CAST** | `(unique, 0x10000560, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1242 | `0x108da53` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003cc, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x108da53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000564, 4)` | Load value from memory address |
| 1244 | `0x108da53` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1245 | `0x108da53` | **PTRSUB** | `(unique, 0x100003cc, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1246 | `0x108da53` | **CAST** | `(unique, 0x10000564, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x108da62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1248 | `0x108da62` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1249 | `0x108da62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1250 | `0x108da6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1251 | `0x108da6e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1252 | `0x108da6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1253 | `0x108da77` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000568, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1254 | `0x108da77` | **CAST** | `(unique, 0x10000568, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x108da83` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1256 | `0x108da95` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1257 | `0x108daa4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1258 | `0x108daaa` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1259 | `0x108daad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1260 | `0x108dab5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1261 | `0x108dabe` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000050, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x108dabe` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1263 | `0x108dac7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000056c, 4)` | Load value from memory address |
| 1264 | `0x108dac7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1265 | `0x108dac7` | **CAST** | `(unique, 0x1000056c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x108dad8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x108dad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000570, 4)` | Load value from memory address |
| 1268 | `0x108dad8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1269 | `0x108dad8` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x108dad8` | **CAST** | `(unique, 0x10000570, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x108dae4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1272 | `0x108daf0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1273 | `0x108db02` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1274 | `0x108db19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000250, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x108db19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000574, 4)` | Load value from memory address |
| 1276 | `0x108db19` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1277 | `0x108db19` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1278 | `0x108db19` | **CAST** | `(unique, 0x10000574, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x108db2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x108db2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000578, 4)` | Load value from memory address |
| 1281 | `0x108db2e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1282 | `0x108db2e` | **PTRSUB** | `(unique, 0x10000350, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1283 | `0x108db2e` | **CAST** | `(unique, 0x10000578, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1284 | `0x108db3a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000057c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1285 | `0x108db3a` | **CAST** | `(unique, 0x1000057c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1286 | `0x108db46` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1287 | `0x108db57` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1288 | `0x108db66` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1289 | `0x108db78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x108db78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000580, 4)` | Load value from memory address |
| 1291 | `0x108db78` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1292 | `0x108db78` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1293 | `0x108db78` | **CAST** | `(unique, 0x10000580, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x108db8d` | **INT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x10000584, 4), (register, 0x4, 4)` | Integer addition |
| 1295 | `0x108db8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1296 | `0x108db8d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1297 | `0x108db8d` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1298 | `0x108db8d` | **CAST** | `(unique, 0x10000584, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| 1299 | `0x108db8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000588, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x108db99` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000058c, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1301 | `0x108db99` | **CAST** | `(unique, 0x1000058c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0x108dba5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1303 | `0x108dbb7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1304 | `0x108dbce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x108dbce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000590, 4)` | Load value from memory address |
| 1306 | `0x108dbce` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1307 | `0x108dbce` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1308 | `0x108dbce` | **CAST** | `(unique, 0x10000590, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1309 | `0x108dbe3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x108dbe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000594, 4)` | Load value from memory address |
| 1311 | `0x108dbe3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1312 | `0x108dbe3` | **PTRSUB** | `(unique, 0x100003d0, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 1313 | `0x108dbe3` | **CAST** | `(unique, 0x10000594, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1314 | `0x108dbf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1315 | `0x108dbf2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1316 | `0x108dbf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1317 | `0x108dbfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1318 | `0x108dbfe` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1319 | `0x108dbfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1320 | `0x108dc07` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000598, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1321 | `0x108dc07` | **CAST** | `(unique, 0x10000598, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1322 | `0x108dc13` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1323 | `0x108dc25` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1324 | `0x108dc34` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1325 | `0x108dc3a` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 1326 | `0x108dc3d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1327 | `0x108dc45` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1328 | `0x108dc4e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000054, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x108dc4e` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1330 | `0x108dc57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059c, 4)` | Load value from memory address |
| 1331 | `0x108dc57` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1332 | `0x108dc57` | **CAST** | `(unique, 0x1000059c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0x108dc68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1334 | `0x108dc68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a0, 4)` | Load value from memory address |
| 1335 | `0x108dc68` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1336 | `0x108dc68` | **PTRSUB** | `(unique, 0x10000154, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 1337 | `0x108dc68` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x108dc74` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1339 | `0x108dc80` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1340 | `0x108dc92` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1341 | `0x108dca9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1342 | `0x108dca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a4, 4)` | Load value from memory address |
| 1343 | `0x108dca9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1344 | `0x108dca9` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 1345 | `0x108dca9` | **CAST** | `(unique, 0x100005a4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x108dcbe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x108dcbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005a8, 4)` | Load value from memory address |
| 1348 | `0x108dcbe` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1349 | `0x108dcbe` | **PTRSUB** | `(unique, 0x10000354, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 1350 | `0x108dcbe` | **CAST** | `(unique, 0x100005a8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1351 | `0x108dcca` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100005ac, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1352 | `0x108dcca` | **CAST** | `(unique, 0x100005ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x108dcd6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1354 | `0x108dce7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1355 | `0x108dcf6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1356 | `0x108dd08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x108dd08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005b0, 4)` | Load value from memory address |
| 1358 | `0x108dd08` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1359 | `0x108dd08` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x108dd08` | **CAST** | `(unique, 0x100005b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1361 | `0x108dd1d` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x100005b4, 4), (register, 0x4, 4)` | Integer addition |
| 1362 | `0x108dd1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1363 | `0x108dd1d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1364 | `0x108dd1d` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 1365 | `0x108dd1d` | **CAST** | `(unique, 0x100005b4, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| 1366 | `0x108dd1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x108dd29` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100005bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1368 | `0x108dd29` | **CAST** | `(unique, 0x100005bc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x108dd35` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1370 | `0x108dd47` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 1371 | `0x108dd5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x108dd5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c0, 4)` | Load value from memory address |
| 1373 | `0x108dd5e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 1374 | `0x108dd5e` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 1375 | `0x108dd5e` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x108dd73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003d4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x108dd73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005c4, 4)` | Load value from memory address |

---

[Next part →](pcode_3.md)