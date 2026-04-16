# Function: `GetRelativePlaybackFrequencyWithDoppler`

> **Qualified Name:** `CAESound::GetRelativePlaybackFrequencyWithDoppler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583cbc` |
| **Signature** | `float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)` |
| **Return Type** | `float` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x583cbc` .. `0x583cfb` |

## Function Metadata

**Comment:**

AESoundManager.cpp:811
DWARF DIE: 8f5a7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583cbc
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDopplerRelativeFrequency @ 0x326ae0 | CAEAudioEnvironment
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 */

/* AESoundManager.cpp:811
   DWARF DIE: 8f5a7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetRelativePlaybackFrequencyWithDoppler(CAESound * this) */

float __thiscall CAESound::GetRelativePlaybackFrequencyWithDoppler(CAESound *this)

{
  float fVar1;
  float fVar2;
  
  fVar2 = this->m_RelativePlaybackFrequency;
  if ((this->m_Environment & 1) == 0) {
    fVar1 = CAEAudioEnvironment::GetDopplerRelativeFrequency
                      (this->m_fDistanceFromCameraLastFrame,this->m_fDistanceFromCamera,
                       this->m_TimeLastPositionUpdated,this->m_TimePositionUpdated,this->m_Doppler);
    fVar2 = fVar2 * fVar1;
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583cc8` | **LOAD** | `(unique, 0x1000004b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x583cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583ccc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x583ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583cd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x583cd0` | **CBRANCH** | `` | `(ram, 0x583cec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x583cd0` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x1000004b, 2), (const, 0x1, 2)` | Bitwise AND |
| 7 | `0x583cd4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x583cd4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x583cd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x583cd4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x583cd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x583cd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x583cd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583cd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x583cdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x583cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x583ce4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326ae0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 18 | `0x583ce8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x583cec` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x583cf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 21 | `0x583cf8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 189 | 195 | 6 |
| fVar1 | (register, 0x5000, 4) | ? | — | 57 | 58 | 1 |
| fVar2 | (register, 0x5100, 4) | ? | — | 114 | 180 | 66 |
| fVar2 | (register, 0x5100, 4) | ? | — | 19 | 180 | 161 |
| fVar2 | (register, 0x5100, 4) | ? | — | 58 | 180 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x583cec | COPY@0x583cf8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583cbc | — |
| block_1 | BlockNode | B1 | 0x583cd4 | — |
| block_2 | BlockNode | B2 | 0x583cec | — |
| stmt_0 | StmtNode | load | 0x583cc8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583cc8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | load | 0x583ccc | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583ccc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583cd0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x583cd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x583cec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x583cd0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 1) (unique, 0x1000004b, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | load | 0x583cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x583cd4 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583cd4 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x583cd4 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | load | 0x583cd8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x583cd8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x583cd8 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x583cd8 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_30 | StmtNode | load | 0x583cdc | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x583cdc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x583ce4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0x326ae0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x583ce8 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x583cec | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_40 | StmtNode | return | 0x583cf8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x583cf8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583cc8 | (unique, 0x1000004b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x583cc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583ccc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x583ccc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 4 | 0x583cd0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000011, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 2) | inferred |
| 5 | 0x583cd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x583cec, 1) |  | (ram, 0x583cec, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x583cd0 | (unique, 0x10000011, 1) = int_and((unique, 0x1000004b, 2), (const, 0x1, 2)) | (unique, 0x10000011, 1) | (unique, 0x1000004b, 2), (const, 0x1, 2) | inferred |
| 7 | 0x583cd4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x583cd4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x583cd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 10 | 0x583cd4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 11 | 0x583cd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x583cd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x583cd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 14 | 0x583cd8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 15 | 0x583cdc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x583cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 17 | 0x583ce4 | (register, 0x5000, 4) = (ram, 0x326ae0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x48000, 4), (unique, 0x47c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x326ae0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 18 | 0x583ce8 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x583cec | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 20 | 0x583cf8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x583cf8 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x583cbc\n0x583cd0"]
    BB1["Block 1\n0x583cd4\n0x583ce8"]
    BB2["Block 2\n0x583cec\n0x583cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583cbc | 0x583cd0 | 0 | 2 |
| 1 | 0x583cd4 | 0x583ce8 | 1 | 1 |
| 2 | 0x583cec | 0x583cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x583cbc\n0x583cd3"]
    BB1["Block 1\n0x583cd4\n0x583ceb"]
    BB2["Block 2\n0x583cec\n0x583cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583cbc | 0x583cd3 | 6 |
| 1 | 0x583cd4 | 0x583ceb | 6 |
| 2 | 0x583cec | 0x583cfb | 4 |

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
| call_arg | callee: (ram, 0x326ae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetRelativePlaybackFrequencyWithDoppler["GetRelativePlaybackFrequencyWithDoppler"]
    GetDopplerRelativeFrequency_callee["GetDopplerRelativeFrequency"]
    GetRelativePlaybackFrequencyWithDoppler -->|"call"| GetDopplerRelativeFrequency_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x326ae0` | `0x583ce4` | No | Yes | GetDopplerRelativeFrequency |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876d68` | — | — | INDIRECTION | No | Yes |
| `0x8c91e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::GetRelativePlaybackFrequencyWithDoppler | CAESound | WRITE | Yes | Yes |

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

