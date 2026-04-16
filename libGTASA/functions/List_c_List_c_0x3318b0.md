# Function: `List_c`

> **Qualified Name:** `List_c::List_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3318b0` |
| **Signature** | `void List_c(List_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3318b0` .. `0x3318bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3318b0
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: void List_c(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x53d7c4 | List_c
 * TYPE: List_c * | List_c
 */

void __thiscall List_c::List_c(List_c *this)

{
  List_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3318bc` | **CALL** | `` | `(ram, 0x53d7c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3318bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | List_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3318b0 | — |
| stmt_0 | StmtNode | call | 0x3318bc | 0 |
| expr_1 | ExprNode | None (ram, 0x53d7c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3318bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3318bc | (ram, 0x53d7c4, 8)((register, 0x4000, 8)) |  | (ram, 0x53d7c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3318bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318b0\n0x3318bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3318b0 | 0x3318bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3318b0\n0x3318bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3318b0 | 0x3318bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    List_c["List_c"]
    _GLOBAL__sub_I_fxManager_cpp_caller["_GLOBAL__sub_I_fxManager.cpp"]
    _GLOBAL__sub_I_fxManager_cpp_caller --> List_c
    _GLOBAL__sub_I_BoneNode_cpp_caller["_GLOBAL__sub_I_BoneNode.cpp"]
    _GLOBAL__sub_I_BoneNode_cpp_caller --> List_c
    InteriorManager_c_caller["InteriorManager_c"]
    InteriorManager_c_caller --> List_c
    Interior_c_caller["Interior_c"]
    Interior_c_caller --> List_c
    _GLOBAL__sub_I_ProcObjects_cpp_caller["_GLOBAL__sub_I_ProcObjects.cpp"]
    _GLOBAL__sub_I_ProcObjects_cpp_caller --> List_c
    _GLOBAL__sub_I_WaterCreatures_cpp_caller["_GLOBAL__sub_I_WaterCreatures.cpp"]
    _GLOBAL__sub_I_WaterCreatures_cpp_caller --> List_c
    _GLOBAL__sub_I_fx_cpp_caller["_GLOBAL__sub_I_fx.cpp"]
    _GLOBAL__sub_I_fx_cpp_caller --> List_c
    FxManager_c_caller["FxManager_c"]
    FxManager_c_caller --> List_c
    IKChainManager_c_caller["IKChainManager_c"]
    IKChainManager_c_caller --> List_c
    _GLOBAL__sub_I_FurnitureManager_cpp_caller["_GLOBAL__sub_I_FurnitureManager.cpp"]
    _GLOBAL__sub_I_FurnitureManager_cpp_caller --> List_c
    FurnitureManager_c_caller["FurnitureManager_c"]
    FurnitureManager_c_caller --> List_c
    WaterCreatureManager_c_caller["WaterCreatureManager_c"]
    WaterCreatureManager_c_caller --> List_c
    FxPrimBP_c_caller["FxPrimBP_c"]
    FxPrimBP_c_caller --> List_c
    ProcObjectMan_c_caller["ProcObjectMan_c"]
    ProcObjectMan_c_caller --> List_c
    BoneNodeManager_c_caller["BoneNodeManager_c"]
    BoneNodeManager_c_caller --> List_c
    BoneNode_c_caller["BoneNode_c"]
    BoneNode_c_caller --> List_c
    Fx_c_caller["Fx_c"]
    Fx_c_caller --> List_c
    ProcSurfaceInfo_c_caller["ProcSurfaceInfo_c"]
    ProcSurfaceInfo_c_caller --> List_c
    List_c_callee["List_c"]
    List_c -->|"call"| List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_fxManager.cpp` | `—` | `0x333c74` |
| `_GLOBAL__sub_I_BoneNode.cpp` | `—` | `0x3373ec` |
| `InteriorManager_c` | `InteriorManager_c` | `0x634cf0` |
| `Interior_c` | `Interior_c` | `0x62add4` |
| `_GLOBAL__sub_I_ProcObjects.cpp` | `—` | `0x3367ec` |
| `_GLOBAL__sub_I_WaterCreatures.cpp` | `—` | `0x338518` |
| `_GLOBAL__sub_I_fx.cpp` | `—` | `0x333c38` |
| `FxManager_c` | `FxManager_c` | `0x53dba4` |
| `IKChainManager_c` | `IKChainManager_c` | `0x6d2fac` |
| `_GLOBAL__sub_I_FurnitureManager.cpp` | `—` | `0x3364c8` |
| `FurnitureManager_c` | `FurnitureManager_c` | `0x62acc4` |
| `WaterCreatureManager_c` | `WaterCreatureManager_c` | `0x7b7ee8` |
| `FxPrimBP_c` | `FxPrimBP_c` | `0x53e9c8` |
| `ProcObjectMan_c` | `ProcObjectMan_c` | `0x640360` |
| `BoneNodeManager_c` | `BoneNodeManager_c` | `0x6d2330` |
| `BoneNode_c` | `BoneNode_c` | `0x6d1990` |
| `Fx_c` | `Fx_c` | `0x533aa4` |
| `ProcSurfaceInfo_c` | `ProcSurfaceInfo_c` | `0x63f718` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x53d7c4` | `0x3318bc` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x333c50` | _GLOBAL__sub_I_fx.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333c8c` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333c94` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333c9c` | _GLOBAL__sub_I_fxManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336810` | _GLOBAL__sub_I_ProcObjects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336848` | _GLOBAL__sub_I_ProcObjects.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337410` | _GLOBAL__sub_I_BoneNode.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337424` | _GLOBAL__sub_I_BoneNode.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33855c` | _GLOBAL__sub_I_WaterCreatures.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338568` | _GLOBAL__sub_I_WaterCreatures.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e9ec` | FxPrimBP_c::FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62acd8` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ace0` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ace8` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62acf0` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62acf8` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad00` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad08` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad10` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad18` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62adec` | Interior_c::Interior_c | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634d5c` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634dc8` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634dd4` | InteriorManager_c::InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x336518` | _GLOBAL__sub_I_FurnitureManager.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dbb4` | FxManager_c::FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dbbc` | FxManager_c::FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dbc4` | FxManager_c::FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640380` | ProcObjectMan_c::ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2358` | BoneNodeManager_c::BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30bc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7f28` | WaterCreatureManager_c::WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533aa8` | Fx_c::Fx_c | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad4c` | FurnitureManager_c::FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f71c` | ProcSurfaceInfo_c::ProcSurfaceInfo_c | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d19b0` | BoneNode_c::BoneNode_c | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403c4` | ProcObjectMan_c::ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2378` | BoneNodeManager_c::BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30cc` | IKChainManager_c::IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7f40` | WaterCreatureManager_c::WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | List_c::List_c | List_c | DATA | Yes | Yes |

## Class Context: `List_c`

```mermaid
classDiagram
    class List_c {
        ListItem_c * m_head
        ListItem_c * m_tail
        int32 m_numItems
        GetNumItems()
        RemoveHead()
        RemoveItem()
        ~List_c()
        GetItemOffset()
    }
    note "No inheritance relations found"
```

