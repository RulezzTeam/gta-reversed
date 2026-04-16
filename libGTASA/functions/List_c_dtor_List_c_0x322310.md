# Function: `~List_c`

> **Qualified Name:** `List_c::~List_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322310` |
| **Signature** | `void ~List_c(List_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322310` .. `0x32231f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322310
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: void ~List_c(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x53d7d0 | List_c
 * TYPE: List_c * | List_c
 */

void __thiscall List_c::~List_c(List_c *this)

{
  ~List_c(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32231c` | **CALL** | `` | `(ram, 0x53d7d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32231c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322310 | — |
| stmt_0 | StmtNode | call | 0x32231c | 0 |
| expr_1 | ExprNode | None (ram, 0x53d7d0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32231c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32231c | (ram, 0x53d7d0, 8)((register, 0x4000, 8)) |  | (ram, 0x53d7d0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32231c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322310\n0x32231c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322310 | 0x32231c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322310\n0x32231f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322310 | 0x32231f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d7d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _List_c["~List_c"]
    _Interior_c_caller["~Interior_c"]
    _Interior_c_caller --> _List_c
    _ProcObjectMan_c_caller["~ProcObjectMan_c"]
    _ProcObjectMan_c_caller --> _List_c
    _WaterCreatureManager_c_caller["~WaterCreatureManager_c"]
    _WaterCreatureManager_c_caller --> _List_c
    _FurnitureManager_c_caller["~FurnitureManager_c"]
    _FurnitureManager_c_caller --> _List_c
    _Fx_c_caller["~Fx_c"]
    _Fx_c_caller --> _List_c
    _BoneNodeManager_c_caller["~BoneNodeManager_c"]
    _BoneNodeManager_c_caller --> _List_c
    __cxx_global_array_dtor_caller["__cxx_global_array_dtor"]
    __cxx_global_array_dtor_caller --> _List_c
    _FxManager_c_caller["~FxManager_c"]
    _FxManager_c_caller --> _List_c
    _BoneNode_c_caller["~BoneNode_c"]
    _BoneNode_c_caller --> _List_c
    _IKChainManager_c_caller["~IKChainManager_c"]
    _IKChainManager_c_caller --> _List_c
    _InteriorManager_c_caller["~InteriorManager_c"]
    _InteriorManager_c_caller --> _List_c
    _ProcSurfaceInfo_c_caller["~ProcSurfaceInfo_c"]
    _ProcSurfaceInfo_c_caller --> _List_c
    _FxPrimBP_c_caller["~FxPrimBP_c"]
    _FxPrimBP_c_caller --> _List_c
    _List_c_callee["~List_c"]
    _List_c -->|"call"| _List_c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~Interior_c` | `Interior_c` | `0x62ae08` |
| `~ProcObjectMan_c` | `ProcObjectMan_c` | `0x6403c8` |
| `~WaterCreatureManager_c` | `WaterCreatureManager_c` | `0x7b7f44` |
| `~FurnitureManager_c` | `FurnitureManager_c` | `0x62ad50` |
| `~Fx_c` | `Fx_c` | `0x533aac` |
| `~BoneNodeManager_c` | `BoneNodeManager_c` | `0x6d237c` |
| `__cxx_global_array_dtor` | `—` | `0x336448` |
| `~FxManager_c` | `FxManager_c` | `0x53dbe8` |
| `~BoneNode_c` | `BoneNode_c` | `0x6d19b4` |
| `~IKChainManager_c` | `IKChainManager_c` | `0x6d30d0` |
| `~InteriorManager_c` | `InteriorManager_c` | `0x634df4` |
| `~ProcSurfaceInfo_c` | `ProcSurfaceInfo_c` | `0x63f720` |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x53ea08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x53d7d0` | `0x32231c` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33646c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad68` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad88` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad90` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ad98` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ada0` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ada8` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62adb0` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62adb8` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62adc0` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e0c` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e18` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e88` | InteriorManager_c::~InteriorManager_c | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc04` | FxManager_c::~FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc0c` | FxManager_c::~FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ae1c` | Interior_c::~Interior_c | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6403e4` | ProcObjectMan_c::~ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640418` | ProcObjectMan_c::~ProcObjectMan_c | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d19c8` | BoneNode_c::~BoneNode_c | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2394` | BoneNodeManager_c::~BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d23a4` | BoneNodeManager_c::~BoneNodeManager_c | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30e4` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d30ec` | IKChainManager_c::~IKChainManager_c | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7f5c` | WaterCreatureManager_c::~WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7f68` | WaterCreatureManager_c::~WaterCreatureManager_c | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62add0` | FurnitureManager_c::~FurnitureManager_c | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533ab0` | Fx_c::~Fx_c | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dc1c` | FxManager_c::~FxManager_c | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ea6c` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f724` | ProcSurfaceInfo_c::~ProcSurfaceInfo_c | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | List_c::~List_c | List_c | DATA | Yes | Yes |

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

