# Function: `IsInACarOrEnteringOne`

> **Qualified Name:** `CPedIntelligence::IsInACarOrEnteringOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bdf6c` |
| **Signature** | `CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6bdf6c` .. `0x6bdfc7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4888
DWARF DIE: de95e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bdf6c
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4888
   DWARF DIE: de95e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVehicle * IsInACarOrEnteringOne(CPedIntelligence * this) */

CVehicle * __thiscall CPedIntelligence::IsInACarOrEnteringOne(CPedIntelligence *this)

{
  CTaskManager *this_00;
  CTask *pCVar1;
  
                    /* Unresolved local var: CTask * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  this_00 = &this->m_taskManager;
  pCVar1 = CTaskManager::FindActiveTaskByType(this_00,0x2bd);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((pCVar1 == (CTask *)0x0) &&
     (pCVar1 = CTaskManager::FindActiveTaskByType(this_00,700), pCVar1 == (CTask *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar1 = CTaskManager::FindActiveTaskByType(this_00,0x2c5);
    if (pCVar1 == (CTask *)0x0) {
      return (CVehicle *)0x0;
    }
    pCVar1 = pCVar1 + 1;
  }
  else {
    pCVar1 = (CTask *)&pCVar1[1].m_pParent;
  }
  return (CVehicle *)pCVar1->_vptr_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bdf78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bdf84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 2 | `0x6bdf88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6bdf88` | **CBRANCH** | `` | `(ram, 0x6bdf9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bdf94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 5 | `0x6bdf98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6bdf98` | **CBRANCH** | `` | `(ram, 0x6bdfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6bdf9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6bdf9c` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6bdf9c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bdf9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 11 | `0x6bdfa0` | **LOAD** | `(unique, 0x10000054, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 12 | `0x6bdfa0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6bdfa0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bdfa0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 15 | `0x6bdfa4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x6bdfa4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6bdfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x6bdfac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x6bdfb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 20 | `0x6bdfbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6bdfbc` | **CBRANCH** | `` | `(ram, 0x6bdfa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6bdfc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6bdfc4` | **BRANCH** | `` | `(ram, 0x6bdfa0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 128 | 161 | 33 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 128 | 160 | 32 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 115 | 157 | 42 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 115 | 89 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 115 | 83 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 58 | 160 | 102 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 128 | 159 | 31 |
| this_00 | (unique, 0x23700, 8) | ? | — | 26 | 156 | 130 |
| this | (register, 0x4000, 8) | ? | — | 156 | 156 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x6bdf9c | PTRADD@0x6bdf9c |
| pCVar1 | (register, 0x4040, 8) | 0x6bdfa0 | PTRSUB@0x6bdfa0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bdf6c | — |
| block_1 | BlockNode | B1 | 0x6bdf8c | — |
| block_2 | BlockNode | B2 | 0x6bdf9c | — |
| block_3 | BlockNode | B3 | 0x6bdfb0 | — |
| block_4 | BlockNode | B4 | 0x6bdfa4 | — |
| block_5 | BlockNode | B5 | 0x6bdfc0 | — |
| block_6 | BlockNode | B6 | 0x6bdfa0 | — |
| stmt_0 | StmtNode | assignment | 0x6bdf78 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bdf84 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_4 | StmtNode | assignment | 0x6bdf88 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bdf88 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bdf9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bdf94 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_10 | StmtNode | assignment | 0x6bdf98 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6bdf98 | 6 |
| expr_13 | ExprNode | None (ram, 0x6bdfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bdf9c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bdf9c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bdf9c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bdf9c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6bdfa0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000054, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bdfa0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bdfa0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bdfa0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bdfa4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bdfa4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6bdfac | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6bdfac | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6bdfb8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_40 | StmtNode | assignment | 0x6bdfbc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6bdfbc | 21 |
| expr_43 | ExprNode | None (ram, 0x6bdfa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bdfc0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6bdfc4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6bdfa0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bdf78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bdf84 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 2 | 0x6bdf88 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bdf88 | if ((unique, 0x31400, 1)) goto (ram, 0x6bdf9c, 1) |  | (ram, 0x6bdf9c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x6bdf94 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 5 | 0x6bdf98 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bdf98 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdfb0, 1) |  | (ram, 0x6bdfb0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6bdf9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x6bdf9c | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6bdf9c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6bdf9c | (unique, 0x23700, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004c, 8) | inferred |
| 11 | 0x6bdfa0 | (unique, 0x10000054, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000054, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 12 | 0x6bdfa0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6bdfa0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bdfa0 | (register, 0x4000, 8) = cast((unique, 0x10000054, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8) | inferred |
| 15 | 0x6bdfa4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6bdfa4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6bdfac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6bdfac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6bdfb8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 20 | 0x6bdfbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bdfbc | if ((unique, 0x31600, 1)) goto (ram, 0x6bdfa4, 1) |  | (ram, 0x6bdfa4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6bdfc0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6bdfc4 | branch((ram, 0x6bdfa0, 1)) |  | (ram, 0x6bdfa0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdf6c\n0x6bdf88"]
    BB1["Block 1\n0x6bdf8c\n0x6bdf98"]
    BB2["Block 2\n0x6bdf9c\n0x6bdf9c"]
    BB3["Block 3\n0x6bdfb0\n0x6bdfbc"]
    BB4["Block 4\n0x6bdfa4\n0x6bdfac"]
    BB5["Block 5\n0x6bdfc0\n0x6bdfc4"]
    BB6["Block 6\n0x6bdfa0\n0x6bdfac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bdf6c | 0x6bdf88 | 0 | 2 |
| 1 | 0x6bdf8c | 0x6bdf98 | 1 | 2 |
| 2 | 0x6bdf9c | 0x6bdf9c | 2 | 1 |
| 3 | 0x6bdfb0 | 0x6bdfbc | 1 | 2 |
| 4 | 0x6bdfa4 | 0x6bdfac | 1 | 0 |
| 5 | 0x6bdfc0 | 0x6bdfc4 | 1 | 1 |
| 6 | 0x6bdfa0 | 0x6bdfac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdf6c\n0x6bdf8b"]
    BB1["Block 1\n0x6bdf8c\n0x6bdf9b"]
    BB2["Block 2\n0x6bdf9c\n0x6bdf9f"]
    BB3["Block 3\n0x6bdfa0\n0x6bdfa3"]
    BB4["Block 4\n0x6bdfa4\n0x6bdfaf"]
    BB5["Block 5\n0x6bdfb0\n0x6bdfbf"]
    BB6["Block 6\n0x6bdfc0\n0x6bdfc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bdf6c | 0x6bdf8b | 8 |
| 1 | 0x6bdf8c | 0x6bdf9b | 4 |
| 2 | 0x6bdf9c | 0x6bdf9f | 1 |
| 3 | 0x6bdfa0 | 0x6bdfa3 | 1 |
| 4 | 0x6bdfa4 | 0x6bdfaf | 3 |
| 5 | 0x6bdfb0 | 0x6bdfbf | 4 |
| 6 | 0x6bdfc0 | 0x6bdfc7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31aee0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsInACarOrEnteringOne["IsInACarOrEnteringOne"]
    IsInACarOrEnteringOne_caller["IsInACarOrEnteringOne"]
    IsInACarOrEnteringOne_caller --> IsInACarOrEnteringOne
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    IsInACarOrEnteringOne -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    IsInACarOrEnteringOne -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    IsInACarOrEnteringOne -->|"call"| FindActiveTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x32a210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6bdf84` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6bdf94` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6bdfb8` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461b8` | — | — | DATA | No | Yes |
| `0x32a21c` | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc18` | — | — | INDIRECTION | No | Yes |
| `0x8e6890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::IsInACarOrEnteringOne | CPedIntelligence | WRITE | Yes | Yes |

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

