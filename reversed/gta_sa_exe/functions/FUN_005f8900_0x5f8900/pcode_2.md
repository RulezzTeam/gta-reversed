_Part 2 of 2_ | [Previous part](pcode.md)

---

| 698 | `0x5f8e15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5f8e15` | **INT_MULT** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 700 | `0x5f8e15` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004c7, 4), (const, 0x1, 4)` | Integer addition |
| 701 | `0x5f8e15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004cb, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 702 | `0x5f8e18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 703 | `0x5f8e18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5f8e18` | **INT_MULT** | `(unique, 0x100004d3, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 705 | `0x5f8e18` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x100004d3, 4), (const, 0x2, 4)` | Integer addition |
| 706 | `0x5f8e18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004d7, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 707 | `0x5f8e1f` | **CBRANCH** | `` | `(ram, 0x5f8e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0x5f8e21` | **LOAD** | `(unique, 0x1000066b, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 709 | `0x5f8e21` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x5f8e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 711 | `0x5f8e27` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 712 | `0x5f8e27` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5f8e27` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5f8e27` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5f8e27` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5f8e27` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5f8e27` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x5f8e29` | **BRANCH** | `` | `(ram, 0x5f8e47, 1)` | Unconditional jump to target address |
| | | | | | |
| 719 | `0x5f8e2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 720 | `0x5f8e2b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5f8e2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5f8e2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5f8e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5f8e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5f8e2b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5f8e2b` | **INT_MULT** | `(unique, 0x100004df, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 727 | `0x5f8e2b` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x100004df, 4), (const, 0x1, 4)` | Integer addition |
| 728 | `0x5f8e2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004e3, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x5f8e2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 730 | `0x5f8e30` | **CBRANCH** | `` | `(ram, 0x5f8e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x5f8e3a` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4, 4)` | Integer addition |
| 732 | `0x5f8e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x5f8e3a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 734 | `0x5f8e3a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5f8e3a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5f8e3a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5f8e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5f8e3a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5f8e3a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5f8e3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x5f8e3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 742 | `0x5f8e3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5f8e3d` | **INT_MULT** | `(unique, 0x100004eb, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 744 | `0x5f8e3d` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x100004eb, 4), (const, 0x1, 4)` | Integer addition |
| 745 | `0x5f8e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004ef, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 746 | `0x5f8e40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 747 | `0x5f8e40` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x713, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5f8e40` | **INT_MULT** | `(unique, 0x100004f7, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 749 | `0x5f8e40` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x100004f7, 4), (const, 0x2, 4)` | Integer addition |
| 750 | `0x5f8e40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (unique, 0x100004fb, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 751 | `0x5f8e47` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x5f8e47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x5f8e47` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x5f8e47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x5f8e47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x5f8e47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 757 | `0x5f8e4b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 758 | `0x5f8e4b` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 759 | `0x5f8e53` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 760 | `0x5f8e53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5f8e53` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5f8e53` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5f8e53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5f8e53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5f8e53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x5f8e58` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x5f8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x5f8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x5f8e58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x5f8e58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 771 | `0x5f8e5f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x5f8e6a` | **CALL** | `` | `(ram, 0x63b3c0, 8)` | Direct function call |
| 773 | `0x5f8e6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5f8e6a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5f8e6a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5f8e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5f8e6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5f8e6a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x67f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x5f8e7e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 780 | `0x5f8e85` | **BRANCH** | `` | `(ram, 0x5f8f95, 1)` | Unconditional jump to target address |
| 781 | `0x5f8e85` | **COPY** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x5f8e8e` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| 783 | `0x5f8e8e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5f8e8e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5f8e8e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5f8e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5f8e8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5f8e8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 789 | `0x5f8eb1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0x5f8ebc` | **CALL** | `` | `(ram, 0x61a390, 8)` | Direct function call |
| 791 | `0x5f8ebc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5f8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5f8ebc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5f8ebc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5f8ebc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5f8ebc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x5f8ecd` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Integer addition |
| 798 | `0x5f8ecd` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x5f8ed0` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 800 | `0x5f8ed0` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 801 | `0x5f8ed8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x5f8edc` | **COPY** | `(unique, 0x100005a3, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 803 | `0x5f8ee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 804 | `0x5f8ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 805 | `0x5f8ee0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x5f8ee0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100005a3, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 807 | `0x5f8ee2` | **CBRANCH** | `` | `(ram, 0x5f8eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x5f8ee4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 809 | `0x5f8ee5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 810 | `0x5f8eeb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 811 | `0x5f8eeb` | **CBRANCH** | `` | `(ram, 0x5f8ee0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x5f8ef2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 813 | `0x5f8ef2` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 814 | `0x5f8ef2` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 815 | `0x5f8ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 816 | `0x5f8ef2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 817 | `0x5f8ef6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 818 | `0x5f8efb` | **CBRANCH** | `` | `(ram, 0x5f8f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x5f8efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 820 | `0x5f8eff` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 821 | `0x5f8eff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 822 | `0x5f8eff` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 823 | `0x5f8eff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5f8eff` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5f8eff` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5f8eff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5f8eff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x5f8eff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x5f8eff` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x852, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x5f8eff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x5f8f0c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x100005fb, 4)` | Indirect (virtual/computed) function call |
| 832 | `0x5f8f0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x5f8f0c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x85e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5f8f0c` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(const, 0x0, 4), (const, 0x421240, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x5f8f0c` | **CAST** | `(unique, 0x100005fb, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x5f8f0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 842 | `0x5f8f11` | **CBRANCH** | `` | `(ram, 0x5f8f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x5f8f17` | **LOAD** | `(unique, 0x100005ff, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 844 | `0x5f8f17` | **INT_MULT** | `(unique, 0x10000537, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 845 | `0x5f8f17` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(unique, 0x10000537, 4), (const, 0x1, 4)` | Integer addition |
| 846 | `0x5f8f17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000053b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 847 | `0x5f8f17` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x5f8f1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4211c0, 8)` | Direct function call |
| 849 | `0x5f8f1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5f8f1e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 856 | `0x5f8f21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 857 | `0x5f8f23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 858 | `0x5f8f23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5f8f23` | **INT_MULT** | `(unique, 0x10000543, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 860 | `0x5f8f23` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (const, 0x1, 4)` | Integer addition |
| 861 | `0x5f8f23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000547, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x5f8f26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 863 | `0x5f8f26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x886, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5f8f26` | **INT_MULT** | `(unique, 0x1000054f, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 865 | `0x5f8f26` | **INT_ADD** | `(unique, 0x10000553, 4)` | `(unique, 0x1000054f, 4), (const, 0x2, 4)` | Integer addition |
| 866 | `0x5f8f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000553, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 867 | `0x5f8f2d` | **CBRANCH** | `` | `(ram, 0x5f8f55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x5f8f2f` | **LOAD** | `(unique, 0x10000603, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 869 | `0x5f8f2f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x5f8f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 871 | `0x5f8f35` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 872 | `0x5f8f35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x5f8f35` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x5f8f35` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x5f8f35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x5f8f35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x5f8f35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x5f8f35` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x892, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 879 | `0x5f8f37` | **BRANCH** | `` | `(ram, 0x5f8f55, 1)` | Unconditional jump to target address |
| | | | | | |
| 880 | `0x5f8f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 881 | `0x5f8f39` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x5f8f39` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x5f8f39` | **INT_MULT** | `(unique, 0x1000055b, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 889 | `0x5f8f39` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (const, 0x1, 4)` | Integer addition |
| 890 | `0x5f8f39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000055f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 891 | `0x5f8f3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 892 | `0x5f8f3e` | **CBRANCH** | `` | `(ram, 0x5f8f55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 893 | `0x5f8f48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4211c0, 8)` | Direct function call |
| 894 | `0x5f8f48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x5f8f48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x5f8f48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x5f8f48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x5f8f48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x5f8f48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x5f8f48` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 901 | `0x5f8f4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 902 | `0x5f8f4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8af, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x5f8f4b` | **INT_MULT** | `(unique, 0x10000567, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 904 | `0x5f8f4b` | **INT_ADD** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000567, 4), (const, 0x1, 4)` | Integer addition |
| 905 | `0x5f8f4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x1000056b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 906 | `0x5f8f4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 907 | `0x5f8f4e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x5f8f4e` | **INT_MULT** | `(unique, 0x10000573, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer multiplication |
| 909 | `0x5f8f4e` | **INT_ADD** | `(unique, 0x10000577, 4)` | `(unique, 0x10000573, 4), (const, 0x2, 4)` | Integer addition |
| 910 | `0x5f8f4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (unique, 0x10000577, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 911 | `0x5f8f55` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x5f8f55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x5f8f55` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x5f8f55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x5f8f55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x5f8f55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 917 | `0x5f8f59` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 918 | `0x5f8f69` | **CALL** | `` | `(ram, 0x61a3a0, 8)` | Direct function call |
| 919 | `0x5f8f69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x5f8f69` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x5f8f69` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x5f8f69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x5f8f69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x5f8f69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 925 | `0x5f8f72` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 926 | `0x5f8f85` | **CALL** | `` | `(ram, 0x61a3d0, 8)` | Direct function call |
| 927 | `0x5f8f85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x5f8f85` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x5f8f85` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x5f8f85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x5f8f85` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x5f8f85` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x5f8f95` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100005a7, 4), (unique, 0x100005ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x5f8f95` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x5f8f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x5f8f9a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 942 | `0x5f8f9a` | **CBRANCH** | `` | `(ram, 0x5f89f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x5f8fa6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 944 | `0x5f8fa6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x5f8fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 946 | `0x5f8fa6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| 947 | `0x5f8fa6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 948 | `0x5f8fab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 949 | `0x5f8fad` | **CBRANCH** | `` | `(ram, 0x5f907f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 950 | `0x5f8fb3` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 951 | `0x5f8fb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 952 | `0x5f8fb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x5f8fb9` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 954 | `0x5f8fb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 955 | `0x5f8fbe` | **CBRANCH** | `` | `(ram, 0x5f907f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 956 | `0x5f8fc4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise OR |
| | | | | | |
| 957 | `0x5f8fcd` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(unique, 0x17200, 4), (const, 0x474, 4)` | Integer addition |
| 958 | `0x5f8fcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 959 | `0x5f8fcd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x5f8fcd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 961 | `0x5f8fd3` | **CALL** | `` | `(ram, 0x632bd0, 8)` | Direct function call |
| 962 | `0x5f8fd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x5f8fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x5f8fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x5f8fd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 966 | `0x5f8fdf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 967 | `0x5f8fe6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 968 | `0x5f8fe6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x5f8fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x5f8fe6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x5f8fe6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 972 | `0x5f8ff2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 973 | `0x5f8ff4` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 974 | `0x5f8ff4` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 975 | `0x5f8ffc` | **CBRANCH** | `` | `(ram, 0x5f900c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x5f9005` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 977 | `0x5f9005` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x5f9005` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x5f9005` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x5f9005` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x5f9005` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 982 | `0x5f900a` | **BRANCH** | `` | `(ram, 0x5f900e, 1)` | Unconditional jump to target address |
| | | | | | |
| 983 | `0x5f900c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 984 | `0x5f900e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x5f900e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x5f900e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 987 | `0x5f900e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 988 | `0x5f900e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 989 | `0x5f9013` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xa, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 990 | `0x5f901a` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 991 | `0x5f901a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x5f901a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x5f901a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x5f901a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 995 | `0x5f9023` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(stack, 0x8, 4), (const, 0x21c, 4)` | Integer addition |
| 996 | `0x5f9023` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x5f9029` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 998 | `0x5f902d` | **COPY** | `(unique, 0x1000059f, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 999 | `0x5f9030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1000 | `0x5f9030` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 1001 | `0x5f9030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x5f9030` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000059f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1003 | `0x5f9032` | **CBRANCH** | `` | `(ram, 0x5f903f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1004 | `0x5f9034` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1005 | `0x5f9035` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1006 | `0x5f903b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 1007 | `0x5f903b` | **CBRANCH** | `` | `(ram, 0x5f9030, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1008 | `0x5f9042` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x220, 4)` | Integer addition |
| 1009 | `0x5f9042` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 1010 | `0x5f9042` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1011 | `0x5f9042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 1012 | `0x5f9042` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x5f9046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1014 | `0x5f9048` | **CBRANCH** | `` | `(ram, 0x5f9059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1015 | `0x5f904a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1016 | `0x5f904c` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1017 | `0x5f904c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1018 | `0x5f904c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1019 | `0x5f904c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x5f904c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x5f904c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x5f904c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x5f904c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x5f9054` | **CALL** | `` | `(ram, 0x632d10, 8), (register, 0x0, 4)` | Direct function call |
| 1025 | `0x5f9054` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x5f9054` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 1027 | `0x5f9054` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| 1028 | `0x5f9054` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1029 | `0x5f9059` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x5f9059` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x5f9059` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x5f9059` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1033 | `0x5f905e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1034 | `0x5f9066` | **CALL** | `` | `(ram, 0x5f7540, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 1035 | `0x5f9066` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x5f9066` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x5f9066` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x5f9066` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1039 | `0x5f906f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1040 | `0x5f907a` | **CALL** | `` | `(ram, 0x6389f0, 8)` | Direct function call |
| 1041 | `0x5f907a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x5f907a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x5f907a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x5f907a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1045 | `0x5f9081` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1046 | `0x5f9089` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1047 | `0x5f908c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1048 | `0x5f9099` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1049 | `0x5f9099` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |