# Function: `GxtCharStrcat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dd00` |
| **Signature** | `GxtChar * GxtCharStrcat(GxtChar * Base, GxtChar * Tail)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dd00` .. `0x31dd0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dd00
 * Signature: GxtChar * GxtCharStrcat(GxtChar * Base, GxtChar * Tail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GxtCharStrcat @ 0x7cbf18 | (global)
 * TYPE: GxtChar * | GxtChar
 */

GxtChar * GxtCharStrcat(GxtChar *Base,GxtChar *Tail)

{
  GxtChar *pGVar1;
  
  pGVar1 = GxtCharStrcat(Base,Tail);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dd0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7cbf18, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31dd0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Base | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Tail | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Base | GxtChar * | 1 |
| Tail | GxtChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Base | GxtChar * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dd00 | — |
| stmt_0 | StmtNode | call | 0x31dd0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7cbf18, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dd0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dd0c | (register, 0x4000, 8) = (ram, 0x7cbf18, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7cbf18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31dd0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd00\n0x31dd0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dd00 | 0x31dd0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd00\n0x31dd0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dd00 | 0x31dd0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Base | GxtChar * |
| parameter | Tail | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cbf18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GxtCharStrcat["GxtCharStrcat"]
    GetTitle_caller["GetTitle"]
    GetTitle_caller --> GxtCharStrcat
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcat
    Render_caller["Render"]
    Render_caller --> GxtCharStrcat
    Draw_caller["Draw"]
    Draw_caller --> GxtCharStrcat
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> GxtCharStrcat
    GxtCharStrcat_callee["GxtCharStrcat"]
    GxtCharStrcat -->|"call"| GxtCharStrcat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTitle` | `SaveSelectScreen::SaveSelection` | `0x4662f8` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Render` | `StatsScreen` | `0x464e30` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GxtCharStrcat` | `—` | `0x7cbf18` | `0x31dd0c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465500` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465518` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46634c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46649c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478854` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47886c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478894` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b618` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f94` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | GxtCharStrcat | — | DATA | Yes | Yes |
