# Function: `AffectsPed`

> **Qualified Name:** `CEventHitByWaterCannon::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a684` |
| **Signature** | `bool AffectsPed(CEventHitByWaterCannon * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x54a684` .. `0x54a6db` |

## Function Metadata

**Comment:**

Events.cpp:6421
DWARF DIE: 7bd125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventHitByWaterCannon * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a684
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: bool AffectsPed(CEventHitByWaterCannon * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6421
   DWARF DIE: 7bd125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventHitByWaterCannon * this, CPed * pPed) */

bool __thiscall CEventHitByWaterCannon::AffectsPed(CEventHitByWaterCannon *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  bVar1 = CPed::IsAlive(pPed);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  if ((bVar1) &&
     ((pCVar3 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
      pCVar3 == (CTask *)0x0 || (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0xd0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54a69c` | **CBRANCH** | `` | `(ram, 0x54a6c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54a6a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x54a6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54a6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54a6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x54a6ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x54a6ac` | **CBRANCH** | `` | `(ram, 0x54a6cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54a6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 9 | `0x54a6b0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54a6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x54a6b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x54a6b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x54a6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x54a6c0` | **CBRANCH** | `` | `(ram, 0x54a6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54a6c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x54a6c8` | **BRANCH** | `` | `(ram, 0x54a6d0, 1)` | Unconditional jump to target address |
| 17 | `0x54a6cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x54a6d0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x54a6d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x54a6d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 35 | 218 | 183 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 216 | 197 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 50 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 19 | 24 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 156 | 215 | 59 |
| bVar1 | (register, 0x4000, 1) | ? | — | 213 | 215 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 214 | 215 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventHitByWaterCannon * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54a6d0 | COPY@0x54a6d8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a684 | — |
| block_1 | BlockNode | B1 | 0x54a6a0 | — |
| block_2 | BlockNode | B2 | 0x54a6b0 | — |
| block_3 | BlockNode | B3 | 0x54a6cc | — |
| block_4 | BlockNode | B4 | 0x54a6c4 | — |
| block_5 | BlockNode | B5 | 0x54a6d0 | — |
| stmt_0 | StmtNode | call | 0x54a698 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54a69c | 1 |
| expr_3 | ExprNode | None (ram, 0x54a6c4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54a6a0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a6a0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54a6a4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x54a6a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a6ac | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x54a6ac | 7 |
| expr_15 | ExprNode | None (ram, 0x54a6cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x54a6b0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54a6b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x54a6b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a6b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x54a6b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a6bc | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x54a6c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x54a6cc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a6c4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x54a6c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x54a6d0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a6cc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x54a6d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | return | 0x54a6d8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a6d8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a698 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54a69c | if ((register, 0x4000, 1)) goto (ram, 0x54a6c4, 1) |  | (ram, 0x54a6c4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54a6a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x54a6a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 4 | 0x54a6a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x54a6a8 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x54a6ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54a6ac | if ((unique, 0x31600, 1)) goto (ram, 0x54a6cc, 1) |  | (ram, 0x54a6cc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x54a6b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 9 | 0x54a6b0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54a6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x54a6b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x54a6b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 13 | 0x54a6bc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 14 | 0x54a6c0 | if ((register, 0x108, 1)) goto (ram, 0x54a6cc, 1) |  | (ram, 0x54a6cc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54a6c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x54a6c8 | branch((ram, 0x54a6d0, 1)) |  | (ram, 0x54a6d0, 1) | inferred |
| 17 | 0x54a6cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x54a6d0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x54a6d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x54a6d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54a684\n0x54a69c"]
    BB1["Block 1\n0x54a6a0\n0x54a6ac"]
    BB2["Block 2\n0x54a6b0\n0x54a6c0"]
    BB3["Block 3\n0x54a6cc\n0x54a6cc"]
    BB4["Block 4\n0x54a6c4\n0x54a6c8"]
    BB5["Block 5\n0x54a6d0\n0x54a6d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a684 | 0x54a69c | 0 | 2 |
| 1 | 0x54a6a0 | 0x54a6ac | 1 | 2 |
| 2 | 0x54a6b0 | 0x54a6c0 | 1 | 2 |
| 3 | 0x54a6cc | 0x54a6cc | 2 | 1 |
| 4 | 0x54a6c4 | 0x54a6c8 | 2 | 1 |
| 5 | 0x54a6d0 | 0x54a6d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54a684\n0x54a69f"]
    BB1["Block 1\n0x54a6a0\n0x54a6af"]
    BB2["Block 2\n0x54a6b0\n0x54a6c3"]
    BB3["Block 3\n0x54a6c4\n0x54a6cb"]
    BB4["Block 4\n0x54a6cc\n0x54a6cf"]
    BB5["Block 5\n0x54a6d0\n0x54a6db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a684 | 0x54a69f | 7 |
| 1 | 0x54a6a0 | 0x54a6af | 4 |
| 2 | 0x54a6b0 | 0x54a6c3 | 5 |
| 3 | 0x54a6c4 | 0x54a6cb | 2 |
| 4 | 0x54a6cc | 0x54a6cf | 1 |
| 5 | 0x54a6d0 | 0x54a6db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventHitByWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x54a698` | No | Yes | IsAlive |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54a6a8` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a6b8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874780` | — | — | INDIRECTION | No | Yes |
| `0x8c02f0` | — | — | DATA | No | Yes |
| `0x92e090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHitByWaterCannon::AffectsPed | CEventHitByWaterCannon | WRITE | Yes | Yes |

## Class Context: `CEventHitByWaterCannon`

```mermaid
classDiagram
    class CEventHitByWaterCannon {
        CEvent super_CEvent
        CVector m_vPos
        CVector m_vVel
        CEventHitByWaterCannon()
        CEventHitByWaterCannon()
        virtual ~CEventHitByWaterCannon()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e050`
