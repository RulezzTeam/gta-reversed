_Part 2 of 2_ | [Previous part](pcode.md)

---

| | | | | | |
| 663 | `0x68f859` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 664 | `0x68f859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 665 | `0x68f859` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x68f860` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 667 | `0x68f860` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x68f860` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x68f860` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x68f860` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x68f867` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x68f86c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 673 | `0x68f86c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x68f86c` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x68f86c` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x68f86c` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 677 | `0x68f878` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x68f87a` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 679 | `0x68f882` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x68f884` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 681 | `0x68f884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x68f884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 683 | `0x68f887` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 684 | `0x68f887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 685 | `0x68f887` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x68f88d` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 687 | `0x68f88d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 688 | `0x68f88d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 689 | `0x68f88d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x68f899` | **INT2FLOAT** | `(unique, 0x100002b6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 691 | `0x68f89f` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002b6, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 692 | `0x68f8ad` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 693 | `0x68f8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 694 | `0x68f8ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x68f8b4` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 696 | `0x68f8b4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x68f8b4` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x68f8b4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x68f8b4` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x4, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 700 | `0x68f8bb` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 701 | `0x68f8cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 702 | `0x68f8cb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x68f8cb` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x68f8cb` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x68f8cb` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0x68f8d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 707 | `0x68f8d9` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x68f8e1` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x68f8e3` | **INT_ADD** | `(unique, 0x10000516, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 710 | `0x68f8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x68f8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000516, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x68f8e6` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x14, 4), (const, 0x58c, 4)` | Integer addition |
| 713 | `0x68f8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 714 | `0x68f8e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x68f8f9` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 716 | `0x68f8f9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x68f8f9` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x68f8f9` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x68f8f9` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x68f900` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 721 | `0x68f907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 722 | `0x68f90c` | **CBRANCH** | `` | `(ram, 0x68f969, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x68f90e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x68f911` | **CBRANCH** | `` | `(ram, 0x68f935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x68f913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 726 | `0x68f918` | **CBRANCH** | `` | `(ram, 0x68f9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x68f91e` | **INT_ADD** | `(unique, 0x100004fe, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 728 | `0x68f91e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x68f91e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x68f921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 731 | `0x68f923` | **CBRANCH** | `` | `(ram, 0x68f92c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 732 | `0x68f927` | **CALL** | `` | `(ram, 0x5e06e0, 8)` | Direct function call |
| 733 | `0x68f927` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x68f927` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x68f927` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x68f927` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 737 | `0x68f937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 738 | `0x68f937` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x68f937` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x68f937` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x68f937` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 742 | `0x68f943` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 743 | `0x68f945` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x68f94d` | **CBRANCH** | `` | `(ram, 0x68f99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 745 | `0x68f94f` | **INT_ADD** | `(unique, 0x10000502, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 746 | `0x68f94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x68f94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000502, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x68f962` | **CALL** | `` | `(ram, 0x6217d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 749 | `0x68f962` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x68f962` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x68f962` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x68f962` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 753 | `0x68f967` | **BRANCH** | `` | `(ram, 0x68f99c, 1)` | Unconditional jump to target address |
| | | | | | |
| 754 | `0x68f96b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 755 | `0x68f96b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x68f96b` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x68f96b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x68f96b` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 759 | `0x68f977` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 760 | `0x68f979` | **COPY** | `(stack, 0x54, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x68f981` | **CBRANCH** | `` | `(ram, 0x68f99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x68f983` | **INT_ADD** | `(unique, 0x100004fa, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 763 | `0x68f983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x68f983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x68f993` | **CALL** | `` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 766 | `0x68f993` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x68f993` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x68f993` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x68f993` | **INDIRECT** | `(stack, 0x5c, 4)` | `(register, 0x0, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 770 | `0x68f998` | **BRANCH** | `` | `(ram, 0x68f99c, 1)` | Unconditional jump to target address |
| | | | | | |
| 771 | `0x68f99c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x68f99c` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x68f99c` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (register, 0x0, 4), (...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 774 | `0x68f9a0` | **COPY** | `(stack, 0x54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 775 | `0x68f9aa` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x16, 4)` | Direct function call |
| 776 | `0x68f9aa` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x68f9aa` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x68f9aa` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x68f9aa` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 784 | `0x68f9b1` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 785 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (stack, 0x42, 2), (stack, 0x42, 2), (st...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 789 | `0x68f9c1` | **CALL** | `` | `(ram, 0x401331, 8)` | Direct function call |
| 790 | `0x68f9c1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 791 | `0x68f9c1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x68f9c1` | **INDIRECT** | `(stack, 0x42, 2)` | `(stack, 0x42, 2), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x68f9c1` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x68f9c1` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |