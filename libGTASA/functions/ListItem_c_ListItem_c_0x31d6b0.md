# Function: `ListItem_c`

> **Qualified Name:** `ListItem_c::ListItem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d6b0` |
| **Signature** | `void ListItem_c(ListItem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ListItem_c` |
| **Class** | `ListItem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d6b0` .. `0x31d6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d6b0
 * Qualified namespace: ListItem_c
 * Class / struct (namespace): ListItem_c
 * Signature: void ListItem_c(ListItem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x53d7b8 | ListItem_c
 * TYPE: ListItem_c * | ListItem_c
 */

void __thiscall ListItem_c::ListItem_c(ListItem_c *this)

{
  ListItem_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d6bc` | **CALL** | `` | `(ram, 0x53d7b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ListItem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d6b0 | — |
| stmt_0 | StmtNode | call | 0x31d6bc | 0 |
| expr_1 | ExprNode | None (ram, 0x53d7b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d6bc | (ram, 0x53d7b8, 8)((register, 0x4000, 8)) |  | (ram, 0x53d7b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d6bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6b0\n0x31d6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d6b0 | 0x31d6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d6b0\n0x31d6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d6b0 | 0x31d6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ListItem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ListItem_c["ListItem_c"]
    _GLOBAL__sub_I_BoneNode_cpp_caller["_GLOBAL__sub_I_BoneNode.cpp"]
    _GLOBAL__sub_I_BoneNode_cpp_caller --> ListItem_c
    InteriorManager_c_caller["InteriorManager_c"]
    InteriorManager_c_caller --> ListItem_c
    Interior_c_caller["Interior_c"]
    Interior_c_caller --> ListItem_c
    WaterCreature_c_caller["WaterCreature_c"]
    WaterCreature_c_caller --> ListItem_c
    FxSystem_c_caller["FxSystem_c"]
    FxSystem_c_caller --> ListItem_c
    _GLOBAL__sub_I_ProcObjects_cpp_caller["_GLOBAL__sub_I_ProcObjects.cpp"]
    _GLOBAL__sub_I_ProcObjects_cpp_caller --> ListItem_c
    _GLOBAL__sub_I_WaterCreatures_cpp_caller["_GLOBAL__sub_I_WaterCreatures.cpp"]
    _GLOBAL__sub_I_WaterCreatures_cpp_caller --> ListItem_c
    Init_caller["Init"]
    Init_caller --> ListItem_c
    CreateEntityFx_caller["CreateEntityFx"]
    CreateEntityFx_caller --> ListItem_c
    UnloadFxProject_caller["UnloadFxProject"]
    UnloadFxProject_caller --> ListItem_c
    IKChainManager_c_caller["IKChainManager_c"]
    IKChainManager_c_caller --> ListItem_c
    _GLOBAL__sub_I_FurnitureManager_cpp_caller["_GLOBAL__sub_I_FurnitureManager.cpp"]
    _GLOBAL__sub_I_FurnitureManager_cpp_caller --> ListItem_c
    FurnitureManager_c_caller["FurnitureManager_c"]
    FurnitureManager_c_caller --> ListItem_c
    WaterCreatureManager_c_caller["WaterCreatureManager_c"]
    WaterCreatureManager_c_caller --> ListItem_c
    ProcObjectMan_c_caller["ProcObjectMan_c"]
    ProcObjectMan_c_caller --> ListItem_c
    BoneNode_c_caller["BoneNode_c"]
    BoneNode_c_caller --> ListItem_c
    FxSystemBP_c_caller["FxSystemBP_c"]
    FxSystemBP_c_caller --> ListItem_c
    BoneNodeManager_c_caller["BoneNodeManager_c"]
    BoneNodeManager_c_caller --> ListItem_c
    ListItem_c_callee["ListItem_c"]
    ListItem_c -->|"call"| ListItem_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_BoneNode.cpp` | `—` | `0x3373ec` |
| `InteriorManager_c` | `InteriorManager_c` | `0x634cf0` |
| `Interior_c` | `Interior_c` | `0x62add4` |
| `WaterCreature_c` | `WaterCreature_c` | `0x7b70b8` |
| `FxSystem_c` | `FxSystem_c` | `0x53efe4` |
| `_GLOBAL__sub_I_ProcObjects.cpp` | `—` | `0x3367ec` |
| `_GLOBAL__sub_I_WaterCreatures.cpp` | `—` | `0x338518` |
| `Init` | `FxManager_c` | `0x53dc20` |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` |
| `UnloadFxProject` | `FxManager_c` | `0x53e228` |
| `IKChainManager_c` | `IKChainManager_c` | `0x6d2fac` |
| `_GLOBAL__sub_I_FurnitureManager.cpp` | `—` | `0x3364c8` |
| `FurnitureManager_c` | `FurnitureManager_c` | `0x62acc4` |
| `WaterCreatureManager_c` | `WaterCreatureManager_c` | `0x7b7ee8` |
| `ProcObjectMan_c` | `ProcObjectMan_c` | `0x640360` |
| `BoneNode_c` | `BoneNode_c` | `0x6d1990` |
| `FxSystemBP_c` | `FxSystemBP_c` | `0x53edc8` |
| `BoneNodeManager_c` | `BoneNodeManager_c` | `0x6d2330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x53d7b8` | `0x31d6bc` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x336830` | _GLOBAL__sub_I_ProcObjects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337408` | _GLOBAL__sub_I_BoneNode.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338540` | _GLOBAL__sub_I_WaterCreatures.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad28` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ade4` | Interior_c::Interior_c | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d68` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d74` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d80` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d8c` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d98` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634da4` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634db0` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634dbc` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d19a0` | BoneNode_c::BoneNode_c | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d247c` | IKChain_c::IKChain_c | IKChain_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x7b70c8` | WaterCreature_c::WaterCreature_c | WaterCreature_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336510` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336550` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b98` | Fx_c::CreateEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dca4` | FxManager_c::Init | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e29c` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53edd8` | FxSystemBP_c::FxSystemBP_c | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eff4` | FxSystem_c::FxSystem_c | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403a0` | ProcObjectMan_c::ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2350` | BoneNodeManager_c::BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fbc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fc4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fcc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fd4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fdc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fe4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2fec` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2ff4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2ffc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3004` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d300c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3014` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d301c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3024` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d302c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3034` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d303c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3044` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d304c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3054` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d305c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3064` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d306c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3074` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d307c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3084` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d308c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3094` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d309c` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30a4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30ac` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30b4` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7f0c` | WaterCreatureManager_c::WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | ListItem_c::ListItem_c | ListItem_c | DATA | Yes | Yes |

## Class Context: `ListItem_c`

```mermaid
classDiagram
    class ListItem_c {
        ListItem_c * m_prev
        ListItem_c * m_next
        ListItem_c()
        ~ListItem_c()
        ListItem_c()
        ~ListItem_c()
    }
    note "No inheritance relations found"
```

