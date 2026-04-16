# Function: `GetTaskJetPack`

> **Qualified Name:** `CPedIntelligence::GetTaskJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b5c94` |
| **Signature** | `CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleJetPack *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6b5c94` .. `0x6b5ceb` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4353
DWARF DIE: dd9e2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b5c94
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4353
   DWARF DIE: dd9e2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTaskSimpleJetPack * GetTaskJetPack(CPedIntelligence * this) */

CTaskSimpleJetPack * __thiscall CPedIntelligence::GetTaskJetPack(CPedIntelligence *this)

{
  bool bVar1;
  int iVar2;
  CTaskSimpleJetPack *pCVar3;
  
  bVar1 = CPed::IsPlayer(this->m_pPed);
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pTask@[???] */
  if (((!bVar1) ||
      (pCVar3 = (CTaskSimpleJetPack *)CTaskManager::GetSimplestActiveTask(&this->m_taskManager),
      pCVar3 == (CTaskSimpleJetPack *)0x0)) ||
     (iVar2 = (*(pCVar3->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar3), iVar2 != 0x517)) {
    pCVar3 = (CTaskSimpleJetPack *)0x0;
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b5ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x6b5ca4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b5ca8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x6b5cac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x6b5cac` | **CBRANCH** | `` | `(ram, 0x6b5cd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6b5cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b5cb4` | **CALL** | `(unique, 0x10000050, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x6b5cb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 8 | `0x6b5cbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6b5cbc` | **CBRANCH** | `` | `(ram, 0x6b5cd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6b5cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 11 | `0x6b5cc0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6b5cc0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b5cc0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6b5cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6b5cc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6b5ccc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x6b5cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x517, 4)` | Integer inequality comparison (!=) |
| 18 | `0x6b5cd4` | **CBRANCH** | `` | `(ram, 0x6b5cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b5cd8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6b5cdc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6b5ce0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x6b5ce8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 179 | 180 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 36 | 185 | 149 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 64 | 156 | 92 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 57 | 156 | 99 |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 23 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 45 | 51 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar3 | CTaskSimpleJetPack * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x6b5cdc | COPY@0x6b5ce0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b5c94 | — |
| block_1 | BlockNode | B1 | 0x6b5cb0 | — |
| block_2 | BlockNode | B2 | 0x6b5cc0 | — |
| block_3 | BlockNode | B3 | 0x6b5cd8 | — |
| block_4 | BlockNode | B4 | 0x6b5cdc | — |
| stmt_0 | StmtNode | load | 0x6b5ca4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b5ca4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6b5ca8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6b5cac | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6b5cac | 4 |
| expr_9 | ExprNode | None (ram, 0x6b5cd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b5cb0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b5cb4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b5cb4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b5cbc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6b5cbc | 9 |
| expr_19 | ExprNode | None (ram, 0x6b5cd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6b5cc0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b5cc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b5cc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b5cc0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6b5cc8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6b5cc8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6b5ccc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b5cd0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x517, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x6b5cd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b5cdc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6b5cd8 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b5cdc | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6b5ce0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6b5ce8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b5ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x6b5ca4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b5ca8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x6b5cac | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x6b5cac | if ((unique, 0x30c00, 1)) goto (ram, 0x6b5cd8, 1) |  | (ram, 0x6b5cd8, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6b5cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6b5cb4 | (unique, 0x10000050, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x10000050, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6b5cb4 | (register, 0x4000, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8) | inferred |
| 8 | 0x6b5cbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6b5cbc | if ((unique, 0x31600, 1)) goto (ram, 0x6b5cd8, 1) |  | (ram, 0x6b5cd8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6b5cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 11 | 0x6b5cc0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6b5cc0 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b5cc0 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6b5cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6b5cc8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6b5ccc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6b5cd0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x517, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x517, 4) | inferred |
| 18 | 0x6b5cd4 | if ((register, 0x108, 1)) goto (ram, 0x6b5cdc, 1) |  | (ram, 0x6b5cdc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6b5cd8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6b5cdc | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x6b5ce0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x6b5ce8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5c94\n0x6b5cac"]
    BB1["Block 1\n0x6b5cb0\n0x6b5cbc"]
    BB2["Block 2\n0x6b5cc0\n0x6b5cd4"]
    BB3["Block 3\n0x6b5cd8\n0x6b5cd8"]
    BB4["Block 4\n0x6b5cdc\n0x6b5ce8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b5c94 | 0x6b5cac | 0 | 2 |
| 1 | 0x6b5cb0 | 0x6b5cbc | 1 | 2 |
| 2 | 0x6b5cc0 | 0x6b5cd4 | 1 | 2 |
| 3 | 0x6b5cd8 | 0x6b5cd8 | 3 | 1 |
| 4 | 0x6b5cdc | 0x6b5ce8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6b5c94\n0x6b5caf"]
    BB1["Block 1\n0x6b5cb0\n0x6b5cbf"]
    BB2["Block 2\n0x6b5cc0\n0x6b5cd7"]
    BB3["Block 3\n0x6b5cd8\n0x6b5cdb"]
    BB4["Block 4\n0x6b5cdc\n0x6b5ceb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b5c94 | 0x6b5caf | 7 |
| 1 | 0x6b5cb0 | 0x6b5cbf | 4 |
| 2 | 0x6b5cc0 | 0x6b5cd7 | 6 |
| 3 | 0x6b5cd8 | 0x6b5cdb | 1 |
| 4 | 0x6b5cdc | 0x6b5ceb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskJetPack["GetTaskJetPack"]
    GetTaskJetPack_caller["GetTaskJetPack"]
    GetTaskJetPack_caller --> GetTaskJetPack
    IsPlayer_callee["IsPlayer"]
    GetTaskJetPack -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    GetTaskJetPack -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    GetTaskJetPack --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTaskJetPack` | `CPedIntelligence` | `0x31c7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6b5ca8` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6b5cb4` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6b5ccc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4a8` | — | — | DATA | No | Yes |
| `0x31c7fc` | CPedIntelligence::GetTaskJetPack | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d8a0` | — | — | INDIRECTION | No | Yes |
| `0x8e5a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::GetTaskJetPack | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

