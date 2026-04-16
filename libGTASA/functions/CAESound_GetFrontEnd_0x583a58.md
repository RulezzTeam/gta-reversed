# Function: `GetFrontEnd`

> **Qualified Name:** `CAESound::GetFrontEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583a58` |
| **Signature** | `Bool16 GetFrontEnd(CAESound * this)` |
| **Return Type** | `typedef Bool16 word` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x583a58` .. `0x583a63` |

## Function Metadata

**Comment:**

AESoundManager.cpp:479
DWARF DIE: 8f5526
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool16 GetFrontEnd(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583a58
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: Bool16 GetFrontEnd(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:479
   DWARF DIE: 8f5526
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool16 GetFrontEnd(CAESound * this) */

Bool16 __thiscall CAESound::GetFrontEnd(CAESound *this)

{
  return this->m_Environment & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583a58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583a5c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 3 | `0x583a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x583a60` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583a58 | — |
| stmt_0 | StmtNode | load | 0x583a58 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583a58 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583a5c | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | return | 0x583a60 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x583a60 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (unique, 0x24300, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583a58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583a58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583a5c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 3 | 0x583a60 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x583a60 | (register, 0x4000, 2) = copy((unique, 0x24300, 2)) | (register, 0x4000, 2) | (unique, 0x24300, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583a58\n0x583a60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583a58 | 0x583a60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583a58\n0x583a63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583a58 | 0x583a63 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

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
| `0x876cf8` | — | — | INDIRECTION | No | Yes |
| `0x8c9088` | — | — | DATA | No | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

