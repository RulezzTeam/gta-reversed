# Function: `CountMembers`

> **Qualified Name:** `CLoadedCarGroup::CountMembers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e160` |
| **Signature** | `Int32 CountMembers(CLoadedCarGroup * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e160` .. `0x31e16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e160
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 CountMembers(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x6d16dc | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

Int32 __thiscall CLoadedCarGroup::CountMembers(CLoadedCarGroup *this)

{
  Int32 IVar1;
  
  IVar1 = CountMembers(this);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e16c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d16dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e16c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e16c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e160 | — |
| stmt_0 | StmtNode | call | 0x31e16c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d16dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e16c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e16c | (register, 0x4000, 4) = (ram, 0x6d16dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6d16dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e16c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e16c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e160\n0x31e16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e160 | 0x31e16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e160\n0x31e16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e160 | 0x31e16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d16dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CountMembers["CountMembers"]
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> CountMembers
    StreamVehiclesAndPeds_Always_caller["StreamVehiclesAndPeds_Always"]
    StreamVehiclesAndPeds_Always_caller --> CountMembers
    StreamVehiclesAndPeds_caller["StreamVehiclesAndPeds"]
    StreamVehiclesAndPeds_caller --> CountMembers
    RemoveLoadedVehicle_caller["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller --> CountMembers
    StreamOneNewCar_caller["StreamOneNewCar"]
    StreamOneNewCar_caller --> CountMembers
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> CountMembers
    RemoveLeastUsedModel_caller["RemoveLeastUsedModel"]
    RemoveLeastUsedModel_caller --> CountMembers
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> CountMembers
    CountMembers_callee["CountMembers"]
    CountMembers -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` |
| `StreamVehiclesAndPeds_Always` | `CStreaming` | `0x492cfc` |
| `StreamVehiclesAndPeds` | `CStreaming` | `0x492df4` |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` |
| `StreamOneNewCar` | `CStreaming` | `0x49b4b8` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x6d16dc` | `0x31e16c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495b30` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ba0` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495bc0` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495bd4` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c44` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c74` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495cdc` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4944e0` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497dfc` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e3c` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e60` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ecc` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ef0` | CStreaming::RemoveLeastUsedModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492d68` | CStreaming::StreamVehiclesAndPeds_Always | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4937c0` | CStreaming::StreamVehiclesAndPeds | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a5d0` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a680` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a6a4` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a6d8` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a934` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9c8` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa1c` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa2c` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa80` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b554` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b57c` | CStreaming::StreamOneNewCar | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CLoadedCarGroup::CountMembers | CLoadedCarGroup | DATA | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

