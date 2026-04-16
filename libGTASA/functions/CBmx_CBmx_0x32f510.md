# Function: `CBmx`

> **Qualified Name:** `CBmx::CBmx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f510` |
| **Signature** | `void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f510` .. `0x32f51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f510
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void CBmx(CBmx * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CBmx @ 0x78a7d8 | CBmx
 * TYPE: CBmx * | CBmx
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CBmx::CBmx(CBmx *this,int nModelIndex,UInt8 CreatedBy)

{
  CBmx(this,nModelIndex,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f51c` | **CALL** | `` | `(ram, 0x78a7d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32f51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f510 | — |
| stmt_0 | StmtNode | call | 0x32f51c | 0 |
| expr_1 | ExprNode | None (ram, 0x78a7d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32f51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f51c | (ram, 0x78a7d8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x78a7d8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32f51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f510\n0x32f51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f510 | 0x32f51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f510\n0x32f51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f510 | 0x32f51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x78a7d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CBmx["CBmx"]
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> CBmx
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> CBmx
    GetNewVehicleDependingOnCarModel_caller["GetNewVehicleDependingOnCarModel"]
    GetNewVehicleDependingOnCarModel_caller --> CBmx
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> CBmx
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> CBmx
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CBmx
    CBmx_callee["CBmx"]
    CBmx -->|"call"| CBmx_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CBmx` | `CBmx` | `0x78a7d8` | `0x32f51c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aaee8` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f7c` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3cc8` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e2c` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c50` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fec0` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CBmx::CBmx | CBmx | DATA | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
