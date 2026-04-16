# Function: `StoreCarInNearestImpoundingGarage`

> **Qualified Name:** `CGarages::StoreCarInNearestImpoundingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d6e0` |
| **Signature** | `void StoreCarInNearestImpoundingGarage(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d6e0` .. `0x31d6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d6e0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void StoreCarInNearestImpoundingGarage(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreCarInNearestImpoundingGarage @ 0x4da860 | CGarages
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CGarages::StoreCarInNearestImpoundingGarage(CVehicle *pVeh)

{
  StoreCarInNearestImpoundingGarage(pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d6ec` | **CALL** | `` | `(ram, 0x4da860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d6ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d6e0 | — |
| stmt_0 | StmtNode | call | 0x31d6ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4da860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d6ec | (ram, 0x4da860, 8)((register, 0x4000, 8)) |  | (ram, 0x4da860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d6ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6e0\n0x31d6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d6e0 | 0x31d6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6e0\n0x31d6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d6e0 | 0x31d6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4da860, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreCarInNearestImpoundingGarage["StoreCarInNearestImpoundingGarage"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> StoreCarInNearestImpoundingGarage
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> StoreCarInNearestImpoundingGarage
    StoreCarInNearestImpoundingGarage_callee["StoreCarInNearestImpoundingGarage"]
    StoreCarInNearestImpoundingGarage -->|"call"| StoreCarInNearestImpoundingGarage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `ClearCarsFromArea` | `CWorld` | `0x611348` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | `0x4da860` | `0x31d6ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6110f8` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6114e4` | CWorld::ClearCarsFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CGarages::StoreCarInNearestImpoundingGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

