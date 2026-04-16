# Function: `FindMIPedSlotForInterior`

> **Qualified Name:** `CStreaming::FindMIPedSlotForInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d1b0` |
| **Signature** | `Int32 FindMIPedSlotForInterior(Int32 Slot)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d1b0` .. `0x31d1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d1b0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: Int32 FindMIPedSlotForInterior(Int32 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindMIPedSlotForInterior @ 0x49bbd8 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CStreaming::FindMIPedSlotForInterior(Int32 Slot)

{
  Int32 IVar1;
  
  IVar1 = FindMIPedSlotForInterior(Slot);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d1bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x49bbd8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31d1bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d1bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| Slot | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |
| Slot | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d1b0 | — |
| stmt_0 | StmtNode | call | 0x31d1bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x49bbd8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31d1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d1bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d1bc | (register, 0x4000, 4) = (ram, 0x49bbd8, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x49bbd8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31d1bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d1bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1b0\n0x31d1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d1b0 | 0x31d1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d1b0\n0x31d1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d1b0 | 0x31d1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49bbd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMIPedSlotForInterior["FindMIPedSlotForInterior"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> FindMIPedSlotForInterior
    UpdateOfficePeds_caller["UpdateOfficePeds"]
    UpdateOfficePeds_caller --> FindMIPedSlotForInterior
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> FindMIPedSlotForInterior
    FindMIPedSlotForInterior_callee["FindMIPedSlotForInterior"]
    FindMIPedSlotForInterior -->|"call"| FindMIPedSlotForInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindMIPedSlotForInterior` | `CStreaming` | `0x49bbd8` | `0x31d1bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x631658` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631814` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631d30` | InteriorGroup_c::UpdateOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CStreaming::FindMIPedSlotForInterior | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

