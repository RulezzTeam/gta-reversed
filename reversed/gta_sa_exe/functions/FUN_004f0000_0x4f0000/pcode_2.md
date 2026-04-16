_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 750 | `0x4f03f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x4f03f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x4f03f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x4f03f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 754 | `0x4f03f4` | **CBRANCH** | `` | `(ram, 0x4f0404, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x4f03f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 756 | `0x4f03ff` | **CALL** | `` | `(ram, 0x4eff50, 8), (unique, 0x17100, 2)` | Direct function call |
| 757 | `0x4f03ff` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4f03ff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x4f03ff` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4f03ff` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4f03ff` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4f03ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4f03ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4f03ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4f03ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x4f0404` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x4f0404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x4f0404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x4f0404` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x4f0404` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 776 | `0x4f0407` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 777 | `0x4f0407` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 778 | `0x4f0408` | **CBRANCH** | `` | `(ram, 0x4f03f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x4f040a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 780 | `0x4f040d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 781 | `0x4f0412` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x4f0412` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 783 | `0x4f0412` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x4f0412` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x4f0412` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x4f0412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x4f0412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x4f0412` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x4f0412` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 795 | `0x4f0416` | **CBRANCH** | `` | `(ram, 0x4f041f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 796 | `0x4f041a` | **CALL** | `` | `(ram, 0x4efa10, 8)` | Direct function call |
| 797 | `0x4f041a` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x4f041a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x4f041a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4f041a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4f041a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4f041a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4f041a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4f041a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4f041a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x4f041f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x4f041f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x4f041f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x4f041f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x4f041f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 816 | `0x4f0422` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 817 | `0x4f0422` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 818 | `0x4f0423` | **CBRANCH** | `` | `(ram, 0x4f0412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 819 | `0x4f0425` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 820 | `0x4f0427` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 821 | `0x4f0429` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 822 | `0x4f042c` | **COPY** | `(unique, 0x10000495, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x4f0430` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 824 | `0x4f0430` | **CBRANCH** | `` | `(ram, 0x4f047a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 825 | `0x4f0430` | **COPY** | `(unique, 0x10000921, 2)` | `(unique, 0x10000495, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x4f0432` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x4f0434` | **BRANCH** | `` | `(ram, 0x4f0440, 1)` | Unconditional jump to target address |
| | | | | | |
| 828 | `0x4f0440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009c5, 4)` | Load value from memory address |
| 829 | `0x4f0440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x4f0440` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x4f0440` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x4f0440` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x4f0440` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 839 | `0x4f0440` | **CAST** | `(unique, 0x100009c5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x4f0446` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 841 | `0x4f0446` | **INT_ADD** | `(unique, 0x100009c9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 842 | `0x4f0446` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 843 | `0x4f0446` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x4f044a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 845 | `0x4f044e` | **CBRANCH** | `` | `(ram, 0x4f046b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x4f0450` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 847 | `0x4f0456` | **LOAD** | `(unique, 0x100008d9, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 848 | `0x4f0456` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008d9, 2), (const, 0x2, 2)` | Bitwise AND |
| 849 | `0x4f0456` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 850 | `0x4f0456` | **INT_MULT** | `(unique, 0x100005c8, 4)` | `(register, 0x1c, 4), (const, 0x3a, 4)` | Integer multiplication |
| 851 | `0x4f0456` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c8, 4), (const, 0x2d, 4)` | Integer addition |
| 852 | `0x4f0456` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100005cc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 853 | `0x4f045b` | **CBRANCH** | `` | `(ram, 0x4f046b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x4f045d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009cd, 4)` | Load value from memory address |
| 855 | `0x4f045d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 856 | `0x4f045d` | **CAST** | `(unique, 0x100009cd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x4f0463` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 858 | `0x4f0466` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 859 | `0x4f0466` | **INT_ADD** | `(unique, 0x100009d1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 860 | `0x4f0466` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 861 | `0x4f0466` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4f0466` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4f0466` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4f0466` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4f0466` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4f0466` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4f0466` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 868 | `0x4f046a` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 869 | `0x4f046b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 870 | `0x4f046b` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 871 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x4f046b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x4f046b` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 878 | `0x4f046e` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 879 | `0x4f046f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 880 | `0x4f0474` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100009d5, 4)` | Signed integer less-than (<) |
| 881 | `0x4f0474` | **CBRANCH** | `` | `(ram, 0x4f0440, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 882 | `0x4f0474` | **COPY** | `(unique, 0x10000923, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 883 | `0x4f0474` | **CAST** | `(unique, 0x100009d5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x4f047a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x4f047a` | **COPY** | `(unique, 0x1000042a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 891 | `0x4f047a` | **MULTIEQUAL** | `(unique, 0x10000493, 2)` | `(unique, 0x10000921, 2), (unique, 0x10000923, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 892 | `0x4f0482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 893 | `0x4f0485` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 894 | `0x4f0485` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 895 | `0x4f0485` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x4f0485` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x4f0485` | **MULTIEQUAL** | `(unique, 0x10000426, 2)` | `(unique, 0x1000042a, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x4f0485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x4f048a` | **CBRANCH** | `` | `(ram, 0x4f056a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 905 | `0x4f0490` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 906 | `0x4f0490` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 907 | `0x4f0495` | **CBRANCH** | `` | `(ram, 0x4f04a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 908 | `0x4f0497` | **LOAD** | `(unique, 0x100008db, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 909 | `0x4f0497` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008db, 2), (const, 0x2, 2)` | Bitwise AND |
| 910 | `0x4f0497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 911 | `0x4f0497` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 912 | `0x4f049b` | **CBRANCH** | `` | `(ram, 0x4f056a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 913 | `0x4f04a1` | **LOAD** | `(unique, 0x100008dd, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 914 | `0x4f04a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 915 | `0x4f04a1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008dd, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 916 | `0x4f04a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 917 | `0x4f04a6` | **CBRANCH** | `` | `(ram, 0x4f056a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 918 | `0x4f04ac` | **LOAD** | `(unique, 0x100008df, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 919 | `0x4f04ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 920 | `0x4f04ac` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008df, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 921 | `0x4f04b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009d9, 4)` | Load value from memory address |
| 922 | `0x4f04b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 923 | `0x4f04b0` | **CAST** | `(unique, 0x100009d9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 924 | `0x4f04b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 925 | `0x4f04bc` | **INT_RIGHT** | `(unique, 0x100001a2, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 926 | `0x4f04bf` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x100001a2, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 927 | `0x4f04c6` | **INT_SUB** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 928 | `0x4f04ce` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000493, 2), (register, 0x0, 2)` | Signed integer less-than-or-equal (<=) |
| 929 | `0x4f04ce` | **CBRANCH** | `` | `(ram, 0x4f04e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 930 | `0x4f04ce` | **COPY** | `(unique, 0x10000925, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 931 | `0x4f04d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009dd, 4)` | Load value from memory address |
| 932 | `0x4f04d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 933 | `0x4f04d0` | **CAST** | `(unique, 0x100009dd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x4f04d6` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 935 | `0x4f04d6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000925, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 936 | `0x4f04d9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 937 | `0x4f04d9` | **INT_ADD** | `(unique, 0x100009e1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 938 | `0x4f04d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 939 | `0x4f04d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 940 | `0x4f04d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x4f04de` | **CBRANCH** | `` | `(ram, 0x4f04e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x4f04e0` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 943 | `0x4f04e4` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000493, 2), (register, 0x0, 2)` | Signed integer less-than-or-equal (<=) |
| 944 | `0x4f04e4` | **CBRANCH** | `` | `(ram, 0x4f04d6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x4f04e6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x10000925, 2), (register, 0x0, 2), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 946 | `0x4f04eb` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000493, 2), (register, 0x0, 2)` | Signed integer less-than-or-equal (<=) |
| 947 | `0x4f04eb` | **CBRANCH** | `` | `(ram, 0x4f0529, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 948 | `0x4f04ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009e5, 4)` | Load value from memory address |
| 949 | `0x4f04ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 950 | `0x4f04ed` | **CAST** | `(unique, 0x100009e5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 951 | `0x4f04f3` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 952 | `0x4f04f3` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x0, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 953 | `0x4f04f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 954 | `0x4f04f6` | **INT_ADD** | `(unique, 0x100009e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 955 | `0x4f04f6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 956 | `0x4f04f6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 957 | `0x4f04f6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x4f04fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100009ed, 4)` | Load value from memory address |
| 959 | `0x4f04fd` | **INT_MULT** | `(unique, 0x100005f8, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer multiplication |
| 960 | `0x4f04fd` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x100005f8, 4), (const, 0x32, 4)` | Integer addition |
| 961 | `0x4f04fd` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100005fc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 962 | `0x4f04fd` | **CAST** | `(unique, 0x100009ed, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 963 | `0x4f0508` | **LOAD** | `(unique, 0x100008e1, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 964 | `0x4f0508` | **INT_MULT** | `(unique, 0x10000608, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer multiplication |
| 965 | `0x4f0508` | **INT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000608, 4), (const, 0x2d, 4)` | Integer addition |
| 966 | `0x4f0508` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (unique, 0x1000060c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 967 | `0x4f0508` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100008e1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 968 | `0x4f050c` | **INT_RIGHT** | `(unique, 0x100001c7, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 969 | `0x4f050f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 970 | `0x4f0511` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100001c7, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 971 | `0x4f051b` | **CBRANCH** | `` | `(ram, 0x4f0521, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 972 | `0x4f051f` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0xc, 1), (register, 0x4, 1)` | Unsigned integer less-than-or-equal (<=) |
| 973 | `0x4f051f` | **CBRANCH** | `` | `(ram, 0x4f0529, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 974 | `0x4f0521` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 975 | `0x4f0527` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000493, 2), (register, 0x8, 2)` | Signed integer less-than-or-equal (<=) |
| 976 | `0x4f0527` | **CBRANCH** | `` | `(ram, 0x4f04f3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 977 | `0x4f0529` | **INT_SEXT** | `(register, 0x1c, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 978 | `0x4f0529` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x0, 2), (register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 979 | `0x4f052c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 980 | `0x4f052c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 981 | `0x4f052f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 982 | `0x4f0530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 983 | `0x4f0532` | **CBRANCH** | `` | `(ram, 0x4f056a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 984 | `0x4f0538` | **INT_SEXT** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 985 | `0x4f053b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 986 | `0x4f0540` | **INT_SLESS** | `(unique, 0x1000047f, 1)` | `(unique, 0x6600, 4), (unique, 0x1000047b, 4)` | Signed integer less-than (<) |
| 987 | `0x4f0540` | **CBRANCH** | `` | `(ram, 0x4f055a, 1), (unique, 0x1000047f, 1)` | Conditional branch based on boolean condition |
| 988 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000480, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000484, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000485, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000486, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000487, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x1000048b, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 994 | `0x4f0540` | **MULTIEQUAL** | `(unique, 0x10000477, 2)` | `(register, 0x0, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 995 | `0x4f0542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f1, 4)` | Load value from memory address |
| 996 | `0x4f0542` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 997 | `0x4f0542` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x4f0548` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000047b, 4), (const, 0x2, 4)` | Integer multiplication |
| 999 | `0x4f0548` | **INT_ADD** | `(unique, 0x100009f5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1000 | `0x4f0548` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x4f054b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1002 | `0x4f054b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1003 | `0x4f054f` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000477, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 1004 | `0x4f0550` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1005 | `0x4f0550` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(unique, 0x10000480, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4f0550` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000484, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1007 | `0x4f0550` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(unique, 0x10000485, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x4f0550` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(unique, 0x10000486, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x4f0550` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(unique, 0x10000487, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x4f0550` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000048b, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1011 | `0x4f055a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100009f9, 4)` | Load value from memory address |
| 1012 | `0x4f055a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x4f055a` | **CAST** | `(unique, 0x100009f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x4f0565` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 1015 | `0x4f0565` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 1016 | `0x4f0565` | **INT_ADD** | `(unique, 0x100009fd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 1017 | `0x4f0565` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100004...` | Store value to memory address |
| 1018 | `0x4f0565` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(unique, 0x10000480, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1019 | `0x4f0565` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(unique, 0x10000484, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1020 | `0x4f0565` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(unique, 0x10000485, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1021 | `0x4f0565` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(unique, 0x10000486, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4f0565` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(unique, 0x10000487, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4f0565` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000048b, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x4f0565` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100009fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1025 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x4f056a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1031 | `0x4f056e` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x10000426, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1032 | `0x4f056f` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1033 | `0x4f057a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (const, 0x12c, 2)` | Signed integer less-than (<) |
| 1034 | `0x4f057a` | **CBRANCH** | `` | `(ram, 0x4f0485, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1035 | `0x4f0580` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1036 | `0x4f0582` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1037 | `0x4f0585` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1038 | `0x4f0589` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1039 | `0x4f0589` | **CBRANCH** | `` | `(ram, 0x4f0624, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x4f0590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a01, 4)` | Load value from memory address |
| 1041 | `0x4f0590` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1042 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1043 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1044 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1045 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1046 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1047 | `0x4f0590` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1048 | `0x4f0590` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x4f0590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x4f0590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x4f0590` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x4f0590` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x4f0590` | **CAST** | `(unique, 0x10000a01, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1054 | `0x4f0596` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 1055 | `0x4f0596` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1056 | `0x4f0596` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1057 | `0x4f0596` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x4f059a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1059 | `0x4f059e` | **CBRANCH** | `` | `(ram, 0x4f060d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1060 | `0x4f05a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1061 | `0x4f05a7` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1062 | `0x4f05a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1063 | `0x4f05ab` | **CBRANCH** | `` | `(ram, 0x4f05c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1064 | `0x4f05ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a09, 4)` | Load value from memory address |
| 1065 | `0x4f05ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x4f05ad` | **CAST** | `(unique, 0x10000a09, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1067 | `0x4f05b3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1068 | `0x4f05b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1069 | `0x4f05b5` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1070 | `0x4f05b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1071 | `0x4f05b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 1072 | `0x4f05b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1073 | `0x4f05b5` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 1074 | `0x4f05b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1075 | `0x4f05b9` | **CBRANCH** | `` | `(ram, 0x4f05c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1076 | `0x4f05bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1077 | `0x4f05bb` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1078 | `0x4f05be` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 1079 | `0x4f05bf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1080 | `0x4f05c4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000a11, 4)` | Signed integer less-than (<) |
| 1081 | `0x4f05c4` | **CBRANCH** | `` | `(ram, 0x4f05b5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x4f05c4` | **CAST** | `(unique, 0x10000a11, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x4f05c6` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 1084 | `0x4f05c6` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1085 | `0x4f05c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1086 | `0x4f05c9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1087 | `0x4f05cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1088 | `0x4f05ce` | **CBRANCH** | `` | `(ram, 0x4f05de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1089 | `0x4f05d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a1d, 4)` | Load value from memory address |
| 1090 | `0x4f05d0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x4f05d0` | **CAST** | `(unique, 0x10000a1d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x4f05d6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1093 | `0x4f05d6` | **INT_ADD** | `(unique, 0x10000a21, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1094 | `0x4f05d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 1095 | `0x4f05d6` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1096 | `0x4f05d6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1097 | `0x4f05d6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1098 | `0x4f05d6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1099 | `0x4f05d6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1100 | `0x4f05d6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 1101 | `0x4f05d6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x4f05dc` | **BRANCH** | `` | `(ram, 0x4f060d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1103 | `0x4f05e2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1104 | `0x4f05e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 2)` | Store value to memory address |
| 1105 | `0x4f05e8` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1106 | `0x4f05e8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1107 | `0x4f05e8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1108 | `0x4f05e8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1109 | `0x4f05e8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x4f05e8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x4f05e8` | **INT_MULT** | `(unique, 0x10000630, 4)` | `(register, 0x8, 4), (const, 0x3a, 4)` | Integer multiplication |
| 1112 | `0x4f05e8` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(unique, 0x10000630, 4), (const, 0x31, 4)` | Integer addition |
| 1113 | `0x4f05e8` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000634, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1114 | `0x4f05ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a15, 4)` | Load value from memory address |
| 1115 | `0x4f05ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x4f05ef` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1117 | `0x4f05f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 1118 | `0x4f05f7` | **INT_ADD** | `(unique, 0x10000a19, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1119 | `0x4f05f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xffff, 2)` | Store value to memory address |
| 1120 | `0x4f05f7` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x4f05f7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x4f05f7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x4f05f7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x4f05f7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1125 | `0x4f05f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1140, 4)` | Indirect effect: value implicitly modified thro... |
| 1126 | `0x4f05f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x4f05fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1128 | `0x4f05fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1129 | `0x4f0608` | **CALL** | `` | `(ram, 0x4d88e0, 8), (unique, 0x17100, 2), (stack, 0xfffff...` | Direct function call |
| 1130 | `0x4f0608` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1131 | `0x4f0608` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1132 | `0x4f0608` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4f0608` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4f0608` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4f0608` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4f0608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1137 | `0x4f0608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| 1138 | `0x4f0608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1139 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1140 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1141 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1142 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1143 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1144 | `0x4f060d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1145 | `0x4f060d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1146 | `0x4f060d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1147 | `0x4f060d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1148 | `0x4f0611` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1149 | `0x4f0612` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 1150 | `0x4f0612` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1151 | `0x4f0619` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1152 | `0x4f0619` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1153 | `0x4f061e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000a25, 4)` | Signed integer less-than (<) |
| 1154 | `0x4f061e` | **CBRANCH** | `` | `(ram, 0x4f0590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x4f061e` | **CAST** | `(unique, 0x10000a25, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1156 | `0x4f0624` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1157 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1160 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1161 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1162 | `0x4f0624` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1163 | `0x4f0624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1164 | `0x4f0624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1165 | `0x4f0624` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1166 | `0x4f0626` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1167 | `0x4f0628` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1168 | `0x4f062f` | **COPY** | `(unique, 0x10000499, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1169 | `0x4f0633` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1170 | `0x4f0633` | **CBRANCH** | `` | `(ram, 0x4f0892, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1171 | `0x4f0640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a29, 4)` | Load value from memory address |
| 1172 | `0x4f0640` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x4f0640` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1175 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1176 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x4f0640` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x4f0640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1181 | `0x4f0640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1182 | `0x4f0640` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1183 | `0x4f0640` | **MULTIEQUAL** | `(unique, 0x10000497, 2)` | `(register, 0x0, 2), (unique, 0x10000499, 2)` | SSA phi-node: merge values from multiple contro... |
| 1184 | `0x4f0640` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x4f0640` | **CAST** | `(unique, 0x10000a29, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x4f0646` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1187 | `0x4f0646` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1188 | `0x4f0646` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1189 | `0x4f0646` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1190 | `0x4f064a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1191 | `0x4f064e` | **CBRANCH** | `` | `(ram, 0x4f087b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1192 | `0x4f0654` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1193 | `0x4f0654` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1194 | `0x4f0657` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 1195 | `0x4f0657` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1196 | `0x4f065c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (unique, 0x10000a31, 4)` | Signed integer less-than (<) |
| 1197 | `0x4f065c` | **CBRANCH** | `` | `(ram, 0x4f087b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x4f065c` | **CAST** | `(unique, 0x10000a31, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1199 | `0x4f0662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a35, 4)` | Load value from memory address |
| 1200 | `0x4f0662` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x4f0662` | **COPY** | `(unique, 0x100008fd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1202 | `0x4f0662` | **CAST** | `(unique, 0x10000a35, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x4f0668` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1204 | `0x4f0668` | **INT_ADD** | `(unique, 0x10000a39, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1205 | `0x4f0668` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1206 | `0x4f0668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1207 | `0x4f0668` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1208 | `0x4f0668` | **MULTIEQUAL** | `(unique, 0x10000905, 4)` | `(unique, 0x100008fd, 4), (unique, 0x10000901, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x4f0668` | **COPY** | `(register, 0x14, 4)` | `(unique, 0x10000905, 4)` | Direct copy/assignment of a value |
| 1210 | `0x4f0668` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1211 | `0x4f066d` | **CBRANCH** | `` | `(ram, 0x4f067f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1212 | `0x4f066f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 1213 | `0x4f066f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1214 | `0x4f0672` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1215 | `0x4f0673` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 1216 | `0x4f0673` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1217 | `0x4f0678` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000a8b, 4)` | Signed integer less-than (<) |
| 1218 | `0x4f0678` | **CBRANCH** | `` | `(ram, 0x4f0668, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x4f0678` | **COPY** | `(unique, 0x10000901, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 1220 | `0x4f0678` | **CAST** | `(unique, 0x10000a8b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1221 | `0x4f067f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| 1222 | `0x4f067f` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1223 | `0x4f0682` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1224 | `0x4f0682` | **INT_ADD** | `(unique, 0x10000a3d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1225 | `0x4f0682` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 1226 | `0x4f0682` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x4f0682` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x4f0682` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x4f0682` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1230 | `0x4f0682` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1231 | `0x4f0682` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified thro... |
| 1232 | `0x4f0682` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a3d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1233 | `0x4f0686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a41, 4)` | Load value from memory address |
| 1234 | `0x4f0686` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x4f0686` | **CAST** | `(unique, 0x10000a41, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1236 | `0x4f068c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1237 | `0x4f068c` | **INT_ADD** | `(unique, 0x10000a45, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1238 | `0x4f068c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1239 | `0x4f068c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1240 | `0x4f068c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a45, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1241 | `0x4f0693` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1242 | `0x4f0698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 2)` | Store value to memory address |
| 1243 | `0x4f0698` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x4f0698` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1245 | `0x4f0698` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1246 | `0x4f0698` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x4f0698` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x4f0698` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc58, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x4f0698` | **INT_MULT** | `(unique, 0x10000650, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Integer multiplication |
| 1250 | `0x4f0698` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x10000650, 4), (const, 0x31, 4)` | Integer addition |
| 1251 | `0x4f0698` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000654, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1252 | `0x4f069d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a49, 4)` | Load value from memory address |
| 1253 | `0x4f069d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43fe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x4f069d` | **CAST** | `(unique, 0x10000a49, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1255 | `0x4f06a3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1256 | `0x4f06a3` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1257 | `0x4f06a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1258 | `0x4f06a3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 1259 | `0x4f06a3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1260 | `0x4f06aa` | **INT_MULT** | `(unique, 0x10000660, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Integer multiplication |
| 1261 | `0x4f06aa` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(unique, 0x10000660, 4), (const, 0x2, 4)` | Integer addition |
| 1262 | `0x4f06aa` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000664, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1263 | `0x4f06ae` | **LOAD** | `(unique, 0x100008e3, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1264 | `0x4f06ae` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x100008e3, 2), (const, 0x1, 2)` | Bitwise AND |
| 1265 | `0x4f06ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1266 | `0x4f06ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1267 | `0x4f06b5` | **CBRANCH** | `` | `(ram, 0x4f06bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1268 | `0x4f06b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a73, 4)` | Load value from memory address |
| 1269 | `0x4f06b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1270 | `0x4f06b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x32, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x4f06b7` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x4f06ba` | **BRANCH** | `` | `(ram, 0x4f06e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 1273 | `0x4f06bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a51, 4)` | Load value from memory address |
| 1274 | `0x4f06bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x4f06bc` | **CAST** | `(unique, 0x10000a51, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x4f06bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a55, 4)` | Load value from memory address |
| 1277 | `0x4f06bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x22, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x4f06bf` | **CAST** | `(unique, 0x10000a55, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x4f06c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a59, 4)` | Load value from memory address |
| 1280 | `0x4f06c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x4f06c3` | **CAST** | `(unique, 0x10000a59, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x4f06c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a5d, 4)` | Load value from memory address |
| 1283 | `0x4f06c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x4f06c9` | **CAST** | `(unique, 0x10000a5d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1285 | `0x4f06d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a61, 4)` | Load value from memory address |
| 1286 | `0x4f06d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x26, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x4f06d5` | **CAST** | `(unique, 0x10000a61, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x4f06db` | **CALL** | `(unique, 0x10000a65, 10)` | `(ram, 0x4d7e40, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 1289 | `0x4f06db` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x4f06db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x4f06db` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x4f06db` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x4f06db` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1294 | `0x4f06db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1295 | `0x4f06db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1296 | `0x4f06db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1297 | `0x4f06db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1111, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x4f06db` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a65, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1299 | `0x4f06e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a6f, 4)` | Load value from memory address |
| 1300 | `0x4f06e0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1301 | `0x4f06e0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 1302 | `0x4f06e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x32, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x4f06e0` | **CAST** | `(unique, 0x10000a6f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1304 | `0x4f06e6` | **LOAD** | `(unique, 0x100008e5, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x4f06e6` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100008e5, 2), (const, 0x10, 2)` | Bitwise AND |
| 1306 | `0x4f06e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1307 | `0x4f06e6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 1308 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1309 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1310 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1311 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1312 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1313 | `0x4f06e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1314 | `0x4f06e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1315 | `0x4f06e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x4f06e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x4f06e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1318 | `0x4f06ea` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1319 | `0x4f06ee` | **CBRANCH** | `` | `(ram, 0x4f0718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1320 | `0x4f06f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561ad0, 8)` | Direct function call |
| 1321 | `0x4f06f0` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1322 | `0x4f06f0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x4f06f0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x4f06f0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x4f06f0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x4f06f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x4f06f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1328 | `0x4f06f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x4f06f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1330 | `0x4f06f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x4f06f7` | **CBRANCH** | `` | `(ram, 0x4f0718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x4f06f9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1333 | `0x4f0706` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1334 | `0x4f0706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 1335 | `0x4f0706` | **PTRSUB** | `(unique, 0x100004a4, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 1336 | `0x4f0706` | **INT_MULT** | `(unique, 0x10000690, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 1337 | `0x4f0706` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100004a4, 4), (unique, 0x10000690, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1338 | `0x4f070e` | **CBRANCH** | `` | `(ram, 0x4f0718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x4f070e` | **COPY** | `(unique, 0x1000090d, 4)` | `(ram, 0x8cba6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1340 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1341 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1342 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1343 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1344 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1345 | `0x4f0718` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1346 | `0x4f0718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1347 | `0x4f0718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1348 | `0x4f0718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1349 | `0x4f0718` | **COPY** | `(unique, 0x10000442, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1350 | `0x4f0718` | **COPY** | `(unique, 0x10000909, 4)` | `(unique, 0x10000442, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1351 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1352 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1353 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1354 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1355 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1356 | `0x4f071e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1357 | `0x4f071e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1358 | `0x4f071e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x4f071e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1360 | `0x4f071e` | **MULTIEQUAL** | `(unique, 0x10000436, 4)` | `(unique, 0x10000909, 4), (unique, 0x1000090d, 4)` | SSA phi-node: merge values from multiple contro... |
| 1361 | `0x4f071e` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x10000436, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 1362 | `0x4f0724` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1363 | `0x4f0724` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1364 | `0x4f0724` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1365 | `0x4f072e` | **INT_AND** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 1366 | `0x4f0730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1367 | `0x4f0733` | **CBRANCH** | `` | `(ram, 0x4f0739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1368 | `0x4f0735` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1369 | `0x4f0735` | **INT_AND** | `(unique, 0x100003e9, 2)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 1370 | `0x4f0737` | **CBRANCH** | `` | `(ram, 0x4f073b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1371 | `0x4f0739` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1372 | `0x4f073b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1373 | `0x4f073d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a77, 4)` | Load value from memory address |
| 1374 | `0x4f073d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x4f073d` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0x4f0740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1377 | `0x4f0743` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1378 | `0x4f0748` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100003eb, 2)` | Zero-extend integer to a larger bit-width |
| 1379 | `0x4f0748` | **INT_RIGHT** | `(unique, 0x100003eb, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1380 | `0x4f074b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1381 | `0x4f0754` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100003ed, 2)` | Zero-extend integer to a larger bit-width |
| 1382 | `0x4f0754` | **INT_RIGHT** | `(unique, 0x100003ed, 2)` | `(unique, 0x17100, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1383 | `0x4f075b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000263, 4), (const, 0xff, 4)` | Bitwise AND |
| 1384 | `0x4f075b` | **INT_ZEXT** | `(unique, 0x10000263, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1385 | `0x4f075e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1386 | `0x4f0761` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1387 | `0x4f0764` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1388 | `0x4f0773` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000267, 4), (const, 0xff, 4)` | Bitwise AND |
| 1389 | `0x4f0773` | **INT_ZEXT** | `(unique, 0x10000267, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1390 | `0x4f0779` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000026f, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1391 | `0x4f0779` | **INT_AND** | `(unique, 0x1000026f, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 1392 | `0x4f077c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100003ef, 2)` | Zero-extend integer to a larger bit-width |
| 1393 | `0x4f077c` | **INT_RIGHT** | `(unique, 0x100003ef, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1394 | `0x4f077f` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x9, 4)` | Left bit shift |
| | | | | | |
| 1395 | `0x4f0782` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 1396 | `0x4f0785` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 1397 | `0x4f0787` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x100003f1, 2)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x4f0787` | **INT_RIGHT** | `(unique, 0x100003f1, 2)` | `(unique, 0x17100, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1399 | `0x4f078a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1400 | `0x4f078d` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1401 | `0x4f0790` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 1402 | `0x4f0793` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x7, 4)` | Left bit shift |
| | | | | | |
| 1403 | `0x4f0796` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Bitwise OR |
| | | | | | |
| 1404 | `0x4f079c` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1405 | `0x4f07a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1406 | `0x4f07a5` | **INT_MULT** | `(unique, 0x100003f3, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 1407 | `0x4f07ac` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x100003f3, 4)` | Bitwise OR |
| | | | | | |
| 1408 | `0x4f07ae` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1409 | `0x4f07b2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1410 | `0x4f07b9` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6d00, 4)` | Bitwise OR |
| | | | | | |
| 1411 | `0x4f07bb` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 1412 | `0x4f07be` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1413 | `0x4f07c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1414 | `0x4f07cd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1415 | `0x4f07cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1416 | `0x4f07d1` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6d00, 4)` | Bitwise OR |
| | | | | | |
| 1417 | `0x4f07d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 1418 | `0x4f07d8` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1419 | `0x4f07e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1420 | `0x4f07e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1421 | `0x4f07eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1422 | `0x4f07eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1423 | `0x4f07f8` | **CALL** | `` | `(ram, 0x4d86b0, 8), (unique, 0x17100, 2), (register, 0x14...` | Direct function call |
| 1424 | `0x4f07f8` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x4f07f8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x4f07f8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1427 | `0x4f07f8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1428 | `0x4f07f8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1429 | `0x4f07f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x4f07f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x4f07f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| 1432 | `0x4f07f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xff3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1433 | `0x4f07fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7b, 4)` | Load value from memory address |
| 1434 | `0x4f07fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x4f07fd` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x4f0805` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1437 | `0x4f0805` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1438 | `0x4f0813` | **CALL** | `` | `(ram, 0x4d8870, 8), (unique, 0x17100, 2), (register, 0x14...` | Direct function call |
| 1439 | `0x4f0813` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x4f0813` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1441 | `0x4f0813` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1442 | `0x4f0813` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0x4f0813` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1444 | `0x4f0813` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1445 | `0x4f0813` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1446 | `0x4f0813` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| 1447 | `0x4f0813` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1026, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1448 | `0x4f0818` | **LOAD** | `(unique, 0x100008e7, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1449 | `0x4f0818` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1450 | `0x4f081b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x7400, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1451 | `0x4f081e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100008e7, 2), (const, 0x1, 2)` | Bitwise AND |
| 1452 | `0x4f081e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1453 | `0x4f0820` | **CBRANCH** | `` | `(ram, 0x4f0832, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1454 | `0x4f0822` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1455 | `0x4f0828` | **CALL** | `` | `(ram, 0x4d80b0, 8), (unique, 0x7600, 4), (register, 0x1c, 4)` | Direct function call |
| 1456 | `0x4f0828` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x4f0828` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x4f0828` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x4f0828` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1460 | `0x4f0828` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x4f0828` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x4f0828` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x4f0828` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x4f0828` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1048, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1465 | `0x4f0830` | **BRANCH** | `` | `(ram, 0x4f0846, 1)` | Unconditional jump to target address |
| | | | | | |
| 1466 | `0x4f0832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7f, 4)` | Load value from memory address |
| 1467 | `0x4f0832` | **CAST** | `(unique, 0x10000a7f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x4f0838` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a83, 4)` | Load value from memory address |
| 1469 | `0x4f0838` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x4f0838` | **CAST** | `(unique, 0x10000a83, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1471 | `0x4f083f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a87, 4)` | Load value from memory address |
| 1472 | `0x4f083f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1473 | `0x4f083f` | **CAST** | `(unique, 0x10000a87, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1474 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (ram, 0x8cba6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1475 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1476 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 1477 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 1478 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1479 | `0x4f0846` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1480 | `0x4f0846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x4f0846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x4f0846` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1483 | `0x4f0848` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1484 | `0x4f0848` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1485 | `0x4f084e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1486 | `0x4f085a` | **CALL** | `` | `(ram, 0x4d8920, 8), (unique, 0x17100, 2), (register, 0x14...` | Direct function call |
| 1487 | `0x4f085a` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1488 | `0x4f085a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1489 | `0x4f085a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1490 | `0x4f085a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1491 | `0x4f085a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1492 | `0x4f085a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1493 | `0x4f085a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1494 | `0x4f085a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x4f085a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1496 | `0x4f0865` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1497 | `0x4f0865` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1498 | `0x4f0871` | **CALL** | `` | `(ram, 0x4d8960, 8), (unique, 0x17100, 2), (register, 0x14...` | Direct function call |
| 1499 | `0x4f0871` | **INDIRECT** | `(ram, 0x8cba6c, 4)` | `(ram, 0x8cba6c, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified thro... |
| 1500 | `0x4f0871` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x108c, 4)` | Indirect effect: value implicitly modified thro... |
| 1501 | `0x4f0871` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x108c, 4)` | Indirect effect: value implicitly modified thro... |
| 1502 | `0x4f0871` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x108c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)