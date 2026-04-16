# Function: `IsScriptFireExtinguished`

> **Qualified Name:** `CFireManager::IsScriptFireExtinguished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319780` |
| **Signature** | `bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319780` .. `0x31978f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319780
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsScriptFireExtinguished @ 0x5d55e8 | CFireManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

bool8 __thiscall CFireManager::IsScriptFireExtinguished(CFireManager *this,Int16 FireNum)

{
  bool8 bVar1;
  
  bVar1 = IsScriptFireExtinguished(this,FireNum);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31978c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d55e8, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x31978c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31978c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| FireNum | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| FireNum | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319780 | — |
| stmt_0 | StmtNode | call | 0x31978c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d55e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31978c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31978c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31978c | (register, 0x4000, 1) = (ram, 0x5d55e8, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 1) | (ram, 0x5d55e8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x31978c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31978c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319780\n0x31978c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319780 | 0x31978c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319780\n0x31978f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319780 | 0x31978f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | FireNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d55e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsScriptFireExtinguished["IsScriptFireExtinguished"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> IsScriptFireExtinguished
    IsScriptFireExtinguished_callee["IsScriptFireExtinguished"]
    IsScriptFireExtinguished -->|"call"| IsScriptFireExtinguished_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsScriptFireExtinguished` | `CFireManager` | `0x5d55e8` | `0x31978c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x510ef8` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CFireManager::IsScriptFireExtinguished | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

