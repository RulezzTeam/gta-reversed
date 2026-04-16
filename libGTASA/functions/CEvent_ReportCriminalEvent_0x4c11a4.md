# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEvent::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c11a4` |
| **Signature** | `void ReportCriminalEvent(CEvent * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4c11a4` .. `0x4c11a7` |

## Function Metadata

**Comment:**

events.h:81
DWARF DIE: 5046e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportCriminalEvent(CEvent * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c11a4
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: void ReportCriminalEvent(CEvent * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:81
   DWARF DIE: 5046e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportCriminalEvent(CEvent * this, CPed * pPed) */

void __thiscall CEvent::ReportCriminalEvent(CEvent *this,CPed *pPed)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEvent * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c11a4 | — |
| stmt_0 | StmtNode | return | 0x4c11a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11a4\n0x4c11a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c11a4 | 0x4c11a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11a4\n0x4c11a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c11a4 | 0x4c11a7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871650` | — | — | INDIRECTION | No | Yes |
| `0x8b3820` | — | — | DATA | No | Yes |
| `0x92b7b0` | — | — | DATA | No | Yes |
| `0x92bf08` | — | — | DATA | No | Yes |
| `0x92cbf0` | — | — | DATA | No | Yes |
| `0x92eb10` | — | — | DATA | No | Yes |
| `0x932270` | — | — | DATA | No | Yes |
| `0x932648` | — | — | DATA | No | Yes |
| `0x9326e0` | — | — | DATA | No | Yes |
| `0x932f28` | — | — | DATA | No | Yes |
| `0x932a38` | — | — | DATA | No | Yes |
| `0x932998` | — | — | DATA | No | Yes |
| `0x9328f8` | — | — | DATA | No | Yes |
| `0x932ad8` | — | — | DATA | No | Yes |
| `0x932b78` | — | — | DATA | No | Yes |
| `0x932c18` | — | — | DATA | No | Yes |
| `0x932cb8` | — | — | DATA | No | Yes |
| `0x932d58` | — | — | DATA | No | Yes |
| `0x932fe0` | — | — | DATA | No | Yes |
| `0x933078` | — | — | DATA | No | Yes |
| `0x932df8` | — | — | DATA | No | Yes |
| `0x932e90` | — | — | DATA | No | Yes |
| `0x933358` | — | — | DATA | No | Yes |
| `0x933228` | — | — | DATA | No | Yes |
| `0x9332c0` | — | — | DATA | No | Yes |
| `0x936bd0` | — | — | DATA | No | Yes |
| `0x938ec8` | — | — | DATA | No | Yes |
| `0x938e30` | — | — | DATA | No | Yes |
| `0x93a128` | — | — | DATA | No | Yes |
| `0x92cc88` | — | — | DATA | No | Yes |
| `0x92cdc8` | — | — | DATA | No | Yes |
| `0x92ce60` | — | — | DATA | No | Yes |
| `0x92cef8` | — | — | DATA | No | Yes |
| `0x92cf90` | — | — | DATA | No | Yes |
| `0x92d028` | — | — | DATA | No | Yes |
| `0x92d168` | — | — | DATA | No | Yes |
| `0x92d200` | — | — | DATA | No | Yes |
| `0x92d2a0` | — | — | DATA | No | Yes |
| `0x92d338` | — | — | DATA | No | Yes |
| `0x92d3d8` | — | — | DATA | No | Yes |
| `0x92d478` | — | — | DATA | No | Yes |
| `0x92d518` | — | — | DATA | No | Yes |
| `0x92d650` | — | — | DATA | No | Yes |
| `0x92d6f0` | — | — | DATA | No | Yes |
| `0x92d788` | — | — | DATA | No | Yes |
| `0x92d820` | — | — | DATA | No | Yes |
| `0x92d8c0` | — | — | DATA | No | Yes |
| `0x92d958` | — | — | DATA | No | Yes |
| `0x92d9f0` | — | — | DATA | No | Yes |
| `0x92da88` | — | — | DATA | No | Yes |
| `0x92db28` | — | — | DATA | No | Yes |
| `0x92dbc0` | — | — | DATA | No | Yes |
| `0x92dc60` | — | — | DATA | No | Yes |
| `0x92de38` | — | — | DATA | No | Yes |
| `0x92ded8` | — | — | DATA | No | Yes |
| `0x92df70` | — | — | DATA | No | Yes |
| `0x92e008` | — | — | DATA | No | Yes |
| `0x92e0a8` | — | — | DATA | No | Yes |
| `0x92e140` | — | — | DATA | No | Yes |
| `0x92e1d8` | — | — | DATA | No | Yes |
| `0x92e270` | — | — | DATA | No | Yes |
| `0x92e3a8` | — | — | DATA | No | Yes |
| `0x92e448` | — | — | DATA | No | Yes |
| `0x92e4e8` | — | — | DATA | No | Yes |
| `0x92e580` | — | — | DATA | No | Yes |
| `0x92e620` | — | — | DATA | No | Yes |
| `0x92e760` | — | — | DATA | No | Yes |
| `0x92e800` | — | — | DATA | No | Yes |
| `0x92e898` | — | — | DATA | No | Yes |
| `0x92e938` | — | — | DATA | No | Yes |
| `0x92e9d8` | — | — | DATA | No | Yes |
| `0x92ea78` | — | — | DATA | No | Yes |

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
