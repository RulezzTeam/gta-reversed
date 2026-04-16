# Function: `GetEventPriority`

> **Qualified Name:** `CEventPedToChase::GetEventPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54dafc` |
| **Signature** | `int GetEventPriority(CEventPedToChase * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPedToChase` |
| **Class** | `CEventPedToChase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54dafc` .. `0x54db03` |

## Function Metadata

**Comment:**

Events.h:3605
DWARF DIE: 7c4451
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventPriority(CEventPedToChase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54dafc
 * Qualified namespace: CEventPedToChase
 * Class / struct (namespace): CEventPedToChase
 * Signature: int GetEventPriority(CEventPedToChase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPedToChase * | CEventPedToChase
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:3605
   DWARF DIE: 7c4451
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventPriority(CEventPedToChase * this) */

int __thiscall CEventPedToChase::GetEventPriority(CEventPedToChase *this)

{
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54db00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54db00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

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
| this | CEventPedToChase * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54dafc | — |
| stmt_0 | StmtNode | return | 0x54db00 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54db00 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54db00 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54db00 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54dafc\n0x54db00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54dafc | 0x54db00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54dafc\n0x54db03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54dafc | 0x54db03 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToChase * |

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
| `0x874da0` | — | — | INDIRECTION | No | Yes |
| `0x8c1750` | — | — | DATA | No | Yes |
| `0x92d928` | — | — | DATA | No | Yes |

## Class Context: `CEventPedToChase`

```mermaid
classDiagram
    class CEventPedToChase {
        CEvent super_CEvent
        CPed * m_pPedToChase
        CEventPedToChase()
        ~CEventPedToChase()
        CEventPedToChase()
        virtual ~CEventPedToChase()
        virtual ~CEventPedToChase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d900`
