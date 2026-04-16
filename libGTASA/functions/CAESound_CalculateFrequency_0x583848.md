# Function: `CalculateFrequency`

> **Qualified Name:** `CAESound::CalculateFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583848` |
| **Signature** | `void CalculateFrequency(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x583848` .. `0x58388f` |

## Function Metadata

**Comment:**

AESoundManager.cpp:782
DWARF DIE: 8f5021
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateFrequency(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583848
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void CalculateFrequency(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 */

/* AESoundManager.cpp:782
   DWARF DIE: 8f5021
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateFrequency(CAESound * this) */

void __thiscall CAESound::CalculateFrequency(CAESound *this)

{
  float fVar1;
  float fVar2;
  
  fVar2 = this->m_RelativeFrequency;
  fVar1 = this->m_FrequencyVariance;
  if ((0.0 < fVar1) && (fVar1 < fVar2)) {
    fVar1 = CAEAudioUtility::GetRandomNumberInRange(-fVar1,fVar1);
    fVar2 = fVar2 + fVar1;
  }
  this->m_RelativePlaybackFrequency = fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58385c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x58385c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x58385c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58385c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583864` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 5 | `0x583864` | **CBRANCH** | `` | `(ram, 0x58387c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x583868` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 7 | `0x58386c` | **CBRANCH** | `` | `(ram, 0x58387c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x583870` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 9 | `0x583874` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 10 | `0x583878` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 11 | `0x58387c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 12 | `0x58387c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x58387c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58388c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 196 | 198 | 2 |
| fVar1 | (register, 0x5000, 4) | ? | — | 66 | 67 | 1 |
| fVar1 | (register, 0x5020, 4) | ? | — | 25 | 178 | 153 |
| fVar2 | (register, 0x5100, 4) | ? | — | 73 | 167 | 94 |
| fVar2 | (register, 0x5100, 4) | ? | — | 19 | 178 | 159 |
| fVar2 | (register, 0x5100, 4) | ? | — | 67 | 167 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5100, 4) | 0x58387c | STORE@0x58387c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583848 | — |
| block_1 | BlockNode | B1 | 0x583868 | — |
| block_2 | BlockNode | B2 | 0x583870 | — |
| block_3 | BlockNode | B3 | 0x58387c | — |
| stmt_0 | StmtNode | load | 0x58385c | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x58385c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58385c | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58385c | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583864 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x583864 | 5 |
| expr_11 | ExprNode | None (ram, 0x58387c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x583868 | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x58386c | 7 |
| expr_15 | ExprNode | None (ram, 0x58387c, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x583870 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | call | 0x583874 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x583878 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x58387c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58387c | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x58387c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_28 | StmtNode | return | 0x58388c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58385c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x58385c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x58385c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x58385c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x583864 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x583864 | if ((unique, 0x2b00, 1)) goto (ram, 0x58387c, 1) |  | (ram, 0x58387c, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x583868 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 7 | 0x58386c | if ((register, 0x100, 1)) goto (ram, 0x58387c, 1) |  | (ram, 0x58387c, 1), (register, 0x100, 1) | inferred |
| 8 | 0x583870 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 9 | 0x583874 | (register, 0x5000, 4) = (ram, 0x329920, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x583878 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x58387c | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 12 | 0x58387c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 13 | 0x58387c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 14 | 0x58388c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x583848\n0x583864"]
    BB1["Block 1\n0x583868\n0x58386c"]
    BB2["Block 2\n0x583870\n0x583878"]
    BB3["Block 3\n0x58387c\n0x58388c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583848 | 0x583864 | 0 | 2 |
| 1 | 0x583868 | 0x58386c | 1 | 2 |
| 2 | 0x583870 | 0x583878 | 1 | 1 |
| 3 | 0x58387c | 0x58388c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x583848\n0x583867"]
    BB1["Block 1\n0x583868\n0x58386f"]
    BB2["Block 2\n0x583870\n0x58387b"]
    BB3["Block 3\n0x58387c\n0x58388f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583848 | 0x583867 | 8 |
| 1 | 0x583868 | 0x58386f | 2 |
| 2 | 0x583870 | 0x58387b | 3 |
| 3 | 0x58387c | 0x58388f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateFrequency["CalculateFrequency"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    CalculateFrequency -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x583874` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ca8` | — | — | INDIRECTION | No | Yes |
| `0x8c8f70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::CalculateFrequency | CAESound | WRITE | Yes | Yes |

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

