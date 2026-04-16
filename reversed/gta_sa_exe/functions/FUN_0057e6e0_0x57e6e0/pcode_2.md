_Part 2 of 2_ | [Previous part](pcode.md)

---

| 689 | `0x57eceb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x96, 4), (unique, 0x1000044e, 4)` | Unsigned integer less-than (<) |
| 690 | `0x57eceb` | **CBRANCH** | `` | `(ram, 0x57ed01, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 691 | `0x57eceb` | **CAST** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x57ecf3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 693 | `0x57ecfc` | **COPY** | `(ram, 0xba82a8, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x57ed01` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x57ed01` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 696 | `0x57ed06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 697 | `0x57ed08` | **CBRANCH** | `` | `(ram, 0x57ed5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x57ed19` | **CALL** | `(unique, 0x10000452, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 699 | `0x57ed19` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x57ed19` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x57ed19` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x57ed19` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x57ed19` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x57ed19` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x57ed19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x57ed19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x57ed19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x57ed1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 709 | `0x57ed21` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 710 | `0x57ed21` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x57ed21` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x57ed21` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x57ed21` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x57ed21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x57ed21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x57ed21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x57ed21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 718 | `0x57ed33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000372, 4)` | Direct function call |
| 719 | `0x57ed33` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x57ed33` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x57ed33` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x57ed33` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x57ed33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x57ed33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57ed33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57ed33` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x57ed33` | **COPY** | `(unique, 0x10000372, 4)` | `(const, 0x865700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 728 | `0x57ed3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 729 | `0x57ed3e` | **CBRANCH** | `` | `(ram, 0x57ed5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 730 | `0x57ed40` | **INT2FLOAT** | `(unique, 0x100002fc, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| | | | | | |
| 731 | `0x57ed4c` | **INT2FLOAT** | `(unique, 0x10000300, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| | | | | | |
| 732 | `0x57ed53` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000300, 4), (unique, 0x1...` | Direct function call |
| 733 | `0x57ed53` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x57ed53` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x57ed53` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x57ed53` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x57ed53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x57ed53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x57ed53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x57ed53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 741 | `0x57ed5b` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4)` | Integer addition |
| 742 | `0x57ed5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 743 | `0x57ed5b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x57ed5b` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x57ed5b` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x57ed5b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x57ed5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x57ed5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x57ed5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x57ed5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x57ed5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x57ed61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 753 | `0x57ed65` | **CBRANCH** | `` | `(ram, 0x57ed7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 754 | `0x57ed6c` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x10000382, 4)` | Direct function call |
| 755 | `0x57ed6c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57ed6c` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x57ed6c` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x57ed6c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x57ed6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x57ed6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x57ed6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x57ed6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x57ed6c` | **COPY** | `(unique, 0x10000382, 4)` | `(const, 0x866420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 764 | `0x57ed71` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 765 | `0x57ed71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 766 | `0x57ed71` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x57ed71` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57ed71` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57ed71` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57ed71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x57ed78` | **BRANCH** | `` | `(ram, 0x57edb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 772 | `0x57ed7f` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x1000037a, 4)` | Direct function call |
| 773 | `0x57ed7f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57ed7f` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57ed7f` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57ed7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57ed7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57ed7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57ed7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x57ed7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x57ed7f` | **COPY** | `(unique, 0x1000037a, 4)` | `(const, 0x866418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x57ed84` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 783 | `0x57ed84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 784 | `0x57ed84` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57ed84` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57ed84` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57ed84` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x57ed84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x57ed8b` | **BRANCH** | `` | `(ram, 0x57edb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 790 | `0x57ed94` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x1000037e, 4)` | Direct function call |
| 791 | `0x57ed94` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x57ed94` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x57ed94` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57ed94` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57ed94` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57ed94` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x57ed94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x57ed94` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x57ed94` | **COPY** | `(unique, 0x1000037e, 4)` | `(const, 0x866418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 800 | `0x57ed99` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x4, 4), (const, 0x1b14, 4)` | Integer addition |
| 801 | `0x57ed99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 802 | `0x57ed99` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x57ed99` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x57ed99` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x57ed99` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x57ed99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x57eda0` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4)` | Integer addition |
| 808 | `0x57eda0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 809 | `0x57eda0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x57eda0` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x57eda0` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x57eda0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x57eda0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 814 | `0x57eda7` | **BRANCH** | `` | `(ram, 0x57edb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 815 | `0x57eda9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 816 | `0x57edab` | **CBRANCH** | `` | `(ram, 0x57edb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x57edb4` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x10000376, 4)` | Direct function call |
| 818 | `0x57edb4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x57edb4` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x57edb4` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x57edb4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x57edb4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x57edb4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x57edb4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x57edb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57edb4` | **COPY** | `(unique, 0x10000376, 4)` | `(const, 0x866410, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x57edb9` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x57edb9` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1), (ram, 0xba82a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x57edb9` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4), (ram, 0xba82a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x57edb9` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x57edb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x57edb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x57edb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x57edb9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 835 | `0x57edc1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 836 | `0x57edc2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 837 | `0x57edc5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 838 | `0x57edce` | **INT2FLOAT** | `(unique, 0x10000338, 4)` | `(unique, 0x10000462, 4)` | P-code operation |
| 839 | `0x57edce` | **CAST** | `(unique, 0x10000462, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x57edd5` | **CALL** | `` | `(ram, 0x573410, 8), (unique, 0x10000338, 4)` | Direct function call |
| 841 | `0x57edd5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x57edd5` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x57edd5` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x57edd5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x57edd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x57edd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x57edd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x57edd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 849 | `0x57edda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 850 | `0x57edda` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x57edda` | **INDIRECT** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x57edda` | **INDIRECT** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x57edda` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x57edda` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x57edda` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x57edda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x57edda` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 858 | `0x57ede7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000466, 4)` | Signed integer less-than (<) |
| 859 | `0x57ede7` | **CBRANCH** | `` | `(ram, 0x57e7a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 860 | `0x57ede7` | **CAST** | `(unique, 0x10000466, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 861 | `0x57eded` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 862 | `0x57eded` | **MULTIEQUAL** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1), (ram, 0xba82a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x57eded` | **MULTIEQUAL** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4), (ram, 0xba82a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x57eded` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 865 | `0x57edf4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 866 | `0x57edf4` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 867 | `0x57edf4` | **COPY** | `(ram, 0xba82a4, 1)` | `(ram, 0xba82a4, 1)` | Direct copy/assignment of a value |
| 868 | `0x57edf4` | **COPY** | `(ram, 0xba82a8, 4)` | `(ram, 0xba82a8, 4)` | Direct copy/assignment of a value |
| 869 | `0x57edf4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |