# Function: `AffectsPed`

> **Qualified Name:** `CEventDeath::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546388` |
| **Signature** | `bool AffectsPed(CEventDeath * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x546388` .. `0x54638f` |

## Function Metadata

**Comment:**

Events.cpp:3521
DWARF DIE: 7b4f74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventDeath * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546388
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: bool AffectsPed(CEventDeath * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEventDeath * | CEventDeath
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:3521
   DWARF DIE: 7b4f74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventDeath * this, CPed * pPed) */

bool __thiscall CEventDeath::AffectsPed(CEventDeath *this,CPed *pPed)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54638c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x54638c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDeath * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546388 | — |
| stmt_0 | StmtNode | return | 0x54638c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x54638c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54638c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x54638c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546388\n0x54638c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546388 | 0x54638c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x546388\n0x54638f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546388 | 0x54638f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDeath * |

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
| `0x874340` | — | — | INDIRECTION | No | Yes |
| `0x8bf388` | — | — | DATA | No | Yes |
| `0x92d150` | — | — | DATA | No | Yes |

## Class Context: `CEventDeath`

```mermaid
classDiagram
    class CEventDeath {
        CEvent super_CEvent
        bool m_bHasDrowned
        undefined ?
        undefined ?
        int m_iTimeOfDeath
        CEventDeath()
        CEventDeath()
        CEventDeath()
        virtual AffectsPed()
        virtual ~CEventDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d110`
