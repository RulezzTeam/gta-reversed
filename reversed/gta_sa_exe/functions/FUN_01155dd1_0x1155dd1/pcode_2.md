_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 780 | `0x11560fa` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 781 | `0x11560fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 782 | `0x11560fa` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x11560fa` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x11560fa` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x11560fa` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x11560fa` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x11560fa` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x11560fa` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x11560fa` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 790 | `0x11560fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 791 | `0x11560fd` | **CBRANCH** | `` | `(ram, 0x11560f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 792 | `0x11560fd` | **COPY** | `(unique, 0x100003b1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 793 | `0x11560fd` | **COPY** | `(unique, 0x100003dd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 794 | `0x1156101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000037f, 4), (const, 0x0, 1)` | Store value to memory address |
| 795 | `0x1156101` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1156101` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1156101` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1156101` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1156101` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1156101` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1156101` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1156101` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x1156101` | **PTRADD** | `(unique, 0x1000037f, 4)` | `(unique, 0x15100, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 804 | `0x1156101` | **PTRADD** | `(unique, 0x10000383, 4)` | `(unique, 0x15100, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 805 | `0x1156101` | **PTRADD** | `(unique, 0x10000387, 4)` | `(unique, 0x15100, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 806 | `0x1156101` | **PTRADD** | `(unique, 0x1000038b, 4)` | `(unique, 0x15100, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 807 | `0x1156101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000383, 4), (const, 0x0, 1)` | Store value to memory address |
| 808 | `0x1156101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000387, 4), (const, 0x0, 1)` | Store value to memory address |
| 809 | `0x1156101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038b, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 810 | `0x1156103` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x1156104` | **CALL** | `` | `(ram, 0x1155daf, 8)` | Direct function call |
| 812 | `0x1156104` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x1156104` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x1156104` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x1156104` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x1156104` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x1156104` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x1156104` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x1156104` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x1156104` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x1156104` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x1156104` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x1156104` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x532, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 824 | `0x115610d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 825 | `0x1156110` | **CBRANCH** | `` | `(ram, 0x1156121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 826 | `0x1156110` | **COPY** | `(unique, 0x10000425, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x1156113` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x8, 4)` | Direct function call |
| 828 | `0x1156113` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x1156113` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x1156113` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x1156113` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(unique, 0x10000425, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x1156113` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x1156113` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x1156113` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x1156113` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x1156113` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x1156113` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x1156113` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 839 | `0x1156118` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 840 | `0x115611b` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 841 | `0x115611b` | **COPY** | `(unique, 0x100003a5, 4)` | `(unique, 0x100003a1, 4)` | Direct copy/assignment of a value |
| 842 | `0x115611b` | **COPY** | `(unique, 0x100003d1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 843 | `0x115611c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 844 | `0x115611c` | **CBRANCH** | `` | `(ram, 0x115611e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 845 | `0x115611c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 846 | `0x115611c` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 847 | `0x115611c` | **INT_ADD** | `(unique, 0x100004a2, 4)` | `(unique, 0x1000049e, 4), (const, 0x1, 4)` | Integer addition |
| 848 | `0x115611c` | **LOAD** | `(unique, 0x1000038f, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 849 | `0x115611c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 850 | `0x115611c` | **BRANCH** | `` | `(ram, 0x115611c, 1)` | Unconditional jump to target address |
| 851 | `0x115611c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x115611c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003a5, 4), (unique, 0x100003a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x115611c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003d1, 4), (unique, 0x100003d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 854 | `0x115611c` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 856 | `0x115611c` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 858 | `0x115611c` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 860 | `0x115611c` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x115611c` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x115611c` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x115611c` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x115611c` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x115611c` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x115611c` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x1000038f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 871 | `0x115611c` | **COPY** | `(unique, 0x100003a9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 872 | `0x115611c` | **COPY** | `(unique, 0x100003d5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 873 | `0x115611c` | **CAST** | `(unique, 0x1000049e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 874 | `0x115611c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x1156120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000391, 4), (const, 0x0, 1)` | Store value to memory address |
| 876 | `0x1156120` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x1156120` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x1156120` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x1156120` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x1156120` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x1156120` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x1156120` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x1156120` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x1156120` | **PTRADD** | `(unique, 0x10000391, 4)` | `(register, 0x1c, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 885 | `0x1156120` | **PTRADD** | `(unique, 0x10000395, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 886 | `0x1156120` | **PTRADD** | `(unique, 0x10000399, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 887 | `0x1156120` | **PTRADD** | `(unique, 0x1000039d, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 888 | `0x1156120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000395, 4), (const, 0x0, 1)` | Store value to memory address |
| 889 | `0x1156120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000399, 4), (const, 0x0, 1)` | Store value to memory address |
| 890 | `0x1156120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039d, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 891 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(unique, 0x10000425, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x1156121` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x1156121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x1156121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x1156121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 902 | `0x1156123` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 903 | `0x1156124` | **BRANCH** | `` | `(ram, 0x115616e, 1)` | Unconditional jump to target address |
| | | | | | |
| 904 | `0x1156126` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(unique, 0x1000047e, 4), (const, 0x1, 4)` | Integer addition |
| 905 | `0x1156126` | **CAST** | `(unique, 0x1000047e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 906 | `0x1156126` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 907 | `0x1156127` | **BRANCH** | `` | `(ram, 0x1156061, 1)` | Unconditional jump to target address |
| 908 | `0x1156127` | **COPY** | `(unique, 0x100003b5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x115616d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 910 | `0x115616e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4), (ram, 0x141c724...` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4), (ram, 0x1420390...` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4), (ram, 0x1420394...` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4), (ram, 0x1420398...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1), (ram, 0x142039c...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4), (ram, 0x14bea95...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4), (ram, 0x14bea99...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x115616e` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1), (ram, 0x14becc7...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x115616e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x115616e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x115616e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x115616e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 923 | `0x115616f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 924 | `0x1156173` | **CBRANCH** | `` | `(ram, 0x115617a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 925 | `0x1156175` | **CALL** | `` | `(ram, 0x115612c, 8)` | Direct function call |
| 926 | `0x1156175` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x1156175` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x1156175` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x1156175` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x1156175` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x1156175` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x1156175` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 933 | `0x1156175` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 934 | `0x1156175` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x1156175` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x1156175` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x1156175` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 938 | `0x115617a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 939 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x115617a` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x115617a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x115617a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x115617a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x115617a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 951 | `0x115617e` | **CBRANCH** | `` | `(ram, 0x115618f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 952 | `0x115618a` | **CALL** | `` | `(ram, 0x1166aee, 8), (stack, 0xffffffffffffffec, 4), (con...` | Direct function call |
| 953 | `0x115618a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 954 | `0x115618a` | **INDIRECT** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x115618a` | **INDIRECT** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x115618a` | **INDIRECT** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x115618a` | **INDIRECT** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x115618a` | **INDIRECT** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 959 | `0x115618a` | **INDIRECT** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 960 | `0x115618a` | **INDIRECT** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x115618a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x115618a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x115618a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x115618a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 965 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 966 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 967 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| 968 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4), (ram, 0x1420398, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1), (ram, 0x142039c, 1)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4), (ram, 0x14bea95, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4), (ram, 0x14bea99, 4)` | SSA phi-node: merge values from multiple contro... |
| 972 | `0x115618f` | **MULTIEQUAL** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1), (ram, 0x14becc7, 1)` | SSA phi-node: merge values from multiple contro... |
| 973 | `0x115618f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 974 | `0x1156190` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 975 | `0x1156193` | **CBRANCH** | `` | `(ram, 0x11561a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 976 | `0x115619f` | **PTRSUB** | `(unique, 0x100004b2, 4)` | `(const, 0x0, 4), (const, 0x1420398, 4)` | Pointer subtraction or struct field offset access |
| 977 | `0x115619f` | **CAST** | `(ram, 0x1420390, 4)` | `(unique, 0x100004b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 978 | `0x11561a1` | **PTRSUB** | `(unique, 0x100004b6, 4)` | `(const, 0x0, 4), (const, 0x1420398, 4)` | Pointer subtraction or struct field offset access |
| 979 | `0x11561a1` | **CAST** | `(ram, 0x1420394, 4)` | `(unique, 0x100004b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x11561a4` | **MULTIEQUAL** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4), (ram, 0x1420390, 4)` | SSA phi-node: merge values from multiple contro... |
| 981 | `0x11561a4` | **MULTIEQUAL** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4), (ram, 0x1420394, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 982 | `0x11561af` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 983 | `0x11561af` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x100002ed, 4)` | Concatenate two values into a larger one |
| 984 | `0x11561af` | **COPY** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4)` | Direct copy/assignment of a value |
| 985 | `0x11561af` | **COPY** | `(ram, 0x1420390, 4)` | `(ram, 0x1420390, 4)` | Direct copy/assignment of a value |
| 986 | `0x11561af` | **COPY** | `(ram, 0x1420394, 4)` | `(ram, 0x1420394, 4)` | Direct copy/assignment of a value |
| 987 | `0x11561af` | **COPY** | `(ram, 0x1420398, 4)` | `(ram, 0x1420398, 4)` | Direct copy/assignment of a value |
| 988 | `0x11561af` | **COPY** | `(ram, 0x142039c, 1)` | `(ram, 0x142039c, 1)` | Direct copy/assignment of a value |
| 989 | `0x11561af` | **COPY** | `(ram, 0x14bea95, 4)` | `(ram, 0x14bea95, 4)` | Direct copy/assignment of a value |
| 990 | `0x11561af` | **COPY** | `(ram, 0x14bea99, 4)` | `(ram, 0x14bea99, 4)` | Direct copy/assignment of a value |
| 991 | `0x11561af` | **COPY** | `(ram, 0x14becc7, 1)` | `(ram, 0x14becc7, 1)` | Direct copy/assignment of a value |
| 992 | `0x11561af` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(const, 0x0, 4), (const, 0x1420390, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |