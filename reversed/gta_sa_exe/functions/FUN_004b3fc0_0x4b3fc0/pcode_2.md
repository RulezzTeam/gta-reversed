_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 679 | `0x4b44ac` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 680 | `0x4b44ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 681 | `0x4b44ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4b44ac` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4b44ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x4b44af` | **INT_ADD** | `(unique, 0x100004ee, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 685 | `0x4b44af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x4b44af` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x4b44af` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x4b44af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x4b44af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x4b44af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x4b44af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x4b44b5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 693 | `0x4b44b5` | **CBRANCH** | `` | `(ram, 0x4b46ba, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x4b44be` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x2f, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 695 | `0x4b44be` | **CBRANCH** | `` | `(ram, 0x4b46ba, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x4b44d1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x4b44d4` | **CALL** | `(unique, 0x1000050a, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| 698 | `0x4b44d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4b44d4` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4b44d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4b44d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4b44d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4b44d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000050a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x4b44db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 705 | `0x4b44dd` | **CBRANCH** | `` | `(ram, 0x4b44ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x4b44df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 707 | `0x4b44e3` | **INT_ADD** | `(unique, 0x1000050e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 708 | `0x4b44e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x4b44e3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 710 | `0x4b44e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4b44e3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4b44e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4b44e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4b44e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4b44e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x4b44e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 717 | `0x4b44e9` | **CBRANCH** | `` | `(ram, 0x4b44ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x4b44eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x4b44eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x4b44ee` | **INT_ADD** | `(unique, 0x10000512, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 721 | `0x4b44ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x4b44ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4b44ee` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x4b44ee` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4b44ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x4b44ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4b44ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x4b44ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000512, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x4b44f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 730 | `0x4b44f4` | **CBRANCH** | `` | `(ram, 0x4b455b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x4b44f6` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 732 | `0x4b44f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x4b44f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x4b44f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x4b44fb` | **CBRANCH** | `` | `(ram, 0x4b4506, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x4b44fd` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 737 | `0x4b44fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xab, 4)` | Store value to memory address |
| 738 | `0x4b44fd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4b44fd` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4b44fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x4b4504` | **BRANCH** | `` | `(ram, 0x4b451a, 1)` | Unconditional jump to target address |
| | | | | | |
| 742 | `0x4b4506` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 743 | `0x4b4508` | **CBRANCH** | `` | `(ram, 0x4b4513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x4b450a` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 745 | `0x4b450a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xad, 4)` | Store value to memory address |
| 746 | `0x4b450a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4b450a` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4b450a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x4b4511` | **BRANCH** | `` | `(ram, 0x4b451a, 1)` | Unconditional jump to target address |
| | | | | | |
| 750 | `0x4b4513` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 751 | `0x4b4513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xac, 4)` | Store value to memory address |
| 752 | `0x4b4513` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x4b4513` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x752, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4b4513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x4b451a` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 756 | `0x4b451a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 757 | `0x4b451a` | **INT_EQUAL** | `(unique, 0x100003b0, 1)` | `(unique, 0x100003c6, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 758 | `0x4b451a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4b451a` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x4b451a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 761 | `0x4b451d` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x100003b0, 1)` | Conditional branch based on boolean condition |
| 762 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003b1, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003b5, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003b9, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x4b451d` | **MULTIEQUAL** | `(unique, 0x100003c6, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x4b4523` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 769 | `0x4b4523` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100003b1, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4b4523` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(unique, 0x100003b5, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4b4523` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003b9, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4b4523` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003bd, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4b4523` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003c1, 4), (const, 0x704, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 774 | `0x4b4541` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 775 | `0x4b4541` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4b4541` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4b4541` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4b4541` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4b4541` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x4b454b` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0xab, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 781 | `0x4b4551` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 782 | `0x4b4551` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 783 | `0x4b4551` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4b4551` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4b4551` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x4b455b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 787 | `0x4b455e` | **CBRANCH** | `` | `(ram, 0x4b45ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x4b4560` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 789 | `0x4b4560` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 790 | `0x4b4560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x4b4563` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 792 | `0x4b4565` | **CBRANCH** | `` | `(ram, 0x4b4570, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x4b4567` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 794 | `0x4b4567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xae, 4)` | Store value to memory address |
| 795 | `0x4b4567` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4b4567` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x4b4567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 798 | `0x4b456e` | **BRANCH** | `` | `(ram, 0x4b4584, 1)` | Unconditional jump to target address |
| | | | | | |
| 799 | `0x4b4570` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 800 | `0x4b4572` | **CBRANCH** | `` | `(ram, 0x4b457d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x4b4574` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 802 | `0x4b4574` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb0, 4)` | Store value to memory address |
| 803 | `0x4b4574` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4b4574` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4b4574` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x4b457b` | **BRANCH** | `` | `(ram, 0x4b4584, 1)` | Unconditional jump to target address |
| | | | | | |
| 807 | `0x4b457d` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 808 | `0x4b457d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xaf, 4)` | Store value to memory address |
| 809 | `0x4b457d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4b457d` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x7bb, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4b457d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x4b4584` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 813 | `0x4b4584` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x4b4584` | **INT_EQUAL** | `(unique, 0x1000039b, 1)` | `(unique, 0x100003ca, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 815 | `0x4b4584` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x4b4584` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x4b4584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x4b4587` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x1000039b, 1)` | Conditional branch based on boolean condition |
| 819 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x1000039c, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x100003a0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x100003a4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x100003a8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x100003ac, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x4b4587` | **MULTIEQUAL** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 825 | `0x4b4594` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 826 | `0x4b4594` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000039c, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4b4594` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(unique, 0x100003a0, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x4b4594` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100003a4, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x4b4594` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100003a8, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x4b4594` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100003ac, 4), (const, 0x788, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x4b4599` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xae, 4)` | Integer addition |
| | | | | | |
| 832 | `0x4b45a3` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 833 | `0x4b45a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 834 | `0x4b45a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x4b45a3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x4b45a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x4b45ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 838 | `0x4b45b0` | **CBRANCH** | `` | `(ram, 0x4b45fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 839 | `0x4b45b2` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 840 | `0x4b45b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 841 | `0x4b45b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x4b45b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 843 | `0x4b45b7` | **CBRANCH** | `` | `(ram, 0x4b45c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x4b45b9` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 845 | `0x4b45b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb1, 4)` | Store value to memory address |
| 846 | `0x4b45b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4b45b9` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4b45b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x4b45c0` | **BRANCH** | `` | `(ram, 0x4b45d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 850 | `0x4b45c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 851 | `0x4b45c4` | **CBRANCH** | `` | `(ram, 0x4b45cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x4b45c6` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 853 | `0x4b45c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb3, 4)` | Store value to memory address |
| 854 | `0x4b45c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4b45c6` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x81f, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4b45c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x4b45cd` | **BRANCH** | `` | `(ram, 0x4b45d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 858 | `0x4b45cf` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 859 | `0x4b45cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb2, 4)` | Store value to memory address |
| 860 | `0x4b45cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4b45cf` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4b45cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x4b45d6` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 864 | `0x4b45d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 865 | `0x4b45d6` | **INT_EQUAL** | `(unique, 0x10000386, 1)` | `(unique, 0x100003ce, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 866 | `0x4b45d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x4b45d6` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x4b45d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x4b45d9` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x10000386, 1)` | Conditional branch based on boolean condition |
| 870 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x10000387, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x1000038b, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x1000038f, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x10000393, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x10000397, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x4b45d9` | **MULTIEQUAL** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 876 | `0x4b45e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 877 | `0x4b45e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000387, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4b45e4` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(unique, 0x1000038b, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4b45e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000038f, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4b45e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000393, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4b45e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000397, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 882 | `0x4b45e9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb1, 4)` | Integer addition |
| | | | | | |
| 883 | `0x4b45f3` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 884 | `0x4b45f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 885 | `0x4b45f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4b45f3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4b45f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 888 | `0x4b45fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 889 | `0x4b4600` | **CBRANCH** | `` | `(ram, 0x4b464d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x4b4602` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 891 | `0x4b4602` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 892 | `0x4b4602` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 893 | `0x4b4605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 894 | `0x4b4607` | **CBRANCH** | `` | `(ram, 0x4b4612, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 895 | `0x4b4609` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 896 | `0x4b4609` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb4, 4)` | Store value to memory address |
| 897 | `0x4b4609` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4b4609` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4b4609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 900 | `0x4b4610` | **BRANCH** | `` | `(ram, 0x4b4626, 1)` | Unconditional jump to target address |
| | | | | | |
| 901 | `0x4b4612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 902 | `0x4b4614` | **CBRANCH** | `` | `(ram, 0x4b461f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 903 | `0x4b4616` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 904 | `0x4b4616` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb6, 4)` | Store value to memory address |
| 905 | `0x4b4616` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x4b4616` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x4b4616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x4b461d` | **BRANCH** | `` | `(ram, 0x4b4626, 1)` | Unconditional jump to target address |
| | | | | | |
| 909 | `0x4b461f` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 910 | `0x4b461f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb5, 4)` | Store value to memory address |
| 911 | `0x4b461f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x4b461f` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x4b461f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x4b4626` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 915 | `0x4b4626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 916 | `0x4b4626` | **INT_EQUAL** | `(unique, 0x10000371, 1)` | `(unique, 0x100003d2, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 917 | `0x4b4626` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x4b4626` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x4b4626` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 920 | `0x4b4629` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x10000371, 1)` | Conditional branch based on boolean condition |
| 921 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x4b4629` | **MULTIEQUAL** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 927 | `0x4b4634` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 928 | `0x4b4634` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x10000372, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x4b4634` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(unique, 0x10000376, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x4b4634` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000037a, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 931 | `0x4b4634` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000037e, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| 932 | `0x4b4634` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000382, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 933 | `0x4b4639` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Integer addition |
| | | | | | |
| 934 | `0x4b4643` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 935 | `0x4b4643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 936 | `0x4b4643` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x4b4643` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified thro... |
| 938 | `0x4b4643` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 939 | `0x4b464d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 940 | `0x4b4650` | **CBRANCH** | `` | `(ram, 0x4b4666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 941 | `0x4b4652` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 942 | `0x4b4655` | **CBRANCH** | `` | `(ram, 0x4b4666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 943 | `0x4b4657` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 944 | `0x4b4657` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 945 | `0x4b4657` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 946 | `0x4b4657` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 947 | `0x4b465b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 948 | `0x4b465e` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 949 | `0x4b465e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 950 | `0x4b465e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 951 | `0x4b465e` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified thro... |
| 952 | `0x4b465e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x4b4661` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 954 | `0x4b4666` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 955 | `0x4b4666` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 956 | `0x4b4666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x4b4669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 958 | `0x4b466b` | **CBRANCH** | `` | `(ram, 0x4b4676, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 959 | `0x4b466d` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 960 | `0x4b466d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb8, 4)` | Store value to memory address |
| 961 | `0x4b466d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x4b466d` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x4b466d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x4b4674` | **BRANCH** | `` | `(ram, 0x4b469b, 1)` | Unconditional jump to target address |
| | | | | | |
| 965 | `0x4b4676` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 966 | `0x4b4678` | **CBRANCH** | `` | `(ram, 0x4b4683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 967 | `0x4b467a` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 968 | `0x4b467a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb9, 4)` | Store value to memory address |
| 969 | `0x4b467a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x4b467a` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x4b467a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 972 | `0x4b4681` | **BRANCH** | `` | `(ram, 0x4b469b, 1)` | Unconditional jump to target address |
| | | | | | |
| 973 | `0x4b4683` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 974 | `0x4b4685` | **CBRANCH** | `` | `(ram, 0x4b4690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x4b4687` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 976 | `0x4b4687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb7, 4)` | Store value to memory address |
| 977 | `0x4b4687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 978 | `0x4b4687` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x918, 4)` | Indirect effect: value implicitly modified thro... |
| 979 | `0x4b4687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x4b468e` | **BRANCH** | `` | `(ram, 0x4b469b, 1)` | Unconditional jump to target address |
| | | | | | |
| 981 | `0x4b4690` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 982 | `0x4b4692` | **CBRANCH** | `` | `(ram, 0x4b469b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 983 | `0x4b4694` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 984 | `0x4b4694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xba, 4)` | Store value to memory address |
| 985 | `0x4b4694` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x4b4694` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x4b4694` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 988 | `0x4b469b` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 989 | `0x4b469b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 990 | `0x4b469b` | **INT_EQUAL** | `(unique, 0x1000035c, 1)` | `(unique, 0x100003d6, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 991 | `0x4b469b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 992 | `0x4b469b` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 993 | `0x4b469b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 994 | `0x4b469e` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x1000035c, 1)` | Conditional branch based on boolean condition |
| 995 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x1000035d, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 996 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x10000361, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 997 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x10000365, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 998 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x10000369, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x1000036d, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x4b469e` | **MULTIEQUAL** | `(unique, 0x100003d6, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1001 | `0x4b46a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 1002 | `0x4b46a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x1000035d, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x4b46a4` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(unique, 0x10000361, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x4b46a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000365, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x4b46a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000369, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 1006 | `0x4b46a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000036d, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1007 | `0x4b46a9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb7, 4)` | Integer addition |
| | | | | | |
| 1008 | `0x4b46b3` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1009 | `0x4b46b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1010 | `0x4b46b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1011 | `0x4b46b3` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1012 | `0x4b46b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x4b46ba` | **INT_ADD** | `(unique, 0x100004f2, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1014 | `0x4b46ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1015 | `0x4b46ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1016 | `0x4b46bd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1017 | `0x4b46c0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 1018 | `0x4b46c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1019 | `0x4b46c5` | **INT_ADD** | `(unique, 0x100004f6, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1020 | `0x4b46c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1021 | `0x4b46c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified thro... |
| 1022 | `0x4b46c5` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x940, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x4b46c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1024 | `0x4b46c8` | **CBRANCH** | `` | `(ram, 0x4b46e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1025 | `0x4b46ca` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 1026 | `0x4b46ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1027 | `0x4b46ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1028 | `0x4b46cd` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1029 | `0x4b46cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1030 | `0x4b46cd` | **FLOAT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 1031 | `0x4b46cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1032 | `0x4b46d8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000287, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1033 | `0x4b46db` | **CBRANCH** | `` | `(ram, 0x4b46e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1034 | `0x4b46dd` | **INT_ADD** | `(unique, 0x10000506, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1035 | `0x4b46dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x25, 4)` | Store value to memory address |
| 1036 | `0x4b46dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x4b46dd` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x97f, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x4b46dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000506, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x4b46e4` | **BRANCH** | `` | `(ram, 0x4b46f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1040 | `0x4b46e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1041 | `0x4b46e9` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1042 | `0x4b46ee` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1043 | `0x4b46ee` | **CBRANCH** | `` | `(ram, 0x4b46f7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1044 | `0x4b46f0` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1045 | `0x4b46f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x28, 4)` | Store value to memory address |
| 1046 | `0x4b46f0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1047 | `0x4b46f0` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x4b46f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1049 | `0x4b46f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x4b46f7` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1051 | `0x4b46f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x4b46f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1053 | `0x4b46f7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x4b46f7` | **MULTIEQUAL** | `(unique, 0x10000350, 1)` | `(unique, 0x10000352, 1), (unique, 0x10000351, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1055 | `0x4b46fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1056 | `0x4b4701` | **CBRANCH** | `` | `(ram, 0x4b4748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x4b4704` | **CALL** | `` | `(ram, 0x405b96, 8)` | Direct function call |
| 1058 | `0x4b4704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1059 | `0x4b4704` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1060 | `0x4b4704` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1061 | `0x4b4704` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x4b4704` | **COPY** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4)` | Direct copy/assignment of a value |
| 1063 | `0x4b4704` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x4b4704` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x4b4704` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1066 | `0x4b4748` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(register, 0x4, 4), (const, 0x25, 4)` | Integer addition |
| 1067 | `0x4b4748` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1068 | `0x4b4748` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 1069 | `0x4b4748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1070 | `0x4b4748` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1071 | `0x4b474c` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x4b4758` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (unique, 0x10000350, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1073 | `0x4b475e` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1074 | `0x4b475e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1075 | `0x4b475e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1076 | `0x4b475e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x4b476c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 1078 | `0x4b476f` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1079 | `0x4b476f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1080 | `0x4b476f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1081 | `0x4b476f` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 1082 | `0x4b476f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x4b4774` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 1084 | `0x4b4777` | **CBRANCH** | `` | `(ram, 0x4b481f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1085 | `0x4b477d` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1086 | `0x4b477d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1087 | `0x4b477d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1088 | `0x4b4780` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1089 | `0x4b4780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1090 | `0x4b4780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1091 | `0x4b4783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1092 | `0x4b4785` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1093 | `0x4b4788` | **CBRANCH** | `` | `(ram, 0x4b478d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1094 | `0x4b478a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1095 | `0x4b478d` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1096 | `0x4b478d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1097 | `0x4b478d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x4b478d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1099 | `0x4b4790` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1100 | `0x4b4792` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1101 | `0x4b4795` | **CBRANCH** | `` | `(ram, 0x4b479a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1102 | `0x4b4797` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1103 | `0x4b479a` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1104 | `0x4b479a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1105 | `0x4b479a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x4b479a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1107 | `0x4b479d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1108 | `0x4b479f` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1109 | `0x4b479f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x4b47a2` | **CBRANCH** | `` | `(ram, 0x4b47a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1111 | `0x4b47a4` | **INT_ADD** | `(unique, 0x100005e6, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1112 | `0x4b47a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x4b47a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1114 | `0x4b47a7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1115 | `0x4b47a9` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 1116 | `0x4b47a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1117 | `0x4b47ac` | **CBRANCH** | `` | `(ram, 0x4b47b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1118 | `0x4b47ae` | **INT_ADD** | `(unique, 0x100005ee, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1119 | `0x4b47ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x4b47b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 1121 | `0x4b47b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1122 | `0x4b47b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 1123 | `0x4b47b7` | **FLOAT_SUB** | `(unique, 0x100002ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 1124 | `0x4b47bd` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 1125 | `0x4b47bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1126 | `0x4b47bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1127 | `0x4b47c0` | **INT_ADD** | `(unique, 0x100005f6, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 1128 | `0x4b47c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1129 | `0x4b47c0` | **FLOAT_SUB** | `(unique, 0x100002b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1130 | `0x4b47c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x4b47c7` | **CALL** | `` | `(ram, 0x44e480, 8)` | Direct function call |
| 1132 | `0x4b47c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x4b47c7` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x4b47c7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x4b47c7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 1136 | `0x4b47c7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1137 | `0x4b47d0` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0x100002ac, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 1138 | `0x4b47d4` | **INT_ADD** | `(unique, 0x100005fa, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1139 | `0x4b47d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1140 | `0x4b47d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x4b47da` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 1142 | `0x4b47dd` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1143 | `0x4b47dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 1144 | `0x4b47dd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x4b47dd` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x4b47dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1147 | `0x4b47e3` | **FLOAT_NEG** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1148 | `0x4b47f6` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002b8, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 1149 | `0x4b4808` | **FLOAT_NEG** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 1150 | `0x4b481a` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100002cc, 4), (unique, 0x1...` | Direct function call |
| 1151 | `0x4b481a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x4b481a` | **INDIRECT** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x4b481a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1154 | `0x4b481a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 1155 | `0x4b481a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1156 | `0x4b481f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x4b481f` | **MULTIEQUAL** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4), (ram, 0xc170d0, 4), (ram, 0xc170d0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1158 | `0x4b4826` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1159 | `0x4b4826` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1160 | `0x4b4826` | **COPY** | `(ram, 0xc170d0, 4)` | `(ram, 0xc170d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |