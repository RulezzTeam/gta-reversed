# Function: `GetVacantSlot`

> **Qualified Name:** `CPedScriptedTaskRecord::GetVacantSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bffd0` |
| **Signature** | `int GetVacantSlot(void)` |
| **Return Type** | `int` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6bffd0` .. `0x6c0017` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:100
DWARF DIE: df5b0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bffd0
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: int GetVacantSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:100
   DWARF DIE: df5b0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedScriptedTaskRecord::GetVacantSlot(void)

{
  long lVar1;
  CPed **ppCVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iVacantSlot@[???] */
  ppCVar2 = &ms_scriptedTasks[0].m_pPed;
  lVar1 = -1;
                    /* Begin: inline bool IsVacant(CPedScriptedTaskRecordData * this) */
  while ((((CEventScriptCommand *)ppCVar2[-2] != (CEventScriptCommand *)0x0 ||
          ((CTask *)ppCVar2[-1] != (CTask *)0x0)) || (*ppCVar2 != (CPed *)0x0))) {
    lVar1 = lVar1 + 1;
    ppCVar2 = ppCVar2 + 5;
    if (0x7e < lVar1) {
      return -1;
    }
  }
  return (int)lVar1 + 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bffd8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bffd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bffdc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 3 | `0x6bffe0` | **LOAD** | `(unique, 0x10000032, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 4 | `0x6bffe0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6bffe0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6bffe0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6bffe0` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 8 | `0x6bffe4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6bffe4` | **CBRANCH** | `` | `(ram, 0x6bfff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6bffe8` | **LOAD** | `(unique, 0x1000003a, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x6bffe8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6bffe8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 13 | `0x6bffec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6bffec` | **CBRANCH** | `` | `(ram, 0x6bfff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bfff0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 16 | `0x6bfff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6bfff4` | **CBRANCH** | `` | `(ram, 0x6c0010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6bfff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6c0000` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6c0004` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 21 | `0x6c0004` | **CBRANCH** | `` | `(ram, 0x6bffe0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c000c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6c000c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x6c0010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x6c0010` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x6c0014` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x6c0014` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 88 | 96 | 8 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 88 | 99 | 11 |
| ppCVar2 | (register, 0x4048, 8) | ? | — | 20 | 99 | 79 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 26 | 87 | 61 |
| lVar1 | (register, 0x4040, 8) | ? | — | 26 | 87 | 61 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 87 | 77 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar2 | (register, 0x4048, 8) | 0x6bffe0 | PTRADD@0x6bffe0, PTRADD@0x6bffe8, LOAD@0x6bfff0, PTRADD@0x6c0000 |
| lVar1 | (register, 0x4040, 8) | 0x6bffe0 | SUBPIECE@0x6c0010, INT_ADD@0x6bfff8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bffd0 | — |
| block_1 | BlockNode | B1 | 0x6bffe0 | — |
| block_2 | BlockNode | B2 | 0x6bffe8 | — |
| block_3 | BlockNode | B3 | 0x6bfff0 | — |
| block_4 | BlockNode | B4 | 0x6c0010 | — |
| block_5 | BlockNode | B5 | 0x6bfff8 | — |
| block_6 | BlockNode | B6 | 0x6c0008 | — |
| stmt_0 | StmtNode | assignment | 0x6bffd8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bffd8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000a, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bffdc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bffe0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bffe0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bffe0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bffe0 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_14 | StmtNode | assignment | 0x6bffe0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x10000032, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bffe4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6bffe4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6bfff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6bffe8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003a, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bffe8 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x6bffe8 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bffec | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bffec | 14 |
| expr_29 | ExprNode | None (ram, 0x6bfff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6bfff0 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bfff4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6bfff4 | 17 |
| expr_35 | ExprNode | None (ram, 0x6c0010, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bfff8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0000 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0004 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x7e, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6c0004 | 21 |
| expr_43 | ExprNode | None (ram, 0x6bffe0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x6c000c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c000c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c0010 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c0010 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | return | 0x6c0014 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0014 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bffd8 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x6bffd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000a, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6bffdc | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 3 | 0x6bffe0 | (unique, 0x10000032, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000032, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 4 | 0x6bffe0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6bffe0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6bffe0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6bffe0 | (register, 0x4050, 8) = cast((unique, 0x10000032, 8)) | (register, 0x4050, 8) | (unique, 0x10000032, 8) | inferred |
| 8 | 0x6bffe4 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bffe4 | if ((unique, 0x31400, 1)) goto (ram, 0x6bfff8, 1) |  | (ram, 0x6bfff8, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x6bffe8 | (unique, 0x1000003a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x6bffe8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6bffe8 | (register, 0x4050, 8) = cast((unique, 0x1000003a, 8)) | (register, 0x4050, 8) | (unique, 0x1000003a, 8) | inferred |
| 13 | 0x6bffec | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bffec | if ((unique, 0x31400, 1)) goto (ram, 0x6bfff8, 1) |  | (ram, 0x6bfff8, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x6bfff0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 16 | 0x6bfff4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bfff4 | if ((unique, 0x31600, 1)) goto (ram, 0x6c0010, 1) |  | (ram, 0x6c0010, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6bfff8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 19 | 0x6c0000 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6c0004 | (unique, 0x2400, 1) = int_sless((const, 0x7e, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x7e, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6c0004 | if ((unique, 0x2400, 1)) goto (ram, 0x6bffe0, 1) |  | (ram, 0x6bffe0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x6c000c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6c000c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x6c0010 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x6c0010 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6c0014 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x6c0014 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffd0\n0x6bffdc"]
    BB1["Block 1\n0x6bffe0\n0x6bffe4"]
    BB2["Block 2\n0x6bffe8\n0x6bffec"]
    BB3["Block 3\n0x6bfff0\n0x6bfff4"]
    BB4["Block 4\n0x6c0010\n0x6c0014"]
    BB5["Block 5\n0x6bfff8\n0x6c0004"]
    BB6["Block 6\n0x6c0008\n0x6c000c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bffd0 | 0x6bffdc | 0 | 1 |
| 1 | 0x6bffe0 | 0x6bffe4 | 2 | 2 |
| 2 | 0x6bffe8 | 0x6bffec | 1 | 2 |
| 3 | 0x6bfff0 | 0x6bfff4 | 1 | 2 |
| 4 | 0x6c0010 | 0x6c0014 | 1 | 0 |
| 5 | 0x6bfff8 | 0x6c0004 | 3 | 2 |
| 6 | 0x6c0008 | 0x6c000c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bffd0\n0x6bffdf"]
    BB1["Block 1\n0x6bffe0\n0x6bffe7"]
    BB2["Block 2\n0x6bffe8\n0x6bffef"]
    BB3["Block 3\n0x6bfff0\n0x6bfff7"]
    BB4["Block 4\n0x6bfff8\n0x6c0007"]
    BB5["Block 5\n0x6c0008\n0x6c000f"]
    BB6["Block 6\n0x6c0010\n0x6c0017"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bffd0 | 0x6bffdf | 4 |
| 1 | 0x6bffe0 | 0x6bffe7 | 2 |
| 2 | 0x6bffe8 | 0x6bffef | 2 |
| 3 | 0x6bfff0 | 0x6bfff7 | 2 |
| 4 | 0x6bfff8 | 0x6c0007 | 4 |
| 5 | 0x6c0008 | 0x6c000f | 2 |
| 6 | 0x6c0010 | 0x6c0017 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVacantSlot["GetVacantSlot"]
    GetVacantSlot_caller["GetVacantSlot"]
    GetVacantSlot_caller --> GetVacantSlot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVacantSlot` | `CPedScriptedTaskRecord` | `0x3197f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dca8` | — | — | DATA | No | Yes |
| `0x3197fc` | CPedScriptedTaskRecord::GetVacantSlot | CPedScriptedTaskRecord | COMPUTED_CALL | Yes | Yes |
| `0x87df00` | — | — | INDIRECTION | No | Yes |
| `0x8e72b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedScriptedTaskRecord::GetVacantSlot | CPedScriptedTaskRecord | DATA | Yes | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

