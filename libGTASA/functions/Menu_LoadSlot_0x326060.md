# Function: `Menu_LoadSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326060` |
| **Signature** | `bool Menu_LoadSlot(int slot)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326060` .. `0x32606f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326060
 * Signature: bool Menu_LoadSlot(int slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_LoadSlot @ 0x468084 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool Menu_LoadSlot(int slot)

{
  bool bVar1;
  
  bVar1 = Menu_LoadSlot(slot);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32606c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x468084, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32606c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32606c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| slot | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326060 | — |
| stmt_0 | StmtNode | call | 0x32606c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x468084, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32606c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32606c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32606c | (register, 0x4000, 1) = (ram, 0x468084, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x468084, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32606c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32606c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326060\n0x32606c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326060 | 0x32606c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326060\n0x32606f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326060 | 0x32606f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x468084, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Menu_LoadSlot["Menu_LoadSlot"]
    OnResume_caller["OnResume"]
    OnResume_caller --> Menu_LoadSlot
    Load_caller["Load"]
    Load_caller --> Menu_LoadSlot
    Menu_LoadSlot_callee["Menu_LoadSlot"]
    Menu_LoadSlot -->|"call"| Menu_LoadSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnResume` | `MainMenuScreen` | `0x45a0f8` |
| `Load` | `LoadScreen::LoadScreenSelection` | `0x466698` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_LoadSlot` | `—` | `0x468084` | `0x32606c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a138` | MainMenuScreen::OnResume | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4666a8` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | Menu_LoadSlot | — | DATA | Yes | Yes |
