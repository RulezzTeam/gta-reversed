_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 693 | `0x60af45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 694 | `0x60af45` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x60af45` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x60af45` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x60af45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x60af45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 699 | `0x60af47` | **CBRANCH** | `` | `(ram, 0x60af5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x60af49` | **LOAD** | `(unique, 0x10000789, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 701 | `0x60af49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x60af4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 703 | `0x60af4f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 704 | `0x60af4f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x60af4f` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x60af4f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 707 | `0x60af53` | **CALL** | `` | `(ram, 0x5dfd60, 8)` | Direct function call |
| 708 | `0x60af53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x60af53` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x60af53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x865, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 711 | `0x60af5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 712 | `0x60af5c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x60af5c` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x60af5c` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 715 | `0x60af5e` | **CBRANCH** | `` | `(ram, 0x60af73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x60af60` | **LOAD** | `(unique, 0x1000078d, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 717 | `0x60af60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x60af66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 719 | `0x60af66` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 720 | `0x60af66` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x60af66` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x60af66` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x87d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x60af6a` | **CALL** | `` | `(ram, 0x5dfd60, 8)` | Direct function call |
| 724 | `0x60af6a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x60af6a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x60af6a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 727 | `0x60af73` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x60af73` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x60af73` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x60af77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x60af79` | **CBRANCH** | `` | `(ram, 0x60af87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x60af7d` | **LOAD** | `(unique, 0x10000791, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 733 | `0x60af7d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x60af81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 735 | `0x60af81` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 736 | `0x60af81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x60af81` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x60af81` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 739 | `0x60af87` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x60af87` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x60af87` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 742 | `0x60af8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x60af8d` | **CBRANCH** | `` | `(ram, 0x60af9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x60af91` | **LOAD** | `(unique, 0x10000795, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 745 | `0x60af91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000795, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x60af95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 747 | `0x60af95` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 748 | `0x60af95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x60af95` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x60af95` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 751 | `0x60af9b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x60af9b` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x60af9b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 754 | `0x60af9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 755 | `0x60afa1` | **CBRANCH** | `` | `(ram, 0x60afc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x60afa3` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 757 | `0x60afa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 758 | `0x60afa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x60afa9` | **INT_ADD** | `(unique, 0x1000079d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 760 | `0x60afa9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x60afa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x60afb0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 763 | `0x60afb0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x60afb0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x60afb0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 766 | `0x60afc0` | **INT_ADD** | `(unique, 0x100007a1, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 767 | `0x60afc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 768 | `0x60afc0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x60afc0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x60afc0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x60afc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x60afc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 773 | `0x60afc7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x60afc7` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x60afc7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x60afc7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x60afc9` | **CBRANCH** | `` | `(ram, 0x60afed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x60afcb` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 779 | `0x60afcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 780 | `0x60afcb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x60afd1` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 782 | `0x60afd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 783 | `0x60afd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 784 | `0x60afd8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 785 | `0x60afd8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x60afd8` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x60afd8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x60afe6` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 789 | `0x60afe6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 790 | `0x60afe6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x60afe6` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x60afe6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x60afe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x60afed` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x60afed` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x60afed` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x60afed` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 798 | `0x60aff1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 799 | `0x60aff3` | **CBRANCH** | `` | `(ram, 0x60b036, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 800 | `0x60aff5` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007b1, 4), (const, 0x2e, 4)` | Integer addition |
| 801 | `0x60aff5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x60aff5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 803 | `0x60aff5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 804 | `0x60aff5` | **CAST** | `(unique, 0x100007b1, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 805 | `0x60aff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x60aff9` | **CBRANCH** | `` | `(ram, 0x60b010, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 807 | `0x60affb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x60affb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x60affe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 810 | `0x60affe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x60b001` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x60b001` | **FLOAT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100007b9, 4), (unique, 0x100007bd, 4)` | Floating-point addition |
| 813 | `0x60b001` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 814 | `0x60b001` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 815 | `0x60b001` | **CAST** | `(unique, 0x100007bd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x60b004` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 817 | `0x60b004` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 818 | `0x60b004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x60b007` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100003fb, 4)` | Floating-point less-than |
| 820 | `0x60b007` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0x100003fb, 4)` | Floating-point equality comparison |
| | | | | | |
| 821 | `0x60b00b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 822 | `0x60b00e` | **CBRANCH** | `` | `(ram, 0x60b036, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 823 | `0x60b014` | **LOAD** | `(unique, 0x100007c5, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe8, 4)` | Load value from memory address |
| 824 | `0x60b014` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x60b01c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 826 | `0x60b01c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 827 | `0x60b01c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x60b01c` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x60b01c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x98f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x60b022` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e, 4)` | Integer addition |
| 831 | `0x60b022` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x60b022` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Bitwise OR |
| 833 | `0x60b022` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 834 | `0x60b022` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x60b022` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x60b022` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x60b022` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 838 | `0x60b026` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x14, 4), (const, 0x2e, 4)` | Integer addition |
| 839 | `0x60b026` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 840 | `0x60b026` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Bitwise OR |
| 841 | `0x60b026` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 842 | `0x60b026` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x60b026` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x60b026` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x60b026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x60b02e` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 847 | `0x60b036` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 848 | `0x60b036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 849 | `0x60b036` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 850 | `0x60b036` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x60b036` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 852 | `0x60b036` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x60b036` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 854 | `0x60b043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 855 | `0x60b045` | **CBRANCH** | `` | `(ram, 0x60b057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 856 | `0x60b047` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 857 | `0x60b04b` | **CBRANCH** | `` | `(ram, 0x60b057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 858 | `0x60b04d` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 859 | `0x60b04d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 860 | `0x60b04d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x60b04d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x60b04d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x60b04d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 864 | `0x60b057` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 865 | `0x60b057` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x60b057` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x60b057` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 868 | `0x60b059` | **CBRANCH** | `` | `(ram, 0x60b1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 869 | `0x60b05f` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 870 | `0x60b05f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 871 | `0x60b05f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 872 | `0x60b05f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x60b065` | **CBRANCH** | `` | `(ram, 0x60b081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x60b067` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 875 | `0x60b067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 876 | `0x60b067` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x60b06d` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 878 | `0x60b06d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 879 | `0x60b06d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x60b070` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 881 | `0x60b07b` | **CBRANCH** | `` | `(ram, 0x60b1ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 882 | `0x60b081` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x60b081` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 884 | `0x60b084` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100007e5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 885 | `0x60b084` | **CAST** | `(unique, 0x100007e5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 886 | `0x60b08f` | **CBRANCH** | `` | `(ram, 0x60b0a1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 887 | `0x60b091` | **INT_ADD** | `(unique, 0x10000855, 4)` | `(unique, 0x10000851, 4), (const, 0x2e, 4)` | Integer addition |
| 888 | `0x60b091` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 889 | `0x60b091` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 890 | `0x60b091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 891 | `0x60b091` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x60b091` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x60b091` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa69, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x60b091` | **CAST** | `(unique, 0x10000851, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 895 | `0x60b091` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000855, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x60b095` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 897 | `0x60b095` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x60b095` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x60b095` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x60b095` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 901 | `0x60b09c` | **BRANCH** | `` | `(ram, 0x60b1c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 902 | `0x60b0a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 903 | `0x60b0a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 904 | `0x60b0a4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100007e9, 4)` | Floating-point less-than-or-equal |
| 905 | `0x60b0a4` | **CAST** | `(unique, 0x100007e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x60b0af` | **CBRANCH** | `` | `(ram, 0x60b0ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x60b0b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 908 | `0x60b0b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x60b0b4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f4ccccd, 4), (unique, 0x100007ed, 4)` | Floating-point less-than-or-equal |
| 910 | `0x60b0b4` | **CAST** | `(unique, 0x100007ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 911 | `0x60b0bf` | **CBRANCH** | `` | `(ram, 0x60b0ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 912 | `0x60b0c1` | **INT_ADD** | `(unique, 0x10000845, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 913 | `0x60b0c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 914 | `0x60b0c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000845, 4)` | Type cast without changing bit representation |
| | | | | | |
| 915 | `0x60b0c7` | **INT_ADD** | `(unique, 0x10000849, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 916 | `0x60b0c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 917 | `0x60b0c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000849, 4)` | Type cast without changing bit representation |
| | | | | | |
| 918 | `0x60b0ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 919 | `0x60b0d5` | **CBRANCH** | `` | `(ram, 0x60b1c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x60b0db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 921 | `0x60b0db` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x60b0db` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x60b0db` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb58, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x60b0db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 925 | `0x60b0e2` | **INT_ADD** | `(unique, 0x1000084d, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 926 | `0x60b0e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 927 | `0x60b0e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified thro... |
| 928 | `0x60b0e2` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified thro... |
| 929 | `0x60b0e2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xb5b, 4)` | Indirect effect: value implicitly modified thro... |
| 930 | `0x60b0e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x60b0e9` | **BRANCH** | `` | `(ram, 0x60b1c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 932 | `0x60b0ee` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 933 | `0x60b0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 934 | `0x60b0ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x60b0f4` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 936 | `0x60b0f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x60b0f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x60b0f7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ecccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 939 | `0x60b102` | **CBRANCH** | `` | `(ram, 0x60b1a3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x60b108` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 941 | `0x60b108` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x60b10b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 943 | `0x60b10b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 944 | `0x60b10e` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 945 | `0x60b10e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 946 | `0x60b10e` | **FLOAT_DIV** | `(unique, 0x10000457, 4)` | `(unique, 0x1000080d, 4), (unique, 0xa900, 4)` | Floating-point division |
| 947 | `0x60b10e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| 948 | `0x60b10e` | **CAST** | `(unique, 0x1000080d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 949 | `0x60b111` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (unique, 0x10000457, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 950 | `0x60b11c` | **CBRANCH** | `` | `(ram, 0x60b145, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 951 | `0x60b11e` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 952 | `0x60b11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x60b11e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 954 | `0x60b127` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 955 | `0x60b127` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x60b127` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x60b127` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x60b137` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 959 | `0x60b137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 960 | `0x60b137` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 961 | `0x60b137` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 962 | `0x60b137` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbfa, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x60b137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 964 | `0x60b13e` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000612, 4), (register, 0...` | Direct function call |
| 965 | `0x60b13e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x60b13e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x60b13e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x60b13e` | **PTRSUB** | `(unique, 0x10000612, 4)` | `(const, 0x0, 4), (const, 0x5dfd70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 969 | `0x60b143` | **BRANCH** | `` | `(ram, 0x60b16b, 1)` | Unconditional jump to target address |
| | | | | | |
| 970 | `0x60b145` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 971 | `0x60b145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 972 | `0x60b145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x60b14d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 974 | `0x60b14d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x60b14d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x60b14d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 977 | `0x60b15d` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 978 | `0x60b15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 979 | `0x60b15d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 980 | `0x60b15d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 981 | `0x60b15d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x60b15d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x60b164` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x10000616, 4), (register, 0...` | Direct function call |
| 984 | `0x60b164` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x60b164` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x60b164` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x60b164` | **PTRSUB** | `(unique, 0x10000616, 4)` | `(const, 0x0, 4), (const, 0x5dfd70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 988 | `0x60b16b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x60b16b` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x60b16b` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 991 | `0x60b173` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x4, 4), (const, 0x560, 4)` | Integer addition |
| 992 | `0x60b173` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 993 | `0x60b173` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 994 | `0x60b173` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x60b173` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc07, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x60b173` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x60b179` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(unique, 0x10000825, 4), (const, 0x2e, 4)` | Integer addition |
| 998 | `0x60b179` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 999 | `0x60b179` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 1000 | `0x60b179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1001 | `0x60b179` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1002 | `0x60b179` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x60b179` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x60b179` | **CAST** | `(unique, 0x10000825, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1005 | `0x60b179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x60b17d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 1007 | `0x60b17d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 1008 | `0x60b17d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 1009 | `0x60b17d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc19, 4)` | Indirect effect: value implicitly modified thro... |
| 1010 | `0x60b17d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x60b18d` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e, 4)` | Integer addition |
| 1012 | `0x60b18d` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1013 | `0x60b18d` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1014 | `0x60b18d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1015 | `0x60b18d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x60b18d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x60b18d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc23, 4)` | Indirect effect: value implicitly modified thro... |
| 1018 | `0x60b18d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1019 | `0x60b191` | **INT_ADD** | `(unique, 0x10000831, 4)` | `(register, 0x14, 4), (const, 0x2e, 4)` | Integer addition |
| 1020 | `0x60b191` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1021 | `0x60b191` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1022 | `0x60b191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1023 | `0x60b191` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x60b191` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x60b191` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified thro... |
| 1026 | `0x60b191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000831, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x60b195` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1028 | `0x60b195` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1029 | `0x60b195` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1030 | `0x60b195` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1031 | `0x60b195` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc3e, 4)` | Indirect effect: value implicitly modified thro... |
| 1032 | `0x60b195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x60b198` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1034 | `0x60b198` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1035 | `0x60b198` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x60b198` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x60b198` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc41, 4)` | Indirect effect: value implicitly modified thro... |
| 1038 | `0x60b198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1039 | `0x60b19b` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Integer addition |
| 1040 | `0x60b19b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1041 | `0x60b19b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1042 | `0x60b19b` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x60b19b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x60b19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1045 | `0x60b19e` | **INT_ADD** | `(unique, 0x10000841, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1046 | `0x60b19e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1047 | `0x60b19e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified thro... |
| 1048 | `0x60b19e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x60b19e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xc47, 4)` | Indirect effect: value implicitly modified thro... |
| 1050 | `0x60b19e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1051 | `0x60b1a1` | **BRANCH** | `` | `(ram, 0x60b1c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 1052 | `0x60b1a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1053 | `0x60b1a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1054 | `0x60b1a6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100007f9, 4)` | Floating-point less-than-or-equal |
| 1055 | `0x60b1a6` | **CAST** | `(unique, 0x100007f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x60b1b1` | **CBRANCH** | `` | `(ram, 0x60b1c5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x60b1b3` | **INT_ADD** | `(unique, 0x10000801, 4)` | `(unique, 0x100007fd, 4), (const, 0x2e, 4)` | Integer addition |
| 1058 | `0x60b1b3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1059 | `0x60b1b3` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 1060 | `0x60b1b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 1061 | `0x60b1b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1062 | `0x60b1b3` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1063 | `0x60b1b3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x60b1b3` | **CAST** | `(unique, 0x100007fd, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1065 | `0x60b1b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1066 | `0x60b1b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 1067 | `0x60b1b7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x60b1b7` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x60b1b7` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x60b1b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1071 | `0x60b1be` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1072 | `0x60b1be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1073 | `0x60b1be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x60b1be` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x60b1be` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcc0, 4)` | Indirect effect: value implicitly modified thro... |
| 1076 | `0x60b1be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1077 | `0x60b1c5` | **INT_ADD** | `(unique, 0x10000859, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1078 | `0x60b1c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1079 | `0x60b1c5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1080 | `0x60b1c5` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1081 | `0x60b1c5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 1082 | `0x60b1c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000859, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1083 | `0x60b1cb` | **INT_ADD** | `(unique, 0x1000085d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1084 | `0x60b1cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1085 | `0x60b1cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1086 | `0x60b1d6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 1087 | `0x60b1d9` | **CBRANCH** | `` | `(ram, 0x60b324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1088 | `0x60b1df` | **INT_ADD** | `(unique, 0x10000861, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1089 | `0x60b1df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 1090 | `0x60b1df` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1091 | `0x60b1df` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1092 | `0x60b1df` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab1, 4)` | Indirect effect: value implicitly modified thro... |
| 1093 | `0x60b1df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000861, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1094 | `0x60b1e9` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 1095 | `0x60b1ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1096 | `0x60b1f2` | **CBRANCH** | `` | `(ram, 0x60b210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x60b1fd` | **INT_ADD** | `(unique, 0x10000865, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e, 4)` | Integer addition |
| 1098 | `0x60b1fd` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x60b1fd` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1100 | `0x60b1fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1101 | `0x60b1fd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1102 | `0x60b1fd` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1103 | `0x60b1fd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcd7, 4)` | Indirect effect: value implicitly modified thro... |
| 1104 | `0x60b1fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000865, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x60b201` | **INT_ADD** | `(unique, 0x10000869, 4)` | `(register, 0x14, 4), (const, 0x2e, 4)` | Integer addition |
| 1106 | `0x60b201` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1107 | `0x60b201` | **INT_AND** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1108 | `0x60b201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 1109 | `0x60b201` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 1110 | `0x60b201` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x60b201` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xce6, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x60b201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000869, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x60b205` | **INT_ADD** | `(unique, 0x1000086d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1114 | `0x60b205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1115 | `0x60b205` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x60b205` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x60b205` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x60b205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1119 | `0x60b208` | **INT_ADD** | `(unique, 0x10000871, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1120 | `0x60b208` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1121 | `0x60b208` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1122 | `0x60b208` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1123 | `0x60b208` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xcf5, 4)` | Indirect effect: value implicitly modified thro... |
| 1124 | `0x60b208` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1125 | `0x60b20b` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 1126 | `0x60b210` | **INT_ADD** | `(unique, 0x10000875, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1127 | `0x60b210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1128 | `0x60b210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1129 | `0x60b210` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000875, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1130 | `0x60b216` | **CBRANCH** | `` | `(ram, 0x60b2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1131 | `0x60b21c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1132 | `0x60b21e` | **CBRANCH** | `` | `(ram, 0x60b2ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1133 | `0x60b224` | **INT_ADD** | `(unique, 0x100008d5, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1134 | `0x60b224` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1135 | `0x60b224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x60b227` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1137 | `0x60b232` | **CBRANCH** | `` | `(ram, 0x60b2a6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1138 | `0x60b238` | **INT_ADD** | `(unique, 0x100008d9, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1139 | `0x60b238` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1140 | `0x60b238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1141 | `0x60b23b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1142 | `0x60b246` | **CBRANCH** | `` | `(ram, 0x60b25f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1143 | `0x60b248` | **INT_ADD** | `(unique, 0x100008dd, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1144 | `0x60b248` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1145 | `0x60b248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1146 | `0x60b24b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1147 | `0x60b256` | **CBRANCH** | `` | `(ram, 0x60b25f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1148 | `0x60b258` | **INT_ADD** | `(unique, 0x100008e1, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1149 | `0x60b258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1150 | `0x60b258` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1151 | `0x60b258` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1152 | `0x60b258` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdb2, 4)` | Indirect effect: value implicitly modified thro... |
| 1153 | `0x60b258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1154 | `0x60b25f` | **INT_ADD** | `(unique, 0x100008e5, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1155 | `0x60b25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1156 | `0x60b25f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1157 | `0x60b25f` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1158 | `0x60b25f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1159 | `0x60b25f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1160 | `0x60b262` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1161 | `0x60b262` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 1162 | `0x60b26a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1163 | `0x60b26d` | **CBRANCH** | `` | `(ram, 0x60b28f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1164 | `0x60b26f` | **INT_ADD** | `(unique, 0x100008e9, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 1165 | `0x60b26f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1166 | `0x60b26f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1167 | `0x60b275` | **INT_ADD** | `(unique, 0x100008ed, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1168 | `0x60b275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1169 | `0x60b275` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1170 | `0x60b281` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1171 | `0x60b281` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x60b281` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x60b281` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1174 | `0x60b28f` | **INT_ADD** | `(unique, 0x100008f1, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1175 | `0x60b28f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1176 | `0x60b28f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1177 | `0x60b28f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1178 | `0x60b28f` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1179 | `0x60b28f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1180 | `0x60b28f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1181 | `0x60b292` | **INT_ADD** | `(unique, 0x100008f5, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1182 | `0x60b292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1183 | `0x60b292` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1184 | `0x60b298` | **FLOAT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1185 | `0x60b29e` | **INT_ADD** | `(unique, 0x100008f9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1186 | `0x60b29e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 1187 | `0x60b29e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x60b29e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x60b29e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x60b29e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1191 | `0x60b2a1` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 1192 | `0x60b2a6` | **INT_ADD** | `(unique, 0x100008fd, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 1193 | `0x60b2a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1194 | `0x60b2a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1195 | `0x60b2ac` | **INT_ADD** | `(unique, 0x10000901, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1196 | `0x60b2ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1197 | `0x60b2ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000901, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1198 | `0x60b2b8` | **CALL** | `(unique, 0x10000905, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1199 | `0x60b2b8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x60b2b8` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x60b2b8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified thro... |
| 1202 | `0x60b2b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000905, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1203 | `0x60b2c8` | **BRANCH** | `` | `(ram, 0x60b2e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1204 | `0x60b2ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1205 | `0x60b2ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1206 | `0x60b2cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100008cd, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1207 | `0x60b2cd` | **CAST** | `(unique, 0x100008cd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x60b2d8` | **CBRANCH** | `` | `(ram, 0x60b2e8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1209 | `0x60b2da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4000000...` | Store value to memory address |
| 1210 | `0x60b2da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 1211 | `0x60b2da` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x60b2da` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe99, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x60b2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1214 | `0x60b2e1` | **INT_ADD** | `(unique, 0x100008d1, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1215 | `0x60b2e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 1216 | `0x60b2e1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified thro... |
| 1217 | `0x60b2e1` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified thro... |
| 1218 | `0x60b2e1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe9c, 4)` | Indirect effect: value implicitly modified thro... |
| 1219 | `0x60b2e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1220 | `0x60b2e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1221 | `0x60b2e8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x60b2e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x60b2e8` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x60b2e8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1225 | `0x60b2ea` | **CBRANCH** | `` | `(ram, 0x60b399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1226 | `0x60b2f0` | **CALL** | `` | `(ram, 0x55c660, 8)` | Direct function call |
| 1227 | `0x60b2f0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x60b2f0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x60b2f0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1230 | `0x60b2f5` | **BRANCH** | `` | `(ram, 0x60b395, 1)` | Unconditional jump to target address |
| | | | | | |
| 1231 | `0x60b2fa` | **INT_ADD** | `(unique, 0x10000879, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1232 | `0x60b2fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1233 | `0x60b2fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000879, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1234 | `0x60b300` | **INT_ADD** | `(unique, 0x1000087d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1235 | `0x60b300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1236 | `0x60b300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000087d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1237 | `0x60b303` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1238 | `0x60b30e` | **CBRANCH** | `` | `(ram, 0x60b330, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1239 | `0x60b314` | **INT_ADD** | `(unique, 0x10000881, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1240 | `0x60b314` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1241 | `0x60b314` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified thro... |
| 1242 | `0x60b314` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified thro... |
| 1243 | `0x60b314` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xed9, 4)` | Indirect effect: value implicitly modified thro... |
| 1244 | `0x60b314` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000881, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1245 | `0x60b31b` | **INT_ADD** | `(unique, 0x10000885, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1246 | `0x60b31b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1247 | `0x60b31b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x60b31b` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x60b31b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xedc, 4)` | Indirect effect: value implicitly modified thro... |
| 1250 | `0x60b31b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000885, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1251 | `0x60b31e` | **INT_ADD** | `(unique, 0x10000889, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Integer addition |
| 1252 | `0x60b31e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1253 | `0x60b31e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1254 | `0x60b31e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1255 | `0x60b31e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 1256 | `0x60b31e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000889, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1257 | `0x60b321` | **INT_ADD** | `(unique, 0x1000088d, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1258 | `0x60b321` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1259 | `0x60b321` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x60b321` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x60b321` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x60b321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1263 | `0x60b324` | **INT_ADD** | `(unique, 0x10000891, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1264 | `0x60b324` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 1265 | `0x60b324` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 1266 | `0x60b324` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1267 | `0x60b324` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x60b324` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 1269 | `0x60b324` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x60b324` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 1271 | `0x60b324` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000891, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1272 | `0x60b32e` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 1273 | `0x60b330` | **INT_ADD** | `(unique, 0x10000895, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1274 | `0x60b330` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1275 | `0x60b330` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000895, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x60b333` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 1277 | `0x60b342` | **CBRANCH** | `` | `(ram, 0x60b374, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1278 | `0x60b34a` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1279 | `0x60b34a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1280 | `0x60b34a` | **FLOAT_SUB** | `(unique, 0x1000060a, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 1281 | `0x60b34a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000899, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x60b34d` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1283 | `0x60b34d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 1284 | `0x60b34d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1285 | `0x60b34d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1286 | `0x60b34d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified thro... |
| 1287 | `0x60b34d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000089d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x60b350` | **INT_ADD** | `(unique, 0x100008a1, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1289 | `0x60b350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1290 | `0x60b350` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x60b356` | **INT_ADD** | `(unique, 0x100008a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1292 | `0x60b356` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1293 | `0x60b356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1294 | `0x60b359` | **FLOAT_SUB** | `(unique, 0x10000533, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 1295 | `0x60b35f` | **INT_ADD** | `(unique, 0x100008a9, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1296 | `0x60b35f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 1297 | `0x60b35f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1298 | `0x60b35f` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1299 | `0x60b35f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified thro... |
| 1300 | `0x60b35f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1301 | `0x60b362` | **INT_ADD** | `(unique, 0x100008ad, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Integer addition |
| 1302 | `0x60b362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1303 | `0x60b362` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x60b362` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x60b362` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf55, 4)` | Indirect effect: value implicitly modified thro... |
| 1306 | `0x60b362` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x60b365` | **INT_ADD** | `(unique, 0x100008b1, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1308 | `0x60b365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1309 | `0x60b365` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf58, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x60b365` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf58, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x60b365` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf58, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x60b365` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x60b368` | **INT_ADD** | `(unique, 0x100008b5, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1314 | `0x60b368` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 1315 | `0x60b368` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1316 | `0x60b368` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1317 | `0x60b368` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 1318 | `0x60b368` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1319 | `0x60b372` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 1320 | `0x60b376` | **INT_ADD** | `(unique, 0x100008b9, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18, 4)` | Integer addition |
| 1321 | `0x60b376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1322 | `0x60b376` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x60b376` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf68, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x60b376` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf68, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x60b376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1326 | `0x60b379` | **INT_ADD** | `(unique, 0x100008bd, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 1327 | `0x60b379` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 1328 | `0x60b379` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1329 | `0x60b379` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1330 | `0x60b379` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 1331 | `0x60b379` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1332 | `0x60b380` | **INT_ADD** | `(unique, 0x100008c1, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c, 4)` | Integer addition |
| 1333 | `0x60b380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1334 | `0x60b380` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1335 | `0x60b380` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1336 | `0x60b380` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf6e, 4)` | Indirect effect: value implicitly modified thro... |
| 1337 | `0x60b380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x60b383` | **INT_ADD** | `(unique, 0x100008c5, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 1339 | `0x60b383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1340 | `0x60b383` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified thro... |
| 1341 | `0x60b383` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf71, 4)` | Indirect effect: value implicitly modified thro... |
| 1342 | `0x60b383` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf71, 4)` | Indirect effect: value implicitly modified thro... |
| 1343 | `0x60b383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x60b386` | **INT_ADD** | `(unique, 0x100008c9, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 1345 | `0x60b386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 1346 | `0x60b386` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified thro... |
| 1347 | `0x60b386` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf74, 4)` | Indirect effect: value implicitly modified thro... |
| 1348 | `0x60b386` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf74, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x60b386` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x60b390` | **CALL** | `` | `(ram, 0x55c6f0, 8)` | Direct function call |
| 1351 | `0x60b390` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified thro... |
| 1352 | `0x60b390` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified thro... |
| 1353 | `0x60b390` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1354 | `0x60b39a` | **CALL** | `` | `(ram, 0x409b28, 8)` | Direct function call |
| 1355 | `0x60b39a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1356 | `0x60b39a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1357 | `0x60b39a` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1358 | `0x60b39a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1359 | `0x60b39a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x60b39a` | **COPY** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4)` | Direct copy/assignment of a value |
| 1361 | `0x60b39a` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 1362 | `0x60b39a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1363 | `0x60b39a` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 1364 | `0x60b39a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |