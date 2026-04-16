_Part 2 of 2_ | [Previous part](pcode.md)

---

| 780 | `0x452675` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (ram, 0x96ef80, 4)` | Signed integer less-than (<) |
| 781 | `0x452675` | **CBRANCH** | `` | `(ram, 0x4525f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x45267b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xc0, 4)` | Integer addition |
| 783 | `0x45267b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000191, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x45267b` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x45267b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x45267b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x45267b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 794 | `0x452685` | **INT_SLESS** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000170, 4), (unique, 0x6800, 4)` | Signed integer less-than (<) |
| 795 | `0x452685` | **CBRANCH** | `` | `(ram, 0x4526a8, 1), (unique, 0x1000016f, 1)` | Conditional branch based on boolean condition |
| 796 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x100001a5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x452685` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000184, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000185, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x452685` | **MULTIEQUAL** | `(unique, 0x10000187, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x452685` | **COPY** | `(unique, 0x100001a5, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x452696` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb44, 4)` | Integer addition |
| 806 | `0x452696` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x1000017c, 4), (const, 0x4, 4)` | Integer multiplication |
| 807 | `0x452696` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 808 | `0x452696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 809 | `0x452696` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x45269d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000170, 4), (const, 0x4, 4)` | Integer multiplication |
| 811 | `0x45269d` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 812 | `0x45269d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 813 | `0x45269d` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(unique, 0x10000174, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x45269d` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(unique, 0x10000178, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x45269d` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(unique, 0x1000017c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x45269d` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(unique, 0x10000180, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x45269d` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(unique, 0x10000184, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x45269d` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(unique, 0x10000185, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x45269d` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(unique, 0x10000187, 2), (const, 0x54e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x45269d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x4526a3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 822 | `0x4526b3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10a4, 4)` | Integer addition |
| 823 | `0x4526b3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x1000017c, 4), (const, 0x4, 4)` | Integer multiplication |
| 824 | `0x4526b3` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 825 | `0x4526b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100001...` | Store value to memory address |
| 826 | `0x4526b3` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(unique, 0x10000174, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4526b3` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(unique, 0x10000178, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4526b3` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(unique, 0x1000017c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4526b3` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(unique, 0x10000180, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4526b3` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(unique, 0x10000184, 1), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x4526b3` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(unique, 0x10000185, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x4526b3` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(unique, 0x10000187, 2), (const, 0x569, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x4526b3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 834 | `0x4526c0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 835 | `0x4526c2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11c4, 4)` | Integer addition |
| 836 | `0x4526c2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 837 | `0x4526c2` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 838 | `0x4526c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 839 | `0x4526c2` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x4526c2` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4526c2` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4526c2` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4526c2` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4526c2` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4526c2` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4526c2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x4526d4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x12e4, 4)` | Integer addition |
| 848 | `0x4526d4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 849 | `0x4526d4` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 850 | `0x4526d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (ram, 0x96ef80, 4)` | Store value to memory address |
| 851 | `0x4526d4` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4526d4` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4526d4` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4526d4` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4526d4` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4526d4` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4526d4` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4526d4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 859 | `0x4526e1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1404, 4)` | Integer addition |
| 860 | `0x4526e1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 861 | `0x4526e1` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 862 | `0x4526e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 863 | `0x4526e1` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4526e1` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4526e1` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4526e1` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4526e1` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x4526e1` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x4526e1` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x4526e1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 871 | `0x4526ed` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1524, 4)` | Integer addition |
| 872 | `0x4526ed` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(ram, 0x96ef84, 4), (const, 0x4, 4)` | Integer multiplication |
| 873 | `0x4526ed` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 874 | `0x4526ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x14, 4)` | Store value to memory address |
| 875 | `0x4526ed` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4526ed` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4526ed` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4526ed` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4526ed` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4526ed` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4526ed` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4526ed` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 883 | `0x4526fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96eab8, 4)` | Signed integer less-than (<) |
| 884 | `0x4526fa` | **CBRANCH** | `` | `(ram, 0x452742, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 885 | `0x452700` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x452700` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x452700` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x452700` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x452700` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x452700` | **MULTIEQUAL** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (ram, 0x96f031, 1)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x452700` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x452700` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x452700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x452700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x452700` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 896 | `0x452706` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 897 | `0x452706` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x96ea98, 4)` | Pointer subtraction or struct field offset access |
| 898 | `0x452706` | **INT_MULT** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 899 | `0x452706` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000015f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 900 | `0x45270e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 901 | `0x45270e` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x977b7c, 4)` | Pointer subtraction or struct field offset access |
| 902 | `0x45270e` | **INT_MULT** | `(unique, 0x10000167, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 903 | `0x45270e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014b, 4), (unique, 0x10000167, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 904 | `0x45270e` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 905 | `0x452715` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x100000fb, 2), (const, 0x40, 2)` | Integer addition |
| | | | | | |
| 906 | `0x452718` | **SUBPIECE** | `(unique, 0x100000fb, 2)` | `(ram, 0x96ef84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 907 | `0x45271d` | **PIECE** | `(unique, 0x100002c2, 4)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 908 | `0x45271d` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x45272a` | **CALL** | `` | `(ram, 0x44e000, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 910 | `0x45272a` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x45272a` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x45272a` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x45272a` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x45272a` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x45272a` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x45272a` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x45272a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x45272a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x45272a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 920 | `0x452733` | **CALL** | `` | `(ram, 0x44e000, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 921 | `0x452733` | **INDIRECT** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x452733` | **INDIRECT** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x452733` | **INDIRECT** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x452733` | **INDIRECT** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x452733` | **INDIRECT** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 926 | `0x452733` | **INDIRECT** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 927 | `0x452733` | **INDIRECT** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x452733` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x452733` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x452733` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 931 | `0x45273d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 932 | `0x452740` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x96eab8, 4)` | Signed integer less-than (<) |
| 933 | `0x452740` | **CBRANCH** | `` | `(ram, 0x452700, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 934 | `0x452745` | **COPY** | `(ram, 0x96f031, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 935 | `0x452745` | **MULTIEQUAL** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4), (ram, 0x96eab8, 4), (ram, 0x96eab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x452745` | **MULTIEQUAL** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4), (ram, 0x96ef80, 4), (ram, 0x96ef80, 4)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x452745` | **MULTIEQUAL** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4), (ram, 0x96ef84, 4), (ram, 0x96ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x452745` | **MULTIEQUAL** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4), (ram, 0x96ef88, 4), (ram, 0x96ef88, 4)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x452745` | **MULTIEQUAL** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2), (ram, 0x977b7c, 2), (ram, 0x977b7c, 2)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x452745` | **MULTIEQUAL** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2), (ram, 0x977b7e, 2), (ram, 0x977b7e, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x452750` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 942 | `0x452750` | **COPY** | `(ram, 0x96eab8, 4)` | `(ram, 0x96eab8, 4)` | Direct copy/assignment of a value |
| 943 | `0x452750` | **COPY** | `(ram, 0x96ef80, 4)` | `(ram, 0x96ef80, 4)` | Direct copy/assignment of a value |
| 944 | `0x452750` | **COPY** | `(ram, 0x96ef84, 4)` | `(ram, 0x96ef84, 4)` | Direct copy/assignment of a value |
| 945 | `0x452750` | **COPY** | `(ram, 0x96ef88, 4)` | `(ram, 0x96ef88, 4)` | Direct copy/assignment of a value |
| 946 | `0x452750` | **COPY** | `(ram, 0x96f031, 1)` | `(ram, 0x96f031, 1)` | Direct copy/assignment of a value |
| 947 | `0x452750` | **COPY** | `(ram, 0x977b7c, 2)` | `(ram, 0x977b7c, 2)` | Direct copy/assignment of a value |
| 948 | `0x452750` | **COPY** | `(ram, 0x977b7e, 2)` | `(ram, 0x977b7e, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |