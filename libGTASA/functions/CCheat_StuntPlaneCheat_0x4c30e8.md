# Function: `StuntPlaneCheat`

> **Qualified Name:** `CCheat::StuntPlaneCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c30e8` |
| **Signature** | `void StuntPlaneCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4c30e8` .. `0x4c30ef` |

## Function Metadata

**Comment:**

cheat.cpp:2489
DWARF DIE: 51a707
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c30e8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void StuntPlaneCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VehicleCheat @ 0x4c3a60 | CCheat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2489
   DWARF DIE: 51a707
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheat::StuntPlaneCheat(void)

{
  VehicleCheat(0x201);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c30ec` | **CALL** | `` | `(ram, 0x4c3a60, 8), (const, 0x201, 4)` | Direct function call |
| 1 | `0x4c30ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c30e8 | — |
| stmt_0 | StmtNode | call | 0x4c30ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4c3a60, 8), (const, 0x201, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4c30ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c30ec | (ram, 0x4c3a60, 8)((const, 0x201, 4)) |  | (ram, 0x4c3a60, 8), (const, 0x201, 4) | inferred |
| 1 | 0x4c30ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c30e8\n0x4c30ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c30e8 | 0x4c30ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c30e8\n0x4c30ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c30e8 | 0x4c30ef | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c3a60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StuntPlaneCheat["StuntPlaneCheat"]
    VehicleCheat_callee["VehicleCheat"]
    StuntPlaneCheat -->|"call"| VehicleCheat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VehicleCheat` | `CCheat` | `0x4c3a60` | `0x4c30ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f278` | — | — | DATA | No | Yes |
| `0x8718d8` | — | — | INDIRECTION | No | Yes |
| `0x8b4148` | — | — | DATA | No | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

