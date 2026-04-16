# Function: `UpdateRwFrame`

> **Qualified Name:** `CEntity::UpdateRwFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbaec` |
| **Signature** | `void UpdateRwFrame(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5cbaec` .. `0x5cbaff` |

## Function Metadata

**Comment:**

Entity.cpp:882
DWARF DIE: 9b14cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateRwFrame(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbaec
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void UpdateRwFrame(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:882
   DWARF DIE: 9b14cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateRwFrame(CEntity * this) */

void __thiscall CEntity::UpdateRwFrame(CEntity *this)

{
  if (this->m_pRwObject != (RwObject *)0x0) {
    RwFrameUpdateObjects(this->m_pRwObject->parent);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbaec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cbaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cbaf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5cbaf0` | **CBRANCH** | `` | `(ram, 0x5cbafc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5cbaf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5cbaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cbaf8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5cbaf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x5cbafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbaec | — |
| block_1 | BlockNode | B1 | 0x5cbafc | — |
| block_2 | BlockNode | B2 | 0x5cbaf4 | — |
| stmt_0 | StmtNode | load | 0x5cbaec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbaec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cbaf0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5cbaf0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5cbafc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5cbaf4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cbaf4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5cbaf8 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5cbaf8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x5cbafc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbaec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cbaec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5cbaf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5cbaf0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbafc, 1) |  | (ram, 0x5cbafc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5cbaf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5cbaf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5cbaf8 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x5cbaf8 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x5cbafc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbaec\n0x5cbaf0"]
    BB1["Block 1\n0x5cbafc\n0x5cbafc"]
    BB2["Block 2\n0x5cbaf4\n0x5cbaf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbaec | 0x5cbaf0 | 0 | 2 |
| 1 | 0x5cbafc | 0x5cbafc | 1 | 0 |
| 2 | 0x5cbaf4 | 0x5cbaf8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbaec\n0x5cbaf3"]
    BB1["Block 1\n0x5cbaf4\n0x5cbafb"]
    BB2["Block 2\n0x5cbafc\n0x5cbaff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbaec | 0x5cbaf3 | 2 |
| 1 | 0x5cbaf4 | 0x5cbafb | 2 |
| 2 | 0x5cbafc | 0x5cbaff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRwFrame["UpdateRwFrame"]
    UpdateRwFrame_caller["UpdateRwFrame"]
    UpdateRwFrame_caller --> UpdateRwFrame
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    UpdateRwFrame -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRwFrame` | `CEntity` | `0x329750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5cbaf8` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c58` | — | — | DATA | No | Yes |
| `0x32975c` | CEntity::UpdateRwFrame | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782d8` | — | — | INDIRECTION | No | Yes |
| `0x8cec08` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
