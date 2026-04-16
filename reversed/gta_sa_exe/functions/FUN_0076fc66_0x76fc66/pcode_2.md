_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 659 | `0x77011b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 660 | `0x77011d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 661 | `0x770123` | **CBRANCH** | `` | `(ram, 0x770129, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 662 | `0x770123` | **COPY** | `(unique, 0x100007f3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x770125` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 664 | `0x770125` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x8a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x770128` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 666 | `0x770129` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 667 | `0x770129` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007f3, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x770129` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x77012b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 670 | `0x77012d` | **CBRANCH** | `` | `(ram, 0x77014d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x77012f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100009e4, 1)` | Sign-extend integer to a larger bit-width |
| 672 | `0x77012f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x77012f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x77012f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x77012f` | **CAST** | `(unique, 0x100009e4, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x770133` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 677 | `0x770133` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x8cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 678 | `0x770138` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x77013b` | **CBRANCH** | `` | `(ram, 0x770144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x77013d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x77013e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 682 | `0x770140` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 683 | `0x770142` | **CBRANCH** | `` | `(ram, 0x77012f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x770144` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 685 | `0x770144` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 686 | `0x770144` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x770147` | **CBRANCH** | `` | `(ram, 0x7702bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x77014d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 689 | `0x77014f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x770154` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 691 | `0x770158` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x770159` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 693 | `0x770159` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 694 | `0x770159` | **COPY** | `(unique, 0x100007d3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 695 | `0x770159` | **COPY** | `(unique, 0x10000957, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x77015b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 697 | `0x77015b` | **CBRANCH** | `` | `(ram, 0x77015d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 698 | `0x77015b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 699 | `0x77015b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 700 | `0x77015b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x77015b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 702 | `0x77015b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 703 | `0x77015b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 704 | `0x77015b` | **CBRANCH** | `` | `(ram, 0x77015b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 705 | `0x77015b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x77015b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007d3, 4), (unique, 0x100007d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x77015b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000957, 4), (unique, 0x1000095b, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x77015b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x77015b` | **COPY** | `(unique, 0x100007d7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 710 | `0x77015b` | **COPY** | `(unique, 0x1000095b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x77015d` | **CBRANCH** | `` | `(ram, 0x770189, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 712 | `0x77015d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x77015f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 714 | `0x770161` | **CBRANCH** | `` | `(ram, 0x7702bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x770167` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x87300,...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x770167` | **COPY** | `(unique, 0x1000056d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x770170` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 718 | `0x770173` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 719 | `0x770179` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 720 | `0x77017b` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 721 | `0x77017f` | **COPY** | `(unique, 0x10000561, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x770184` | **BRANCH** | `` | `(ram, 0x770554, 1)` | Unconditional jump to target address |
| | | | | | |
| 723 | `0x77018b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 724 | `0x770190` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 725 | `0x770194` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 726 | `0x770195` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 727 | `0x770195` | **COPY** | `(unique, 0x100007b3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 728 | `0x770195` | **COPY** | `(unique, 0x10000937, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 729 | `0x770197` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 730 | `0x770197` | **CBRANCH** | `` | `(ram, 0x770199, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 731 | `0x770197` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 732 | `0x770197` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 733 | `0x770197` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 734 | `0x770197` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 735 | `0x770197` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 736 | `0x770197` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 737 | `0x770197` | **CBRANCH** | `` | `(ram, 0x770197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 738 | `0x770197` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x770197` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007b3, 4), (unique, 0x100007b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x770197` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000937, 4), (unique, 0x1000093b, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x770197` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x770197` | **COPY** | `(unique, 0x100007b7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 743 | `0x770197` | **COPY** | `(unique, 0x1000093b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x770199` | **CBRANCH** | `` | `(ram, 0x77019e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 745 | `0x770199` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 746 | `0x77019b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x77019c` | **BRANCH** | `` | `(ram, 0x770167, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0x7701a0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 749 | `0x7701a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x7701a9` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 751 | `0x7701aa` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 752 | `0x7701aa` | **COPY** | `(unique, 0x10000793, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 753 | `0x7701aa` | **COPY** | `(unique, 0x10000917, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 754 | `0x7701ac` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 755 | `0x7701ac` | **CBRANCH** | `` | `(ram, 0x7701ae, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 756 | `0x7701ac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 757 | `0x7701ac` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x7701ac` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x7701ac` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 760 | `0x7701ac` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 761 | `0x7701ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 762 | `0x7701ac` | **CBRANCH** | `` | `(ram, 0x7701ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 763 | `0x7701ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x7701ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000793, 4), (unique, 0x10000797, 4)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x7701ac` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000917, 4), (unique, 0x1000091b, 4)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x7701ac` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x7701ac` | **COPY** | `(unique, 0x10000797, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 768 | `0x7701ac` | **COPY** | `(unique, 0x1000091b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 769 | `0x7701ae` | **CBRANCH** | `` | `(ram, 0x7701b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 770 | `0x7701ae` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 771 | `0x7701b0` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x7701b2` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 773 | `0x7701b9` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x867160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 774 | `0x7701be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x7701c2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 776 | `0x7701c3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 777 | `0x7701c3` | **COPY** | `(unique, 0x10000773, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 778 | `0x7701c3` | **COPY** | `(unique, 0x100008f7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x7701c5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 780 | `0x7701c5` | **CBRANCH** | `` | `(ram, 0x7701c7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 781 | `0x7701c5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 782 | `0x7701c5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 783 | `0x7701c5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 784 | `0x7701c5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 785 | `0x7701c5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 786 | `0x7701c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 787 | `0x7701c5` | **CBRANCH** | `` | `(ram, 0x7701c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 788 | `0x7701c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x7701c5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000773, 4), (unique, 0x10000777, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x7701c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008f7, 4), (unique, 0x100008fb, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x7701c5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x7701c5` | **COPY** | `(unique, 0x10000777, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 793 | `0x7701c5` | **COPY** | `(unique, 0x100008fb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x7701c7` | **CBRANCH** | `` | `(ram, 0x7701d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 795 | `0x7701c7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 796 | `0x7701c9` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 797 | `0x7701cb` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 798 | `0x7701d2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x7701d3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 800 | `0x7701d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 801 | `0x7701de` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 802 | `0x7701de` | **COPY** | `(unique, 0x1000068b, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 803 | `0x7701de` | **COPY** | `(unique, 0x1000075b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 804 | `0x7701de` | **COPY** | `(unique, 0x100008df, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x7701e0` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 806 | `0x7701e0` | **CBRANCH** | `` | `(ram, 0x7701e2, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 807 | `0x7701e0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 808 | `0x7701e0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 809 | `0x7701e0` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 810 | `0x7701e0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 811 | `0x7701e0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 812 | `0x7701e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 813 | `0x7701e0` | **CBRANCH** | `` | `(ram, 0x7701e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 814 | `0x7701e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000068b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x7701e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000075b, 4), (unique, 0x1000075f, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x7701e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008df, 4), (unique, 0x100008e3, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7701e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x7701e0` | **COPY** | `(unique, 0x1000075f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 819 | `0x7701e0` | **COPY** | `(unique, 0x100008e3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x7701e2` | **CBRANCH** | `` | `(ram, 0x7701eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 821 | `0x7701e2` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 822 | `0x7701e4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x7701e6` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 824 | `0x7701ed` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879bec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 825 | `0x7701f2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 826 | `0x7701f6` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x7701f7` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 828 | `0x7701f7` | **COPY** | `(unique, 0x10000743, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 829 | `0x7701f7` | **COPY** | `(unique, 0x100008c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 830 | `0x7701f9` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 831 | `0x7701f9` | **CBRANCH** | `` | `(ram, 0x7701fb, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 832 | `0x7701f9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 833 | `0x7701f9` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 834 | `0x7701f9` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 835 | `0x7701f9` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 836 | `0x7701f9` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 837 | `0x7701f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 838 | `0x7701f9` | **CBRANCH** | `` | `(ram, 0x7701f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 839 | `0x7701f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7701f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000743, 4), (unique, 0x10000747, 4)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7701f9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008c7, 4), (unique, 0x100008cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7701f9` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x7701f9` | **COPY** | `(unique, 0x10000747, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 844 | `0x7701f9` | **COPY** | `(unique, 0x100008cb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 845 | `0x7701fb` | **CBRANCH** | `` | `(ram, 0x770204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 846 | `0x7701fb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 847 | `0x7701fd` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 848 | `0x7701ff` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 849 | `0x770206` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 850 | `0x77020b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 851 | `0x77020f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x770210` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 853 | `0x770210` | **COPY** | `(unique, 0x10000733, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 854 | `0x770210` | **COPY** | `(unique, 0x100008b7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x770212` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 856 | `0x770212` | **CBRANCH** | `` | `(ram, 0x770214, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 857 | `0x770212` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 858 | `0x770212` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 859 | `0x770212` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 860 | `0x770212` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 861 | `0x770212` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 862 | `0x770212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 863 | `0x770212` | **CBRANCH** | `` | `(ram, 0x770212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 864 | `0x770212` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x770212` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000733, 4), (unique, 0x10000737, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x770212` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008b7, 4), (unique, 0x100008bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x770212` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x770212` | **COPY** | `(unique, 0x10000737, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 869 | `0x770212` | **COPY** | `(unique, 0x100008bb, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 870 | `0x770214` | **CBRANCH** | `` | `(ram, 0x770167, 1), (unique, 0x1000067b, 1)` | Conditional branch based on boolean condition |
| 871 | `0x770214` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x770214` | **BOOL_NEGATE** | `(unique, 0x1000067b, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 873 | `0x77021c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 874 | `0x770221` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 875 | `0x770225` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 876 | `0x770226` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 877 | `0x770226` | **COPY** | `(unique, 0x10000723, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 878 | `0x770226` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 879 | `0x770228` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 880 | `0x770228` | **CBRANCH** | `` | `(ram, 0x77022a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 881 | `0x770228` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 882 | `0x770228` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 883 | `0x770228` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 884 | `0x770228` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 885 | `0x770228` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 886 | `0x770228` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 887 | `0x770228` | **CBRANCH** | `` | `(ram, 0x770228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 888 | `0x770228` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x770228` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000723, 4), (unique, 0x10000727, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x770228` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008a7, 4), (unique, 0x100008ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x770228` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x770228` | **COPY** | `(unique, 0x10000727, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 893 | `0x770228` | **COPY** | `(unique, 0x100008ab, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 894 | `0x77022a` | **CBRANCH** | `` | `(ram, 0x770233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 895 | `0x77022a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 896 | `0x77022c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 897 | `0x77022e` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 898 | `0x770235` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 899 | `0x77023a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 900 | `0x77023e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 901 | `0x77023f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 902 | `0x77023f` | **COPY** | `(unique, 0x10000713, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 903 | `0x77023f` | **COPY** | `(unique, 0x10000897, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 904 | `0x770241` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 905 | `0x770241` | **CBRANCH** | `` | `(ram, 0x770243, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 906 | `0x770241` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 907 | `0x770241` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 908 | `0x770241` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 909 | `0x770241` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 910 | `0x770241` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 911 | `0x770241` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 912 | `0x770241` | **CBRANCH** | `` | `(ram, 0x770241, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 913 | `0x770241` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x770241` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000713, 4), (unique, 0x10000717, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x770241` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000897, 4), (unique, 0x1000089b, 4)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x770241` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x770241` | **COPY** | `(unique, 0x10000717, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 918 | `0x770241` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 919 | `0x770243` | **CBRANCH** | `` | `(ram, 0x770249, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 920 | `0x770243` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 921 | `0x770245` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 922 | `0x770247` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 923 | `0x77024b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 924 | `0x77024c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 925 | `0x770251` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 926 | `0x770257` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 927 | `0x770257` | **COPY** | `(unique, 0x10000683, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 928 | `0x770257` | **COPY** | `(unique, 0x10000703, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 929 | `0x770257` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 930 | `0x770259` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 931 | `0x770259` | **CBRANCH** | `` | `(ram, 0x77025b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 932 | `0x770259` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 933 | `0x770259` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 934 | `0x770259` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 935 | `0x770259` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 936 | `0x770259` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 937 | `0x770259` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 938 | `0x770259` | **CBRANCH** | `` | `(ram, 0x770259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 939 | `0x770259` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000683, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x770259` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000703, 4), (unique, 0x10000707, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x770259` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000887, 4), (unique, 0x1000088b, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x770259` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x770259` | **COPY** | `(unique, 0x10000707, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 944 | `0x770259` | **COPY** | `(unique, 0x1000088b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 945 | `0x77025b` | **CBRANCH** | `` | `(ram, 0x770261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 946 | `0x77025b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 947 | `0x77025d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 948 | `0x77025f` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 949 | `0x770263` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 950 | `0x770268` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 951 | `0x77026c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 952 | `0x77026d` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 953 | `0x77026d` | **COPY** | `(unique, 0x100006f3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 954 | `0x77026d` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 955 | `0x77026f` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 956 | `0x77026f` | **CBRANCH** | `` | `(ram, 0x770271, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 957 | `0x77026f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 958 | `0x77026f` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 959 | `0x77026f` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 960 | `0x77026f` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 961 | `0x77026f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 962 | `0x77026f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 963 | `0x77026f` | **CBRANCH** | `` | `(ram, 0x77026f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 964 | `0x77026f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 965 | `0x77026f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x77026f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000877, 4), (unique, 0x1000087b, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x77026f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x77026f` | **COPY** | `(unique, 0x100006f7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 969 | `0x77026f` | **COPY** | `(unique, 0x1000087b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 970 | `0x770271` | **CBRANCH** | `` | `(ram, 0x770167, 1), (unique, 0x1000067c, 1)` | Conditional branch based on boolean condition |
| 971 | `0x770271` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x770271` | **BOOL_NEGATE** | `(unique, 0x1000067c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 973 | `0x770279` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 974 | `0x77027e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 975 | `0x770282` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 976 | `0x770283` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 977 | `0x770283` | **COPY** | `(unique, 0x100006e3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 978 | `0x770283` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 979 | `0x770285` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 980 | `0x770285` | **CBRANCH** | `` | `(ram, 0x770287, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 981 | `0x770285` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 982 | `0x770285` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 983 | `0x770285` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 984 | `0x770285` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 985 | `0x770285` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 986 | `0x770285` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 987 | `0x770285` | **CBRANCH** | `` | `(ram, 0x770285, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 988 | `0x770285` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x770285` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x770285` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000867, 4), (unique, 0x1000086b, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x770285` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x770285` | **COPY** | `(unique, 0x100006e7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 993 | `0x770285` | **COPY** | `(unique, 0x1000086b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 994 | `0x770287` | **CBRANCH** | `` | `(ram, 0x77028d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 995 | `0x770287` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 996 | `0x770289` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 997 | `0x77028b` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 998 | `0x77028f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 999 | `0x770294` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1000 | `0x770298` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1001 | `0x770299` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1002 | `0x770299` | **COPY** | `(unique, 0x100006d3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1003 | `0x770299` | **COPY** | `(unique, 0x10000857, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1004 | `0x77029b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1005 | `0x77029b` | **CBRANCH** | `` | `(ram, 0x77029d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x77029b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1007 | `0x77029b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1008 | `0x77029b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x77029b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1010 | `0x77029b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1011 | `0x77029b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1012 | `0x77029b` | **CBRANCH** | `` | `(ram, 0x77029b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x77029b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1014 | `0x77029b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006d3, 4), (unique, 0x100006d7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1015 | `0x77029b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000857, 4), (unique, 0x1000085b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1016 | `0x77029b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1017 | `0x77029b` | **COPY** | `(unique, 0x100006d7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1018 | `0x77029b` | **COPY** | `(unique, 0x1000085b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1019 | `0x77029d` | **CBRANCH** | `` | `(ram, 0x7702a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x77029d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1021 | `0x77029f` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1022 | `0x7702a1` | **BRANCH** | `` | `(ram, 0x7702b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1023 | `0x7702a5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1024 | `0x7702aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1025 | `0x7702ae` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1026 | `0x7702af` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1027 | `0x7702af` | **COPY** | `(unique, 0x100006c3, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1028 | `0x7702af` | **COPY** | `(unique, 0x10000847, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1029 | `0x7702b1` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1030 | `0x7702b1` | **CBRANCH** | `` | `(ram, 0x7702b3, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x7702b1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1032 | `0x7702b1` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x7702b1` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x7702b1` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1035 | `0x7702b1` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1036 | `0x7702b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1037 | `0x7702b1` | **CBRANCH** | `` | `(ram, 0x7702b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x7702b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1039 | `0x7702b1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006c3, 4), (unique, 0x100006c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 1040 | `0x7702b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000847, 4), (unique, 0x1000084b, 4)` | SSA phi-node: merge values from multiple contro... |
| 1041 | `0x7702b1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x7702b1` | **COPY** | `(unique, 0x100006c7, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1043 | `0x7702b1` | **COPY** | `(unique, 0x1000084b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1044 | `0x7702b3` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 1045 | `0x7702b3` | **CBRANCH** | `` | `(ram, 0x7702bd, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x7702b3` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1047 | `0x7702b5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x7702bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1049 | `0x7702c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 1050 | `0x7702c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1051 | `0x7702cc` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 1052 | `0x7702cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1053 | `0x7702d0` | **CBRANCH** | `` | `(ram, 0x7704a3, 1), (unique, 0x10000570, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1054 | `0x7702d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1055 | `0x7702db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1056 | `0x7702df` | **CBRANCH** | `` | `(ram, 0x770305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x7702e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1058 | `0x7702e1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100009e5, 1)` | Sign-extend integer to a larger bit-width |
| 1059 | `0x7702e1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x7702e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x7702e1` | **CAST** | `(unique, 0x100009e5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x7702e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 1063 | `0x7702e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1064 | `0x7702ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1065 | `0x7702ed` | **CBRANCH** | `` | `(ram, 0x7702f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1066 | `0x7702ef` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1067 | `0x7702f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1068 | `0x7702f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1069 | `0x7702f3` | **CBRANCH** | `` | `(ram, 0x7702e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1070 | `0x7702f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1071 | `0x7702f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1072 | `0x7702f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1073 | `0x7702f8` | **CBRANCH** | `` | `(ram, 0x770305, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x7702fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x100009e6, 4)` | Direct function call |
| 1075 | `0x7702fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xa18, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x7702fb` | **CAST** | `(unique, 0x100009e6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x770303` | **BRANCH** | `` | `(ram, 0x770307, 1)` | Unconditional jump to target address |
| | | | | | |
| 1078 | `0x770305` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1079 | `0x770305` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x770305` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1081 | `0x770307` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x770307` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1083 | `0x770307` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1084 | `0x77030a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xf, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| 1085 | `0x77030a` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x770310` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1087 | `0x770310` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1088 | `0x770313` | **CBRANCH** | `` | `(ram, 0x770319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x770315` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| 1090 | `0x770315` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1091 | `0x770318` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1092 | `0x770319` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1093 | `0x770319` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x770319` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1095 | `0x77031b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1096 | `0x77031d` | **CBRANCH** | `` | `(ram, 0x77033d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x77031f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100009ea, 1)` | Sign-extend integer to a larger bit-width |
| 1098 | `0x77031f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x77031f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x77031f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x77031f` | **CAST** | `(unique, 0x100009ea, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x770323` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 1103 | `0x770323` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xa60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1104 | `0x770328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1105 | `0x77032b` | **CBRANCH** | `` | `(ram, 0x770334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1106 | `0x77032d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1107 | `0x77032e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1108 | `0x770330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1109 | `0x770332` | **CBRANCH** | `` | `(ram, 0x77031f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1110 | `0x770334` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1111 | `0x770334` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1112 | `0x770334` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1113 | `0x770337` | **CBRANCH** | `` | `(ram, 0x7705cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1114 | `0x77033d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1115 | `0x77033f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1116 | `0x770344` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1117 | `0x770348` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1118 | `0x770349` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1119 | `0x770349` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1120 | `0x770349` | **COPY** | `(unique, 0x100007cb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1121 | `0x770349` | **COPY** | `(unique, 0x1000094f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1122 | `0x77034b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1123 | `0x77034b` | **CBRANCH** | `` | `(ram, 0x77034d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x77034b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1125 | `0x77034b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x77034b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x77034b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1128 | `0x77034b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1129 | `0x77034b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1130 | `0x77034b` | **CBRANCH** | `` | `(ram, 0x77034b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1131 | `0x77034b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1132 | `0x77034b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007cb, 4), (unique, 0x100007cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 1133 | `0x77034b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000094f, 4), (unique, 0x10000953, 4)` | SSA phi-node: merge values from multiple contro... |
| 1134 | `0x77034b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1135 | `0x77034b` | **COPY** | `(unique, 0x100007cf, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1136 | `0x77034b` | **COPY** | `(unique, 0x10000953, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1137 | `0x77034d` | **CBRANCH** | `` | `(ram, 0x770485, 1), (unique, 0x1000053c, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x77034d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1139 | `0x77034d` | **BOOL_NEGATE** | `(unique, 0x1000053c, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1140 | `0x770355` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1141 | `0x77035a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1142 | `0x77035e` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1143 | `0x77035f` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1144 | `0x77035f` | **COPY** | `(unique, 0x100007ab, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1145 | `0x77035f` | **COPY** | `(unique, 0x1000092f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1146 | `0x770361` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1147 | `0x770361` | **CBRANCH** | `` | `(ram, 0x770363, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x770361` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1149 | `0x770361` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x770361` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1151 | `0x770361` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1152 | `0x770361` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1153 | `0x770361` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1154 | `0x770361` | **CBRANCH** | `` | `(ram, 0x770361, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x770361` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1156 | `0x770361` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100007ab, 4), (unique, 0x100007af, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x770361` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000092f, 4), (unique, 0x10000933, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x770361` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x770361` | **COPY** | `(unique, 0x100007af, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1160 | `0x770361` | **COPY** | `(unique, 0x10000933, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1161 | `0x770363` | **CBRANCH** | `` | `(ram, 0x77036b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x770363` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1163 | `0x770365` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1164 | `0x770366` | **BRANCH** | `` | `(ram, 0x770485, 1)` | Unconditional jump to target address |
| | | | | | |
| 1165 | `0x77036d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1166 | `0x770372` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1167 | `0x770376` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1168 | `0x770377` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1169 | `0x770377` | **COPY** | `(unique, 0x1000078b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1170 | `0x770377` | **COPY** | `(unique, 0x1000090f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1171 | `0x770379` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1172 | `0x770379` | **CBRANCH** | `` | `(ram, 0x77037b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x770379` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1174 | `0x770379` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x770379` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x770379` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1177 | `0x770379` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1178 | `0x770379` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1179 | `0x770379` | **CBRANCH** | `` | `(ram, 0x770379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x770379` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x770379` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000078b, 4), (unique, 0x1000078f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x770379` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000090f, 4), (unique, 0x10000913, 4)` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x770379` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x770379` | **COPY** | `(unique, 0x1000078f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1185 | `0x770379` | **COPY** | `(unique, 0x10000913, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1186 | `0x77037b` | **CBRANCH** | `` | `(ram, 0x770384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x77037b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1188 | `0x77037d` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1189 | `0x77037f` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1190 | `0x770386` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x867160, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1191 | `0x77038b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1192 | `0x77038f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1193 | `0x770390` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1194 | `0x770390` | **COPY** | `(unique, 0x1000076b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1195 | `0x770390` | **COPY** | `(unique, 0x100008ef, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1196 | `0x770392` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1197 | `0x770392` | **CBRANCH** | `` | `(ram, 0x770394, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x770392` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1199 | `0x770392` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x770392` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x770392` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1202 | `0x770392` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1203 | `0x770392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1204 | `0x770392` | **CBRANCH** | `` | `(ram, 0x770392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x770392` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1206 | `0x770392` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000076b, 4), (unique, 0x1000076f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1207 | `0x770392` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008ef, 4), (unique, 0x100008f3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x770392` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x770392` | **COPY** | `(unique, 0x1000076f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1210 | `0x770392` | **COPY** | `(unique, 0x100008f3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1211 | `0x770394` | **CBRANCH** | `` | `(ram, 0x77039d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x770394` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1213 | `0x770396` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1214 | `0x770398` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1215 | `0x77039f` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1216 | `0x7703a0` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1217 | `0x7703a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1218 | `0x7703ab` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1219 | `0x7703ab` | **COPY** | `(unique, 0x10000687, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 1220 | `0x7703ab` | **COPY** | `(unique, 0x10000753, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1221 | `0x7703ab` | **COPY** | `(unique, 0x100008d7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1222 | `0x7703ad` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1223 | `0x7703ad` | **CBRANCH** | `` | `(ram, 0x7703af, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x7703ad` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1225 | `0x7703ad` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x7703ad` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x7703ad` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1228 | `0x7703ad` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1229 | `0x7703ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1230 | `0x7703ad` | **CBRANCH** | `` | `(ram, 0x7703ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x7703ad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000687, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1232 | `0x7703ad` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000753, 4), (unique, 0x10000757, 4)` | SSA phi-node: merge values from multiple contro... |
| 1233 | `0x7703ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008d7, 4), (unique, 0x100008db, 4)` | SSA phi-node: merge values from multiple contro... |
| 1234 | `0x7703ad` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1235 | `0x7703ad` | **COPY** | `(unique, 0x10000757, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1236 | `0x7703ad` | **COPY** | `(unique, 0x100008db, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1237 | `0x7703af` | **CBRANCH** | `` | `(ram, 0x7703b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x7703af` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1239 | `0x7703b1` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1240 | `0x7703b3` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1241 | `0x7703ba` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879bec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1242 | `0x7703bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1243 | `0x7703c3` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1244 | `0x7703c4` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1245 | `0x7703c4` | **COPY** | `(unique, 0x1000073b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1246 | `0x7703c4` | **COPY** | `(unique, 0x100008bf, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1247 | `0x7703c6` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1248 | `0x7703c6` | **CBRANCH** | `` | `(ram, 0x7703c8, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x7703c6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1250 | `0x7703c6` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1251 | `0x7703c6` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x7703c6` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1253 | `0x7703c6` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1254 | `0x7703c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1255 | `0x7703c6` | **CBRANCH** | `` | `(ram, 0x7703c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x7703c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1257 | `0x7703c6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000073b, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1258 | `0x7703c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1259 | `0x7703c6` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1260 | `0x7703c6` | **COPY** | `(unique, 0x1000073f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1261 | `0x7703c6` | **COPY** | `(unique, 0x100008c3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1262 | `0x7703c8` | **CBRANCH** | `` | `(ram, 0x7703d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x7703c8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1264 | `0x7703ca` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1265 | `0x7703cc` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1266 | `0x7703d3` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1267 | `0x7703d8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1268 | `0x7703dc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1269 | `0x7703dd` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1270 | `0x7703dd` | **COPY** | `(unique, 0x1000072b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1271 | `0x7703dd` | **COPY** | `(unique, 0x100008af, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1272 | `0x7703df` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1273 | `0x7703df` | **CBRANCH** | `` | `(ram, 0x7703e1, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x7703df` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1275 | `0x7703df` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x7703df` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x7703df` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1278 | `0x7703df` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1279 | `0x7703df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1280 | `0x7703df` | **CBRANCH** | `` | `(ram, 0x7703df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x7703df` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1282 | `0x7703df` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000072b, 4), (unique, 0x1000072f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1283 | `0x7703df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100008af, 4), (unique, 0x100008b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1284 | `0x7703df` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x7703df` | **COPY** | `(unique, 0x1000072f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1286 | `0x7703df` | **COPY** | `(unique, 0x100008b3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1287 | `0x7703e1` | **CBRANCH** | `` | `(ram, 0x770485, 1), (unique, 0x1000067d, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x7703e1` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1289 | `0x7703e1` | **BOOL_NEGATE** | `(unique, 0x1000067d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1290 | `0x7703e9` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1291 | `0x7703ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1292 | `0x7703f2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1293 | `0x7703f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1294 | `0x7703f3` | **COPY** | `(unique, 0x1000071b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1295 | `0x7703f3` | **COPY** | `(unique, 0x1000089f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1296 | `0x7703f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1297 | `0x7703f5` | **CBRANCH** | `` | `(ram, 0x7703f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x7703f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1299 | `0x7703f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x7703f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x7703f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1302 | `0x7703f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1303 | `0x7703f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1304 | `0x7703f5` | **CBRANCH** | `` | `(ram, 0x7703f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x7703f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1306 | `0x7703f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000071b, 4), (unique, 0x1000071f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1307 | `0x7703f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000089f, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x7703f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x7703f5` | **COPY** | `(unique, 0x1000071f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1310 | `0x7703f5` | **COPY** | `(unique, 0x100008a3, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1311 | `0x7703f7` | **CBRANCH** | `` | `(ram, 0x770400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x7703f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1313 | `0x7703f9` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1314 | `0x7703fb` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1315 | `0x770402` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1316 | `0x770407` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1317 | `0x77040b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x77040c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1319 | `0x77040c` | **COPY** | `(unique, 0x1000070b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1320 | `0x77040c` | **COPY** | `(unique, 0x1000088f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1321 | `0x77040e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1322 | `0x77040e` | **CBRANCH** | `` | `(ram, 0x770410, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x77040e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1324 | `0x77040e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x77040e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x77040e` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1327 | `0x77040e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1328 | `0x77040e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1329 | `0x77040e` | **CBRANCH** | `` | `(ram, 0x77040e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x77040e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1331 | `0x77040e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000070b, 4), (unique, 0x1000070f, 4)` | SSA phi-node: merge values from multiple contro... |
| 1332 | `0x77040e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000088f, 4), (unique, 0x10000893, 4)` | SSA phi-node: merge values from multiple contro... |
| 1333 | `0x77040e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1334 | `0x77040e` | **COPY** | `(unique, 0x1000070f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1335 | `0x77040e` | **COPY** | `(unique, 0x10000893, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1336 | `0x770410` | **CBRANCH** | `` | `(ram, 0x770416, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1337 | `0x770410` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1338 | `0x770412` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1339 | `0x770414` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1340 | `0x770418` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1341 | `0x770419` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1342 | `0x77041e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1343 | `0x770424` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1344 | `0x770424` | **COPY** | `(unique, 0x1000067f, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 1345 | `0x770424` | **COPY** | `(unique, 0x100006fb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1346 | `0x770424` | **COPY** | `(unique, 0x1000087f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1347 | `0x770426` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1348 | `0x770426` | **CBRANCH** | `` | `(ram, 0x770428, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x770426` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1350 | `0x770426` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x770426` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x770426` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1353 | `0x770426` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1354 | `0x770426` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1355 | `0x770426` | **CBRANCH** | `` | `(ram, 0x770426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x770426` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000067f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x770426` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006fb, 4), (unique, 0x100006ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x770426` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000883, 4)` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x770426` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x770426` | **COPY** | `(unique, 0x100006ff, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1361 | `0x770426` | **COPY** | `(unique, 0x10000883, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1362 | `0x770428` | **CBRANCH** | `` | `(ram, 0x77042e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x770428` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1364 | `0x77042a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1365 | `0x77042c` | **BRANCH** | `` | `(ram, 0x770484, 1)` | Unconditional jump to target address |
| | | | | | |
| 1366 | `0x770430` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1367 | `0x770435` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1368 | `0x770439` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1369 | `0x77043a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1370 | `0x77043a` | **COPY** | `(unique, 0x100006eb, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1371 | `0x77043a` | **COPY** | `(unique, 0x1000086f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x77043c` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1373 | `0x77043c` | **CBRANCH** | `` | `(ram, 0x77043e, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x77043c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1375 | `0x77043c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x77043c` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x77043c` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1378 | `0x77043c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1379 | `0x77043c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 1380 | `0x77043c` | **CBRANCH** | `` | `(ram, 0x77043c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x77043c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1382 | `0x77043c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006eb, 4), (unique, 0x100006ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 1383 | `0x77043c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000873, 4)` | SSA phi-node: merge values from multiple contro... |
| 1384 | `0x77043c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1385 | `0x77043c` | **COPY** | `(unique, 0x100006ef, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1386 | `0x77043c` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1387 | `0x77043e` | **CBRANCH** | `` | `(ram, 0x770485, 1), (unique, 0x1000067e, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x77043e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1389 | `0x77043e` | **BOOL_NEGATE** | `(unique, 0x1000067e, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 1390 | `0x770442` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x879e18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1391 | `0x770447` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1392 | `0x77044b` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1393 | `0x77044c` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1394 | `0x77044c` | **COPY** | `(unique, 0x100006db, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 1395 | `0x77044c` | **COPY** | `(unique, 0x1000085f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1396 | `0x77044e` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1397 | `0x77044e` | **CBRANCH** | `` | `(ram, 0x770450, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 1398 | `0x77044e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1399 | `0x77044e` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x77044e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_3.md)