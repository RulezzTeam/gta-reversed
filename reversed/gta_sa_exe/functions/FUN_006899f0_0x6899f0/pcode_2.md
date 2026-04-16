_Part 2 of 2_ | [Previous part](pcode.md)

---

| 691 | `0x689f18` | **INT_ADD** | `(unique, 0x1000072f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 692 | `0x689f18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x13a, 4)` | Store value to memory address |
| 693 | `0x689f18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x689f18` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x689f18` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x689f18` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x689f18` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x689f18` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x689f18` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x689f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x689f1b` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 702 | `0x689f20` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x100006d7, 4), (const, 0x18, 4)` | Integer addition |
| 703 | `0x689f20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x689f20` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x689f20` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x689f20` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x689f20` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x689f20` | **CAST** | `(unique, 0x100006d7, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 709 | `0x689f20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x689f29` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13b, 4)` | Direct function call |
| 711 | `0x689f29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x689f29` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x689f29` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x689f29` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 715 | `0x689f33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 716 | `0x689f35` | **CBRANCH** | `` | `(ram, 0x689f57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x689f37` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 718 | `0x689f37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x689f37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x689f3a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 721 | `0x689f45` | **CBRANCH** | `` | `(ram, 0x689f57, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 722 | `0x689f47` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 723 | `0x689f47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x689f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x689f4a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 726 | `0x689f55` | **CBRANCH** | `` | `(ram, 0x689f6f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x689f57` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x100006e7, 4), (const, 0x18, 4)` | Integer addition |
| 728 | `0x689f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x689f57` | **CAST** | `(unique, 0x100006e7, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 730 | `0x689f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x689f67` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 732 | `0x689f67` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x689f67` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x689f67` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x689f67` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 736 | `0x689f6f` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 737 | `0x689f6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x13b, 4)` | Store value to memory address |
| 738 | `0x689f6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x689f6f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x689f6f` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x689f6f` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x689f6f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x689f6f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x689f6f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x689f6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 746 | `0x689f76` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 747 | `0x689f7b` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 748 | `0x689f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 749 | `0x689f7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x689f83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x137, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 751 | `0x689f85` | **CBRANCH** | `` | `(ram, 0x689fa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 752 | `0x689f87` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x100007ad, 4), (const, 0x18, 4)` | Integer addition |
| 753 | `0x689f87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x689f87` | **CAST** | `(unique, 0x100007ad, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 755 | `0x689f87` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x689f93` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 757 | `0x689f93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x689f93` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x689f93` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x689f93` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x689f9b` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 762 | `0x689f9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x137, 4)` | Store value to memory address |
| 763 | `0x689f9b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x689f9b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x689f9b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x689f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x689f9e` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 768 | `0x689fa3` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x100007b9, 4), (const, 0x18, 4)` | Integer addition |
| 769 | `0x689fa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x689fa3` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 771 | `0x689fa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x689fa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x137, 4)` | Direct function call |
| 773 | `0x689fa8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x689fa8` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x689fa8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x689fa8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 777 | `0x689fb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 778 | `0x689fb4` | **CBRANCH** | `` | `(ram, 0x689cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 779 | `0x689fbc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 780 | `0x689fbc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x689fbc` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x689fbc` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x689fbc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 784 | `0x689fc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 785 | `0x689fc3` | **CBRANCH** | `` | `(ram, 0x689fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x689fc5` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(unique, 0x100007d1, 4), (const, 0x480, 4)` | Integer addition |
| 787 | `0x689fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 788 | `0x689fc5` | **CAST** | `(unique, 0x100007d1, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 789 | `0x689fc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x689fcb` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 791 | `0x689fcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 792 | `0x689fcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x689fce` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 794 | `0x689fce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 795 | `0x689fce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x689fce` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x689fce` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x689fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x689fd1` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 800 | `0x689fd6` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 801 | `0x689fd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 802 | `0x689fd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x689fe1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 804 | `0x689fe4` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x689fea` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 806 | `0x689fea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x689fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x689fed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 809 | `0x689fed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 810 | `0x689ff5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 811 | `0x689ff8` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x689ffe` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 813 | `0x689ffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 814 | `0x689ffe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x68a001` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 816 | `0x68a001` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 817 | `0x68a001` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x68a001` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x68a001` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x68a001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x68a004` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 822 | `0x68a009` | **INT_ADD** | `(unique, 0x1000075b, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 823 | `0x68a009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 824 | `0x68a009` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 825 | `0x68a011` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x138, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 826 | `0x68a013` | **CBRANCH** | `` | `(ram, 0x68a031, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x68a015` | **INT_ADD** | `(unique, 0x10000763, 4)` | `(unique, 0x1000075f, 4), (const, 0x18, 4)` | Integer addition |
| 828 | `0x68a015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 829 | `0x68a015` | **CAST** | `(unique, 0x1000075f, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 830 | `0x68a015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000763, 4)` | Type cast without changing bit representation |
| | | | | | |
| 831 | `0x68a021` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x47, 4...` | Direct function call |
| 832 | `0x68a021` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x68a021` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x68a021` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x68a021` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x68a029` | **INT_ADD** | `(unique, 0x10000767, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 837 | `0x68a029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x138, 4)` | Store value to memory address |
| 838 | `0x68a029` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x68a029` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x68a029` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x95d, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x68a029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000767, 4)` | Type cast without changing bit representation |
| | | | | | |
| 842 | `0x68a02c` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 843 | `0x68a031` | **INT_ADD** | `(unique, 0x1000076f, 4)` | `(unique, 0x1000076b, 4), (const, 0x18, 4)` | Integer addition |
| 844 | `0x68a031` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x68a031` | **CAST** | `(unique, 0x1000076b, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 846 | `0x68a031` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 847 | `0x68a036` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x138, 4)` | Direct function call |
| 848 | `0x68a036` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x68a036` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x68a036` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x68a036` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 852 | `0x68a040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 853 | `0x68a042` | **CBRANCH** | `` | `(ram, 0x689cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x68a048` | **INT_ADD** | `(unique, 0x10000777, 4)` | `(unique, 0x10000773, 4), (const, 0x480, 4)` | Integer addition |
| 855 | `0x68a048` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 856 | `0x68a048` | **CAST** | `(unique, 0x10000773, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 857 | `0x68a048` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000777, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x68a04e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 859 | `0x68a050` | **CBRANCH** | `` | `(ram, 0x68a074, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x68a056` | **CALL** | `(unique, 0x10000791, 10)` | `(ram, 0x60a820, 8), (const, 0x2, 4)` | Direct function call |
| 861 | `0x68a056` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x68a056` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x68a056` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x68a056` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x992, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x68a056` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000791, 10)` | Type cast without changing bit representation |
| | | | | | |
| 866 | `0x68a05c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 867 | `0x68a064` | **CALL** | `(unique, 0x1000079b, 10)` | `(ram, 0x420800, 8), (const, 0x3f800000, 4), (unique, 0xa9...` | Direct function call |
| 868 | `0x68a064` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x68a064` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x68a064` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x68a064` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x68a064` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000079b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x68a069` | **INT_ADD** | `(unique, 0x100007a5, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 874 | `0x68a069` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 875 | `0x68a069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 876 | `0x68a069` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x68a069` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x68a069` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x9a9, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x68a069` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 880 | `0x68a06f` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 881 | `0x68a074` | **INT_ADD** | `(unique, 0x1000077b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 882 | `0x68a074` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x68a074` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x68a07f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 885 | `0x68a082` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x68a088` | **INT_ADD** | `(unique, 0x1000077f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 887 | `0x68a088` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 888 | `0x68a088` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 889 | `0x68a08c` | **FLOAT_SUB** | `(unique, 0x10000425, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 890 | `0x68a09a` | **CALL** | `(unique, 0x10000783, 10)` | `(ram, 0x404330, 8), (const, 0x3fc00000, 4), (unique, 0x10...` | Direct function call |
| 891 | `0x68a09a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x68a09a` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x68a09a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x68a09a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x68a09a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000783, 10)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x68a09f` | **INT_ADD** | `(unique, 0x1000078d, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 897 | `0x68a09f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 898 | `0x68a09f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 899 | `0x68a09f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x68a09f` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x68a09f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa16, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x68a09f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 903 | `0x68a0a5` | **BRANCH** | `` | `(ram, 0x68a172, 1)` | Unconditional jump to target address |
| | | | | | |
| 904 | `0x68a0aa` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 905 | `0x68a0aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 906 | `0x68a0aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 907 | `0x68a0aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 908 | `0x68a0ae` | **CBRANCH** | `` | `(ram, 0x68a172, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 909 | `0x68a0b4` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x100007e9, 4), (const, 0x18, 4)` | Integer addition |
| 910 | `0x68a0b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 911 | `0x68a0b4` | **CAST** | `(unique, 0x100007e9, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 912 | `0x68a0b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x68a0bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x137, 4)` | Direct function call |
| 914 | `0x68a0bd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x68a0bd` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x68a0bd` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x68a0bd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 918 | `0x68a0c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 919 | `0x68a0cc` | **CBRANCH** | `` | `(ram, 0x68a0d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 920 | `0x68a0ce` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 921 | `0x68a0ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 922 | `0x68a0ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x68a0ce` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x68a0ce` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb3f, 4)` | Indirect effect: value implicitly modified thro... |
| 925 | `0x68a0ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x68a0d1` | **INT_ADD** | `(unique, 0x100007f9, 4)` | `(unique, 0x100007f5, 4), (const, 0x18, 4)` | Integer addition |
| 927 | `0x68a0d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 928 | `0x68a0d1` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x68a0d1` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x68a0d1` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x68a0d1` | **CAST** | `(unique, 0x100007f5, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 932 | `0x68a0d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 933 | `0x68a0da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x138, 4)` | Direct function call |
| 934 | `0x68a0da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 935 | `0x68a0da` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 936 | `0x68a0da` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| 937 | `0x68a0da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 938 | `0x68a0e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 939 | `0x68a0e4` | **CBRANCH** | `` | `(ram, 0x68a0e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 940 | `0x68a0e6` | **INT_ADD** | `(unique, 0x100007fd, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 941 | `0x68a0e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 942 | `0x68a0e6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified thro... |
| 943 | `0x68a0e6` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified thro... |
| 944 | `0x68a0e6` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb61, 4)` | Indirect effect: value implicitly modified thro... |
| 945 | `0x68a0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 946 | `0x68a0e9` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(unique, 0x10000801, 4), (const, 0x18, 4)` | Integer addition |
| 947 | `0x68a0e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 948 | `0x68a0e9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x68a0e9` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 950 | `0x68a0e9` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 951 | `0x68a0e9` | **CAST** | `(unique, 0x10000801, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 952 | `0x68a0e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 953 | `0x68a0f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x139, 4)` | Direct function call |
| 954 | `0x68a0f2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 955 | `0x68a0f2` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x68a0f2` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x68a0f2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 958 | `0x68a0fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 959 | `0x68a101` | **CBRANCH** | `` | `(ram, 0x68a106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 960 | `0x68a103` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 961 | `0x68a103` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 962 | `0x68a103` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 963 | `0x68a103` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 964 | `0x68a103` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x68a103` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x68a106` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(unique, 0x1000080d, 4), (const, 0x18, 4)` | Integer addition |
| 967 | `0x68a106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x68a106` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 969 | `0x68a106` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 970 | `0x68a106` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 971 | `0x68a106` | **CAST** | `(unique, 0x1000080d, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 972 | `0x68a106` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x68a10f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13a, 4)` | Direct function call |
| 974 | `0x68a10f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x68a10f` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 976 | `0x68a10f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| 977 | `0x68a10f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 978 | `0x68a117` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 979 | `0x68a11e` | **CBRANCH** | `` | `(ram, 0x68a123, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x68a120` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 981 | `0x68a120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 982 | `0x68a120` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xba7, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x68a120` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xba7, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x68a120` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xba7, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x68a120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x68a123` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(unique, 0x10000819, 4), (const, 0x18, 4)` | Integer addition |
| 987 | `0x68a123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 988 | `0x68a123` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 989 | `0x68a123` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 990 | `0x68a123` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 991 | `0x68a123` | **CAST** | `(unique, 0x10000819, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 992 | `0x68a123` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x68a12c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13b, 4)` | Direct function call |
| 994 | `0x68a12c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 995 | `0x68a12c` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 996 | `0x68a12c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 997 | `0x68a12c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 998 | `0x68a134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 999 | `0x68a136` | **CBRANCH** | `` | `(ram, 0x68a13b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1000 | `0x68a138` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1001 | `0x68a138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 1002 | `0x68a138` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1003 | `0x68a138` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1004 | `0x68a138` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xbc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1005 | `0x68a138` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1006 | `0x68a13b` | **INT_ADD** | `(unique, 0x10000829, 4)` | `(unique, 0x10000825, 4), (const, 0x18, 4)` | Integer addition |
| 1007 | `0x68a13b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1008 | `0x68a13b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x68a13b` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x68a13b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1011 | `0x68a13b` | **CAST** | `(unique, 0x10000825, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 1012 | `0x68a13b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000829, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1013 | `0x68a144` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x13c, 4)` | Direct function call |
| 1014 | `0x68a144` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x68a144` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1016 | `0x68a144` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| 1017 | `0x68a144` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1018 | `0x68a14c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1019 | `0x68a14e` | **CBRANCH** | `` | `(ram, 0x68a153, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1020 | `0x68a150` | **INT_ADD** | `(unique, 0x1000082d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1021 | `0x68a150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 1022 | `0x68a150` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1023 | `0x68a150` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1024 | `0x68a150` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 1025 | `0x68a150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1026 | `0x68a153` | **INT_ADD** | `(unique, 0x10000835, 4)` | `(unique, 0x10000831, 4), (const, 0x18, 4)` | Integer addition |
| 1027 | `0x68a153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1028 | `0x68a153` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x68a153` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1030 | `0x68a153` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1031 | `0x68a153` | **CAST** | `(unique, 0x10000831, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| 1032 | `0x68a153` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000835, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x68a15c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x80, 4)` | Direct function call |
| 1034 | `0x68a15c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1035 | `0x68a15c` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1036 | `0x68a15c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 1037 | `0x68a15c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1038 | `0x68a164` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1039 | `0x68a166` | **CBRANCH** | `` | `(ram, 0x68a16b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1040 | `0x68a168` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 1041 | `0x68a168` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 1042 | `0x68a168` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x68a168` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x68a168` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xc0d, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x68a168` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x68a16b` | **INT_ADD** | `(unique, 0x1000083d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1047 | `0x68a16b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe, 4)` | Store value to memory address |
| 1048 | `0x68a16b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 1049 | `0x68a16b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x68a16b` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 1051 | `0x68a16b` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1052 | `0x68a16b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified thro... |
| 1053 | `0x68a16b` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 1054 | `0x68a16b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x68a173` | **CALL** | `` | `(ram, 0x401def, 8)` | Direct function call |
| 1056 | `0x68a173` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1057 | `0x68a173` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1058 | `0x68a173` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1059 | `0x68a173` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1060 | `0x68a173` | **INDIRECT** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1061 | `0x68a173` | **COPY** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4)` | Direct copy/assignment of a value |
| 1062 | `0x68a173` | **MULTIEQUAL** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4), (ram, 0x8d2fc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 1063 | `0x68a173` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x68a173` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 1065 | `0x68a173` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 1066 | `0x68a173` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x68a173` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1068 | `0x68a1b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 1069 | `0x68a1b3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 1070 | `0x68a1b3` | **COPY** | `(ram, 0x8d2fc4, 4)` | `(ram, 0x8d2fc4, 4)` | Direct copy/assignment of a value |
| 1071 | `0x68a1b3` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |