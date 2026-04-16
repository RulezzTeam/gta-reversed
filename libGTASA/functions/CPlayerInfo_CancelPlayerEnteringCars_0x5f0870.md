# Function: `CancelPlayerEnteringCars`

> **Qualified Name:** `CPlayerInfo::CancelPlayerEnteringCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0870` |
| **Signature** | `void CancelPlayerEnteringCars(CPlayerInfo * this, CVehicle * pSpecificCar)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5f0870` .. `0x5f0873` |

## Function Metadata

**Comment:**

player.cpp:1923
DWARF DIE: a4e04e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CancelPlayerEnteringCars(CPlayerInfo * this, CVehicle * pSpecificCar)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0870
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void CancelPlayerEnteringCars(CPlayerInfo * this, CVehicle * pSpecificCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1923
   DWARF DIE: a4e04e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CancelPlayerEnteringCars(CPlayerInfo * this, CVehicle *
   pSpecificCar) */

void __thiscall CPlayerInfo::CancelPlayerEnteringCars(CPlayerInfo *this,CVehicle *pSpecificCar)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0870` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSpecificCar | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSpecificCar | CVehicle * | 1 |
| this | CPlayerInfo * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0870 | — |
| stmt_0 | StmtNode | return | 0x5f0870 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0870 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0870\n0x5f0870"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0870 | 0x5f0870 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0870\n0x5f0873"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0870 | 0x5f0873 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSpecificCar | CVehicle * |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelPlayerEnteringCars["CancelPlayerEnteringCars"]
    CancelPlayerEnteringCars_caller["CancelPlayerEnteringCars"]
    CancelPlayerEnteringCars_caller --> CancelPlayerEnteringCars
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelPlayerEnteringCars` | `CPlayerInfo` | `0x32c7e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474a0` | — | — | DATA | No | Yes |
| `0x32c7ec` | CPlayerInfo::CancelPlayerEnteringCars | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879168` | — | — | INDIRECTION | No | Yes |
| `0x8d2898` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

