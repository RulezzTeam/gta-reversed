_Part 7 of 7_ | [Previous part](pcode_6.md)

---

| | | | | | |
| 4718 | `0x52b4d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4719 | `0x52b4d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4720 | `0x52b4dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4721 | `0x52b4dc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x52b4dc` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x52b4dc` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x52b4dc` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x52b4dc` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x173b, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x52b4dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4735 | `0x52b4df` | **INT_ADD** | `(unique, 0x10000b77, 4)` | `(register, 0x18, 4), (const, 0xb8, 4)` | Integer addition |
| 4736 | `0x52b4df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4737 | `0x52b4df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4738 | `0x52b4e5` | **INT_ADD** | `(unique, 0x10000b7b, 4)` | `(register, 0x18, 4), (const, 0xcc, 4)` | Integer addition |
| 4739 | `0x52b4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4740 | `0x52b4e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4741 | `0x52b4eb` | **INT_ADD** | `(unique, 0x10000b7f, 4)` | `(register, 0x18, 4), (const, 0x2a, 4)` | Integer addition |
| 4742 | `0x52b4eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 4743 | `0x52b4eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4744 | `0x52b4eb` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x52b4eb` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x52b4eb` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x52b4eb` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1744, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x52b4eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4757 | `0x52b4ef` | **INT_ADD** | `(unique, 0x10000b83, 4)` | `(register, 0x18, 4), (const, 0xc0, 4)` | Integer addition |
| 4758 | `0x52b4ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4759 | `0x52b4ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x52b4ef` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x52b4ef` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x52b4ef` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x52b4ef` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1747, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x52b4ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4773 | `0x52b4f5` | **INT_ADD** | `(unique, 0x10000b87, 4)` | `(register, 0x18, 4), (const, 0xd4, 4)` | Integer addition |
| 4774 | `0x52b4f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4775 | `0x52b4f5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x52b4f5` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x52b4f5` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x52b4f5` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x52b4f5` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x174a, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x52b4f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4789 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4790 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4791 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 4792 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 4793 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 4794 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4795 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 4796 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 4797 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4798 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 4799 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4800 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4...` | SSA phi-node: merge values from multiple contro... |
| 4801 | `0x52b4fb` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 4802 | `0x52b4fb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4803 | `0x52b4fb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4804 | `0x52b4fb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4805 | `0x52b4fb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4806 | `0x52b4fb` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4807 | `0x52b500` | **CALL** | `` | `(ram, 0x403cba, 8)` | Direct function call |
| 4808 | `0x52b500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4809 | `0x52b500` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x52b500` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4811 | `0x52b500` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x52b500` | **COPY** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4)` | Direct copy/assignment of a value |
| 4813 | `0x52b500` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x52b500` | **COPY** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1)` | Direct copy/assignment of a value |
| 4815 | `0x52b500` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x52b500` | **COPY** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1)` | Direct copy/assignment of a value |
| 4817 | `0x52b500` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x52b500` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 4819 | `0x52b500` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x52b500` | **COPY** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4)` | Direct copy/assignment of a value |
| 4821 | `0x52b500` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x52b500` | **COPY** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4)` | Direct copy/assignment of a value |
| 4823 | `0x52b500` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x52b500` | **COPY** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4)` | Direct copy/assignment of a value |
| 4825 | `0x52b500` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x52b500` | **COPY** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1)` | Direct copy/assignment of a value |
| 4827 | `0x52b500` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4828 | `0x52b500` | **COPY** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2)` | Direct copy/assignment of a value |
| 4829 | `0x52b500` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4830 | `0x52b500` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 4831 | `0x52b500` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4832 | `0x52b500` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| 4833 | `0x52b500` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x52b500` | **COPY** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1)` | Direct copy/assignment of a value |
| 4835 | `0x52b500` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x52b500` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x52b500` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x52b500` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x52b500` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |