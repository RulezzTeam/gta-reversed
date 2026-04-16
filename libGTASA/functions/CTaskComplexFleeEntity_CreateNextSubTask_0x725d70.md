# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexFleeEntity::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725d70` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexFleeEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleeEntity` |
| **Class** | `CTaskComplexFleeEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x725d70` .. `0x725d9b` |

## Function Metadata

**Comment:**

TaskFlee.cpp:393
DWARF DIE: f7a3a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725d70
 * Qualified namespace: CTaskComplexFleeEntity
 * Class / struct (namespace): CTaskComplexFleeEntity
 * Signature: CTask * CreateNextSubTask(CTaskComplexFleeEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTaskComplexFleeEntity * | CTaskComplexFleeEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:393
   DWARF DIE: f7a3a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexFleeEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexFleeEntity::CreateNextSubTask(CTaskComplexFleeEntity *this,CPed *pPed)

{
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if (this->m_pFleeEntity != (CEntity *)0x0) {
    (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x725d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x725d74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x725d74` | **CBRANCH** | `` | `(ram, 0x725d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x725d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x725d80` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x725d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 8 | `0x725d84` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x725d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x725d88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x725d8c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x725d94` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x725d98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleeEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexFleeEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725d70 | — |
| block_1 | BlockNode | B1 | 0x725d78 | — |
| block_2 | BlockNode | B2 | 0x725d94 | — |
| stmt_0 | StmtNode | load | 0x725d70 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725d70 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725d74 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x725d74 | 3 |
| expr_7 | ExprNode | None (ram, 0x725d94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x725d80 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725d80 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725d80 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x725d84 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x725d84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x725d88 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x725d88 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x725d8c | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x725d94 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | return | 0x725d98 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x725d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x725d74 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x725d74 | if ((unique, 0x31600, 1)) goto (ram, 0x725d94, 1) |  | (ram, 0x725d94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x725d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x725d80 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x725d80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x10, 8) | inferred |
| 7 | 0x725d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 8 | 0x725d84 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x725d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x725d88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x725d8c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 12 | 0x725d94 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x725d98 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x725d70\n0x725d74"]
    BB1["Block 1\n0x725d78\n0x725d90"]
    BB2["Block 2\n0x725d94\n0x725d98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725d70 | 0x725d74 | 0 | 2 |
| 1 | 0x725d78 | 0x725d90 | 1 | 1 |
| 2 | 0x725d94 | 0x725d98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x725d70\n0x725d77"]
    BB1["Block 1\n0x725d78\n0x725d93"]
    BB2["Block 2\n0x725d94\n0x725d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725d70 | 0x725d77 | 2 |
| 1 | 0x725d78 | 0x725d93 | 7 |
| 2 | 0x725d94 | 0x725d9b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleeEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x725d8c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882158` | — | — | INDIRECTION | No | Yes |
| `0x8f80e8` | — | — | DATA | No | Yes |
| `0x938578` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleeEntity`

```mermaid
classDiagram
    class CTaskComplexFleeEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pFleeEntity
        CVector m_vFleePos
        int m_iFleeTime
        CTaskTimer m_timer
        CTaskComplexFleeEntity()
        CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        virtual ~CTaskComplexFleeEntity()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938518`
