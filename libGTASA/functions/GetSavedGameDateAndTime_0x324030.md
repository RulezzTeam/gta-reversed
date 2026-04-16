# Function: `GetSavedGameDateAndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324030` |
| **Signature** | `GxtChar * GetSavedGameDateAndTime(int SlotNumber)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324030` .. `0x32403f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324030
 * Signature: GxtChar * GetSavedGameDateAndTime(int SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSavedGameDateAndTime @ 0x6d3ea8 | (global)
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * GetSavedGameDateAndTime(int SlotNumber)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetSavedGameDateAndTime(SlotNumber);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32403c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6d3ea8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32403c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNumber | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324030 | — |
| stmt_0 | StmtNode | call | 0x32403c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6d3ea8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32403c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32403c | (register, 0x4000, 8) = (ram, 0x6d3ea8, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x6d3ea8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32403c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324030\n0x32403c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324030 | 0x32403c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324030\n0x32403f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324030 | 0x32403f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3ea8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSavedGameDateAndTime["GetSavedGameDateAndTime"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GetSavedGameDateAndTime
    GetSavedGameDateAndTime_callee["GetSavedGameDateAndTime"]
    GetSavedGameDateAndTime -->|"call"| GetSavedGameDateAndTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSavedGameDateAndTime` | `—` | `0x6d3ea8` | `0x32403c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614f9c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | GetSavedGameDateAndTime | — | DATA | Yes | Yes |
