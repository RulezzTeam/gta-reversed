# Function: `GetPedType`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetPedType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578bf0` |
| **Signature** | `Int16 GetPedType(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x578bf0` .. `0x578c07` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1791
DWARF DIE: 8c5a4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetPedType(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578bf0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetPedType(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:1791
   DWARF DIE: 8c5a4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetPedType(CAEPedSpeechAudioEntity * this) */

Int16 __thiscall CAEPedSpeechAudioEntity::GetPedType(CAEPedSpeechAudioEntity *this)

{
  if (this->b_Initialised != '\0') {
    return this->m_PedType;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x578bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578bf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x578bf4` | **CBRANCH** | `` | `(ram, 0x578c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x578bf8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x578bf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x578bfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x578bfc` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 8 | `0x578c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 9 | `0x578c04` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578bf0 | — |
| block_1 | BlockNode | B1 | 0x578c00 | — |
| block_2 | BlockNode | B2 | 0x578bf8 | — |
| stmt_0 | StmtNode | load | 0x578bf0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578bf0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578bf4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x578bf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x578c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x578bf8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x578bf8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_12 | StmtNode | return | 0x578bfc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x578bfc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 2) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | return | 0x578c04 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x578c04 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x578bf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x578bf4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x578bf4 | if ((unique, 0x31500, 1)) goto (ram, 0x578c00, 1) |  | (ram, 0x578c00, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x578bf8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x578bf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 6 | 0x578bfc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x578bfc | (register, 0x4000, 2) = copy((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x578c04 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 9 | 0x578c04 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x578bf0\n0x578bf4"]
    BB1["Block 1\n0x578c00\n0x578c04"]
    BB2["Block 2\n0x578bf8\n0x578bfc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578bf0 | 0x578bf4 | 0 | 2 |
| 1 | 0x578c00 | 0x578c04 | 1 | 0 |
| 2 | 0x578bf8 | 0x578bfc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x578bf0\n0x578bf7"]
    BB1["Block 1\n0x578bf8\n0x578bff"]
    BB2["Block 2\n0x578c00\n0x578c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578bf0 | 0x578bf7 | 2 |
| 1 | 0x578bf8 | 0x578bff | 2 |
| 2 | 0x578c00 | 0x578c07 | 2 |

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

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8768e0` | — | — | INDIRECTION | No | Yes |
| `0x8c8048` | — | — | DATA | No | Yes |
| `0x92f680` | — | — | DATA | No | Yes |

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
