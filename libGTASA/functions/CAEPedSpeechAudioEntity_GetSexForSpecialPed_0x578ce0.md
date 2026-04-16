# Function: `GetSexForSpecialPed`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSexForSpecialPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578ce0` |
| **Signature** | `Bool8 GetSexForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x578ce0` .. `0x578ce7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1917
DWARF DIE: 8c5add
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 GetSexForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578ce0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 GetSexForSpecialPed(CAEPedSpeechAudioEntity * this, uint32 HashKey)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* AEPedSpeechAudioEntity.cpp:1917
   DWARF DIE: 8c5add
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 GetSexForSpecialPed(CAEPedSpeechAudioEntity * this, uint32
   HashKey) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::GetSexForSpecialPed(CAEPedSpeechAudioEntity *this,uint32 HashKey)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578ce4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x578ce4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| HashKey | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| HashKey | typedef uint32 dword | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578ce0 | — |
| stmt_0 | StmtNode | return | 0x578ce4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x578ce4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578ce4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x578ce4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x578ce0\n0x578ce4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578ce0 | 0x578ce4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x578ce0\n0x578ce7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578ce0 | 0x578ce7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | HashKey | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8768f8` | — | — | INDIRECTION | No | Yes |
| `0x8c80a0` | — | — | DATA | No | Yes |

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
