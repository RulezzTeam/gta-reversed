# Function: `GetForcedFront`

> **Qualified Name:** `CAESound::GetForcedFront`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583ac4` |
| **Signature** | `Bool16 GetForcedFront(CAESound * this)` |
| **Return Type** | `typedef Bool16 word` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x583ac4` .. `0x583acf` |

## Function Metadata

**Comment:**

AESoundManager.cpp:633
DWARF DIE: 8f5672
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool16 GetForcedFront(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583ac4
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: Bool16 GetForcedFront(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:633
   DWARF DIE: 8f5672
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool16 GetForcedFront(CAESound * this) */

Bool16 __thiscall CAESound::GetForcedFront(CAESound *this)

{
  return this->m_Environment >> 0xc & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583ac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583ac8` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x10000010, 2)` | Direct copy/assignment of a value |
| 3 | `0x583ac8` | **INT_RIGHT** | `(unique, 0x10000004, 2)` | `(unique, 0x4a500, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x583ac8` | **INT_AND** | `(unique, 0x10000010, 2)` | `(unique, 0x10000004, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x583acc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583ac4 | — |
| stmt_0 | StmtNode | load | 0x583ac4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583ac4 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583ac8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (unique, 0x10000010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000004, 2) (unique, 0x4a500, 2), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x583ac8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 2) (unique, 0x10000004, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | return | 0x583acc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583ac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583ac4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583ac8 | (register, 0x4000, 2) = copy((unique, 0x10000010, 2)) | (register, 0x4000, 2) | (unique, 0x10000010, 2) | inferred |
| 3 | 0x583ac8 | (unique, 0x10000004, 2) = int_right((unique, 0x4a500, 2), (const, 0xc, 4)) | (unique, 0x10000004, 2) | (unique, 0x4a500, 2), (const, 0xc, 4) | inferred |
| 4 | 0x583ac8 | (unique, 0x10000010, 2) = int_and((unique, 0x10000004, 2), (const, 0x1, 2)) | (unique, 0x10000010, 2) | (unique, 0x10000004, 2), (const, 0x1, 2) | inferred |
| 5 | 0x583acc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583ac4\n0x583acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583ac4 | 0x583acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583ac4\n0x583acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583ac4 | 0x583acf | 3 |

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
| `0x876d40` | — | — | INDIRECTION | No | Yes |
| `0x8c9160` | — | — | DATA | No | Yes |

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

