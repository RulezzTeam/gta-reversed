# Function: `Menu_ApplyAudioSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f3d0` |
| **Signature** | `void Menu_ApplyAudioSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f3d0` .. `0x31f3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f3d0
 * Signature: void Menu_ApplyAudioSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Menu_ApplyAudioSettings @ 0x467c70 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Menu_ApplyAudioSettings(void)

{
  Menu_ApplyAudioSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f3dc` | **CALL** | `` | `(ram, 0x467c70, 8)` | Direct function call |
| 1 | `0x31f3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f3d0 | — |
| stmt_0 | StmtNode | call | 0x31f3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x467c70, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f3dc | (ram, 0x467c70, 8)() |  | (ram, 0x467c70, 8) | inferred |
| 1 | 0x31f3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3d0\n0x31f3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f3d0 | 0x31f3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f3d0\n0x31f3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f3d0 | 0x31f3df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ApplyAudioSettings["Menu_ApplyAudioSettings"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> Menu_ApplyAudioSettings
    OnBack_caller["OnBack"]
    OnBack_caller --> Menu_ApplyAudioSettings
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> Menu_ApplyAudioSettings
    FUN_00462008_caller["FUN_00462008"]
    FUN_00462008_caller --> Menu_ApplyAudioSettings
    Menu_ApplyAudioSettings_callee["Menu_ApplyAudioSettings"]
    Menu_ApplyAudioSettings -->|"call"| Menu_ApplyAudioSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `OnBack` | `AudioScreen` | `0x463b50` |
| `OnRestoreDefaults` | `AudioScreen` | `0x463af8` |
| `FUN_00462008` | `—` | `0x462008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Menu_ApplyAudioSettings` | `—` | `0x467c70` | `0x31f3dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b04` | AudioScreen::OnRestoreDefaults | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d62bc` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463bd4` | AudioScreen::OnBack | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462258` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | Menu_ApplyAudioSettings | — | DATA | Yes | Yes |
