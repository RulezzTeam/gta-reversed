# Function: `AudioScreen`

> **Qualified Name:** `AudioScreen::AudioScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d8b0` |
| **Signature** | `void AudioScreen(AudioScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen` |
| **Class** | `AudioScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d8b0` .. `0x31d8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d8b0
 * Qualified namespace: AudioScreen
 * Class / struct (namespace): AudioScreen
 * Signature: void AudioScreen(AudioScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AudioScreen @ 0x463768 | AudioScreen
 * TYPE: AudioScreen * | AudioScreen
 */

void __thiscall AudioScreen::AudioScreen(AudioScreen *this)

{
  AudioScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d8bc` | **CALL** | `` | `(ram, 0x463768, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | AudioScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d8b0 | — |
| stmt_0 | StmtNode | call | 0x31d8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x463768, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d8bc | (ram, 0x463768, 8)((register, 0x4000, 8)) |  | (ram, 0x463768, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8b0\n0x31d8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d8b0 | 0x31d8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d8b0\n0x31d8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d8b0 | 0x31d8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | AudioScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x463768, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AudioScreen["AudioScreen"]
    OnSoundOptions_caller["OnSoundOptions"]
    OnSoundOptions_caller --> AudioScreen
    AudioScreen_callee["AudioScreen"]
    AudioScreen -->|"call"| AudioScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnSoundOptions` | `SettingsScreen` | `0x45aca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AudioScreen` | `AudioScreen` | `0x463768` | `0x31d8bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45acc8` | SettingsScreen::OnSoundOptions | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | AudioScreen::AudioScreen | AudioScreen | DATA | Yes | Yes |

## Class Context: `AudioScreen`

```mermaid
classDiagram
    class AudioScreen {
        CharSelectScreen super_CharSelectScreen
        AudioScreen()
        AudioScreen()
        OnRestoreDefaults()
        virtual ~AudioScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926148`
