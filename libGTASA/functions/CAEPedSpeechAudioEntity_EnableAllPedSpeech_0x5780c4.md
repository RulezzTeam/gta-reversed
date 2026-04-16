# Function: `EnableAllPedSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::EnableAllPedSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5780c4` |
| **Signature** | `void EnableAllPedSpeech(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5780c4` .. `0x5780d3` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1236
DWARF DIE: 8c4081
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5780c4
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void EnableAllPedSpeech(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* AEPedSpeechAudioEntity.cpp:1236
   DWARF DIE: 8c4081
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPedSpeechAudioEntity::EnableAllPedSpeech(void)

{
  s_bAllSpeechDisabled = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5780cc` | **COPY** | `(ram, 0xcab97c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5780d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x5780d0` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5780c4 | — |
| stmt_0 | StmtNode | assignment | 0x5780cc | 0 |
| expr_1 | ExprNode | (ram, 0xcab97c, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x5780d0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5780d0 | 2 |
| expr_5 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5780cc | (ram, 0xcab97c, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97c, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5780d0 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x5780d0 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5780c4\n0x5780d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5780c4 | 0x5780d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5780c4\n0x5780d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5780c4 | 0x5780d3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableAllPedSpeech["EnableAllPedSpeech"]
    EnableAllPedSpeech_caller["EnableAllPedSpeech"]
    EnableAllPedSpeech_caller --> EnableAllPedSpeech
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnableAllPedSpeech` | `CAEPedSpeechAudioEntity` | `0x31a680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3f0` | — | — | DATA | No | Yes |
| `0x31a68c` | CAEPedSpeechAudioEntity::EnableAllPedSpeech | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876858` | — | — | INDIRECTION | No | Yes |
| `0x8c7e68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAEPedSpeechAudioEntity::EnableAllPedSpeech | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
