# Function: `CTrailer`

> **Qualified Name:** `CTrailer::CTrailer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322230` |
| **Signature** | `void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322230` .. `0x32223f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322230
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: void CTrailer(CTrailer * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTrailer @ 0x79e6a4 | CTrailer
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: int | int
 * TYPE: CTrailer * | CTrailer
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTrailer::CTrailer(CTrailer *this,int nModelIndex,UInt8 CreatedBy)

{
  CTrailer(this,nModelIndex,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32223c` | **CALL** | `` | `(ram, 0x79e6a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32223c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CreatedBy | typedef UInt8 uchar | 1 |
| nModelIndex | int | 1 |
| this | CTrailer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322230 | — |
| stmt_0 | StmtNode | call | 0x32223c | 0 |
| expr_1 | ExprNode | None (ram, 0x79e6a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32223c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32223c | (ram, 0x79e6a4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x79e6a4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32223c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322230\n0x32223c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322230 | 0x32223c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322230\n0x32223f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322230 | 0x32223f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CreatedBy | typedef UInt8 uchar |
| parameter | nModelIndex | int |
| parameter | this | CTrailer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79e6a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTrailer["CTrailer"]
    TankerCheat_caller["TankerCheat"]
    TankerCheat_caller --> CTrailer
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> CTrailer
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> CTrailer
    GetNewVehicleDependingOnCarModel_caller["GetNewVehicleDependingOnCarModel"]
    GetNewVehicleDependingOnCarModel_caller --> CTrailer
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> CTrailer
    RestoreCar_caller["RestoreCar"]
    RestoreCar_caller --> CTrailer
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CTrailer
    CTrailer_callee["CTrailer"]
    CTrailer -->|"call"| CTrailer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TankerCheat` | `CCheat` | `0x4c2f8c` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTrailer` | `CTrailer` | `0x79e6a4` | `0x32223c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2ff0` | CCheat::TankerCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aaf10` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679fa8` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3cf4` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e54` | CStoredCar::RestoreCar | CStoredCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x515c78` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fee8` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTrailer::CTrailer | CTrailer | DATA | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
