# Function: `Menu_ApplyLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f410` |
| **Signature** | `void Menu_ApplyLanguage(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f410` .. `0x32f41f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f410
 * Signature: void Menu_ApplyLanguage(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_ApplyLanguage @ 0x467ba0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_ApplyLanguage(void)

{
  Menu_ApplyLanguage();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f41c` | **CALL** | `` | `(ram, 0x467ba0, 8)` | Direct function call |
| 1 | `0x32f41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f410 | — |
| stmt_0 | StmtNode | call | 0x32f41c | 0 |
| expr_1 | ExprNode | None (ram, 0x467ba0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f41c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f41c | (ram, 0x467ba0, 8)() |  | (ram, 0x467ba0, 8) | inferred |
| 1 | 0x32f41c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f410\n0x32f41c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f410 | 0x32f41c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f410\n0x32f41f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f410 | 0x32f41f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ApplyLanguage["Menu_ApplyLanguage"]
    Japenese_caller["Japenese"]
    Japenese_caller --> Menu_ApplyLanguage
    Russian_caller["Russian"]
    Russian_caller --> Menu_ApplyLanguage
    German_caller["German"]
    German_caller --> Menu_ApplyLanguage
    French_caller["French"]
    French_caller --> Menu_ApplyLanguage
    Italian_caller["Italian"]
    Italian_caller --> Menu_ApplyLanguage
    Spanish_caller["Spanish"]
    Spanish_caller --> Menu_ApplyLanguage
    English_caller["English"]
    English_caller --> Menu_ApplyLanguage
    Menu_ApplyLanguage_callee["Menu_ApplyLanguage"]
    Menu_ApplyLanguage -->|"call"| Menu_ApplyLanguage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Japenese` | `LanguageScreen` | `0x464924` |
| `Russian` | `LanguageScreen` | `0x464a28` |
| `German` | `LanguageScreen` | `0x4649c0` |
| `French` | `LanguageScreen` | `0x464958` |
| `Italian` | `LanguageScreen` | `0x46498c` |
| `Spanish` | `LanguageScreen` | `0x4649f4` |
| `English` | `LanguageScreen` | `0x4648f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_ApplyLanguage` | `—` | `0x467ba0` | `0x32f41c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464920` | LanguageScreen::English | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464954` | LanguageScreen::Japenese | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464988` | LanguageScreen::French | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4649bc` | LanguageScreen::Italian | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4649f0` | LanguageScreen::German | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a24` | LanguageScreen::Spanish | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a58` | LanguageScreen::Russian | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | Menu_ApplyLanguage | — | DATA | Yes | Yes |
