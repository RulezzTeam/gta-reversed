# Function: `RemoveAll`

> **Qualified Name:** `List_c::RemoveAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cb90` |
| **Signature** | `int32 RemoveAll(List_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cb90` .. `0x32cb9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cb90
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: int32 RemoveAll(List_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x53d884 | List_c
 * TYPE: List_c * | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 __thiscall List_c::RemoveAll(List_c *this)

{
  int32 iVar1;
  
  iVar1 = RemoveAll(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cb9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53d884, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32cb9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32cb9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cb90 | — |
| stmt_0 | StmtNode | call | 0x32cb9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x53d884, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32cb9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cb9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cb9c | (register, 0x4000, 4) = (ram, 0x53d884, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x53d884, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32cb9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32cb9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb90\n0x32cb9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cb90 | 0x32cb9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cb90\n0x32cb9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cb90 | 0x32cb9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d884, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveAll["RemoveAll"]
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Reset_caller["Reset"]
    Reset_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Reset_caller["Reset"]
    Reset_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    UnloadFxProject_caller["UnloadFxProject"]
    UnloadFxProject_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Init_caller["Init"]
    Init_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    Exit_caller["Exit"]
    Exit_caller --> RemoveAll
    RemoveAll_callee["RemoveAll"]
    RemoveAll -->|"call"| RemoveAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `IKChainManager_c` | `0x6d3240` |
| `Reset` | `BoneNodeManager_c` | `0x6d2418` |
| `Exit` | `FurnitureManager_c` | `0x62aaf0` |
| `Reset` | `IKChainManager_c` | `0x6d32d4` |
| `Exit` | `WaterCreatureManager_c` | `0x7b7fec` |
| `UnloadFxProject` | `FxManager_c` | `0x53e228` |
| `Exit` | `BoneNodeManager_c` | `0x6d2410` |
| `Exit` | `InteriorManager_c` | `0x6338c0` |
| `Exit` | `FurnitureGroup_c` | `0x62a9f4` |
| `Init` | `BoneNode_c` | `0x6d19dc` |
| `Exit` | `ProcObjectMan_c` | `0x6406ac` |
| `Exit` | `FxManager_c` | `0x53dd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x53d884` | `0x32cb9c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6338f8` | InteriorManager_c::Exit | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633904` | InteriorManager_c::Exit | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633910` | InteriorManager_c::Exit | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd30` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dd3c` | FxManager_c::Exit | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e268` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e27c` | FxManager_c::UnloadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62aa10` | FurnitureGroup_c::Exit | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab0c` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab1c` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab2c` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab40` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab50` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab64` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab74` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab88` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ab98` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abac` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abbc` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abd0` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abe0` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62abf4` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac04` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac18` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac28` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac38` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1a14` | BoneNode_c::Init | BoneNode_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2434` | BoneNodeManager_c::Reset | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d32b8` | IKChainManager_c::Exit | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d334c` | IKChainManager_c::Reset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3358` | IKChainManager_c::Reset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62aa28` | FurnitureGroup_c::Exit | FurnitureGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62ac54` | FurnitureManager_c::Exit | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640778` | ProcObjectMan_c::Exit | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d2414` | BoneNodeManager_c::Exit | BoneNodeManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d32d0` | IKChainManager_c::Exit | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8094` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | List_c::RemoveAll | List_c | DATA | Yes | Yes |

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

