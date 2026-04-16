# Function: `StopAll`

> **Qualified Name:** `CTaskComplexFacial::StopAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320380` |
| **Signature** | `void StopAll(CTaskComplexFacial * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFacial` |
| **Class** | `CTaskComplexFacial` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320380` .. `0x32038f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320380
 * Qualified namespace: CTaskComplexFacial
 * Class / struct (namespace): CTaskComplexFacial
 * Signature: void StopAll(CTaskComplexFacial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopAll @ 0x75e560 | CTaskComplexFacial
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

void __thiscall CTaskComplexFacial::StopAll(CTaskComplexFacial *this)

{
  StopAll(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32038c` | **CALL** | `` | `(ram, 0x75e560, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32038c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexFacial * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320380 | — |
| stmt_0 | StmtNode | call | 0x32038c | 0 |
| expr_1 | ExprNode | None (ram, 0x75e560, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32038c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32038c | (ram, 0x75e560, 8)((register, 0x4000, 8)) |  | (ram, 0x75e560, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32038c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320380\n0x32038c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320380 | 0x32038c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320380\n0x32038f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320380 | 0x32038f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x75e560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAll["StopAll"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> StopAll
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> StopAll
    StopCurrentSpeech_caller["StopCurrentSpeech"]
    StopCurrentSpeech_caller --> StopAll
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> StopAll
    StopAll_callee["StopAll"]
    StopAll -->|"call"| StopAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `UpdateParameters` | `CAEPedSpeechAudioEntity` | `0x576f88` |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopAll` | `CTaskComplexFacial` | `0x75e560` | `0x32038c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cae30` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e18` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57717c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508284` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexFacial::StopAll | CTaskComplexFacial | DATA | Yes | Yes |

## Class Context: `CTaskComplexFacial`

```mermaid
classDiagram
    class CTaskComplexFacial {
        CTaskComplex super_CTaskComplex
        bool8 m_chews
        bool8 m_talkingLastFrame
        bool8 m_stopAll
        int32 m_request
        CTaskComplexFacial()
        StopAll()
        SetRequest()
        CTaskComplexFacial()
        virtual ~CTaskComplexFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b088`
