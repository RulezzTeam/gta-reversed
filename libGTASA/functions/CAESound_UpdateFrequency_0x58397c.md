# Function: `UpdateFrequency`

> **Qualified Name:** `CAESound::UpdateFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58397c` |
| **Signature** | `void UpdateFrequency(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x58397c` .. `0x583993` |

## Function Metadata

**Comment:**

AESoundManager.cpp:802
DWARF DIE: 8f53b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateFrequency(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58397c
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void UpdateFrequency(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 */

/* AESoundManager.cpp:802
   DWARF DIE: 8f53b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateFrequency(CAESound * this) */

void __thiscall CAESound::UpdateFrequency(CAESound *this)

{
  if (this->m_FrequencyVariance == 0.0) {
    this->m_RelativePlaybackFrequency = this->m_RelativeFrequency;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58397c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x58397c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583980` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 3 | `0x583984` | **CBRANCH** | `` | `(ram, 0x583990, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x583988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x583988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x58398c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 45 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58397c | — |
| block_1 | BlockNode | B1 | 0x583988 | — |
| block_2 | BlockNode | B2 | 0x583990 | — |
| stmt_0 | StmtNode | load | 0x58397c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58397c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583980 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x583984 | 3 |
| expr_7 | ExprNode | None (ram, 0x583990, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x583988 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x583988 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | store | 0x58398c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58398c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | return | 0x583990 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58397c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x58397c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x583980 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x583984 | if ((register, 0x101, 1)) goto (ram, 0x583990, 1) |  | (ram, 0x583990, 1), (register, 0x101, 1) | inferred |
| 4 | 0x583988 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x583988 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x58398c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x58398c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 8 | 0x583990 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x58397c\n0x583984"]
    BB1["Block 1\n0x583988\n0x58398c"]
    BB2["Block 2\n0x583990\n0x583990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58397c | 0x583984 | 0 | 2 |
| 1 | 0x583988 | 0x58398c | 1 | 1 |
| 2 | 0x583990 | 0x583990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x58397c\n0x583987"]
    BB1["Block 1\n0x583988\n0x58398f"]
    BB2["Block 2\n0x583990\n0x583993"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58397c | 0x583987 | 3 |
| 1 | 0x583988 | 0x58398f | 2 |
| 2 | 0x583990 | 0x583993 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876cd0` | — | — | INDIRECTION | No | Yes |
| `0x8c9000` | — | — | DATA | No | Yes |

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

