# Function: `AffectsPedGroup`

> **Qualified Name:** `CEvent::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c540` |
| **Signature** | `bool AffectsPedGroup(CEvent * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54c540` .. `0x54c547` |

## Function Metadata

**Comment:**

Events.h:79
DWARF DIE: 7c16d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPedGroup(CEvent * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c540
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool AffectsPedGroup(CEvent * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:79
   DWARF DIE: 7c16d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPedGroup(CEvent * this, CPedGroup * pPedGroup) */

bool __thiscall CEvent::AffectsPedGroup(CEvent *this,CPedGroup *pPedGroup)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c544` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54c544` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPedGroup | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |
| pPedGroup | CPedGroup * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c540 | — |
| stmt_0 | StmtNode | return | 0x54c544 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c544 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c544 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54c544 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c540\n0x54c544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c540 | 0x54c544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54c540\n0x54c547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c540 | 0x54c547 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874a10` | — | — | INDIRECTION | No | Yes |
| `0x8c0b98` | — | — | DATA | No | Yes |
| `0x92cbe0` | — | — | DATA | No | Yes |
| `0x932260` | — | — | DATA | No | Yes |
| `0x932638` | — | — | DATA | No | Yes |
| `0x932f18` | — | — | DATA | No | Yes |
| `0x932b68` | — | — | DATA | No | Yes |
| `0x932c08` | — | — | DATA | No | Yes |
| `0x932ca8` | — | — | DATA | No | Yes |
| `0x932d48` | — | — | DATA | No | Yes |
| `0x932fd0` | — | — | DATA | No | Yes |
| `0x933068` | — | — | DATA | No | Yes |
| `0x932de8` | — | — | DATA | No | Yes |
| `0x932e80` | — | — | DATA | No | Yes |
| `0x933218` | — | — | DATA | No | Yes |
| `0x9332b0` | — | — | DATA | No | Yes |
| `0x9343a0` | — | — | DATA | No | Yes |
| `0x938eb8` | — | — | DATA | No | Yes |
| `0x938e20` | — | — | DATA | No | Yes |
| `0x93a118` | — | — | DATA | No | Yes |
| `0x93bdd8` | — | — | DATA | No | Yes |
| `0x92cc78` | — | — | DATA | No | Yes |
| `0x92cd18` | — | — | DATA | No | Yes |
| `0x92cdb8` | — | — | DATA | No | Yes |
| `0x92ce50` | — | — | DATA | No | Yes |
| `0x92cee8` | — | — | DATA | No | Yes |
| `0x92cf80` | — | — | DATA | No | Yes |
| `0x92d158` | — | — | DATA | No | Yes |
| `0x92d1f0` | — | — | DATA | No | Yes |
| `0x92d328` | — | — | DATA | No | Yes |
| `0x92d3c8` | — | — | DATA | No | Yes |
| `0x92d468` | — | — | DATA | No | Yes |
| `0x92d508` | — | — | DATA | No | Yes |
| `0x92d5a8` | — | — | DATA | No | Yes |
| `0x92d640` | — | — | DATA | No | Yes |
| `0x92d6e0` | — | — | DATA | No | Yes |
| `0x92d778` | — | — | DATA | No | Yes |
| `0x92d810` | — | — | DATA | No | Yes |
| `0x92d8b0` | — | — | DATA | No | Yes |
| `0x92d948` | — | — | DATA | No | Yes |
| `0x92d9e0` | — | — | DATA | No | Yes |
| `0x92da78` | — | — | DATA | No | Yes |
| `0x92db18` | — | — | DATA | No | Yes |
| `0x92dc50` | — | — | DATA | No | Yes |
| `0x92dcf0` | — | — | DATA | No | Yes |
| `0x92dd88` | — | — | DATA | No | Yes |
| `0x92de28` | — | — | DATA | No | Yes |
| `0x92dec8` | — | — | DATA | No | Yes |
| `0x92df60` | — | — | DATA | No | Yes |
| `0x92dff8` | — | — | DATA | No | Yes |
| `0x92e098` | — | — | DATA | No | Yes |
| `0x92e130` | — | — | DATA | No | Yes |
| `0x92e1c8` | — | — | DATA | No | Yes |
| `0x92e260` | — | — | DATA | No | Yes |
| `0x92e2f8` | — | — | DATA | No | Yes |
| `0x92e398` | — | — | DATA | No | Yes |
| `0x92e438` | — | — | DATA | No | Yes |
| `0x92e4d8` | — | — | DATA | No | Yes |
| `0x92e570` | — | — | DATA | No | Yes |
| `0x92e610` | — | — | DATA | No | Yes |
| `0x92e6b0` | — | — | DATA | No | Yes |
| `0x92e750` | — | — | DATA | No | Yes |
| `0x92e7f0` | — | — | DATA | No | Yes |

## Class Context: `CEvent`

```mermaid
classDiagram
    class CEvent {
        _func_int * * _vptr$CEvent
        int m_iAccumulatedTime
        bool m_bIsPersistent
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
        ~CEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb98`
