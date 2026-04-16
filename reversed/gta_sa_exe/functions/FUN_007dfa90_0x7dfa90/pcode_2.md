_Part 2 of 2_ | [Previous part](pcode.md)

---

| 700 | `0x7dfe49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x7dfe4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x7dfe4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x7dfe4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x7dfe4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x7dfe52` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 706 | `0x7dfe52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x7dfe52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x7dfe57` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x100004ab, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 709 | `0x7dfe57` | **CBRANCH** | `` | `(ram, 0x7dfe5b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x7dfe57` | **COPY** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 711 | `0x7dfe57` | **CAST** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x7dfe59` | **COPY** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 713 | `0x7dfe5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 714 | `0x7dfe5b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 715 | `0x7dfe5d` | **CBRANCH** | `` | `(ram, 0x7dfeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x7dfe5f` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 717 | `0x7dfe5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 718 | `0x7dfe5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x7dfe62` | **LOAD** | `(unique, 0x100004b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x7dfe62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 721 | `0x7dfe62` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 722 | `0x7dfe69` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 723 | `0x7dfe69` | **COPY** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 724 | `0x7dfe69` | **COPY** | `(unique, 0x1000039b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 725 | `0x7dfe6c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 726 | `0x7dfe6c` | **CBRANCH** | `` | `(ram, 0x7dfe6e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 727 | `0x7dfe6c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 728 | `0x7dfe6c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 729 | `0x7dfe6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 730 | `0x7dfe6c` | **BRANCH** | `` | `(ram, 0x7dfe6c, 1)` | Unconditional jump to target address |
| 731 | `0x7dfe6c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7dfe6c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x7dfe6c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7dfe6c` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7dfe6c` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x7dfe6c` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7dfe6c` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x7dfe6c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 739 | `0x7dfe6c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 740 | `0x7dfe6c` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 741 | `0x7dfe6c` | **COPY** | `(unique, 0x1000039f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 742 | `0x7dfe70` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 743 | `0x7dfe70` | **COPY** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 744 | `0x7dfe70` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 745 | `0x7dfe73` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 746 | `0x7dfe73` | **CBRANCH** | `` | `(ram, 0x7dfe75, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 747 | `0x7dfe73` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 748 | `0x7dfe73` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (const, 0x1, 4)` | Integer addition |
| 749 | `0x7dfe73` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x100004bf, 4), (const, 0x1, 4)` | Integer addition |
| 750 | `0x7dfe73` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100004c7, 4)` | Load value from memory address |
| 751 | `0x7dfe73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004cb, 4), (unique, 0x12...` | Store value to memory address |
| 752 | `0x7dfe73` | **BRANCH** | `` | `(ram, 0x7dfe73, 1)` | Unconditional jump to target address |
| 753 | `0x7dfe73` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7dfe73` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000353, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7dfe73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7dfe73` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7dfe73` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x7dfe73` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7dfe73` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x7dfe73` | **COPY** | `(unique, 0x10000357, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 761 | `0x7dfe73` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 762 | `0x7dfe73` | **CAST** | `(unique, 0x100004b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 763 | `0x7dfe73` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| 764 | `0x7dfe73` | **CAST** | `(unique, 0x100004bf, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 765 | `0x7dfe73` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| 766 | `0x7dfe73` | **CAST** | `(unique, 0x100004c7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 767 | `0x7dfe73` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7dfe75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 769 | `0x7dfe75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 770 | `0x7dfe78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x7dfe78` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 772 | `0x7dfe7b` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 773 | `0x7dfe7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 774 | `0x7dfe7d` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x7dfe7d` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7dfe7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 777 | `0x7dfe80` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 778 | `0x7dfe80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x7dfe80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x7dfe83` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 781 | `0x7dfe85` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 782 | `0x7dfe85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 783 | `0x7dfe85` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7dfe85` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7dfe85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x7dfe88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 787 | `0x7dfe88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 788 | `0x7dfe8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 789 | `0x7dfe8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 790 | `0x7dfe8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 791 | `0x7dfe8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 792 | `0x7dfe91` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 793 | `0x7dfe93` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 794 | `0x7dfe95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 795 | `0x7dfe95` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7dfe95` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7dfe95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 798 | `0x7dfe98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 799 | `0x7dfe98` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7dfe98` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7dfe98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x7dfe9b` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 803 | `0x7dfe9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 804 | `0x7dfe9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x7dfe9e` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 806 | `0x7dfea0` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 807 | `0x7dfea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 808 | `0x7dfea0` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7dfea0` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7dfea0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x7dfea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x7dfea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x7dfea6` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 814 | `0x7dfea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x7dfea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x7dfea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 817 | `0x7dfeab` | **CBRANCH** | `` | `(ram, 0x7dfeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 818 | `0x7dfead` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 819 | `0x7dfead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x7dfead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x7dfeb0` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 822 | `0x7dfeb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 823 | `0x7dfeb0` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7dfeb0` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7dfeb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x7dfeb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 827 | `0x7dfeb3` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x7dfeb3` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7dfeb3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 830 | `0x7dfeba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x7dfebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 832 | `0x7dfebc` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7dfebc` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x79c, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7dfebc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x7dfec4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 836 | `0x7dfec8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 837 | `0x7dfec8` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 838 | `0x7dfec8` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 839 | `0x7dfec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x7dfec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 841 | `0x7dfecc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 842 | `0x7dfece` | **CBRANCH** | `` | `(ram, 0x7dfed7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x7dfed0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 844 | `0x7dfed0` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7dfed0` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x844, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7dfed0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 847 | `0x7dfed7` | **MULTIEQUAL** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (ram, 0x8e0e50, 4)` | SSA phi-node: merge values from multiple contro... |
| 848 | `0x7dfed7` | **MULTIEQUAL** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (ram, 0x8e0e5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 849 | `0x7dfeda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 850 | `0x7dfedd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 851 | `0x7dfedd` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 852 | `0x7dfedd` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 853 | `0x7dfee4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 854 | `0x7dfee4` | **INDIRECT** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7dfee4` | **INDIRECT** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7dfee4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 857 | `0x7dfee4` | **CAST** | `(unique, 0x100003b7, 4)` | `(ram, 0x8e0e50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x7dfeea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 859 | `0x7dfeea` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 860 | `0x7dfef0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 861 | `0x7dfef0` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 862 | `0x7dfef0` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| 863 | `0x7dfef0` | **COPY** | `(ram, 0x8e0e50, 4)` | `(ram, 0x8e0e50, 4)` | Direct copy/assignment of a value |
| 864 | `0x7dfef0` | **COPY** | `(ram, 0x8e0e5c, 4)` | `(ram, 0x8e0e5c, 4)` | Direct copy/assignment of a value |
| 865 | `0x7dfef0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |