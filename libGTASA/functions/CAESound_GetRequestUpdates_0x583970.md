# Function: `GetRequestUpdates`

> **Qualified Name:** `CAESound::GetRequestUpdates`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583970` |
| **Signature** | `Bool16 GetRequestUpdates(CAESound * this)` |
| **Return Type** | `typedef Bool16 word` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x583970` .. `0x58397b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:493
DWARF DIE: 8f538f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool16 GetRequestUpdates(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583970
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: Bool16 GetRequestUpdates(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:493
   DWARF DIE: 8f538f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool16 GetRequestUpdates(CAESound * this) */

Bool16 __thiscall CAESound::GetRequestUpdates(CAESound *this)

{
  return this->m_Environment >> 2 & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583970` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583970` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583974` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x10000010, 2)` | Direct copy/assignment of a value |
| 3 | `0x583974` | **INT_RIGHT** | `(unique, 0x10000004, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x583974` | **INT_AND** | `(unique, 0x10000010, 2)` | `(unique, 0x10000004, 2), (const, 0x1, 2)` | Bitwise AND |
| 5 | `0x583978` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x583970 | — |
| stmt_0 | StmtNode | load | 0x583970 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583970 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583974 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (unique, 0x10000010, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583974 | 3 |
| expr_7 | ExprNode | (unique, 0x10000004, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x583974 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 2) (unique, 0x10000004, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | return | 0x583978 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583970 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583970 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583974 | (register, 0x4000, 2) = copy((unique, 0x10000010, 2)) | (register, 0x4000, 2) | (unique, 0x10000010, 2) | inferred |
| 3 | 0x583974 | (unique, 0x10000004, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000004, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 4 | 0x583974 | (unique, 0x10000010, 2) = int_and((unique, 0x10000004, 2), (const, 0x1, 2)) | (unique, 0x10000010, 2) | (unique, 0x10000004, 2), (const, 0x1, 2) | inferred |
| 5 | 0x583978 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583970\n0x583978"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583970 | 0x583978 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583970\n0x58397b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583970 | 0x58397b | 3 |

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
| `0x876cc8` | — | — | INDIRECTION | No | Yes |
| `0x8c8fe8` | — | — | DATA | No | Yes |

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

