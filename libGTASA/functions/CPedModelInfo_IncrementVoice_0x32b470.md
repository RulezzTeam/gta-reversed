# Function: `IncrementVoice`

> **Qualified Name:** `CPedModelInfo::IncrementVoice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b470` |
| **Signature** | `void IncrementVoice(CPedModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedModelInfo` |
| **Class** | `CPedModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b470` .. `0x32b47f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b470
 * Qualified namespace: CPedModelInfo
 * Class / struct (namespace): CPedModelInfo
 * Signature: void IncrementVoice(CPedModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncrementVoice @ 0x55dc50 | CPedModelInfo
 * TYPE: CPedModelInfo * | CPedModelInfo
 */

void __thiscall CPedModelInfo::IncrementVoice(CPedModelInfo *this)

{
  IncrementVoice(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b47c` | **CALL** | `` | `(ram, 0x55dc50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b47c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPedModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b470 | — |
| stmt_0 | StmtNode | call | 0x32b47c | 0 |
| expr_1 | ExprNode | None (ram, 0x55dc50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b47c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b47c | (ram, 0x55dc50, 8)((register, 0x4000, 8)) |  | (ram, 0x55dc50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b47c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b470\n0x32b47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b470 | 0x32b47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b470\n0x32b47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b470 | 0x32b47f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55dc50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementVoice["IncrementVoice"]
    GetVoiceAndTypeFromModel_caller["GetVoiceAndTypeFromModel"]
    GetVoiceAndTypeFromModel_caller --> IncrementVoice
    Initialise_caller["Initialise"]
    Initialise_caller --> IncrementVoice
    IncrementVoice_callee["IncrementVoice"]
    IncrementVoice -->|"call"| IncrementVoice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVoiceAndTypeFromModel` | `CAEPedSpeechAudioEntity` | `0x578774` |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x5785f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncrementVoice` | `CPedModelInfo` | `0x55dc50` | `0x32b47c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5786c8` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578800` | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedModelInfo::IncrementVoice | CPedModelInfo | DATA | Yes | Yes |

## Class Context: `CPedModelInfo`

```mermaid
classDiagram
    class CPedModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AnimatePedColModelSkinnedWorld()
        IncrementVoice()
        CreateHitColModelSkinned()
        AnimatePedColModelSkinned()
        virtual SetClump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f300`
