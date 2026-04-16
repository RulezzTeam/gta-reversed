# Function: `GetUnduckable`

> **Qualified Name:** `CAESound::GetUnduckable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583a94` |
| **Signature** | `Bool16 GetUnduckable(CAESound * this)` |
| **Return Type** | `typedef Bool16 word` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x583a94` .. `0x583a9f` |

## Function Metadata

**Comment:**

AESoundManager.cpp:577
DWARF DIE: 8f55d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool16 GetUnduckable(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583a94
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: Bool16 GetUnduckable(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:577
   DWARF DIE: 8f55d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool16 GetUnduckable(CAESound * this) */

Bool16 __thiscall CAESound::GetUnduckable(CAESound *this)

{
  return *(byte *)((long)&this->m_Environment + 1) & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583a94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x583a94` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583a94` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x1, 8)` | Integer addition |
| 3 | `0x583a94` | **CAST** | `(unique, 0x10000014, 8)` | `(unique, 0x10000004, 8)` | Type cast without changing bit representation |
| 4 | `0x583a94` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 5 | `0x583a98` | **INT_AND** | `(register, 0x4000, 2)` | `(unique, 0x10000000, 2), (const, 0x1, 2)` | Bitwise AND |
| 6 | `0x583a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 7 | `0x583a9c` | **INT_ZEXT** | `(unique, 0x10000000, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583a94 | — |
| stmt_0 | StmtNode | load | 0x583a94 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583a94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583a94 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583a94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000014, 8) (unique, 0x10000004, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583a94 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x583a98 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (unique, 0x10000000, 2), (const, 0x1, 2) | — | — |
| stmt_12 | StmtNode | return | 0x583a9c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x583a9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 2) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583a94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x583a94 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583a94 | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (const, 0x1, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x1, 8) | exact |
| 3 | 0x583a94 | (unique, 0x10000014, 8) = cast((unique, 0x10000004, 8)) | (unique, 0x10000014, 8) | (unique, 0x10000004, 8) | inferred |
| 4 | 0x583a94 | (unique, 0xbc00, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8) | inferred |
| 5 | 0x583a98 | (register, 0x4000, 2) = int_and((unique, 0x10000000, 2), (const, 0x1, 2)) | (register, 0x4000, 2) | (unique, 0x10000000, 2), (const, 0x1, 2) | inferred |
| 6 | 0x583a9c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 7 | 0x583a9c | (unique, 0x10000000, 2) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000000, 2) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583a94\n0x583a9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583a94 | 0x583a9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583a94\n0x583a9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583a94 | 0x583a9f | 3 |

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
| `0x876d20` | — | — | INDIRECTION | No | Yes |
| `0x8c9100` | — | — | DATA | No | Yes |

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

