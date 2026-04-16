# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336ed8` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x336ed8` .. `0x336f93` |

## Function Metadata

**Comment:**

PedGroup.cpp:3768
DWARF DIE: db7d05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336ed8
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x3213f0 | CPedGroupIntelligence
 * CALLEE: Flush @ 0x3212b0 | CPedGroupMembership
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3768
   DWARF DIE: db7d05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
                    /* Begin: inline void ~CPedGroup(CPedGroup * this)
                       Begin: inline void ~CPedGroupIntelligence(CPedGroupIntelligence * this) */
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[7].m_intelligence);
                    /* Begin: inline void ~CPedGroupMembership(CPedGroupMembership * this) */
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[7].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[6].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[6].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[5].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[5].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[4].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[4].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[3].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[3].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[2].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[2].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[1].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[1].m_membership);
  CPedGroupIntelligence::Flush(&CPedGroups::ms_groups[0].m_intelligence);
  CPedGroupMembership::Flush(&CPedGroups::ms_groups[0].m_membership);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336ef4` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x10000188, 8)` | Direct function call |
| 1 | `0x336ef4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x336ef4` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x336ef4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000190, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x336f00` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x10000178, 8)` | Direct function call |
| 5 | `0x336f00` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x336f00` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x336f00` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x336f0c` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x10000168, 8)` | Direct function call |
| 9 | `0x336f0c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x336f0c` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x336f0c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100001b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x336f18` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x10000158, 8)` | Direct function call |
| 13 | `0x336f18` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x336f18` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x336f18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x336f24` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x10000148, 8)` | Direct function call |
| 17 | `0x336f24` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x336f24` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x336f24` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100001d0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x336f30` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x10000138, 8)` | Direct function call |
| 21 | `0x336f30` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x336f30` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x336f30` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100001e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x336f3c` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x10000128, 8)` | Direct function call |
| 25 | `0x336f3c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x336f3c` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x336f3c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100001f0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x336f48` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x10000118, 8)` | Direct function call |
| 29 | `0x336f48` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x336f48` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x336f48` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000200, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x336f50` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x10000108, 8)` | Direct function call |
| 33 | `0x336f50` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x336f50` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x336f50` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000210, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x336f58` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x100000f8, 8)` | Direct function call |
| 37 | `0x336f58` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x336f58` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x336f58` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x336f60` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x100000e8, 8)` | Direct function call |
| 41 | `0x336f60` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x336f60` | **PTRADD** | `(unique, 0x10000230, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x336f60` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000230, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x336f68` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x100000d8, 8)` | Direct function call |
| 45 | `0x336f68` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x336f68` | **PTRADD** | `(unique, 0x10000240, 8)` | `(unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x336f68` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000240, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x336f70` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x100000c8, 8)` | Direct function call |
| 49 | `0x336f70` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x336f70` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x336f70` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000250, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x336f78` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x100000b8, 8)` | Direct function call |
| 53 | `0x336f78` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x336f78` | **PTRADD** | `(unique, 0x10000260, 8)` | `(unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x336f78` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000260, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x336f80` | **CALL** | `` | `(ram, 0x3213f0, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 57 | `0x336f80` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x336f80` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x336f90` | **CALL** | `` | `(ram, 0x3212b0, 8), (unique, 0x10000098, 8)` | Direct function call |
| 60 | `0x336f90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x336f90` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x336f90` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336ed8 | — |
| stmt_0 | StmtNode | call | 0x336ef4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x10000188, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336ef4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x336ef4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_6 | StmtNode | assignment | 0x336ef4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000190, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | call | 0x336f00 | 4 |
| expr_9 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x10000178, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x336f00 | 5 |
| expr_11 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x336f00 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x336f00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000178, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x336f0c | 8 |
| expr_17 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x10000168, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x336f0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x336f0c | 10 |
| expr_21 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | assignment | 0x336f0c | 11 |
| expr_23 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100001b0, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | call | 0x336f18 | 12 |
| expr_25 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x10000158, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x336f18 | 13 |
| expr_27 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x336f18 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x336f18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x336f24 | 16 |
| expr_33 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x10000148, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x336f24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x336f24 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x336f24 | 19 |
| expr_39 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100001d0, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | call | 0x336f30 | 20 |
| expr_41 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x336f30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x336f30 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_46 | StmtNode | assignment | 0x336f30 | 23 |
| expr_47 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100001e0, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x336f3c | 24 |
| expr_49 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x10000128, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x336f3c | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x336f3c | 26 |
| expr_53 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x336f3c | 27 |
| expr_55 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100001f0, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | call | 0x336f48 | 28 |
| expr_57 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x10000118, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x336f48 | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x336f48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_62 | StmtNode | assignment | 0x336f48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000200, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x336f50 | 32 |
| expr_65 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x10000108, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x336f50 | 33 |
| expr_67 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x336f50 | 34 |
| expr_69 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x336f50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000210, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | call | 0x336f58 | 36 |
| expr_73 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x100000f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x336f58 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x336f58 | 38 |
| expr_77 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x336f58 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000220, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x336f60 | 40 |
| expr_81 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x100000e8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x336f60 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x336f60 | 42 |
| expr_85 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | assignment | 0x336f60 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000230, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | call | 0x336f68 | 44 |
| expr_89 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x336f68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x336f68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x336f68 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000240, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | call | 0x336f70 | 48 |
| expr_97 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x100000c8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x336f70 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x336f70 | 50 |
| expr_101 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x336f70 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000250, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | call | 0x336f78 | 52 |
| expr_105 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x336f78 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x336f78 | 54 |
| expr_109 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_110 | StmtNode | assignment | 0x336f78 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000260, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | call | 0x336f80 | 56 |
| expr_113 | ExprNode | None (ram, 0x3213f0, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x336f80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x336f80 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x60, 8) | — | — |
| stmt_118 | StmtNode | call | 0x336f90 | 59 |
| expr_119 | ExprNode | None (ram, 0x3212b0, 8), (unique, 0x10000098, 8) | — | — |
| stmt_120 | StmtNode | return | 0x336f90 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x336f90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x336f90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336ef4 | (ram, 0x3213f0, 8)((unique, 0x10000188, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x10000188, 8) | inferred |
| 1 | 0x336ef4 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 2 | 0x336ef4 | (unique, 0x10000190, 8) = ptradd((unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000180, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 3 | 0x336ef4 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x60, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000190, 8), (const, 0x60, 8) | inferred |
| 4 | 0x336f00 | (ram, 0x3212b0, 8)((unique, 0x10000178, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x10000178, 8) | inferred |
| 5 | 0x336f00 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 6 | 0x336f00 | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000170, 8), (const, 0x7, 8), (const, 0x4a0, 8) | inferred |
| 7 | 0x336f00 | (unique, 0x10000178, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 8 | 0x336f0c | (ram, 0x3213f0, 8)((unique, 0x10000168, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x10000168, 8) | inferred |
| 9 | 0x336f0c | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 10 | 0x336f0c | (unique, 0x100001b0, 8) = ptradd((unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000160, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 11 | 0x336f0c | (unique, 0x10000168, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x60, 8)) | (unique, 0x10000168, 8) | (unique, 0x100001b0, 8), (const, 0x60, 8) | inferred |
| 12 | 0x336f18 | (ram, 0x3212b0, 8)((unique, 0x10000158, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x10000158, 8) | inferred |
| 13 | 0x336f18 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 14 | 0x336f18 | (unique, 0x100001c0, 8) = ptradd((unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000150, 8), (const, 0x6, 8), (const, 0x4a0, 8) | inferred |
| 15 | 0x336f18 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 16 | 0x336f24 | (ram, 0x3213f0, 8)((unique, 0x10000148, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x10000148, 8) | inferred |
| 17 | 0x336f24 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 18 | 0x336f24 | (unique, 0x100001d0, 8) = ptradd((unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000140, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 19 | 0x336f24 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x60, 8)) | (unique, 0x10000148, 8) | (unique, 0x100001d0, 8), (const, 0x60, 8) | inferred |
| 20 | 0x336f30 | (ram, 0x3212b0, 8)((unique, 0x10000138, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x10000138, 8) | inferred |
| 21 | 0x336f30 | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 22 | 0x336f30 | (unique, 0x100001e0, 8) = ptradd((unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000130, 8), (const, 0x5, 8), (const, 0x4a0, 8) | inferred |
| 23 | 0x336f30 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x100001e0, 8), (const, 0x10, 8) | inferred |
| 24 | 0x336f3c | (ram, 0x3213f0, 8)((unique, 0x10000128, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x10000128, 8) | inferred |
| 25 | 0x336f3c | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 26 | 0x336f3c | (unique, 0x100001f0, 8) = ptradd((unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000120, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 27 | 0x336f3c | (unique, 0x10000128, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x60, 8)) | (unique, 0x10000128, 8) | (unique, 0x100001f0, 8), (const, 0x60, 8) | inferred |
| 28 | 0x336f48 | (ram, 0x3212b0, 8)((unique, 0x10000118, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x10000118, 8) | inferred |
| 29 | 0x336f48 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 30 | 0x336f48 | (unique, 0x10000200, 8) = ptradd((unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000110, 8), (const, 0x4, 8), (const, 0x4a0, 8) | inferred |
| 31 | 0x336f48 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000200, 8), (const, 0x10, 8) | inferred |
| 32 | 0x336f50 | (ram, 0x3213f0, 8)((unique, 0x10000108, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x10000108, 8) | inferred |
| 33 | 0x336f50 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 34 | 0x336f50 | (unique, 0x10000210, 8) = ptradd((unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000100, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 35 | 0x336f50 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x60, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000210, 8), (const, 0x60, 8) | inferred |
| 36 | 0x336f58 | (ram, 0x3212b0, 8)((unique, 0x100000f8, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x100000f8, 8) | inferred |
| 37 | 0x336f58 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 38 | 0x336f58 | (unique, 0x10000220, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4a0, 8) | inferred |
| 39 | 0x336f58 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000220, 8), (const, 0x10, 8) | inferred |
| 40 | 0x336f60 | (ram, 0x3213f0, 8)((unique, 0x100000e8, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x100000e8, 8) | inferred |
| 41 | 0x336f60 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 42 | 0x336f60 | (unique, 0x10000230, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 43 | 0x336f60 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x60, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000230, 8), (const, 0x60, 8) | inferred |
| 44 | 0x336f68 | (ram, 0x3212b0, 8)((unique, 0x100000d8, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x100000d8, 8) | inferred |
| 45 | 0x336f68 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 46 | 0x336f68 | (unique, 0x10000240, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100000d0, 8), (const, 0x2, 8), (const, 0x4a0, 8) | inferred |
| 47 | 0x336f68 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000240, 8), (const, 0x10, 8) | inferred |
| 48 | 0x336f70 | (ram, 0x3213f0, 8)((unique, 0x100000c8, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x100000c8, 8) | inferred |
| 49 | 0x336f70 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 50 | 0x336f70 | (unique, 0x10000250, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 51 | 0x336f70 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x60, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000250, 8), (const, 0x60, 8) | inferred |
| 52 | 0x336f78 | (ram, 0x3212b0, 8)((unique, 0x100000b8, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x100000b8, 8) | inferred |
| 53 | 0x336f78 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 54 | 0x336f78 | (unique, 0x10000260, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100000b0, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 55 | 0x336f78 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000260, 8), (const, 0x10, 8) | inferred |
| 56 | 0x336f80 | (ram, 0x3213f0, 8)((unique, 0x100000a8, 8)) |  | (ram, 0x3213f0, 8), (unique, 0x100000a8, 8) | inferred |
| 57 | 0x336f80 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 58 | 0x336f80 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x60, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x60, 8) | inferred |
| 59 | 0x336f90 | (ram, 0x3212b0, 8)((unique, 0x10000098, 8)) |  | (ram, 0x3212b0, 8), (unique, 0x10000098, 8) | inferred |
| 60 | 0x336f90 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x336f90 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 62 | 0x336f90 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336ed8\n0x336f90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336ed8 | 0x336f90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x336ed8\n0x336f93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336ed8 | 0x336f93 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| call_arg | callee: (ram, 0x3213f0, 8) |
| call_arg | callee: (ram, 0x3212b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336ef4` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f00` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f0c` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f18` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f24` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f30` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f3c` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f48` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f50` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f58` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f60` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f68` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f70` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f78` | No | Yes | Flush |
| `Flush` | `CPedGroupIntelligence` | `0x3213f0` | `0x336f80` | No | Yes | Flush |
| `Flush` | `CPedGroupMembership` | `0x3212b0` | `0x336f90` | No | Yes | Flush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866b18` | — | — | INDIRECTION | No | Yes |
| `0x8e5360` | — | — | DATA | No | Yes |
| `0x3372d0` | _GLOBAL__sub_I_PedGroup.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
