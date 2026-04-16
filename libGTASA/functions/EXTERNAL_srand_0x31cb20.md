# Function: `srand`

> **Qualified Name:** `<EXTERNAL>::srand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb20` |
| **Signature** | `void srand(uint __seed)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb20` .. `0x31cb2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb20
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void srand(uint __seed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: srand @ 0xe3e160 | <EXTERNAL>
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srand(uint __seed)

{
  srand(__seed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb2c` | **CALL** | `` | `(ram, 0xe3e160, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cb2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __seed | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __seed | uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb20 | — |
| stmt_0 | StmtNode | call | 0x31cb2c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e160, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cb2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb2c | (ram, 0xe3e160, 8)((register, 0x4000, 4)) |  | (ram, 0xe3e160, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cb2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb20\n0x31cb2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb20 | 0x31cb2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb20\n0x31cb2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb20 | 0x31cb2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __seed | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    srand["srand"]
    ChangeCurrentPlantModelsSet_caller["ChangeCurrentPlantModelsSet"]
    ChangeCurrentPlantModelsSet_caller --> srand
    AddObjects_caller["AddObjects"]
    AddObjects_caller --> srand
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> srand
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> srand
    PickNextNodeToChaseCar_caller["PickNextNodeToChaseCar"]
    PickNextNodeToChaseCar_caller --> srand
    AddTriPlant_caller["AddTriPlant"]
    AddTriPlant_caller --> srand
    IncreaseBufferIndex_caller["IncreaseBufferIndex"]
    IncreaseBufferIndex_caller --> srand
    DrawTriPlants_caller["DrawTriPlants"]
    DrawTriPlants_caller --> srand
    FindLinksToGoWithTheseNodes_caller["FindLinksToGoWithTheseNodes"]
    FindLinksToGoWithTheseNodes_caller --> srand
    GetPPTriPlantPtr_caller["GetPPTriPlantPtr"]
    GetPPTriPlantPtr_caller --> srand
    PickNextNodeToFollowPath_caller["PickNextNodeToFollowPath"]
    PickNextNodeToFollowPath_caller --> srand
    FlushTriPlantBuffer_caller["FlushTriPlantBuffer"]
    FlushTriPlantBuffer_caller --> srand
    GameInit_caller["GameInit"]
    GameInit_caller --> srand
    MainGameFunc_caller["MainGameFunc"]
    MainGameFunc_caller --> srand
    Flush_caller["Flush"]
    Flush_caller --> srand
    Init_caller["Init"]
    Init_caller --> srand
    srand_callee["srand"]
    srand -->|"call"| srand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeCurrentPlantModelsSet` | `CPPTriPlantBuffer` | `0x48eba8` |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `PickNextNodeToChaseCar` | `CCarCtrl` | `0x4b3a5c` |
| `AddTriPlant` | `CGrassRenderer` | `0x48ea3c` |
| `IncreaseBufferIndex` | `CPPTriPlantBuffer` | `0x48ecbc` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |
| `FindLinksToGoWithTheseNodes` | `CCarCtrl` | `0x4bee0c` |
| `GetPPTriPlantPtr` | `CPPTriPlantBuffer` | `0x48ec2c` |
| `PickNextNodeToFollowPath` | `CCarCtrl` | `0x4b41e0` |
| `FlushTriPlantBuffer` | `CGrassRenderer` | `0x48ed4c` |
| `GameInit` | `—` | `0x65b838` |
| `MainGameFunc` | `—` | `0x80abb0` |
| `Flush` | `CPPTriPlantBuffer` | `0x48edd0` |
| `Init` | `Interior_c` | `0x62ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `srand` | `<EXTERNAL>` | `0xe3e160` | `0x31cb2c` | No | Yes | srand |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48eab8` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb0c` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f02c` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec14` | CPPTriPlantBuffer::ChangeCurrentPlantModelsSet | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ec98` | CPPTriPlantBuffer::GetPPTriPlantPtr | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae194` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bee34` | CCarCtrl::FindLinksToGoWithTheseNodes | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b3ab0` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4214` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62af00` | Interior_c::Init | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640244` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640334` | ProcSurfaceInfo_c::AddObjects | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80ac00` | MainGameFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eba4` | CGrassRenderer::AddTriPlant | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ed48` | CPPTriPlantBuffer::IncreaseBufferIndex | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48edcc` | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ee4c` | CPPTriPlantBuffer::Flush | CPPTriPlantBuffer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b858` | GameInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cae58` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::srand | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

