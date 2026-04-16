# Function: `Init`

> **Qualified Name:** `FurnitureGroup_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328f00` |
| **Signature** | `int32 Init(FurnitureGroup_c * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328f00` .. `0x328f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328f00
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: int32 Init(FurnitureGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x62a9ec | FurnitureGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

int32 __thiscall FurnitureGroup_c::Init(FurnitureGroup_c *this)

{
  int32 iVar1;
  
  iVar1 = Init(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328f0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62a9ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328f0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328f0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureGroup_c * | 1 |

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
| block_0 | BlockNode | B0 | 0x328f00 | — |
| stmt_0 | StmtNode | call | 0x328f0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x62a9ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328f0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328f0c | (register, 0x4000, 4) = (ram, 0x62a9ec, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x62a9ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328f0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328f0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f00\n0x328f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328f00 | 0x328f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f00\n0x328f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328f00 | 0x328f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62a9ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FurnitureManager_c` | `0x661edc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `FurnitureGroup_c` | `0x62a9ec` | `0x328f0c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x661f34` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f3c` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f44` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f4c` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f54` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f5c` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f64` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f6c` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661f74` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FurnitureGroup_c::Init | FurnitureGroup_c | DATA | Yes | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

