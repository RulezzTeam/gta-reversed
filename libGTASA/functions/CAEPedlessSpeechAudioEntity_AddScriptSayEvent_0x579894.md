# Function: `AddScriptSayEvent`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::AddScriptSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579894` |
| **Signature** | `void AddScriptSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x579894` .. `0x579897` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.h:320
DWARF DIE: 8c6677
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddScriptSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579894
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void AddScriptSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.h:320
   DWARF DIE: 8c6677
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddScriptSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent
   AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

void __thiscall
CAEPedlessSpeechAudioEntity::AddScriptSayEvent
          (CAEPedlessSpeechAudioEntity *this,tAudioEvent AudioEvent,tAudioEvent ScriptID,
          Bool8 OverideSilence,Bool8 bForceAudible,Bool8 bFrontEnd)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | — | — | — |
| OverideSilence | (register, 0x4018, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| ScriptID | (register, 0x4010, 4) | ? | — | — | — | — |
| bFrontEnd | (register, 0x4028, 1) | ? | — | — | — | — |
| bForceAudible | (register, 0x4020, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| this | CAEPedlessSpeechAudioEntity * | 1 |
| ScriptID | typedef tAudioEvent int | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579894 | — |
| stmt_0 | StmtNode | return | 0x579894 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579894 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x579894\n0x579894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579894 | 0x579894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x579894\n0x579897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579894 | 0x579897 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | this | CAEPedlessSpeechAudioEntity * |
| parameter | ScriptID | typedef tAudioEvent int |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | bForceAudible | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876968` | — | — | INDIRECTION | No | Yes |
| `0x8c8240` | — | — | DATA | No | Yes |
| `0x92f6a8` | — | — | DATA | No | Yes |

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
