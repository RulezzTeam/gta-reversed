# Function: `GetEventType`

> **Qualified Name:** `CEventPedCollisionWithPlayer::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfa70` |
| **Signature** | `int GetEventType(CEventPedCollisionWithPlayer * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPedCollisionWithPlayer` |
| **Class** | `CEventPedCollisionWithPlayer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x6bfa70` .. `0x6bfa77` |

## Function Metadata

**Comment:**

Events.h:452
DWARF DIE: debeca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventPedCollisionWithPlayer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfa70
 * Qualified namespace: CEventPedCollisionWithPlayer
 * Class / struct (namespace): CEventPedCollisionWithPlayer
 * Signature: int GetEventType(CEventPedCollisionWithPlayer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPedCollisionWithPlayer * | CEventPedCollisionWithPlayer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.h:452
   DWARF DIE: debeca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventPedCollisionWithPlayer * this) */

int __thiscall CEventPedCollisionWithPlayer::GetEventType(CEventPedCollisionWithPlayer *this)

{
  return 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfa74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x6bfa74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |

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
| this | CEventPedCollisionWithPlayer * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfa70 | — |
| stmt_0 | StmtNode | return | 0x6bfa74 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bfa74 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfa74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x6bfa74 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfa70\n0x6bfa74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfa70 | 0x6bfa74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfa70\n0x6bfa77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfa70 | 0x6bfa77 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedCollisionWithPlayer * |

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
| `0x87de90` | — | — | INDIRECTION | No | Yes |
| `0x8e70c0` | — | — | DATA | No | Yes |
| `0x933040` | — | — | DATA | No | Yes |

## Class Context: `CEventPedCollisionWithPlayer`

```mermaid
classDiagram
    class CEventPedCollisionWithPlayer {
        CEventPedCollisionWithPed super_CEventPedCollisionWithPed
        virtual ~CEventPedCollisionWithPlayer()
        virtual GetEventType()
        virtual Clone()
        virtual 0x0()
        virtual ~CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933020`
