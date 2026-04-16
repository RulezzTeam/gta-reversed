# Function: `GetStatus`

> **Qualified Name:** `CPedScriptedTaskRecord::GetStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0204` |
| **Signature** | `int GetStatus(CPed * pPed, int iCommandType)` |
| **Return Type** | `int` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6c0204` .. `0x6c0253` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:255
DWARF DIE: df9ce7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0204
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: int GetStatus(CPed * pPed, int iCommandType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:255
   DWARF DIE: df9ce7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedScriptedTaskRecord::GetStatus(CPed *pPed,int iCommandType)

{
  int *piVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iStatus@[???] */
  lVar2 = -1;
  piVar1 = &ms_scriptedTasks[0].m_iStage;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPedScriptedTaskRecordData * r@[???] */
  while (((iCommandType != -1 &&
          (((CPedScriptedTaskRecordData *)(piVar1 + -8))->m_iCommandType != iCommandType)) ||
         (*(CPed **)(piVar1 + -2) != pPed))) {
    lVar2 = lVar2 + 1;
    piVar1 = piVar1 + 10;
    if (0x7e < lVar2) {
      return -1;
    }
  }
  return *piVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c020c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x6c0210` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c0210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000017, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6c0214` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c0214` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6c0218` | **CBRANCH** | `` | `(ram, 0x6c0228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c021c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 8 | `0x6c021c` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6c021c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c021c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000047, 8)` | Type cast without changing bit representation |
| 11 | `0x6c0220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6c0224` | **CBRANCH** | `` | `(ram, 0x6c0234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c0228` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 14 | `0x6c0228` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6c0228` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x6c022c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6c0230` | **CBRANCH** | `` | `(ram, 0x6c024c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6c0234` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x6c023c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6c0240` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 21 | `0x6c0240` | **CBRANCH** | `` | `(ram, 0x6c0214, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c0248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x6c0248` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 24 | `0x6c024c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x6c0250` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x6c0250` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iCommandType | (register, 0x4008, 4) | ? | — | 16 | 29 | 13 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 51 | 138 | 87 |
| lVar2 | (register, 0x4048, 8) | ? | — | 51 | 138 | 87 |
| lVar2 | (register, 0x4048, 8) | ? | — | 3 | 138 | 135 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 137 | 155 | 18 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 137 | 158 | 21 |
| piVar1 | (register, 0x4040, 8) | ? | — | 78 | 158 | 80 |
| pPed | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iCommandType | int | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6c0214 | INT_ADD@0x6c0234 |
| piVar1 | (register, 0x4040, 8) | 0x6c0214 | PTRADD@0x6c021c, PTRADD@0x6c0228, LOAD@0x6c024c, PTRADD@0x6c023c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0204 | — |
| block_1 | BlockNode | B1 | 0x6c0214 | — |
| block_2 | BlockNode | B2 | 0x6c021c | — |
| block_3 | BlockNode | B3 | 0x6c0228 | — |
| block_4 | BlockNode | B4 | 0x6c024c | — |
| block_5 | BlockNode | B5 | 0x6c0234 | — |
| block_6 | BlockNode | B6 | 0x6c0244 | — |
| stmt_0 | StmtNode | assignment | 0x6c020c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0210 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0210 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000017, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0214 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0214 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0214 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c0218 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c0228, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6c021c | 7 |
| expr_15 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c021c | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_18 | StmtNode | assignment | 0x6c021c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c021c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000047, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0220 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6c0224 | 12 |
| expr_25 | ExprNode | None (ram, 0x6c0234, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6c0228 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0228 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0228 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c022c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6c0230 | 17 |
| expr_35 | ExprNode | None (ram, 0x6c024c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0234 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c023c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0240 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x7e, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6c0240 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c0214, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | return | 0x6c0248 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c0248 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6c024c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6c0250 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c0250 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c020c | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x6c0210 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 2 | 0x6c0210 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000017, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6c0214 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x6c0214 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6c0214 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6c0218 | if ((register, 0x108, 1)) goto (ram, 0x6c0228, 1) |  | (ram, 0x6c0228, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6c021c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 8 | 0x6c021c | (unique, 0x10000047, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0x10000047, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6c021c | (unique, 0x1000003f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c021c | (unique, 0xcb00, 8) = cast((unique, 0x10000047, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000047, 8) | inferred |
| 11 | 0x6c0220 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x6c0224 | if ((register, 0x108, 1)) goto (ram, 0x6c0234, 1) |  | (ram, 0x6c0234, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6c0228 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 14 | 0x6c0228 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6c0228 | (unique, 0x1000004f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000004f, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x6c022c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6c0230 | if ((register, 0x108, 1)) goto (ram, 0x6c024c, 1) |  | (ram, 0x6c024c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6c0234 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 19 | 0x6c023c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6c0240 | (unique, 0x2400, 1) = int_sless((const, 0x7e, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x7e, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6c0240 | if ((unique, 0x2400, 1)) goto (ram, 0x6c0214, 1) |  | (ram, 0x6c0214, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x6c0248 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x6c0248 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 24 | 0x6c024c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x6c0250 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x6c0250 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0204\n0x6c0210"]
    BB1["Block 1\n0x6c0214\n0x6c0218"]
    BB2["Block 2\n0x6c021c\n0x6c0224"]
    BB3["Block 3\n0x6c0228\n0x6c0230"]
    BB4["Block 4\n0x6c024c\n0x6c0250"]
    BB5["Block 5\n0x6c0234\n0x6c0240"]
    BB6["Block 6\n0x6c0244\n0x6c0248"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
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
| 0 | 0x6c0204 | 0x6c0210 | 0 | 1 |
| 1 | 0x6c0214 | 0x6c0218 | 2 | 2 |
| 2 | 0x6c021c | 0x6c0224 | 1 | 2 |
| 3 | 0x6c0228 | 0x6c0230 | 2 | 2 |
| 4 | 0x6c024c | 0x6c0250 | 1 | 0 |
| 5 | 0x6c0234 | 0x6c0240 | 2 | 2 |
| 6 | 0x6c0244 | 0x6c0248 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0204\n0x6c0213"]
    BB1["Block 1\n0x6c0214\n0x6c021b"]
    BB2["Block 2\n0x6c021c\n0x6c0227"]
    BB3["Block 3\n0x6c0228\n0x6c0233"]
    BB4["Block 4\n0x6c0234\n0x6c0243"]
    BB5["Block 5\n0x6c0244\n0x6c024b"]
    BB6["Block 6\n0x6c024c\n0x6c0253"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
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
| 0 | 0x6c0204 | 0x6c0213 | 4 |
| 1 | 0x6c0214 | 0x6c021b | 2 |
| 2 | 0x6c021c | 0x6c0227 | 3 |
| 3 | 0x6c0228 | 0x6c0233 | 3 |
| 4 | 0x6c0234 | 0x6c0243 | 4 |
| 5 | 0x6c0244 | 0x6c024b | 2 |
| 6 | 0x6c024c | 0x6c0253 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iCommandType | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatus["GetStatus"]
    GetStatus_caller["GetStatus"]
    GetStatus_caller --> GetStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStatus` | `CPedScriptedTaskRecord` | `0x32e7e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484a0` | — | — | DATA | No | Yes |
| `0x32e7ec` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | COMPUTED_CALL | Yes | Yes |
| `0x87df20` | — | — | INDIRECTION | No | Yes |
| `0x8e7330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | DATA | Yes | Yes |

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

