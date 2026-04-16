# Function: `WillPedChatAboutTopic`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::WillPedChatAboutTopic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5798a0` |
| **Signature** | `Bool8 WillPedChatAboutTopic(CAEPedlessSpeechAudioEntity * this, Int16 ConversationTopic)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5798a0` .. `0x5798a7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.h:338
DWARF DIE: 8c670c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 WillPedChatAboutTopic(CAEPedlessSpeechAudioEntity * this, Int16 ConversationTopic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5798a0
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: Bool8 WillPedChatAboutTopic(CAEPedlessSpeechAudioEntity * this, Int16 ConversationTopic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.h:338
   DWARF DIE: 8c670c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 WillPedChatAboutTopic(CAEPedlessSpeechAudioEntity * this, Int16
   ConversationTopic) */

Bool8 __thiscall
CAEPedlessSpeechAudioEntity::WillPedChatAboutTopic
          (CAEPedlessSpeechAudioEntity *this,Int16 ConversationTopic)

{
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5798a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x5798a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ConversationTopic | (register, 0x4008, 2) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ConversationTopic | typedef Int16 sword | 1 |
| this | CAEPedlessSpeechAudioEntity * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5798a0 | — |
| stmt_0 | StmtNode | return | 0x5798a4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5798a4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5798a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x5798a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5798a0\n0x5798a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5798a0 | 0x5798a4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5798a0\n0x5798a7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5798a0 | 0x5798a7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ConversationTopic | typedef Int16 sword |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876978` | — | — | INDIRECTION | No | Yes |
| `0x8c8270` | — | — | DATA | No | Yes |
| `0x92f6c8` | — | — | DATA | No | Yes |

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
