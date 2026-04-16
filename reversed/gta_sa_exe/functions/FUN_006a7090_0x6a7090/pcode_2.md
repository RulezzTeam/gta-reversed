_Part 2 of 2_ | [Previous part](pcode.md)

---

| 763 | `0x6a74ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6a74ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6a74ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x6a74f2` | **BRANCH** | `` | `(ram, 0x6a716c, 1)` | Unconditional jump to target address |
| | | | | | |
| 767 | `0x6a74f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 768 | `0x6a74f7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 769 | `0x6a74fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 770 | `0x6a74ff` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x6a7505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 772 | `0x6a7505` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 773 | `0x6a7513` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004cd, 4), (const, 0x451c4000, 4)` | Floating-point less-than-or-equal |
| 774 | `0x6a7513` | **CAST** | `(unique, 0x100004cd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x6a7516` | **CBRANCH** | `` | `(ram, 0x6a716c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x6a751c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 777 | `0x6a7521` | **BRANCH** | `` | `(ram, 0x6a7174, 1)` | Unconditional jump to target address |
| | | | | | |
| 778 | `0x6a7526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 779 | `0x6a7529` | **CBRANCH** | `` | `(ram, 0x6a7548, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x6a7533` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x85aa74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x6a7538` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 782 | `0x6a753d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (stack, 0xffffffffffffff88, 4), (stac...` | Direct function call |
| 783 | `0x6a753d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6a753d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x6a753d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6a753d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6a753d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6a753d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6a753d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6a753d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 801 | `0x6a7542` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 802 | `0x6a7542` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6a7542` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6a7542` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6a7542` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 806 | `0x6a7548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 807 | `0x6a7548` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x6a7548` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x6a7548` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x6a7548` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x6a7548` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 826 | `0x6a754e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 827 | `0x6a7550` | **CBRANCH** | `` | `(ram, 0x6a758d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 828 | `0x6a7552` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 829 | `0x6a7552` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6a7552` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6a7552` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6a7552` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x6a7552` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x6a7552` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x6a7552` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x6a7552` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 847 | `0x6a755c` | **CALL** | `` | `(ram, 0x4b10c0, 8)` | Direct function call |
| 848 | `0x6a755c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x6a755c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x6a755c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x6a755c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x6a755c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x6a755c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x6a755c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x6a755c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 866 | `0x6a7561` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 867 | `0x6a7565` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 868 | `0x6a7568` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 869 | `0x6a7570` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 870 | `0x6a7570` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x6a7570` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x6a7570` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x7600, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x6a7570` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x6a7570` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x6a7570` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x6a7570` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x6a7570` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 890 | `0x6a7577` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 891 | `0x6a7577` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x6a7577` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x6a7577` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x6a7577` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x6a7577` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x6a7577` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x6a7577` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x6a7577` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 909 | `0x6a7580` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x6a7588` | **CALL** | `` | `(ram, 0x4b1170, 8)` | Direct function call |
| 911 | `0x6a7588` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x6a7588` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x6a7588` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x6a7588` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x6a7588` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x6a7588` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x6a7588` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x6a7588` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 929 | `0x6a758d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 930 | `0x6a758d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x6a758d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x6a758d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x6a758d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x6a758d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 949 | `0x6a7593` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 950 | `0x6a7595` | **CBRANCH** | `` | `(ram, 0x6a75ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x6a7597` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 952 | `0x6a7597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 953 | `0x6a759a` | **FLOAT_MULT** | `(unique, 0x100002b1, 4)` | `(unique, 0x100004f9, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 954 | `0x6a759a` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x6a75a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 956 | `0x6a75a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 957 | `0x6a75af` | **FLOAT_MULT** | `(unique, 0x100002bd, 4)` | `(unique, 0x100004fd, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 958 | `0x6a75af` | **CAST** | `(unique, 0x100004fd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 959 | `0x6a75b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 960 | `0x6a75b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 961 | `0x6a75c0` | **FLOAT_MULT** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000501, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 962 | `0x6a75c0` | **CAST** | `(unique, 0x10000501, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x6a75ca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 964 | `0x6a75db` | **CALL** | `` | `(ram, 0x4aa730, 8), (unique, 0x7600, 4)` | Direct function call |
| 965 | `0x6a75db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x6a75db` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x6a75db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100002b1, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002bd, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002c9, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000403, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000407, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000040b, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x6a75db` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x6a75db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x6a75db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x6a75db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x6a75db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x6a75db` | **COPY** | `(unique, 0x10000403, 4)` | `(unique, 0x100002b1, 4)` | Direct copy/assignment of a value |
| 984 | `0x6a75db` | **COPY** | `(unique, 0x10000407, 4)` | `(unique, 0x100002bd, 4)` | Direct copy/assignment of a value |
| 985 | `0x6a75db` | **COPY** | `(unique, 0x1000040b, 4)` | `(unique, 0x100002c9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 986 | `0x6a75e0` | **BRANCH** | `` | `(ram, 0x6a75ff, 1)` | Unconditional jump to target address |
| | | | | | |
| 987 | `0x6a75e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 988 | `0x6a75e2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 989 | `0x6a75ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 990 | `0x6a75ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 991 | `0x6a75ec` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x6a75ec` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 993 | `0x6a75ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x6a75ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 995 | `0x6a75f2` | **CBRANCH** | `` | `(ram, 0x6a75ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 996 | `0x6a75f4` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 997 | `0x6a75f4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 998 | `0x6a75f4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 999 | `0x6a75f4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1000 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1001 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x6a75f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x6a75f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x6a75f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x6a75f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x6a75f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1015 | `0x6a75f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 1016 | `0x6a75f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x6a75f9` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x6a75f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x6a75f9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1020 | `0x6a75ff` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x6a75ff` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x6a75ff` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1032 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1033 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1034 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1035 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1036 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1037 | `0x6a75ff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1038 | `0x6a7604` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 1039 | `0x6a7604` | **CBRANCH** | `` | `(ram, 0x6a762b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x6a7606` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1041 | `0x6a7606` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1042 | `0x6a7614` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x437a0000, 4), (unique, 0x10000505, 4)` | Floating-point less-than |
| 1043 | `0x6a7614` | **CAST** | `(unique, 0x10000505, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x6a7617` | **CBRANCH** | `` | `(ram, 0x6a762b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1045 | `0x6a7619` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1046 | `0x6a7619` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1047 | `0x6a761f` | **FLOAT_SUB** | `(unique, 0x10000353, 4)` | `(unique, 0x10000509, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| 1048 | `0x6a761f` | **CAST** | `(unique, 0x10000509, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x6a7625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100005...` | Store value to memory address |
| 1050 | `0x6a7625` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x6a7625` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1052 | `0x6a7625` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x6a7625` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x6a7625` | **CAST** | `(unique, 0x1000050d, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x6a762b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1056 | `0x6a762b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 1057 | `0x6a762b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1058 | `0x6a762d` | **CALL** | `` | `(ram, 0x6d1340, 8)` | Direct function call |
| 1059 | `0x6a762d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x6a762d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x6a762d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x6a762d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x6a762d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x6a762d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x6a762d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x6a762d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1077 | `0x6a7638` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1078 | `0x6a7643` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1079 | `0x6a7643` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1080 | `0x6a7643` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 1081 | `0x6a7643` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |