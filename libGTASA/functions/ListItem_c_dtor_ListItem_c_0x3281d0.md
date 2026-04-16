# Function: `~ListItem_c`

> **Qualified Name:** `ListItem_c::~ListItem_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3281d0` |
| **Signature** | `void ~ListItem_c(ListItem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ListItem_c` |
| **Class** | `ListItem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3281d0` .. `0x3281df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3281d0
 * Qualified namespace: ListItem_c
 * Class / struct (namespace): ListItem_c
 * Signature: void ~ListItem_c(ListItem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ListItem_c @ 0x53d7c0 | ListItem_c
 * TYPE: ListItem_c * | ListItem_c
 */

void __thiscall ListItem_c::~ListItem_c(ListItem_c *this)

{
  ~ListItem_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3281dc` | **CALL** | `` | `(ram, 0x53d7c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3281dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3281d0 | — |
| stmt_0 | StmtNode | call | 0x3281dc | 0 |
| expr_1 | ExprNode | None (ram, 0x53d7c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3281dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3281dc | (ram, 0x53d7c0, 8)((register, 0x4000, 8)) |  | (ram, 0x53d7c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3281dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281d0\n0x3281dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3281d0 | 0x3281dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3281d0\n0x3281df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3281d0 | 0x3281df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ListItem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ListItem_c["~ListItem_c"]
    _Interior_c_caller["~Interior_c"]
    _Interior_c_caller --> _ListItem_c
    _ProcObjectMan_c_caller["~ProcObjectMan_c"]
    _ProcObjectMan_c_caller --> _ListItem_c
    _FxSystem_c_caller["~FxSystem_c"]
    _FxSystem_c_caller --> _ListItem_c
    _WaterCreatureManager_c_caller["~WaterCreatureManager_c"]
    _WaterCreatureManager_c_caller --> _ListItem_c
    _FurnitureManager_c_caller["~FurnitureManager_c"]
    _FurnitureManager_c_caller --> _ListItem_c
    _BoneNodeManager_c_caller["~BoneNodeManager_c"]
    _BoneNodeManager_c_caller --> _ListItem_c
    Exit_caller["Exit"]
    Exit_caller --> _ListItem_c
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _ListItem_c
    DestroyEntityFx_caller["DestroyEntityFx"]
    DestroyEntityFx_caller --> _ListItem_c
    _IKChainManager_c_caller["~IKChainManager_c"]
    _IKChainManager_c_caller --> _ListItem_c
    _BoneNode_c_caller["~BoneNode_c"]
    _BoneNode_c_caller --> _ListItem_c
    _InteriorManager_c_caller["~InteriorManager_c"]
    _InteriorManager_c_caller --> _ListItem_c
    ExitEntitySystems_caller["ExitEntitySystems"]
    ExitEntitySystems_caller --> _ListItem_c
    __cxx_global_array_dtor_3_caller["__cxx_global_array_dtor.3"]
    __cxx_global_array_dtor_3_caller --> _ListItem_c
    _ListItem_c_callee["~ListItem_c"]
    _ListItem_c -->|"call"| _ListItem_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~Interior_c` | `Interior_c` | `0x62ae08` |
| `~ProcObjectMan_c` | `ProcObjectMan_c` | `0x6403c8` |
| `~FxSystem_c` | `FxSystem_c` | `0x53f034` |
| `~WaterCreatureManager_c` | `WaterCreatureManager_c` | `0x7b7f44` |
| `~FurnitureManager_c` | `FurnitureManager_c` | `0x62ad50` |
| `~BoneNodeManager_c` | `BoneNodeManager_c` | `0x6d237c` |
| `Exit` | `Fx_c` | `0x533d70` |
| `__cxx_global_array_dtor` | `—` | `0x336448` |
| `DestroyEntityFx` | `Fx_c` | `0x536bd0` |
| `~IKChainManager_c` | `IKChainManager_c` | `0x6d30d0` |
| `~BoneNode_c` | `BoneNode_c` | `0x6d19b4` |
| `~InteriorManager_c` | `InteriorManager_c` | `0x634df4` |
| `ExitEntitySystems` | `Fx_c` | `0x533df4` |
| `__cxx_global_array_dtor.3` | `—` | `0x336490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ListItem_c` | `ListItem_c` | `0x53d7c0` | `0x3281dc` | No | No |  |

## Reference Graph

**Incoming:** 55 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x336474` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad74` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e2c` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e38` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e44` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e50` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e5c` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e68` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e74` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e7c` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3364ac` | __cxx_global_array_dtor.3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533dbc` | Fx_c::Exit | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e38` | Fx_c::ExitEntitySystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536c24` | Fx_c::DestroyEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53edec` | FxSystemBP_c::~FxSystemBP_c | FxSystemBP_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x6403f8` | ProcObjectMan_c::~ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d23ac` | BoneNodeManager_c::~BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2480` | IKChain_c::~IKChain_c | IKChain_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x6d30f4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30fc` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3104` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d310c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3114` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d311c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3124` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d312c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3134` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d313c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3144` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d314c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3154` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d315c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3164` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d316c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3174` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d317c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3184` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d318c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3194` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d319c` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31a4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31ac` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31b4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31bc` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31c4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31cc` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31d4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31dc` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31e4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b70dc` | WaterCreature_c::~WaterCreature_c | WaterCreature_c | UNCONDITIONAL_JUMP | No | Yes |
| `0x7b7f7c` | WaterCreatureManager_c::~WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f088` | FxSystem_c::~FxSystem_c | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ae2c` | Interior_c::~Interior_c | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d19d8` | BoneNode_c::~BoneNode_c | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d31f4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | ListItem_c::~ListItem_c | ListItem_c | DATA | Yes | Yes |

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

