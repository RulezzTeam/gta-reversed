# Function: `GetMember`

> **Qualified Name:** `CLoadedCarGroup::GetMember`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a610` |
| **Signature** | `Int32 GetMember(CLoadedCarGroup * this, Int32 Member)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a610` .. `0x32a61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a610
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 GetMember(CLoadedCarGroup * this, Int32 Member)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x6d1344 | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

Int32 __thiscall CLoadedCarGroup::GetMember(CLoadedCarGroup *this,Int32 Member)

{
  Int32 IVar1;
  
  IVar1 = GetMember(this,Member);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a61c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d1344, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a61c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a61c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Member | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |
| Member | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a610 | — |
| stmt_0 | StmtNode | call | 0x32a61c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d1344, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a61c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a61c | (register, 0x4000, 4) = (ram, 0x6d1344, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x6d1344, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a61c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a61c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a610\n0x32a61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a610 | 0x32a61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a610\n0x32a61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a610 | 0x32a61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |
| parameter | Member | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1344, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMember["GetMember"]
    ReclassifyLoadedCars_caller["ReclassifyLoadedCars"]
    ReclassifyLoadedCars_caller --> GetMember
    RemoveLoadedVehicle_caller["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller --> GetMember
    StreamZoneModels_Gangs_caller["StreamZoneModels_Gangs"]
    StreamZoneModels_Gangs_caller --> GetMember
    GetMember_callee["GetMember"]
    GetMember -->|"call"| GetMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReclassifyLoadedCars` | `CStreaming` | `0x49a974` |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` |
| `StreamZoneModels_Gangs` | `CStreaming` | `0x49a26c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CLoadedCarGroup` | `0x6d1344` | `0x32a61c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495b64` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495c08` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495ca0` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a698` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a6c0` | CStreaming::StreamZoneModels_Gangs | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a9f0` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49aa54` | CStreaming::ReclassifyLoadedCars | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CLoadedCarGroup::GetMember | CLoadedCarGroup | DATA | Yes | Yes |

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

