# Function: `GetEventPriority`

> **Qualified Name:** `CEventBuildingCollision::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cb94` |
| **Signature** | `int GetEventPriority(CEventBuildingCollision * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54cb94` .. `0x54cb9b` |

## Function Metadata

**Comment:**

Events.h:3561
DWARF DIE: 7c2487
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventBuildingCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cb94
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: int GetEventPriority(CEventBuildingCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* Events.h:3561
   DWARF DIE: 7c2487
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventBuildingCollision * this) */

int __thiscall CEventBuildingCollision::GetEventPriority(CEventBuildingCollision *this)

{
  return 0x3b;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cb98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54cb98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventBuildingCollision * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cb94 | — |
| stmt_0 | StmtNode | return | 0x54cb98 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cb98 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cb98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54cb98 | (register, 0x4000, 4) = copy((const, 0x3b, 4)) | (register, 0x4000, 4) | (const, 0x3b, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cb94\n0x54cb98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cb94 | 0x54cb98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cb94\n0x54cb9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54cb94 | 0x54cb9b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventBuildingCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874b28` | — | — | INDIRECTION | No | Yes |
| `0x8c0f70` | — | — | DATA | No | Yes |
| `0x92cf60` | — | — | DATA | No | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
