# Function: `GetItemOffset`

> **Qualified Name:** `List_c::GetItemOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323830` |
| **Signature** | `ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset)` |
| **Return Type** | `ListItem_c *` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323830` .. `0x32383f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323830
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetItemOffset @ 0x53d99c | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: List_c * | List_c
 * TYPE: ListItem_c * | ListItem_c
 */

ListItem_c * __thiscall List_c::GetItemOffset(List_c *this,bool8 head,int32 offset)

{
  ListItem_c *pLVar1;
  
  pLVar1 = GetItemOffset(this,head,offset);
  return pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32383c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53d99c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32383c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| head | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef int32 sdword | 1 |
| head | typedef bool8 uchar | 1 |
| this | List_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | List_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323830 | — |
| stmt_0 | StmtNode | call | 0x32383c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53d99c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32383c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32383c | (register, 0x4000, 8) = (ram, 0x53d99c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x53d99c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32383c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323830\n0x32383c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323830 | 0x32383c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323830\n0x32383f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323830 | 0x32383f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef int32 sdword |
| parameter | head | typedef bool8 uchar |
| parameter | this | List_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d99c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetItemOffset["GetItemOffset"]
    GetRandomId_caller["GetRandomId"]
    GetRandomId_caller --> GetItemOffset
    FreeUpParticle_caller["FreeUpParticle"]
    FreeUpParticle_caller --> GetItemOffset
    GetFurniture_caller["GetFurniture"]
    GetFurniture_caller --> GetItemOffset
    GetItemOffset_callee["GetItemOffset"]
    GetItemOffset -->|"call"| GetItemOffset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRandomId` | `FurnitureSubGroup_c` | `0x62a8dc` |
| `FreeUpParticle` | `FxManager_c` | `0x53e8c8` |
| `GetFurniture` | `FurnitureSubGroup_c` | `0x62a7a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetItemOffset` | `List_c` | `0x53d99c` | `0x32383c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62a85c` | FurnitureSubGroup_c::GetFurniture | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e8f8` | FxManager_c::FreeUpParticle | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a968` | FurnitureSubGroup_c::GetRandomId | FurnitureSubGroup_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | List_c::GetItemOffset | List_c | DATA | Yes | Yes |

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

