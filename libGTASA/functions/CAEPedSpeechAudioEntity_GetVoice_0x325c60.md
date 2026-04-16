# Function: `GetVoice`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetVoice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325c60` |
| **Signature** | `Int16 GetVoice(char * pString, Int16 AudioPedType)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325c60` .. `0x325c6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325c60
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetVoice(char * pString, Int16 AudioPedType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVoice @ 0x577cb8 | CAEPedSpeechAudioEntity
 * TYPE: char * | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

Int16 CAEPedSpeechAudioEntity::GetVoice(char *pString,Int16 AudioPedType)

{
  Int16 IVar1;
  
  IVar1 = GetVoice(pString,AudioPedType);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325c6c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x577cb8, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x325c6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x325c6c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AudioPedType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |
| AudioPedType | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325c60 | — |
| stmt_0 | StmtNode | call | 0x325c6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x577cb8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325c6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x325c6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325c6c | (register, 0x4000, 2) = (ram, 0x577cb8, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x577cb8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x325c6c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x325c6c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c60\n0x325c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325c60 | 0x325c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c60\n0x325c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325c60 | 0x325c6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |
| parameter | AudioPedType | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x577cb8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVoice["GetVoice"]
    LoadPedObject_caller["LoadPedObject"]
    LoadPedObject_caller --> GetVoice
    GetVoice_callee["GetVoice"]
    GetVoice -->|"call"| GetVoice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPedObject` | `CFileLoader` | `0x6553e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVoice` | `CAEPedSpeechAudioEntity` | `0x577cb8` | `0x325c6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x655604` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655614` | CFileLoader::LoadPedObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPedSpeechAudioEntity::GetVoice | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
