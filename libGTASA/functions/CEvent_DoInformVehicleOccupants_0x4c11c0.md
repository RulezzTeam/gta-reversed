# Function: `DoInformVehicleOccupants`

> **Qualified Name:** `CEvent::DoInformVehicleOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c11c0` |
| **Signature** | `bool DoInformVehicleOccupants(CEvent * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEvent` |
| **Class** | `CEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c11c0` .. `0x4c11c7` |

## Function Metadata

**Comment:**

events.h:86
DWARF DIE: 504789
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool DoInformVehicleOccupants(CEvent * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c11c0
 * Qualified namespace: CEvent
 * Class / struct (namespace): CEvent
 * Signature: bool DoInformVehicleOccupants(CEvent * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* events.h:86
   DWARF DIE: 504789
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool DoInformVehicleOccupants(CEvent * this, CPed * pPed) */

bool __thiscall CEvent::DoInformVehicleOccupants(CEvent *this,CPed *pPed)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c11c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x4c11c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEvent * | 1 |
| pPed | CPed * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c11c0 | — |
| stmt_0 | StmtNode | return | 0x4c11c4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c11c4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c11c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x4c11c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11c0\n0x4c11c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c11c0 | 0x4c11c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c11c0\n0x4c11c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c11c0 | 0x4c11c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEvent * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 81 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871670` | — | — | INDIRECTION | No | Yes |
| `0x8b3880` | — | — | DATA | No | Yes |
| `0x92b7d8` | — | — | DATA | No | Yes |
| `0x92bf30` | — | — | DATA | No | Yes |
| `0x92cc18` | — | — | DATA | No | Yes |
| `0x92eb38` | — | — | DATA | No | Yes |
| `0x932298` | — | — | DATA | No | Yes |
| `0x932670` | — | — | DATA | No | Yes |
| `0x932708` | — | — | DATA | No | Yes |
| `0x932f50` | — | — | DATA | No | Yes |
| `0x932a60` | — | — | DATA | No | Yes |
| `0x9329c0` | — | — | DATA | No | Yes |
| `0x932920` | — | — | DATA | No | Yes |
| `0x932b00` | — | — | DATA | No | Yes |
| `0x932ba0` | — | — | DATA | No | Yes |
| `0x932c40` | — | — | DATA | No | Yes |
| `0x932ce0` | — | — | DATA | No | Yes |
| `0x932d80` | — | — | DATA | No | Yes |
| `0x9330a0` | — | — | DATA | No | Yes |
| `0x932e20` | — | — | DATA | No | Yes |
| `0x932eb8` | — | — | DATA | No | Yes |
| `0x933380` | — | — | DATA | No | Yes |
| `0x933250` | — | — | DATA | No | Yes |
| `0x9332e8` | — | — | DATA | No | Yes |
| `0x933008` | — | — | DATA | No | Yes |
| `0x9343d8` | — | — | DATA | No | Yes |
| `0x936bf8` | — | — | DATA | No | Yes |
| `0x938ef0` | — | — | DATA | No | Yes |
| `0x938e58` | — | — | DATA | No | Yes |
| `0x93a150` | — | — | DATA | No | Yes |
| `0x93be10` | — | — | DATA | No | Yes |
| `0x92ccb0` | — | — | DATA | No | Yes |
| `0x92cd50` | — | — | DATA | No | Yes |
| `0x92cdf0` | — | — | DATA | No | Yes |
| `0x92ce88` | — | — | DATA | No | Yes |
| `0x92cf20` | — | — | DATA | No | Yes |
| `0x92cfb8` | — | — | DATA | No | Yes |
| `0x92d050` | — | — | DATA | No | Yes |
| `0x92d190` | — | — | DATA | No | Yes |
| `0x92d228` | — | — | DATA | No | Yes |
| `0x92d2c8` | — | — | DATA | No | Yes |
| `0x92d360` | — | — | DATA | No | Yes |
| `0x92d400` | — | — | DATA | No | Yes |
| `0x92d4a0` | — | — | DATA | No | Yes |
| `0x92d540` | — | — | DATA | No | Yes |
| `0x92d5e0` | — | — | DATA | No | Yes |
| `0x92d678` | — | — | DATA | No | Yes |
| `0x92d718` | — | — | DATA | No | Yes |
| `0x92d7b0` | — | — | DATA | No | Yes |
| `0x92d848` | — | — | DATA | No | Yes |
| `0x92d8e8` | — | — | DATA | No | Yes |
| `0x92d980` | — | — | DATA | No | Yes |
| `0x92da18` | — | — | DATA | No | Yes |
| `0x92dab0` | — | — | DATA | No | Yes |
| `0x92db50` | — | — | DATA | No | Yes |
| `0x92dbe8` | — | — | DATA | No | Yes |
| `0x92dc88` | — | — | DATA | No | Yes |
| `0x92dd28` | — | — | DATA | No | Yes |
| `0x92ddc0` | — | — | DATA | No | Yes |
| `0x92de60` | — | — | DATA | No | Yes |
| `0x92df00` | — | — | DATA | No | Yes |
| `0x92df98` | — | — | DATA | No | Yes |
| `0x92e030` | — | — | DATA | No | Yes |
| `0x92e0d0` | — | — | DATA | No | Yes |
| `0x92e168` | — | — | DATA | No | Yes |
| `0x92e200` | — | — | DATA | No | Yes |
| `0x92e298` | — | — | DATA | No | Yes |
| `0x92e330` | — | — | DATA | No | Yes |
| `0x92e3d0` | — | — | DATA | No | Yes |
| `0x92e470` | — | — | DATA | No | Yes |
| `0x92e510` | — | — | DATA | No | Yes |
| `0x92e5a8` | — | — | DATA | No | Yes |
| `0x92e648` | — | — | DATA | No | Yes |
| `0x92e6e8` | — | — | DATA | No | Yes |
| `0x92e788` | — | — | DATA | No | Yes |
| `0x92e828` | — | — | DATA | No | Yes |
| `0x92e8c0` | — | — | DATA | No | Yes |
| `0x92e960` | — | — | DATA | No | Yes |
| `0x92ea00` | — | — | DATA | No | Yes |
| `0x92eaa0` | — | — | DATA | No | Yes |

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
