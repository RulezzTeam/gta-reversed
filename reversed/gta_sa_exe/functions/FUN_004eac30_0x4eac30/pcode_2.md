_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 729 | `0x4eb0ef` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c80, 8), (const, 0x3f000000, 4)` | Direct function call |
| 730 | `0x4eb0ef` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4eb0ef` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4eb0ef` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4eb0ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4eb0ef` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4eb0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4eb0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4eb0ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4eb0ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x4eb0f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x4eb0f9` | **CBRANCH** | `` | `(ram, 0x4eb10b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x4eb0fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 742 | `0x4eb106` | **CALL** | `` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 743 | `0x4eb106` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4eb106` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4eb106` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4eb106` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4eb106` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4eb106` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x4eb106` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4eb106` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x4eb106` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 752 | `0x4eb10b` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x4eb10b` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x4eb10b` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x4eb10b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x4eb10b` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x4eb10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x4eb10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4eb10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x4eb10b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 761 | `0x4eb10e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 762 | `0x4eb116` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ea670, 8), (unique, 0x10000351, 4), (unique, 0x7...` | Direct function call |
| 763 | `0x4eb116` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4eb116` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x4eb116` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4eb116` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x4eb116` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x4eb116` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x4eb116` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4eb116` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4eb116` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 772 | `0x4eb11b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 773 | `0x4eb11d` | **CBRANCH** | `` | `(ram, 0x4eb12f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x4eb120` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x4eb128` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x4eb128` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x4eb128` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x4eb128` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x4eb128` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x4eb128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x4eb128` | **PTRSUB** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x10, 4), (const, 0xffffffe3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 787 | `0x4eb12a` | **CALL** | `` | `(ram, 0x4ea670, 8), (stack, 0xffffffffffffffc0, 4), (stac...` | Direct function call |
| 788 | `0x4eb12a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4eb12a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4eb12a` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4eb12a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4eb12a` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4eb12a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4eb12a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4eb12a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4eb12a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x4eb12f` | **INT_SUB** | `(register, 0x14, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | Integer subtraction |
| 798 | `0x4eb12f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x4eb12f` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x4eb12f` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1), (ram, 0xb70155, 1...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x4eb12f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x4eb12f` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1), (ram, 0xba67f8, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 803 | `0x4eb133` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffda288, 4)` | Integer addition |
| | | | | | |
| 804 | `0x4eb139` | **INT_ADD** | `(unique, 0x100003f6, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 805 | `0x4eb139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 806 | `0x4eb139` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x4eb139` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4eb139` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x4eb139` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4eb139` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x4eb139` | **INDIRECT** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4eb139` | **MULTIEQUAL** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1), (ram, 0xb70155, 1)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x4eb139` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4eb139` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x4eb139` | **INDIRECT** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4eb139` | **MULTIEQUAL** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1), (ram, 0xba67f8, 1)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4eb139` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x4eb13f` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 819 | `0x4eb13f` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 820 | `0x4eb13f` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 821 | `0x4eb13f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 822 | `0x4eb13f` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 823 | `0x4eb142` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 824 | `0x4eb142` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 825 | `0x4eb142` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 826 | `0x4eb148` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 827 | `0x4eb148` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 828 | `0x4eb148` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 829 | `0x4eb148` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 830 | `0x4eb148` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 831 | `0x4eb148` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 832 | `0x4eb148` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 833 | `0x4eb148` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 834 | `0x4eb148` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 835 | `0x4eb148` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 836 | `0x4eb148` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 837 | `0x4eb148` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 838 | `0x4eb148` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 839 | `0x4eb148` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 840 | `0x4eb148` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 841 | `0x4eb148` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 842 | `0x4eb148` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 843 | `0x4eb148` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 844 | `0x4eb14b` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 845 | `0x4eb14b` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 846 | `0x4eb14b` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 847 | `0x4eb14b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 848 | `0x4eb14b` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 849 | `0x4eb14e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 850 | `0x4eb14e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 851 | `0x4eb14e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 852 | `0x4eb154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 853 | `0x4eb154` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 854 | `0x4eb154` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 855 | `0x4eb154` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 856 | `0x4eb154` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 857 | `0x4eb154` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 858 | `0x4eb154` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 859 | `0x4eb154` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 860 | `0x4eb154` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 861 | `0x4eb154` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 862 | `0x4eb154` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 863 | `0x4eb154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 864 | `0x4eb154` | **COPY** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1)` | Direct copy/assignment of a value |
| 865 | `0x4eb154` | **COPY** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1)` | Direct copy/assignment of a value |
| 866 | `0x4eb154` | **COPY** | `(ram, 0xb70155, 1)` | `(ram, 0xb70155, 1)` | Direct copy/assignment of a value |
| 867 | `0x4eb154` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 868 | `0x4eb154` | **COPY** | `(ram, 0xba67f8, 1)` | `(ram, 0xba67f8, 1)` | Direct copy/assignment of a value |
| 869 | `0x4eb154` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |