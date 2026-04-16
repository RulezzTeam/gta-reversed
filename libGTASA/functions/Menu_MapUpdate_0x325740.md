# Function: `Menu_MapUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325740` |
| **Signature** | `void Menu_MapUpdate(float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325740` .. `0x32574f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325740
 * Signature: void Menu_MapUpdate(float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_MapUpdate @ 0x468a58 | (global)
 * TYPE: float | float
 */

void Menu_MapUpdate(float deltaTime)

{
  Menu_MapUpdate(deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32574c` | **CALL** | `` | `(ram, 0x468a58, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32574c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325740 | — |
| stmt_0 | StmtNode | call | 0x32574c | 0 |
| expr_1 | ExprNode | None (ram, 0x468a58, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32574c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32574c | (ram, 0x468a58, 8)((register, 0x5000, 4)) |  | (ram, 0x468a58, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32574c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325740\n0x32574c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325740 | 0x32574c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325740\n0x32574f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325740 | 0x32574f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468a58, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_MapUpdate["Menu_MapUpdate"]
    Update_caller["Update"]
    Update_caller --> Menu_MapUpdate
    Menu_MapUpdate_callee["Menu_MapUpdate"]
    Menu_MapUpdate -->|"call"| Menu_MapUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `MobileMenu` | `0x456a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_MapUpdate` | `—` | `0x468a58` | `0x32574c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456fd8` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | Menu_MapUpdate | — | DATA | Yes | Yes |
