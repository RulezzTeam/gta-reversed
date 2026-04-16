# Function: `IsPedFemaleForAudio`

> **Qualified Name:** `CAEPedSpeechAudioEntity::IsPedFemaleForAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578c08` |
| **Signature** | `Bool8 IsPedFemaleForAudio(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x578c08` .. `0x578c1f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1798
DWARF DIE: 8c5a75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsPedFemaleForAudio(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578c08
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 IsPedFemaleForAudio(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1798
   DWARF DIE: 8c5a75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsPedFemaleForAudio(CAEPedSpeechAudioEntity * this) */

Bool8 __thiscall CAEPedSpeechAudioEntity::IsPedFemaleForAudio(CAEPedSpeechAudioEntity *this)

{
  if (this->b_Initialised != '\0') {
    return (Bool8)this->m_bFemale;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578c08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x578c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578c0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x578c0c` | **CBRANCH** | `` | `(ram, 0x578c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x578c10` | **LOAD** | `(unique, 0x10000011, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x578c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x578c10` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000011, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x578c14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x578c14` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 9 | `0x578c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x578c1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 21 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578c08 | — |
| block_1 | BlockNode | B1 | 0x578c18 | — |
| block_2 | BlockNode | B2 | 0x578c10 | — |
| stmt_0 | StmtNode | load | 0x578c08 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578c08 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578c0c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x578c0c | 3 |
| expr_7 | ExprNode | None (ram, 0x578c18, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x578c10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x578c10 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578c10 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000011, 2), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x578c14 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x578c14 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | return | 0x578c1c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x578c1c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578c08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x578c08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x578c0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x578c0c | if ((unique, 0x31500, 1)) goto (ram, 0x578c18, 1) |  | (ram, 0x578c18, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x578c10 | (unique, 0x10000011, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000011, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x578c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 6 | 0x578c10 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000011, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000011, 2), (const, 0x0, 4) | inferred |
| 7 | 0x578c14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x578c14 | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x578c1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x578c1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x578c08\n0x578c0c"]
    BB1["Block 1\n0x578c18\n0x578c1c"]
    BB2["Block 2\n0x578c10\n0x578c14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578c08 | 0x578c0c | 0 | 2 |
| 1 | 0x578c18 | 0x578c1c | 1 | 0 |
| 2 | 0x578c10 | 0x578c14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x578c08\n0x578c0f"]
    BB1["Block 1\n0x578c10\n0x578c17"]
    BB2["Block 2\n0x578c18\n0x578c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578c08 | 0x578c0f | 2 |
| 1 | 0x578c10 | 0x578c17 | 2 |
| 2 | 0x578c18 | 0x578c1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedFemaleForAudio["IsPedFemaleForAudio"]
    IsPedFemaleForAudio_caller["IsPedFemaleForAudio"]
    IsPedFemaleForAudio_caller --> IsPedFemaleForAudio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedFemaleForAudio` | `CAEPedSpeechAudioEntity` | `0x32b7d0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c98` | — | — | DATA | No | Yes |
| `0x32b7dc` | CAEPedSpeechAudioEntity::IsPedFemaleForAudio | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8768e8` | — | — | INDIRECTION | No | Yes |
| `0x8c8060` | — | — | DATA | No | Yes |
| `0x92f688` | — | — | DATA | No | Yes |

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
