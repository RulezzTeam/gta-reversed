# Function: `IsFalling`

> **Qualified Name:** `CTaskComplexFallAndGetUp::IsFalling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7447f8` |
| **Signature** | `bool IsFalling(CTaskComplexFallAndGetUp * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7447f8` .. `0x744823` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:610
DWARF DIE: ff864a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsFalling(CTaskComplexFallAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7447f8
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: bool IsFalling(CTaskComplexFallAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 */

/* TaskJumpFall.cpp:610
   DWARF DIE: ff864a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsFalling(CTaskComplexFallAndGetUp * this) */

bool __thiscall CTaskComplexFallAndGetUp::IsFalling(CTaskComplexFallAndGetUp *this)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  bVar1 = false;
  if (pCVar3 != (CTask *)0x0) {
    iVar2 = (*pCVar3->_vptr_CTask[5])();
    bVar1 = iVar2 == 0xcf;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7447f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7447f8` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7447f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000016, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7447fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7447fc` | **CBRANCH** | `` | `(ram, 0x744820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7447fc` | **COPY** | `(unique, 0x1000000e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x744808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 7 | `0x744808` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74480c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x74480c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x744810` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x744814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 12 | `0x744820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x744820` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x744820` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000000e, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 17 | 23 | 6 |
| bVar1 | (unique, 0x1000000e, 1) | ? | — | 94 | 95 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 23 | 94 | 71 |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 94 | 23 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 1 | 98 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x744820 | COPY@0x744820 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7447f8 | — |
| block_1 | BlockNode | B1 | 0x744800 | — |
| block_2 | BlockNode | B2 | 0x744820 | — |
| stmt_0 | StmtNode | load | 0x7447f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7447f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7447f8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000016, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7447fc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7447fc | 4 |
| expr_9 | ExprNode | None (ram, 0x744820, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7447fc | 5 |
| expr_11 | ExprNode | (unique, 0x1000000e, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | load | 0x744808 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x744808 | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x74480c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74480c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x744810 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x744814 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_24 | StmtNode | return | 0x744820 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x744820 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x744820 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000e, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7447f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7447f8 | (unique, 0x10000016, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7447f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000016, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7447fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7447fc | if ((unique, 0x31600, 1)) goto (ram, 0x744820, 1) |  | (ram, 0x744820, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7447fc | (unique, 0x1000000e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000000e, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x744808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 7 | 0x744808 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x74480c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x74480c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x744810 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x744814 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 12 | 0x744820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x744820 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x744820 | (register, 0x4000, 1) = phi((unique, 0x1000000e, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x1000000e, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7447f8\n0x7447fc"]
    BB1["Block 1\n0x744800\n0x74481c"]
    BB2["Block 2\n0x744820\n0x744820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7447f8 | 0x7447fc | 0 | 2 |
| 1 | 0x744800 | 0x74481c | 1 | 1 |
| 2 | 0x744820 | 0x744820 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7447f8\n0x7447ff"]
    BB1["Block 1\n0x744800\n0x74481f"]
    BB2["Block 2\n0x744820\n0x744823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7447f8 | 0x7447ff | 2 |
| 1 | 0x744800 | 0x74481f | 8 |
| 2 | 0x744820 | 0x744823 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFalling["IsFalling"]
    IsFalling_caller["IsFalling"]
    IsFalling_caller --> IsFalling
    None_callee[""]
    IsFalling --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x32aee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744810` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946820` | — | — | DATA | No | Yes |
| `0x32aeec` | CTaskComplexFallAndGetUp::IsFalling | CTaskComplexFallAndGetUp | COMPUTED_CALL | Yes | Yes |
| `0x883450` | — | — | INDIRECTION | No | Yes |
| `0x8fcfb8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
