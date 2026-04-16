# Function: `GetEmittedVolume`

> **Qualified Name:** `CAETwinLoopSoundEntity::GetEmittedVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5876a4` |
| **Signature** | `float GetEmittedVolume(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5876a4` .. `0x5876d7` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:335
DWARF DIE: 90669b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetEmittedVolume(CAETwinLoopSoundEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5876a4
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: float GetEmittedVolume(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAESound * | CAESound
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:335
   DWARF DIE: 90669b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetEmittedVolume(CAETwinLoopSoundEntity * this) */

float __thiscall CAETwinLoopSoundEntity::GetEmittedVolume(CAETwinLoopSoundEntity *this)

{
  CAESound *pCVar1;
  
  pCVar1 = this->m_pFirstSoundPtr;
  if ((pCVar1 == (CAESound *)0x0) || (this->m_bPlayingFirst == '\0')) {
    pCVar1 = this->m_pSecondSoundPtr;
    if ((pCVar1 == (CAESound *)0x0) || (this->m_bPlayingFirst != '\0')) {
      return -100.0;
    }
  }
  return pCVar1->m_EmittedVolume;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5876a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5876a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5876a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5876a8` | **CBRANCH** | `` | `(ram, 0x5876b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5876ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5876ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5876b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5876b0` | **CBRANCH** | `` | `(ram, 0x5876d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5876b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5876b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5876bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5876c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x5876c0` | **CBRANCH** | `` | `(ram, 0x5876cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5876c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x5876c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5876c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x5876c8` | **CBRANCH** | `` | `(ram, 0x5876d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5876cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 18 | `0x5876d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5876d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5876d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5876d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 48 | 65 | 17 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 48 | 47 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 11 | 48 | 37 |
| this | (register, 0x4000, 8) | ? | — | 61 | 64 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5876d0 | PTRSUB@0x5876d0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5876a4 | — |
| block_1 | BlockNode | B1 | 0x5876ac | — |
| block_2 | BlockNode | B2 | 0x5876b4 | — |
| block_3 | BlockNode | B3 | 0x5876c4 | — |
| block_4 | BlockNode | B4 | 0x5876d0 | — |
| block_5 | BlockNode | B5 | 0x5876cc | — |
| stmt_0 | StmtNode | load | 0x5876a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5876a4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5876a8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5876a8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5876b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5876ac | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5876ac | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5876b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5876b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5876d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5876b8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5876b8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5876bc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5876c0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5876c0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5876cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5876c4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5876c4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5876c8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5876c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5876d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | return | 0x5876cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5876d0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5876d0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5876d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5876d4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5876a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5876a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x5876a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5876a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5876b4, 1) |  | (ram, 0x5876b4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5876ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5876ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x5876b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5876b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5876d0, 1) |  | (ram, 0x5876d0, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5876b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5876b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x5876bc | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 11 | 0x5876c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5876c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5876cc, 1) |  | (ram, 0x5876cc, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5876c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x5876c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 15 | 0x5876c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5876c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5876d0, 1) |  | (ram, 0x5876d0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x5876cc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 18 | 0x5876d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5876d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x5876d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x5876d4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5876a4\n0x5876a8"]
    BB1["Block 1\n0x5876ac\n0x5876b0"]
    BB2["Block 2\n0x5876b4\n0x5876c0"]
    BB3["Block 3\n0x5876c4\n0x5876c8"]
    BB4["Block 4\n0x5876d0\n0x5876d4"]
    BB5["Block 5\n0x5876cc\n0x5876cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5876a4 | 0x5876a8 | 0 | 2 |
| 1 | 0x5876ac | 0x5876b0 | 1 | 2 |
| 2 | 0x5876b4 | 0x5876c0 | 2 | 2 |
| 3 | 0x5876c4 | 0x5876c8 | 1 | 2 |
| 4 | 0x5876d0 | 0x5876d4 | 2 | 0 |
| 5 | 0x5876cc | 0x5876cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5876a4\n0x5876ab"]
    BB1["Block 1\n0x5876ac\n0x5876b3"]
    BB2["Block 2\n0x5876b4\n0x5876c3"]
    BB3["Block 3\n0x5876c4\n0x5876cb"]
    BB4["Block 4\n0x5876cc\n0x5876cf"]
    BB5["Block 5\n0x5876d0\n0x5876d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5876a4 | 0x5876ab | 2 |
| 1 | 0x5876ac | 0x5876b3 | 2 |
| 2 | 0x5876b4 | 0x5876c3 | 4 |
| 3 | 0x5876c4 | 0x5876cb | 2 |
| 4 | 0x5876cc | 0x5876cf | 1 |
| 5 | 0x5876d0 | 0x5876d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877010` | — | — | INDIRECTION | No | Yes |
| `0x8c9c80` | — | — | DATA | No | Yes |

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
