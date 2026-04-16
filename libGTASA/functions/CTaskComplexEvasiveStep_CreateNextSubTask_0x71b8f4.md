# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexEvasiveStep::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b8f4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEvasiveStep` |
| **Class** | `CTaskComplexEvasiveStep` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x71b8f4` .. `0x71b94f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:267
DWARF DIE: f50510
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b8f4
 * Qualified namespace: CTaskComplexEvasiveStep
 * Class / struct (namespace): CTaskComplexEvasiveStep
 * Signature: CTask * CreateNextSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x71b83c | CTaskComplexEvasiveStep
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEvasiveStep * | CTaskComplexEvasiveStep
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:267
   DWARF DIE: f50510
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexEvasiveStep * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexEvasiveStep::CreateNextSubTask(CTaskComplexEvasiveStep *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x1f5) {
    iVar1 = 0x516;
  }
  else {
    if (iVar1 != 0x386) {
      return (CTask *)0x0;
    }
    iVar1 = 0x1f5;
  }
  pCVar2 = CreateSubTask(this,iVar1);
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71b904` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71b904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71b908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 4 | `0x71b908` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71b90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x71b90c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x71b910` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x71b914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f5, 4)` | Integer equality comparison (==) |
| 9 | `0x71b918` | **CBRANCH** | `` | `(ram, 0x71b92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x71b91c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer inequality comparison (!=) |
| 11 | `0x71b920` | **CBRANCH** | `` | `(ram, 0x71b940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71b924` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1f5, 4)` | Direct copy/assignment of a value |
| 13 | `0x71b928` | **BRANCH** | `` | `(ram, 0x71b930, 1)` | Unconditional jump to target address |
| 14 | `0x71b92c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 15 | `0x71b930` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x71b93c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x71b83c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 17 | `0x71b93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x71b944` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x71b94c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 42 | 17 |
| iVar1 | (register, 0x4008, 4) | ? | — | 61 | 132 | 71 |
| iVar1 | (register, 0x4008, 4) | ? | — | 130 | 132 | 2 |
| iVar1 | (register, 0x4008, 4) | ? | — | 131 | 132 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| this | (register, 0x4000, 8) | ? | — | 61 | 139 | 78 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEvasiveStep * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEvasiveStep * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x71b930 | CALL@0x71b93c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b8f4 | — |
| block_1 | BlockNode | B1 | 0x71b92c | — |
| block_2 | BlockNode | B2 | 0x71b91c | — |
| block_3 | BlockNode | B3 | 0x71b940 | — |
| block_4 | BlockNode | B4 | 0x71b924 | — |
| block_5 | BlockNode | B5 | 0x71b930 | — |
| stmt_0 | StmtNode | load | 0x71b904 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71b904 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b904 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71b908 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b908 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71b90c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b90c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x71b910 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71b914 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f5, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x71b918 | 9 |
| expr_19 | ExprNode | None (ram, 0x71b92c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x71b91c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x71b920 | 11 |
| expr_23 | ExprNode | None (ram, 0x71b940, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71b924 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (const, 0x1f5, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x71b928 | 13 |
| expr_27 | ExprNode | None (ram, 0x71b930, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71b92c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x71b930 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | call | 0x71b93c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x71b83c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | return | 0x71b93c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71b944 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x71b94c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71b904 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71b904 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x71b908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 4 | 0x71b908 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71b90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x71b90c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x71b910 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x71b914 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f5, 4) | inferred |
| 9 | 0x71b918 | if ((register, 0x108, 1)) goto (ram, 0x71b92c, 1) |  | (ram, 0x71b92c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x71b91c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 11 | 0x71b920 | if ((register, 0x108, 1)) goto (ram, 0x71b940, 1) |  | (ram, 0x71b940, 1), (register, 0x108, 1) | inferred |
| 12 | 0x71b924 | (register, 0x4008, 4) = copy((const, 0x1f5, 4)) | (register, 0x4008, 4) | (const, 0x1f5, 4) | inferred |
| 13 | 0x71b928 | branch((ram, 0x71b930, 1)) |  | (ram, 0x71b930, 1) | inferred |
| 14 | 0x71b92c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 15 | 0x71b930 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x71b93c | (register, 0x4000, 8) = (ram, 0x71b83c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x71b83c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 17 | 0x71b93c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x71b944 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x71b94c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71b8f4\n0x71b918"]
    BB1["Block 1\n0x71b92c\n0x71b92c"]
    BB2["Block 2\n0x71b91c\n0x71b920"]
    BB3["Block 3\n0x71b940\n0x71b94c"]
    BB4["Block 4\n0x71b924\n0x71b928"]
    BB5["Block 5\n0x71b930\n0x71b93c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b8f4 | 0x71b918 | 0 | 2 |
| 1 | 0x71b92c | 0x71b92c | 1 | 1 |
| 2 | 0x71b91c | 0x71b920 | 1 | 2 |
| 3 | 0x71b940 | 0x71b94c | 1 | 0 |
| 4 | 0x71b924 | 0x71b928 | 1 | 1 |
| 5 | 0x71b930 | 0x71b93c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x71b8f4\n0x71b91b"]
    BB1["Block 1\n0x71b91c\n0x71b923"]
    BB2["Block 2\n0x71b924\n0x71b92b"]
    BB3["Block 3\n0x71b92c\n0x71b92f"]
    BB4["Block 4\n0x71b930\n0x71b93f"]
    BB5["Block 5\n0x71b940\n0x71b94f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b8f4 | 0x71b91b | 10 |
| 1 | 0x71b91c | 0x71b923 | 2 |
| 2 | 0x71b924 | 0x71b92b | 2 |
| 3 | 0x71b92c | 0x71b92f | 1 |
| 4 | 0x71b930 | 0x71b93f | 4 |
| 5 | 0x71b940 | 0x71b94f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEvasiveStep * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x71b83c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x71b910` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexEvasiveStep` | `0x71b83c` | `0x71b93c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881958` | — | — | INDIRECTION | No | Yes |
| `0x8f6088` | — | — | DATA | No | Yes |
| `0x937a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEvasiveStep::CreateNextSubTask | CTaskComplexEvasiveStep | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEvasiveStep`

```mermaid
classDiagram
    class CTaskComplexEvasiveStep {
        CTaskComplex super_CTaskComplex
        CVector m_vMoveDir
        CEntity * m_pTargetEntity
        CTaskComplexEvasiveStep()
        CreateTask()
        CreateTask()
        CTaskComplexEvasiveStep()
        virtual ~CTaskComplexEvasiveStep()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9379c8`
