# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventGunShot::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542c9c` |
| **Signature** | `void ReportCriminalEvent(CEventGunShot * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x542c9c` .. `0x542c9f` |

## Function Metadata

**Comment:**

Events.cpp:1008
DWARF DIE: 7af762
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportCriminalEvent(CEventGunShot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542c9c
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: void ReportCriminalEvent(CEventGunShot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1008
   DWARF DIE: 7af762
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportCriminalEvent(CEventGunShot * this, CPed * pPed) */

void __thiscall CEventGunShot::ReportCriminalEvent(CEventGunShot *this,CPed *pPed)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventGunShot * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542c9c | — |
| stmt_0 | StmtNode | return | 0x542c9c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542c9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542c9c\n0x542c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542c9c | 0x542c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x542c9c\n0x542c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542c9c | 0x542c9f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874168` | — | — | INDIRECTION | No | Yes |
| `0x8bec68` | — | — | DATA | No | Yes |
| `0x92cd28` | — | — | DATA | No | Yes |
| `0x92e6c0` | — | — | DATA | No | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
