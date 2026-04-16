# Function: `GetEventGlobalGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541028` |
| **Signature** | `CEventGlobalGroup * GetEventGlobalGroup(void)` |
| **Return Type** | `CEventGlobalGroup *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x541028` .. `0x541087` |

## Function Metadata

**Comment:**

EventGroup.cpp:415
DWARF DIE: 794bd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541028
 * Signature: CEventGlobalGroup * GetEventGlobalGroup(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CEventGlobalGroup * | CEventGlobalGroup
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:415
   DWARF DIE: 794bd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEventGlobalGroup * GetEventGlobalGroup(void)

{
  CEventGlobalGroup *pCVar1;
  
  pCVar1 = GetEventGlobalGroup::pEventGlobalGroup;
  if (GetEventGlobalGroup::pEventGlobalGroup == (CEventGlobalGroup *)0x0) {
    pCVar1 = operator_new(0x98);
                    /* Begin: inline void CEventGlobalGroup(CEventGlobalGroup * this)
                       Begin: inline void CEventGroup(CEventGroup * this, CPed * pPed)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
    (pCVar1->super_CEventGroup).m_pPed = (CPed *)0x0;
    (pCVar1->super_CEventGroup).m_iNoOfEvents = 0;
    memset((pCVar1->super_CEventGroup).m_events,0,0x80);
    GetEventGlobalGroup::pEventGlobalGroup = pCVar1;
    (pCVar1->super_CEventGroup)._vptr_CEventGroup = (_func_int **)&PTR__CEventGroup_0092cb88;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54103c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xb06498, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x54103c` | **CBRANCH** | `` | `(ram, 0x541078, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54103c` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0xb06498, 8)` | Direct copy/assignment of a value |
| 3 | `0x541044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x98, 8)` | Direct function call |
| 4 | `0x541044` | **INDIRECT** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x54104c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54104c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x541058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x541058` | **INDIRECT** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x541058` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x541058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54105c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x54105c` | **INDIRECT** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54105c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54105c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541060` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 16 | `0x541060` | **INDIRECT** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x541074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x10000083, 8)` | Store value to memory address |
| 18 | `0x541074` | **INDIRECT** | `(ram, 0xb06498, 8)` | `(unique, 0x1000007b, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x541074` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x92cb88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x541074` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x541074` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x541074` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x541074` | **CAST** | `(unique, 0x10000083, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 24 | `0x541078` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000073, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x541078` | **MULTIEQUAL** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8), (ram, 0xb06498, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x54107c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 27 | `0x541084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x541084` | **COPY** | `(ram, 0xb06498, 8)` | `(ram, 0xb06498, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000073, 8) | ? | — | 114 | 149 | 35 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 150 | 124 |
| pCVar1 | (register, 0x4098, 8) | ? | — | 66 | 114 | 48 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEventGlobalGroup * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4098, 8) | 0x541078 | COPY@0x54107c |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541028 | — |
| block_1 | BlockNode | B1 | 0x541040 | — |
| block_2 | BlockNode | B2 | 0x541078 | — |
| stmt_0 | StmtNode | assignment | 0x54103c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xb06498, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54103c | 1 |
| expr_3 | ExprNode | None (ram, 0x541078, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x54103c | 2 |
| expr_5 | ExprNode | (unique, 0x10000073, 8) (ram, 0xb06498, 8) | — | — |
| stmt_6 | StmtNode | call | 0x541044 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x541044 | 4 |
| expr_9 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x54104c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54104c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001b, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | store | 0x541058 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541058 | 8 |
| expr_17 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x541058 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x541058 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x54105c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54105c | 12 |
| expr_25 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54105c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54105c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | call | 0x541060 | 15 |
| expr_31 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541060 | 16 |
| expr_33 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | store | 0x541074 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x10000083, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x541074 | 18 |
| expr_37 | ExprNode | (ram, 0xb06498, 8) (unique, 0x1000007b, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x541074 | 19 |
| expr_39 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x92cb88, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x541074 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x541074 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x541074 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x541074 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000013, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x541078 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x10000073, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x541078 | 25 |
| expr_51 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8), (ram, 0xb06498, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54107c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | return | 0x541084 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x541084 | 28 |
| expr_57 | ExprNode | (ram, 0xb06498, 8) (ram, 0xb06498, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54103c | (unique, 0x31400, 1) = int_equal((ram, 0xb06498, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xb06498, 8), (const, 0x0, 8) | inferred |
| 1 | 0x54103c | if ((unique, 0x31400, 1)) goto (ram, 0x541078, 1) |  | (ram, 0x541078, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x54103c | (unique, 0x10000073, 8) = copy((ram, 0xb06498, 8)) | (unique, 0x10000073, 8) | (ram, 0xb06498, 8) | inferred |
| 3 | 0x541044 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x98, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x98, 8) | inferred |
| 4 | 0x541044 | (ram, 0xb06498, 8) = indirect((ram, 0xb06498, 8), (const, 0x1a, 4)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x54104c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54104c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001b, 8), (const, 0x18, 8) | inferred |
| 7 | 0x541058 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x541058 | (ram, 0xb06498, 8) = indirect((ram, 0xb06498, 8), (const, 0x28, 4)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8), (const, 0x28, 4) | inferred |
| 9 | 0x541058 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x541058 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54105c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x54105c | (ram, 0xb06498, 8) = indirect((ram, 0xb06498, 8), (const, 0x2b, 4)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x54105c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54105c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 15 | 0x541060 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x80, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 16 | 0x541060 | (ram, 0xb06498, 8) = indirect((ram, 0xb06498, 8), (const, 0x2d, 4)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x541074 | *((unique, 0x1000006b, 8)) = (unique, 0x10000083, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x10000083, 8) | exact |
| 18 | 0x541074 | (ram, 0xb06498, 8) = indirect((unique, 0x1000007b, 8), (const, 0x3b, 4)) | (ram, 0xb06498, 8) | (unique, 0x1000007b, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x541074 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x92cb88, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x92cb88, 8) | inferred |
| 20 | 0x541074 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x541074 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x541074 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x541074 | (unique, 0x10000083, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000013, 8) | inferred |
| 24 | 0x541078 | (register, 0x4098, 8) = phi((unique, 0x10000073, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (unique, 0x10000073, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x541078 | (ram, 0xb06498, 8) = phi((ram, 0xb06498, 8), (ram, 0xb06498, 8)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8), (ram, 0xb06498, 8) | inferred |
| 26 | 0x54107c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 27 | 0x541084 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x541084 | (ram, 0xb06498, 8) = copy((ram, 0xb06498, 8)) | (ram, 0xb06498, 8) | (ram, 0xb06498, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x541028\n0x54103c"]
    BB1["Block 1\n0x541040\n0x541074"]
    BB2["Block 2\n0x541078\n0x541084"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541028 | 0x54103c | 0 | 2 |
| 1 | 0x541040 | 0x541074 | 1 | 1 |
| 2 | 0x541078 | 0x541084 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x541028\n0x54103f"]
    BB1["Block 1\n0x541040\n0x541077"]
    BB2["Block 2\n0x541078\n0x541087"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541028 | 0x54103f | 6 |
| 1 | 0x541040 | 0x541077 | 14 |
| 2 | 0x541078 | 0x541087 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEventGlobalGroup["GetEventGlobalGroup"]
    GetEventGlobalGroup_caller["GetEventGlobalGroup"]
    GetEventGlobalGroup_caller --> GetEventGlobalGroup
    operator_new_callee["operator.new"]
    GetEventGlobalGroup -->|"call"| operator_new_callee
    memset_callee["memset"]
    GetEventGlobalGroup -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEventGlobalGroup` | `—` | `0x325430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x541044` | No | Yes | operator.new |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x541060` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ac8` | — | — | DATA | No | Yes |
| `0x32543c` | GetEventGlobalGroup | — | COMPUTED_CALL | Yes | Yes |
| `0x873fd0` | — | — | INDIRECTION | No | Yes |
| `0x8be550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetEventGlobalGroup | — | WRITE | Yes | Yes |
