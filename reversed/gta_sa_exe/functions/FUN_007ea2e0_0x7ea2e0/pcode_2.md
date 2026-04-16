_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 664 | `0x7ea89c` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 665 | `0x7ea89c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 666 | `0x7ea89c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x7ea89f` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 668 | `0x7ea89f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 669 | `0x7ea89f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x7ea8a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 671 | `0x7ea8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x7ea8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x7ea8ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 674 | `0x7ea8ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 675 | `0x7ea8b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x10000331, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 676 | `0x7ea8b2` | **INT_SUB** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 677 | `0x7ea8b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000391, 4), (unique, 0x10...` | Store value to memory address |
| 678 | `0x7ea8b4` | **CAST** | `(unique, 0x100005e5, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x7ea8b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 680 | `0x7ea8b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 681 | `0x7ea8b6` | **CAST** | `(unique, 0x100005e9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x7ea8b9` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 683 | `0x7ea8b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 684 | `0x7ea8b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x7ea8c3` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x1000038d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 686 | `0x7ea8d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 687 | `0x7ea8d3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7ea8d3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x7ea8d3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7ea8d3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7ea8d3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7ea8d3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 693 | `0x7ea8db` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 694 | `0x7ea8db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 695 | `0x7ea8db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x7ea8de` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 697 | `0x7ea8de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 698 | `0x7ea8de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 699 | `0x7ea8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 700 | `0x7ea8e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 701 | `0x7ea8e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 702 | `0x7ea8e5` | **CAST** | `(unique, 0x1000054d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x7ea8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x7ea8e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 705 | `0x7ea8ed` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x14, 4), (unique, 0x10000345, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 706 | `0x7ea8ed` | **INT_SUB** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 707 | `0x7ea8ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 708 | `0x7ea8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 709 | `0x7ea8ef` | **CAST** | `(unique, 0x10000551, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x7ea8f7` | **BRANCH** | `` | `(ram, 0x7ea99e, 1)` | Unconditional jump to target address |
| | | | | | |
| 711 | `0x7ea8ff` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 712 | `0x7ea8ff` | **CBRANCH** | `` | `(ram, 0x7ea90e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x7ea905` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 714 | `0x7ea908` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(unique, 0x1000047d, 4), (const, 0x1, 4)` | Integer addition |
| 715 | `0x7ea908` | **CAST** | `(unique, 0x1000047d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 716 | `0x7ea908` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x7ea909` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x7ea90e` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 719 | `0x7ea90e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 720 | `0x7ea90e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7ea90e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7ea90e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7ea90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x7ea918` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb120, 8), (unique, 0x1000038d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 725 | `0x7ea91d` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 726 | `0x7ea91d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 727 | `0x7ea91d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 728 | `0x7ea920` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x1000038d, 4), (const, 0x30, 4)` | Integer addition |
| 729 | `0x7ea920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 730 | `0x7ea920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x7ea926` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 732 | `0x7ea928` | **CBRANCH** | `` | `(ram, 0x7ea94c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 733 | `0x7ea92e` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 734 | `0x7ea92e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 735 | `0x7ea92e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x7ea931` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 737 | `0x7ea931` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 738 | `0x7ea931` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x7ea938` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 740 | `0x7ea93a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 741 | `0x7ea93a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 742 | `0x7ea93a` | **CAST** | `(unique, 0x10000499, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x7ea942` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x7ea942` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x7ea945` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0x14, 4), (unique, 0x10000351, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 746 | `0x7ea945` | **INT_SUB** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 747 | `0x7ea947` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 748 | `0x7ea947` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 749 | `0x7ea947` | **CAST** | `(unique, 0x1000049d, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x7ea94a` | **BRANCH** | `` | `(ram, 0x7ea99e, 1)` | Unconditional jump to target address |
| 751 | `0x7ea94a` | **COPY** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 752 | `0x7ea950` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 753 | `0x7ea956` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 754 | `0x7ea956` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7ea956` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x7ea956` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x7ea956` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 758 | `0x7ea958` | **BRANCH** | `` | `(ram, 0x7ea97f, 1)` | Unconditional jump to target address |
| | | | | | |
| 759 | `0x7ea962` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 760 | `0x7ea962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 761 | `0x7ea962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x7ea965` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 763 | `0x7ea965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 764 | `0x7ea965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x7ea968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 766 | `0x7ea96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 767 | `0x7ea96c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 768 | `0x7ea96c` | **CAST** | `(unique, 0x10000475, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x7ea96f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x7ea96f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x7ea974` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x7ea976` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x14, 4), (unique, 0x10000365, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 773 | `0x7ea976` | **INT_SUB** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 774 | `0x7ea978` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 775 | `0x7ea978` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 776 | `0x7ea978` | **CAST** | `(unique, 0x10000479, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x7ea97b` | **BRANCH** | `` | `(ram, 0x7ea99e, 1)` | Unconditional jump to target address |
| | | | | | |
| 778 | `0x7ea97d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x7ea97f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x7ea97f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7ea97f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x7ea97f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x0, 4), (re...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x7ea97f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x10000238, 4)...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x7ea97f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 785 | `0x7ea987` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(unique, 0x1000038d, 4), (const, 0x1c, 4)` | Integer addition |
| 786 | `0x7ea987` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 787 | `0x7ea987` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x7ea98a` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x1000038d, 4), (const, 0x20, 4)` | Integer addition |
| 789 | `0x7ea98a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 790 | `0x7ea98a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x7ea98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000391, 4)` | Load value from memory address |
| | | | | | |
| 792 | `0x7ea991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 793 | `0x7ea991` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 794 | `0x7ea991` | **CAST** | `(unique, 0x1000060d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x7ea994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x7ea994` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 797 | `0x7ea999` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x14, 4), (unique, 0x10000375, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 798 | `0x7ea999` | **INT_SUB** | `(unique, 0x10000375, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 799 | `0x7ea99b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 800 | `0x7ea99b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 801 | `0x7ea99b` | **COPY** | `(unique, 0x100003d5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 802 | `0x7ea99b` | **CAST** | `(unique, 0x10000611, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x7ea99e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100003d5, 4), (unique, 0x10000431, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x7ea99e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x7ea99e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 806 | `0x7ea99f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000391, 4), (unique, 0x10...` | Store value to memory address |
| 807 | `0x7ea99f` | **CAST** | `(unique, 0x10000615, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x7ea9a2` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(unique, 0x1000038d, 4), (const, 0x34, 4)` | Integer addition |
| 809 | `0x7ea9a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 810 | `0x7ea9a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x7ea9a5` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x1000038d, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 812 | `0x7ea9b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |