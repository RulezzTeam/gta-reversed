# Function: `StreamPedsForInterior`

> **Qualified Name:** `CStreaming::StreamPedsForInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324f90` |
| **Signature** | `void StreamPedsForInterior(Int32 InteriorType)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324f90` .. `0x324f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324f90
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StreamPedsForInterior(Int32 InteriorType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsForInterior @ 0x49b948 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CStreaming::StreamPedsForInterior(Int32 InteriorType)

{
  StreamPedsForInterior(InteriorType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324f9c` | **CALL** | `` | `(ram, 0x49b948, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324f9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| InteriorType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| InteriorType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324f90 | — |
| stmt_0 | StmtNode | call | 0x324f9c | 0 |
| expr_1 | ExprNode | None (ram, 0x49b948, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324f9c | (ram, 0x49b948, 8)((register, 0x4000, 4)) |  | (ram, 0x49b948, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324f9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f90\n0x324f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324f90 | 0x324f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324f90\n0x324f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324f90 | 0x324f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | InteriorType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49b948, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StreamPedsForInterior["StreamPedsForInterior"]
    SetupHousePeds_caller["SetupHousePeds"]
    SetupHousePeds_caller --> StreamPedsForInterior
    SetupShopPeds_caller["SetupShopPeds"]
    SetupShopPeds_caller --> StreamPedsForInterior
    Update_caller["Update"]
    Update_caller --> StreamPedsForInterior
    SetupPeds_caller["SetupPeds"]
    SetupPeds_caller --> StreamPedsForInterior
    SetupOfficePeds_caller["SetupOfficePeds"]
    SetupOfficePeds_caller --> StreamPedsForInterior
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    StreamPedsForInterior -->|"call"| StreamPedsForInterior_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` |
| `Update` | `InteriorGroup_c` | `0x62fa1c` |
| `SetupPeds` | `InteriorGroup_c` | `0x6308e4` |
| `SetupOfficePeds` | `InteriorGroup_c` | `0x631938` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsForInterior` | `CStreaming` | `0x49b948` | `0x324f9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62faf4` | InteriorGroup_c::Update | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63153c` | InteriorGroup_c::SetupHousePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631790` | InteriorGroup_c::SetupShopPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630938` | InteriorGroup_c::SetupPeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63194c` | InteriorGroup_c::SetupOfficePeds | InteriorGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStreaming::StreamPedsForInterior | CStreaming | DATA | Yes | Yes |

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

