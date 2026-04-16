# Function: `SetIndividualEnvironment`

> **Qualified Name:** `CAESound::SetIndividualEnvironment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583a30` |
| **Signature** | `void SetIndividualEnvironment(CAESound * this, UInt16 environment, Bool16 tf)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x583a30` .. `0x583a4b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:647
DWARF DIE: 8f54d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetIndividualEnvironment(CAESound * this, UInt16 environment, Bool16 tf)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583a30
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void SetIndividualEnvironment(CAESound * this, UInt16 environment, Bool16 tf)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool16 word | typedef Bool16 word
 * TYPE: CAESound * | CAESound
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 */

/* AESoundManager.cpp:647
   DWARF DIE: 8f54d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetIndividualEnvironment(CAESound * this, UInt16 environment,
   Bool16 tf) */

void __thiscall CAESound::SetIndividualEnvironment(CAESound *this,UInt16 environment,Bool16 tf)

{
  ushort uVar1;
  
  uVar1 = this->m_Environment | environment;
  if (tf == 0) {
    uVar1 = this->m_Environment & (environment ^ 0xffff);
  }
  this->m_Environment = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583a30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x583a30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x583a38` | **INT_XOR** | `(unique, 0x2b700, 2)` | `(register, 0x4008, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 4 | `0x583a38` | **INT_AND** | `(unique, 0x2b900, 2)` | `(unique, 0x4a500, 2), (unique, 0x2b700, 2)` | Bitwise AND |
| 5 | `0x583a3c` | **INT_OR** | `(unique, 0x10000000, 2)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Bitwise OR |
| 6 | `0x583a40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x583a40` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000013, 2), (unique, 0x10000015, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x583a40` | **COPY** | `(unique, 0x10000013, 2)` | `(unique, 0x10000000, 2)` | Direct copy/assignment of a value |
| 9 | `0x583a40` | **COPY** | `(unique, 0x10000015, 2)` | `(unique, 0x2b900, 2)` | Direct copy/assignment of a value |
| 10 | `0x583a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 11 | `0x583a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x583a48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tf | (register, 0x4010, 2) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| environment | (register, 0x4008, 2) | ? | — | 41 | 47 | 6 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 23 | 45 | 22 |
| uVar1 | (unique, 0x10000013, 2) | ? | — | 45 | 53 | 8 |
| uVar1 | (unique, 0x10000015, 2) | ? | — | 45 | 54 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tf | typedef Bool16 word | 1 |
| this | CAESound * | 1 |
| environment | typedef UInt16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x583a40 | STORE@0x583a44 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583a30 | — |
| block_1 | BlockNode | B1 | 0x583a40 | — |
| block_2 | BlockNode | B2 | 0x583a40 | — |
| stmt_0 | StmtNode | load | 0x583a30 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583a30 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583a34 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x583a38 | 3 |
| expr_7 | ExprNode | (unique, 0x2b700, 2) (register, 0x4008, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x583a38 | 4 |
| expr_9 | ExprNode | (unique, 0x2b900, 2) (unique, 0x4a500, 2), (unique, 0x2b700, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x583a3c | 5 |
| expr_11 | ExprNode | (unique, 0x10000000, 2) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x583a40 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x583a40 | 7 |
| expr_15 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000013, 2), (unique, 0x10000015, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x583a40 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 2) (unique, 0x10000000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x583a40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000015, 2) (unique, 0x2b900, 2) | — | — |
| stmt_20 | StmtNode | store | 0x583a44 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x583a44 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_24 | StmtNode | return | 0x583a48 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583a30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x583a30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 2 | 0x583a34 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 3 | 0x583a38 | (unique, 0x2b700, 2) = int_xor((register, 0x4008, 2), (const, 0xffff, 2)) | (unique, 0x2b700, 2) | (register, 0x4008, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x583a38 | (unique, 0x2b900, 2) = int_and((unique, 0x4a500, 2), (unique, 0x2b700, 2)) | (unique, 0x2b900, 2) | (unique, 0x4a500, 2), (unique, 0x2b700, 2) | inferred |
| 5 | 0x583a3c | (unique, 0x10000000, 2) = int_or((unique, 0x4a500, 2), (register, 0x4008, 2)) | (unique, 0x10000000, 2) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 6 | 0x583a40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x583a40 | (unique, 0x3b200, 2) = phi((unique, 0x10000013, 2), (unique, 0x10000015, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000013, 2), (unique, 0x10000015, 2) | inferred |
| 8 | 0x583a40 | (unique, 0x10000013, 2) = copy((unique, 0x10000000, 2)) | (unique, 0x10000013, 2) | (unique, 0x10000000, 2) | inferred |
| 9 | 0x583a40 | (unique, 0x10000015, 2) = copy((unique, 0x2b900, 2)) | (unique, 0x10000015, 2) | (unique, 0x2b900, 2) | inferred |
| 10 | 0x583a44 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 11 | 0x583a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 12 | 0x583a48 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x583a30\n0x583a40"]
    BB1["Block 1\n0x583a40\n0x583a40"]
    BB2["Block 2\n0x583a40\n0x583a48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583a30 | 0x583a40 | 0 | 2 |
| 1 | 0x583a40 | 0x583a40 | 1 | 1 |
| 2 | 0x583a40 | 0x583a48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583a30\n0x583a4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583a30 | 0x583a4b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tf | typedef Bool16 word |
| parameter | this | CAESound * |
| parameter | environment | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetIndividualEnvironment["SetIndividualEnvironment"]
    SetIndividualEnvironment_caller["SetIndividualEnvironment"]
    SetIndividualEnvironment_caller --> SetIndividualEnvironment
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944318` | — | — | DATA | No | Yes |
| `0x3264dc` | CAESound::SetIndividualEnvironment | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876ce8` | — | — | INDIRECTION | No | Yes |
| `0x8c9058` | — | — | DATA | No | Yes |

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

