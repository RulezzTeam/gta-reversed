# Function: `SetEmittedVolume`

> **Qualified Name:** `CAETwinLoopSoundEntity::SetEmittedVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587674` |
| **Signature** | `void SetEmittedVolume(CAETwinLoopSoundEntity * this, float ev)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x587674` .. `0x5876a3` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:321
DWARF DIE: 906618
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEmittedVolume(CAETwinLoopSoundEntity * this, float ev)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587674
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void SetEmittedVolume(CAETwinLoopSoundEntity * this, float ev)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: float | float
 */

/* AETwinLoopSoundManager.cpp:321
   DWARF DIE: 906618
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEmittedVolume(CAETwinLoopSoundEntity * this, float ev) */

void __thiscall CAETwinLoopSoundEntity::SetEmittedVolume(CAETwinLoopSoundEntity *this,float ev)

{
  if ((this->m_pFirstSoundPtr != (CAESound *)0x0) && (this->m_bPlayingFirst != '\0')) {
    this->m_pFirstSoundPtr->m_EmittedVolume = ev;
  }
  if ((this->m_pSecondSoundPtr != (CAESound *)0x0) && (this->m_bPlayingFirst == '\0')) {
    this->m_pSecondSoundPtr->m_EmittedVolume = ev;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x587674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x587678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x587678` | **CBRANCH** | `` | `(ram, 0x587688, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58767c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x58767c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x587680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x587680` | **CBRANCH** | `` | `(ram, 0x587688, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x587684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x587684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x587688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x587688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58768c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x58768c` | **CBRANCH** | `` | `(ram, 0x587698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x587690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x587690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x587694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x587694` | **CBRANCH** | `` | `(ram, 0x58769c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x587698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x58769c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x58769c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5876a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| ev | (register, 0x5000, 4) | ? | — | 10 | 23 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |
| ev | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587674 | — |
| block_1 | BlockNode | B1 | 0x58767c | — |
| block_2 | BlockNode | B2 | 0x587684 | — |
| block_3 | BlockNode | B3 | 0x587688 | — |
| block_4 | BlockNode | B4 | 0x587690 | — |
| block_5 | BlockNode | B5 | 0x58769c | — |
| block_6 | BlockNode | B6 | 0x587698 | — |
| stmt_0 | StmtNode | load | 0x587674 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587674 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x587678 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x587678 | 3 |
| expr_7 | ExprNode | None (ram, 0x587688, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58767c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58767c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x587680 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x587680 | 7 |
| expr_15 | ExprNode | None (ram, 0x587688, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | store | 0x587684 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x587684 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x587688 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x587688 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58768c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x58768c | 13 |
| expr_27 | ExprNode | None (ram, 0x587698, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x587690 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x587690 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x587694 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x587694 | 17 |
| expr_35 | ExprNode | None (ram, 0x58769c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | return | 0x587698 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x58769c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x58769c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5876a0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x587674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x587678 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x587678 | if ((unique, 0x31600, 1)) goto (ram, 0x587688, 1) |  | (ram, 0x587688, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x58767c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x58767c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x587680 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x587680 | if ((unique, 0x31500, 1)) goto (ram, 0x587688, 1) |  | (ram, 0x587688, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x587684 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 9 | 0x587684 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x587688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x587688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 12 | 0x58768c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x58768c | if ((unique, 0x31600, 1)) goto (ram, 0x587698, 1) |  | (ram, 0x587698, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x587690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x587690 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 16 | 0x587694 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x587694 | if ((unique, 0x31500, 1)) goto (ram, 0x58769c, 1) |  | (ram, 0x58769c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x587698 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x58769c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 20 | 0x58769c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5876a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x587674\n0x587678"]
    BB1["Block 1\n0x58767c\n0x587680"]
    BB2["Block 2\n0x587684\n0x587684"]
    BB3["Block 3\n0x587688\n0x58768c"]
    BB4["Block 4\n0x587690\n0x587694"]
    BB5["Block 5\n0x58769c\n0x5876a0"]
    BB6["Block 6\n0x587698\n0x587698"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587674 | 0x587678 | 0 | 2 |
| 1 | 0x58767c | 0x587680 | 1 | 2 |
| 2 | 0x587684 | 0x587684 | 1 | 1 |
| 3 | 0x587688 | 0x58768c | 3 | 2 |
| 4 | 0x587690 | 0x587694 | 1 | 2 |
| 5 | 0x58769c | 0x5876a0 | 1 | 0 |
| 6 | 0x587698 | 0x587698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x587674\n0x58767b"]
    BB1["Block 1\n0x58767c\n0x587683"]
    BB2["Block 2\n0x587684\n0x587687"]
    BB3["Block 3\n0x587688\n0x58768f"]
    BB4["Block 4\n0x587690\n0x587697"]
    BB5["Block 5\n0x587698\n0x58769b"]
    BB6["Block 6\n0x58769c\n0x5876a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587674 | 0x58767b | 2 |
| 1 | 0x58767c | 0x587683 | 2 |
| 2 | 0x587684 | 0x587687 | 1 |
| 3 | 0x587688 | 0x58768f | 2 |
| 4 | 0x587690 | 0x587697 | 2 |
| 5 | 0x587698 | 0x58769b | 1 |
| 6 | 0x58769c | 0x5876a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | ev | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877008` | — | — | INDIRECTION | No | Yes |
| `0x8c9c68` | — | — | DATA | No | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
