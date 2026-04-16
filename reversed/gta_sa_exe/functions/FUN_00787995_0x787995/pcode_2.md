_Part 2 of 4_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 657 | `0x787e6b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 658 | `0x787e6b` | **INT_ADD** | `(unique, 0x10000db0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 659 | `0x787e6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 660 | `0x787e6b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000db0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x787e71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x787e71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x787e74` | **INT_ADD** | `(unique, 0x10000db4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 664 | `0x787e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 665 | `0x787e74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000db4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 666 | `0x787e77` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 667 | `0x787e77` | **INT_ADD** | `(unique, 0x10000db8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 668 | `0x787e77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 669 | `0x787e77` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000db8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 670 | `0x787e7d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000089a, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 671 | `0x787e7d` | **CBRANCH** | `` | `(ram, 0x787eb3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x787e85` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 673 | `0x787e85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x787e87` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x787e8c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x787e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 677 | `0x787e8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 678 | `0x787e8f` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x787e94` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 680 | `0x787e94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 681 | `0x787e94` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 682 | `0x787e97` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x787e9f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 684 | `0x787e9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffac, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 685 | `0x787ea1` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x787ea6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 687 | `0x787ea6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 688 | `0x787ea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x787ea9` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x787eae` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 691 | `0x787eae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 692 | `0x787eae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x787eb1` | **CBRANCH** | `` | `(ram, 0x787eec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x787eb3` | **INT_ADD** | `(unique, 0x10000dbc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 695 | `0x787eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x787eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x787ebc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000dc0, 4), (const, 0x4, 4)` | Integer multiplication |
| 698 | `0x787ebc` | **INT_ADD** | `(unique, 0x10000dc4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 699 | `0x787ebc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 700 | `0x787ebc` | **CAST** | `(unique, 0x10000dc0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 701 | `0x787ebc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x787ebf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 703 | `0x787ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 704 | `0x787ec5` | **INT_ADD** | `(unique, 0x10000dc8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 705 | `0x787ec5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 706 | `0x787ec5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x787ec8` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 708 | `0x787ec8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x787ec8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x787ece` | **INT_ADD** | `(unique, 0x10000dd4, 4)` | `(unique, 0x10000dd0, 4), (unique, 0x17200, 4)` | Integer addition |
| 711 | `0x787ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 712 | `0x787ece` | **CAST** | `(unique, 0x10000dd0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 713 | `0x787ece` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000dd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x787ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 715 | `0x787ed1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x787ed7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000dd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 717 | `0x787ed7` | **INT_ADD** | `(unique, 0x10000ddc, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 718 | `0x787ed7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 719 | `0x787ed7` | **CAST** | `(unique, 0x10000dd8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 720 | `0x787ed7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x787edb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x787edb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x787ee1` | **INT_ADD** | `(unique, 0x10000de0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 724 | `0x787ee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 725 | `0x787ee1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000de0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x787ee5` | **INT_ADD** | `(unique, 0x10000de8, 4)` | `(unique, 0x10000de4, 4), (const, 0x1, 4)` | Integer addition |
| 727 | `0x787ee5` | **CAST** | `(unique, 0x10000de4, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 728 | `0x787ee5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000de8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x787ee8` | **INT_ADD** | `(unique, 0x10000df0, 4)` | `(unique, 0x10000dec, 4), (const, 0x4, 4)` | Integer addition |
| 730 | `0x787ee8` | **CAST** | `(unique, 0x10000dec, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 731 | `0x787ee8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000df0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x787eec` | **INT_ADD** | `(unique, 0x10000df8, 4)` | `(unique, 0x10000df4, 4), (const, 0x1, 4)` | Integer addition |
| 733 | `0x787eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x787eec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x787eec` | **CAST** | `(unique, 0x10000df4, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 736 | `0x787eec` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000df8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x787ef2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 738 | `0x787ef5` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 739 | `0x787efb` | **CBRANCH** | `` | `(ram, 0x787e43, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x787f05` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 741 | `0x787f05` | **CBRANCH** | `` | `(ram, 0x787f69, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x787f07` | **INT_ADD** | `(unique, 0x10000e04, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 743 | `0x787f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x787f07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x787f0c` | **INT_ADD** | `(unique, 0x10000e08, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 746 | `0x787f0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 747 | `0x787f0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x787f0f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 749 | `0x787f0f` | **INT_ADD** | `(unique, 0x10000e0c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 750 | `0x787f0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 751 | `0x787f0f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x787f12` | **INT_ADD** | `(unique, 0x10000e10, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 753 | `0x787f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x787f12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x787f17` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 756 | `0x787f1e` | **INT_ADD** | `(unique, 0x10000e14, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 757 | `0x787f1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 758 | `0x787f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 759 | `0x787f21` | **INT_ADD** | `(unique, 0x10000e18, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 760 | `0x787f21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x787f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x787f24` | **INT_ADD** | `(unique, 0x10000e1c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 763 | `0x787f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 764 | `0x787f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 765 | `0x787f27` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 766 | `0x787f27` | **INT_ADD** | `(unique, 0x10000e20, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 767 | `0x787f27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 768 | `0x787f27` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x787f2a` | **INT_ADD** | `(unique, 0x10000e24, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 770 | `0x787f2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x787f2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x787f30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 773 | `0x787f35` | **INT_ADD** | `(unique, 0x10000e28, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 774 | `0x787f35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 775 | `0x787f35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x787f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 777 | `0x787f3a` | **INT_ADD** | `(unique, 0x10000e2c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 778 | `0x787f3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 779 | `0x787f3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x787f3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 781 | `0x787f3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 782 | `0x787f40` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 783 | `0x787f46` | **INT_ADD** | `(unique, 0x10000e30, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 784 | `0x787f46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x787f46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 786 | `0x787f49` | **INT_ADD** | `(unique, 0x10000e34, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 787 | `0x787f49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x787f49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x787f4c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 790 | `0x787f4c` | **INT_ADD** | `(unique, 0x10000e38, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 791 | `0x787f4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 792 | `0x787f4c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 793 | `0x787f4f` | **INT_ADD** | `(unique, 0x10000e3c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 794 | `0x787f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x787f4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x787f52` | **INT_ADD** | `(unique, 0x10000e40, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 797 | `0x787f52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x787f52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 799 | `0x787f52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x787f55` | **CBRANCH** | `` | `(ram, 0x787f73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x787f57` | **INT_ADD** | `(unique, 0x10000e44, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 802 | `0x787f57` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x787f57` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 804 | `0x787f57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 805 | `0x787f57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 806 | `0x787f5a` | **INT_ADD** | `(unique, 0x10000e48, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 807 | `0x787f5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x787f5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 809 | `0x787f5d` | **INT_ADD** | `(unique, 0x10000e4c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 810 | `0x787f5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 811 | `0x787f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x787f60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 813 | `0x787f60` | **INT_ADD** | `(unique, 0x10000e50, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 814 | `0x787f60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 815 | `0x787f60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x787f63` | **INT_ADD** | `(unique, 0x10000e54, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 817 | `0x787f63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 818 | `0x787f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x787f67` | **BRANCH** | `` | `(ram, 0x787f73, 1)` | Unconditional jump to target address |
| | | | | | |
| 820 | `0x787f69` | **LOAD** | `(unique, 0x10000dfc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 821 | `0x787f69` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 822 | `0x787f69` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000dfc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x787f6c` | **INT_ADD** | `(unique, 0x10000e00, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 824 | `0x787f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 825 | `0x787f6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 826 | `0x787f6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 827 | `0x787f71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 828 | `0x787f76` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000089a, 4), (stack, 0xfffffffffffffff8, 4)` | Integer subtraction |
| | | | | | |
| 829 | `0x787f79` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000089f, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 830 | `0x787f89` | **INT_ADD** | `(unique, 0x10000e58, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 831 | `0x787f89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 832 | `0x787f89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x787f8c` | **INT_ADD** | `(unique, 0x10000e5c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 834 | `0x787f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 835 | `0x787f8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x787f8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 837 | `0x787f8f` | **INT_ADD** | `(unique, 0x10000e60, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 838 | `0x787f8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 839 | `0x787f8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x787f92` | **INT_ADD** | `(unique, 0x10000e64, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 841 | `0x787f92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 842 | `0x787f92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 843 | `0x787f92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 844 | `0x787f95` | **CBRANCH** | `` | `(ram, 0x787f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 845 | `0x787f97` | **INT_ADD** | `(unique, 0x10000e68, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 846 | `0x787f97` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 847 | `0x787f97` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 848 | `0x787f97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 849 | `0x787f97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 850 | `0x787f9e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x1000089f, 4)` | Unsigned integer less-than (<) |
| 851 | `0x787f9e` | **CBRANCH** | `` | `(ram, 0x788788, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 852 | `0x787fa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 853 | `0x787faa` | **CBRANCH** | `` | `(ram, 0x787fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 854 | `0x787fb6` | **INT_ADD** | `(unique, 0x10000e6c, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 855 | `0x787fb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 856 | `0x787fb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x787fbb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| | | | | | |
| 858 | `0x787fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 859 | `0x787fc5` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 860 | `0x787fcb` | **INT_ADD** | `(unique, 0x10000e70, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 861 | `0x787fcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 862 | `0x787fcb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 863 | `0x787fcb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000089f, 4), (unique, 0x1000089f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 864 | `0x787fcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x787fce` | **INT_SUB** | `(unique, 0x10000e74, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer subtraction |
| 866 | `0x787fce` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 867 | `0x787fd1` | **INT_ADD** | `(unique, 0x10000e78, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 868 | `0x787fd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 869 | `0x787fd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 870 | `0x787fd7` | **INT_ADD** | `(unique, 0x10000e7c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 871 | `0x787fd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 872 | `0x787fd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 873 | `0x787fda` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 874 | `0x787fda` | **INT_ADD** | `(unique, 0x10000e80, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 875 | `0x787fda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 876 | `0x787fda` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 877 | `0x787fe2` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 878 | `0x787fe5` | **INT_ADD** | `(unique, 0x10000e84, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 879 | `0x787fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 880 | `0x787fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 881 | `0x787fe8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 882 | `0x787fe8` | **CBRANCH** | `` | `(ram, 0x78812d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 883 | `0x787fee` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 884 | `0x787ff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x787ff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x787ff1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 887 | `0x787ff4` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffd...` | Integer subtraction |
| | | | | | |
| 888 | `0x787ffd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 889 | `0x787ffd` | **CBRANCH** | `` | `(ram, 0x788005, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 890 | `0x788001` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 891 | `0x788005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 892 | `0x788005` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 893 | `0x78800a` | **CBRANCH** | `` | `(ram, 0x788013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 894 | `0x78800c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x10000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 895 | `0x788011` | **BRANCH** | `` | `(ram, 0x78802a, 1)` | Unconditional jump to target address |
| | | | | | |
| 896 | `0x788013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 897 | `0x788016` | **CBRANCH** | `` | `(ram, 0x78801f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x788018` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x24000001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 899 | `0x78801d` | **BRANCH** | `` | `(ram, 0x78802a, 1)` | Unconditional jump to target address |
| | | | | | |
| 900 | `0x78801f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 901 | `0x788024` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Bitwise OR |
| | | | | | |
| 902 | `0x78802a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 903 | `0x78802c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (stack, 0xffffffffffffff88, 4), (cons...` | Direct function call |
| | | | | | |
| 904 | `0x788031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 905 | `0x788033` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 906 | `0x788039` | **INT_ADD** | `(unique, 0x10000e88, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 907 | `0x788039` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 908 | `0x788039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 909 | `0x78803c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 910 | `0x78803c` | **INT_ADD** | `(unique, 0x10000e8c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 911 | `0x78803c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 912 | `0x78803c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000e8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 913 | `0x788042` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 914 | `0x78804c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 915 | `0x78804f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 916 | `0x78804f` | **CBRANCH** | `` | `(ram, 0x78809d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 917 | `0x788054` | **INT_LEFT** | `(unique, 0x10000e90, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| 918 | `0x788054` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 919 | `0x78805d` | **INT_LEFT** | `(unique, 0x10000e98, 4)` | `(unique, 0x10000e94, 4), (const, 0x2, 4)` | Left bit shift |
| 920 | `0x78805d` | **CAST** | `(unique, 0x10000e94, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 921 | `0x78805d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 922 | `0x788063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x788063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x788063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 925 | `0x788067` | **INT_ADD** | `(unique, 0x10000e9c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 926 | `0x788067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 927 | `0x788067` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x78806d` | **INT_ADD** | `(unique, 0x10000ea4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000ea0, 4)` | Integer addition |
| 929 | `0x78806d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 930 | `0x78806d` | **CAST** | `(unique, 0x10000ea0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 931 | `0x78806d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ea4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 932 | `0x788070` | **INT_ADD** | `(unique, 0x10000ea8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 933 | `0x788070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 934 | `0x788070` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 935 | `0x788073` | **INT_ADD** | `(unique, 0x10000eac, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 936 | `0x788073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x788073` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x788076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 939 | `0x788078` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer multiplication |
| 940 | `0x788078` | **INT_ADD** | `(unique, 0x10000eb0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 941 | `0x788078` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 942 | `0x788078` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000eb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 943 | `0x78807b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 944 | `0x78807b` | **CBRANCH** | `` | `(ram, 0x788089, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 945 | `0x78807d` | **INT_ADD** | `(unique, 0x10000eb4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 946 | `0x78807d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 947 | `0x78807d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 948 | `0x788086` | **INT_ADD** | `(unique, 0x10000ebc, 4)` | `(unique, 0x10000eb8, 4), (unique, 0x17200, 4)` | Integer addition |
| 949 | `0x788086` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 950 | `0x788086` | **CAST** | `(unique, 0x10000eb8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 951 | `0x788086` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ebc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x78808c` | **INT_ADD** | `(unique, 0x10000ec4, 4)` | `(unique, 0x10000ec0, 4), (const, 0x4, 4)` | Integer addition |
| 953 | `0x78808c` | **CAST** | `(unique, 0x10000ec0, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 954 | `0x78808c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ec4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 955 | `0x788090` | **INT_ADD** | `(unique, 0x10000ecc, 4)` | `(unique, 0x10000ec8, 4), (const, 0x4, 4)` | Integer addition |
| 956 | `0x788090` | **CAST** | `(unique, 0x10000ec8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 957 | `0x788090` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000ecc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 958 | `0x788094` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 959 | `0x788095` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 960 | `0x78809b` | **CBRANCH** | `` | `(ram, 0x788063, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 961 | `0x7880a1` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 962 | `0x7880a1` | **CBRANCH** | `` | `(ram, 0x788105, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x7880a3` | **INT_ADD** | `(unique, 0x10000ed8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 964 | `0x7880a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x7880a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x7880a8` | **INT_ADD** | `(unique, 0x10000edc, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 967 | `0x7880a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 968 | `0x7880a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000edc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 969 | `0x7880ab` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 970 | `0x7880ab` | **INT_ADD** | `(unique, 0x10000ee0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 971 | `0x7880ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 972 | `0x7880ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ee0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 973 | `0x7880ae` | **INT_ADD** | `(unique, 0x10000ee4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 974 | `0x7880ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 975 | `0x7880ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 976 | `0x7880b3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 977 | `0x7880ba` | **INT_ADD** | `(unique, 0x10000ee8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 978 | `0x7880ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 979 | `0x7880ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ee8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 980 | `0x7880bd` | **INT_ADD** | `(unique, 0x10000eec, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 981 | `0x7880bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 982 | `0x7880bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000eec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 983 | `0x7880c0` | **INT_ADD** | `(unique, 0x10000ef0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 984 | `0x7880c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 985 | `0x7880c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 986 | `0x7880c3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 987 | `0x7880c3` | **INT_ADD** | `(unique, 0x10000ef4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 988 | `0x7880c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 989 | `0x7880c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ef4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 990 | `0x7880c6` | **INT_ADD** | `(unique, 0x10000ef8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 991 | `0x7880c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 992 | `0x7880c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 993 | `0x7880cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 994 | `0x7880d1` | **INT_ADD** | `(unique, 0x10000efc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 995 | `0x7880d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 996 | `0x7880d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000efc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 997 | `0x7880d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 998 | `0x7880d6` | **INT_ADD** | `(unique, 0x10000f00, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 999 | `0x7880d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1000 | `0x7880d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1001 | `0x7880d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1002 | `0x7880d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1003 | `0x7880dc` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1004 | `0x7880e2` | **INT_ADD** | `(unique, 0x10000f04, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1005 | `0x7880e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1006 | `0x7880e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1007 | `0x7880e5` | **INT_ADD** | `(unique, 0x10000f08, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1008 | `0x7880e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1009 | `0x7880e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1010 | `0x7880e8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1011 | `0x7880e8` | **INT_ADD** | `(unique, 0x10000f0c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1012 | `0x7880e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1013 | `0x7880e8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1014 | `0x7880eb` | **INT_ADD** | `(unique, 0x10000f10, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1015 | `0x7880eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1016 | `0x7880eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x7880ee` | **INT_ADD** | `(unique, 0x10000f14, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1018 | `0x7880ee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1019 | `0x7880ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1020 | `0x7880ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1021 | `0x7880f1` | **CBRANCH** | `` | `(ram, 0x78810f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1022 | `0x7880f3` | **INT_ADD** | `(unique, 0x10000f18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1023 | `0x7880f3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1024 | `0x7880f3` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 1025 | `0x7880f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1026 | `0x7880f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1027 | `0x7880f6` | **INT_ADD** | `(unique, 0x10000f1c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1028 | `0x7880f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1029 | `0x7880f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1030 | `0x7880f9` | **INT_ADD** | `(unique, 0x10000f20, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1031 | `0x7880f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1032 | `0x7880f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x7880fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1034 | `0x7880fc` | **INT_ADD** | `(unique, 0x10000f24, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1035 | `0x7880fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1036 | `0x7880fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1037 | `0x7880ff` | **INT_ADD** | `(unique, 0x10000f28, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1038 | `0x7880ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1039 | `0x7880ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1040 | `0x788103` | **BRANCH** | `` | `(ram, 0x78810f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1041 | `0x788105` | **LOAD** | `(unique, 0x10000ed0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1042 | `0x788105` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x788105` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000ed0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1044 | `0x788108` | **INT_ADD** | `(unique, 0x10000ed4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1045 | `0x788108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1046 | `0x788108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x78810b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1048 | `0x78810d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 1049 | `0x788112` | **INT_ADD** | `(unique, 0x10000f30, 4)` | `(unique, 0x10000f2c, 4), (register, 0x0, 4)` | Integer addition |
| 1050 | `0x788112` | **CAST** | `(unique, 0x10000f2c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 1051 | `0x788112` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000f30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x788115` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1053 | `0x78811c` | **INT_ADD** | `(unique, 0x10000f38, 4)` | `(unique, 0x10000f34, 4), (const, 0x1, 4)` | Integer addition |
| 1054 | `0x78811c` | **CAST** | `(unique, 0x10000f34, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 1055 | `0x78811c` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000f38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1056 | `0x788122` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 1057 | `0x788125` | **CBRANCH** | `` | `(ram, 0x787ff1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1058 | `0x78812d` | **INT_ADD** | `(unique, 0x10000f3c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1059 | `0x78812d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1060 | `0x78812d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1061 | `0x78812d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x788130` | **INT_ADD** | `(unique, 0x10000f40, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1063 | `0x788130` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1064 | `0x788130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x788133` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1066 | `0x788133` | **INT_ADD** | `(unique, 0x10000f44, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1067 | `0x788133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1068 | `0x788133` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000f44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1069 | `0x788136` | **INT_ADD** | `(unique, 0x10000f48, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1070 | `0x788136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1071 | `0x788136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1072 | `0x788136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1073 | `0x788139` | **CBRANCH** | `` | `(ram, 0x78813e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1074 | `0x78813b` | **INT_ADD** | `(unique, 0x10000f4c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1075 | `0x78813b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1076 | `0x78813b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 1077 | `0x78813b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1078 | `0x78813b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1079 | `0x78813e` | **COPY** | `(unique, 0x17200, 4)` | `(unique, 0x10000f50, 4)` | Direct copy/assignment of a value |
| 1080 | `0x78813e` | **CAST** | `(unique, 0x10000f50, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1081 | `0x788147` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| 1082 | `0x788147` | **CBRANCH** | `` | `(ram, 0x787fcb, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1083 | `0x788152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1084 | `0x788152` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1085 | `0x788152` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1086 | `0x788155` | **CBRANCH** | `` | `(ram, 0x78837b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1087 | `0x78815b` | **LOAD** | `(unique, 0x10000c24, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1088 | `0x78815b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x78815b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1090 | `0x78815e` | **INT_ADD** | `(unique, 0x10000c28, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1091 | `0x78815e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1092 | `0x78815e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x788161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1094 | `0x788163` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1095 | `0x788167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1096 | `0x788167` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1097 | `0x788167` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1098 | `0x78816b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1099 | `0x78816b` | **INT_ADD** | `(unique, 0x10000c2c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1100 | `0x78816b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1101 | `0x78816b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1102 | `0x78816e` | **CBRANCH** | `` | `(ram, 0x7881a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1103 | `0x788173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x788173` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1105 | `0x788179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x788179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x788179` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1108 | `0x78817c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffcc, 4)` | Load value from memory address |
| | | | | | |
| 1109 | `0x78817e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1110 | `0x78817e` | **INT_ADD** | `(unique, 0x10000c30, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1111 | `0x78817e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1112 | `0x78817e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1113 | `0x788181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1114 | `0x788183` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 1115 | `0x788183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1116 | `0x788185` | **CBRANCH** | `` | `(ram, 0x78819a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1117 | `0x788187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1118 | `0x788187` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1119 | `0x78818a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1120 | `0x78818a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1121 | `0x78818a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1122 | `0x78818d` | **CBRANCH** | `` | `(ram, 0x78819a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1123 | `0x78818f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1124 | `0x78818f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1125 | `0x788192` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1126 | `0x788192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 1127 | `0x788192` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1128 | `0x788195` | **CBRANCH** | `` | `(ram, 0x78819a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1129 | `0x788197` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1130 | `0x78819a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1131 | `0x78819a` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1132 | `0x78819e` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1133 | `0x78819e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1134 | `0x7881a1` | **CBRANCH** | `` | `(ram, 0x788179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1135 | `0x7881a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1136 | `0x7881a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1137 | `0x7881a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1138 | `0x7881a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1139 | `0x7881ac` | **CBRANCH** | `` | `(ram, 0x788214, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1140 | `0x7881ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1141 | `0x7881ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1142 | `0x7881b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1143 | `0x7881b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 1144 | `0x7881b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1145 | `0x7881bb` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1146 | `0x7881c4` | **INT_ADD** | `(unique, 0x10000d24, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1147 | `0x7881c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1148 | `0x7881c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x7881c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1150 | `0x7881c7` | **INT_ADD** | `(unique, 0x10000d28, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1151 | `0x7881c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1152 | `0x7881c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000d28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1153 | `0x7881d0` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 1154 | `0x7881d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1155 | `0x7881d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1156 | `0x7881d8` | **INT_ADD** | `(unique, 0x10000d2c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 1157 | `0x7881d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1158 | `0x7881d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1159 | `0x7881db` | **LOAD** | `(unique, 0x10000d30, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1160 | `0x7881db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x7881db` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x7881e3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1163 | `0x7881e3` | **COPY** | `(unique, 0x10000914, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1164 | `0x7881e3` | **COPY** | `(unique, 0x1000097c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1165 | `0x7881e6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1166 | `0x7881e6` | **CBRANCH** | `` | `(ram, 0x7881e8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x7881e6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1168 | `0x7881e6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1169 | `0x7881e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1170 | `0x7881e6` | **BRANCH** | `` | `(ram, 0x7881e6, 1)` | Unconditional jump to target address |
| 1171 | `0x7881e6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1172 | `0x7881e6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000914, 4), (unique, 0x10000918, 4)` | SSA phi-node: merge values from multiple contro... |
| 1173 | `0x7881e6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000097c, 4), (unique, 0x10000980, 4)` | SSA phi-node: merge values from multiple contro... |
| 1174 | `0x7881e6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x7881e6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x7881e6` | **COPY** | `(unique, 0x10000918, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1177 | `0x7881e6` | **COPY** | `(unique, 0x10000980, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1178 | `0x7881ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1179 | `0x7881ed` | **COPY** | `(unique, 0x100008ec, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1180 | `0x7881ed` | **COPY** | `(unique, 0x10000954, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1181 | `0x7881f0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1182 | `0x7881f0` | **CBRANCH** | `` | `(ram, 0x7881f2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x7881f0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1184 | `0x7881f0` | **INT_ADD** | `(unique, 0x10000d38, 4)` | `(unique, 0x10000d34, 4), (const, 0x1, 4)` | Integer addition |
| 1185 | `0x7881f0` | **INT_ADD** | `(unique, 0x10000d40, 4)` | `(unique, 0x10000d3c, 4), (const, 0x1, 4)` | Integer addition |
| 1186 | `0x7881f0` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d44, 4)` | Load value from memory address |
| 1187 | `0x7881f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d48, 4), (unique, 0x12...` | Store value to memory address |
| 1188 | `0x7881f0` | **BRANCH** | `` | `(ram, 0x7881f0, 1)` | Unconditional jump to target address |
| 1189 | `0x7881f0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1190 | `0x7881f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008ec, 4), (unique, 0x100008f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1191 | `0x7881f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000954, 4), (unique, 0x10000958, 4)` | SSA phi-node: merge values from multiple contro... |
| 1192 | `0x7881f0` | **COPY** | `(unique, 0x100008f0, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1193 | `0x7881f0` | **COPY** | `(unique, 0x10000958, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1194 | `0x7881f0` | **CAST** | `(unique, 0x10000d34, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1195 | `0x7881f0` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000d38, 4)` | Type cast without changing bit representation |
| 1196 | `0x7881f0` | **CAST** | `(unique, 0x10000d3c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1197 | `0x7881f0` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000d40, 4)` | Type cast without changing bit representation |
| 1198 | `0x7881f0` | **CAST** | `(unique, 0x10000d44, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1199 | `0x7881f0` | **CAST** | `(unique, 0x10000d48, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x7881f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1201 | `0x7881f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1202 | `0x7881f5` | **LOAD** | `(unique, 0x10000d4c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1203 | `0x7881f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x7881f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1205 | `0x7881f8` | **INT_ADD** | `(unique, 0x10000d50, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1206 | `0x7881f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1207 | `0x7881f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1208 | `0x7881fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1209 | `0x7881fb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x7881fb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1211 | `0x788200` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 1212 | `0x788200` | **COPY** | `(unique, 0x10000924, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1213 | `0x788200` | **COPY** | `(unique, 0x1000098c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1214 | `0x788203` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1215 | `0x788203` | **CBRANCH** | `` | `(ram, 0x788205, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x788203` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1217 | `0x788203` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 1218 | `0x788203` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 1219 | `0x788203` | **BRANCH** | `` | `(ram, 0x788203, 1)` | Unconditional jump to target address |
| 1220 | `0x788203` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x788203` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000924, 4), (unique, 0x10000928, 4)` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x788203` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000098c, 4), (unique, 0x10000990, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x788203` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x788203` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x788203` | **COPY** | `(unique, 0x10000928, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 1226 | `0x788203` | **COPY** | `(unique, 0x10000990, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1227 | `0x788207` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1228 | `0x788207` | **COPY** | `(unique, 0x10000904, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 1229 | `0x788207` | **COPY** | `(unique, 0x1000096c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1230 | `0x78820a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1231 | `0x78820a` | **CBRANCH** | `` | `(ram, 0x78820c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x78820a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1233 | `0x78820a` | **INT_ADD** | `(unique, 0x10000d58, 4)` | `(unique, 0x10000d54, 4), (const, 0x1, 4)` | Integer addition |
| 1234 | `0x78820a` | **INT_ADD** | `(unique, 0x10000d60, 4)` | `(unique, 0x10000d5c, 4), (const, 0x1, 4)` | Integer addition |
| 1235 | `0x78820a` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d64, 4)` | Load value from memory address |
| 1236 | `0x78820a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000d68, 4), (unique, 0x12...` | Store value to memory address |
| 1237 | `0x78820a` | **BRANCH** | `` | `(ram, 0x78820a, 1)` | Unconditional jump to target address |
| 1238 | `0x78820a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1239 | `0x78820a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000904, 4), (unique, 0x10000908, 4)` | SSA phi-node: merge values from multiple contro... |
| 1240 | `0x78820a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000096c, 4), (unique, 0x10000970, 4)` | SSA phi-node: merge values from multiple contro... |
| 1241 | `0x78820a` | **COPY** | `(unique, 0x10000908, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 1242 | `0x78820a` | **COPY** | `(unique, 0x10000970, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 1243 | `0x78820a` | **CAST** | `(unique, 0x10000d54, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 1244 | `0x78820a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000d58, 4)` | Type cast without changing bit representation |
| 1245 | `0x78820a` | **CAST** | `(unique, 0x10000d5c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1246 | `0x78820a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000d60, 4)` | Type cast without changing bit representation |
| 1247 | `0x78820a` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1248 | `0x78820a` | **CAST** | `(unique, 0x10000d68, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1249 | `0x788214` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1250 | `0x788214` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1251 | `0x788217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1252 | `0x788219` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f82, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 1253 | `0x78821e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1254 | `0x788221` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1255 | `0x788227` | **INT_ADD** | `(unique, 0x10000c34, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1256 | `0x788227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1257 | `0x788227` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1258 | `0x78822a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1259 | `0x78822a` | **INT_ADD** | `(unique, 0x10000c38, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1260 | `0x78822a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1261 | `0x78822a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1262 | `0x788233` | **CALL** | `` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 1263 | `0x788238` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1264 | `0x788238` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x788238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x78823b` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1267 | `0x78823b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1268 | `0x78823b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1269 | `0x78823e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1270 | `0x78823e` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1271 | `0x78823e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1272 | `0x78823e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1273 | `0x788243` | **INT_ADD** | `(unique, 0x10000c48, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1274 | `0x788243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1275 | `0x788243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1276 | `0x788246` | **INT_ADD** | `(unique, 0x10000c4c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1277 | `0x788246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1278 | `0x788246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x788249` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1280 | `0x78824c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1281 | `0x78824c` | **CBRANCH** | `` | `(ram, 0x7882e2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1282 | `0x788252` | **INT_ADD** | `(unique, 0x10000c50, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1283 | `0x788252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1284 | `0x788252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1285 | `0x788252` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1286 | `0x788257` | **INT_ADD** | `(unique, 0x10000c54, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1287 | `0x788257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1288 | `0x788257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c54, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1289 | `0x78825a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1290 | `0x78825a` | **INT_ADD** | `(unique, 0x10000c58, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1291 | `0x78825a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1292 | `0x78825a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1293 | `0x78825d` | **INT_ADD** | `(unique, 0x10000c5c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1294 | `0x78825d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1295 | `0x78825d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1296 | `0x788265` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1297 | `0x78826c` | **INT_ADD** | `(unique, 0x10000c60, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1298 | `0x78826c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 1299 | `0x78826c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x78826f` | **INT_ADD** | `(unique, 0x10000c64, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1301 | `0x78826f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1302 | `0x78826f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x788272` | **INT_ADD** | `(unique, 0x10000c68, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1304 | `0x788272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1305 | `0x788272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x788275` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1307 | `0x788275` | **INT_ADD** | `(unique, 0x10000c6c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1308 | `0x788275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1309 | `0x788275` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1310 | `0x788278` | **INT_ADD** | `(unique, 0x10000c70, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1311 | `0x788278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1312 | `0x788278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1313 | `0x78827e` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1314 | `0x788281` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 1315 | `0x788289` | **INT_ADD** | `(unique, 0x10000c74, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1316 | `0x788289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1317 | `0x788289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1318 | `0x78828c` | **INT_ADD** | `(unique, 0x10000c78, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1319 | `0x78828c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 1320 | `0x78828c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x78828f` | **INT_ADD** | `(unique, 0x10000c7c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1322 | `0x78828f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1323 | `0x78828f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1324 | `0x788292` | **INT_ADD** | `(unique, 0x10000c80, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1325 | `0x788292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1326 | `0x788292` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1327 | `0x788295` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1328 | `0x788298` | **CBRANCH** | `` | `(ram, 0x78838c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1329 | `0x7882ad` | **CALL** | `` | `(ram, 0x7857c5, 8)` | Direct function call |
| | | | | | |
| 1330 | `0x7882b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1331 | `0x7882b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1332 | `0x7882b5` | **INT_ADD** | `(unique, 0x10000c84, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1333 | `0x7882b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1334 | `0x7882b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1335 | `0x7882b8` | **INT_ADD** | `(unique, 0x10000c88, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1336 | `0x7882b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1337 | `0x7882b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x7882bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1339 | `0x7882bb` | **INT_ADD** | `(unique, 0x10000c8c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1340 | `0x7882bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1341 | `0x7882bb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x7882c1` | **INT_ADD** | `(unique, 0x10000c90, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1343 | `0x7882c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1344 | `0x7882c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1345 | `0x7882c4` | **INT_ADD** | `(unique, 0x10000c94, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 1346 | `0x7882c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1347 | `0x7882c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1348 | `0x7882c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1349 | `0x7882c7` | **INT_ADD** | `(unique, 0x10000c98, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1350 | `0x7882c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1351 | `0x7882c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000c98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1352 | `0x7882ca` | **INT_ADD** | `(unique, 0x10000c9c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1353 | `0x7882ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1354 | `0x7882ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1355 | `0x7882cd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1356 | `0x7882d0` | **INT_ADD** | `(unique, 0x10000ca0, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1357 | `0x7882d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 1358 | `0x7882d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1359 | `0x7882d9` | **INT_ADD** | `(unique, 0x10000ca4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 1360 | `0x7882d9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1361 | `0x7882d9` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 1362 | `0x7882d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1363 | `0x7882dc` | **CBRANCH** | `` | `(ram, 0x788252, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1364 | `0x7882e5` | **INT_ADD** | `(unique, 0x10000ca8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1365 | `0x7882e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1366 | `0x7882e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ca8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0x7882e8` | **INT_ADD** | `(unique, 0x10000cac, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 1368 | `0x7882e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1369 | `0x7882e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x7882eb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 1371 | `0x7882eb` | **INT_ADD** | `(unique, 0x10000cb0, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1372 | `0x7882eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1373 | `0x7882eb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000cb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1374 | `0x7882ee` | **INT_ADD** | `(unique, 0x10000cb4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1375 | `0x7882ee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1376 | `0x7882ee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 1377 | `0x7882ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1378 | `0x7882ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cb4, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_3.md)