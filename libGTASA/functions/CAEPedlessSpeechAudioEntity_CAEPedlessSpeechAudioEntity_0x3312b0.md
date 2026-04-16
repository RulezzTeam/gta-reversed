# Function: `CAEPedlessSpeechAudioEntity`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312b0` |
| **Signature** | `void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312b0` .. `0x3312bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312b0
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEPedlessSpeechAudioEntity @ 0x57907c | CAEPedlessSpeechAudioEntity
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

void __thiscall
CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity(CAEPedlessSpeechAudioEntity *this)

{
  CAEPedlessSpeechAudioEntity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312bc` | **CALL** | `` | `(ram, 0x57907c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3312bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3312b0 | — |
| stmt_0 | StmtNode | call | 0x3312bc | 0 |
| expr_1 | ExprNode | None (ram, 0x57907c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3312bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312bc | (ram, 0x57907c, 8)((register, 0x4000, 8)) |  | (ram, 0x57907c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3312bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312b0\n0x3312bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312b0 | 0x3312bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312b0\n0x3312bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312b0 | 0x3312bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57907c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEPedlessSpeechAudioEntity["CAEPedlessSpeechAudioEntity"]
    _GLOBAL__sub_I_AudioEngine_cpp_caller["_GLOBAL__sub_I_AudioEngine.cpp"]
    _GLOBAL__sub_I_AudioEngine_cpp_caller --> CAEPedlessSpeechAudioEntity
    CAEPedlessSpeechAudioEntity_callee["CAEPedlessSpeechAudioEntity"]
    CAEPedlessSpeechAudioEntity -->|"call"| CAEPedlessSpeechAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_AudioEngine.cpp` | `—` | `0x334774` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEPedlessSpeechAudioEntity` | `CAEPedlessSpeechAudioEntity` | `0x57907c` | `0x3312bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x334850` | _GLOBAL__sub_I_AudioEngine.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity | CAEPedlessSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedlessSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedlessSpeechAudioEntity {
        CAEPedSpeechAudioEntity super_CAEPedSpeechAudioEntity
        CAESound *[5] SoundPtrs
        CEntity * m_pEntityAttachedTo
        AddSayEvent()
        Initialise()
        CAEPedlessSpeechAudioEntity()
        CAEPedlessSpeechAudioEntity()
        AddSayEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f690`
