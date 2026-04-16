# Function: `GetModelCDName`

> **Qualified Name:** `CStreaming::GetModelCDName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327620` |
| **Signature** | `char * GetModelCDName(int32 index)` |
| **Return Type** | `char *` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327620` .. `0x32762f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327620
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: char * GetModelCDName(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelCDName @ 0x491320 | CStreaming
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

char * CStreaming::GetModelCDName(int32 index)

{
  char *pcVar1;
  
  pcVar1 = GetModelCDName(index);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32762c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x491320, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32762c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327620 | — |
| stmt_0 | StmtNode | call | 0x32762c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x491320, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32762c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32762c | (register, 0x4000, 8) = (ram, 0x491320, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x491320, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32762c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327620\n0x32762c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327620 | 0x32762c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327620\n0x32762f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327620 | 0x32762f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x491320, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelCDName["GetModelCDName"]
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> GetModelCDName
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> GetModelCDName
    LoadWeaponObject_caller["LoadWeaponObject"]
    LoadWeaponObject_caller --> GetModelCDName
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> GetModelCDName
    LoadAnimatedClumpObject_caller["LoadAnimatedClumpObject"]
    LoadAnimatedClumpObject_caller --> GetModelCDName
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> GetModelCDName
    LoadClumpObject_caller["LoadClumpObject"]
    LoadClumpObject_caller --> GetModelCDName
    GetModelCDName_callee["GetModelCDName"]
    GetModelCDName -->|"call"| GetModelCDName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |
| `LoadWeaponObject` | `CFileLoader` | `0x654b80` |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `LoadAnimatedClumpObject` | `CFileLoader` | `0x654d14` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |
| `LoadClumpObject` | `CFileLoader` | `0x654c54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelCDName` | `CStreaming` | `0x491320` | `0x32762c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654928` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b10` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654bf0` | CFileLoader::LoadWeaponObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654cc0` | CFileLoader::LoadClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654da4` | CFileLoader::LoadAnimatedClumpObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654fa0` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655498` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CStreaming::GetModelCDName | CStreaming | DATA | Yes | Yes |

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

