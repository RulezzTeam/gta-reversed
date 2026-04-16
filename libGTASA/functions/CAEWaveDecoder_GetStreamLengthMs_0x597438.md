# Function: `GetStreamLengthMs`

> **Qualified Name:** `CAEWaveDecoder::GetStreamLengthMs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597438` |
| **Signature** | `long GetStreamLengthMs(CAEWaveDecoder * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x597438` .. `0x597473` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:58
DWARF DIE: 925b7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long GetStreamLengthMs(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597438
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: long GetStreamLengthMs(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:58
   DWARF DIE: 925b7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long GetStreamLengthMs(CAEWaveDecoder * this) */

long __thiscall CAEWaveDecoder::GetStreamLengthMs(CAEWaveDecoder *this)

{
  float fVar1;
  
  if (this->m_bInitialised != false) {
    fVar1 = (float)NEON_ucvtf((this->m_header).dwDataSize);
    return (long)((fVar1 / (float)((this->m_header).dwSRate << 2)) * 1000.0);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x597438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59743c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59743c` | **CBRANCH** | `` | `(ram, 0x59746c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x597440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x597440` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x597440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x597444` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x597444` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x597444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x597450` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 11 | `0x597454` | **CALLOTHER** | `(unique, 0x10000039, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x597454` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 13 | `0x597458` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x597458` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 15 | `0x59745c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 16 | `0x597460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 17 | `0x597464` | **TRUNC** | `(register, 0x4000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x597468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x59746c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 20 | `0x597470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 59 | 29 |
| this | (register, 0x4000, 8) | ? | — | 52 | 55 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEWaveDecoder * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597438 | — |
| block_1 | BlockNode | B1 | 0x59746c | — |
| block_2 | BlockNode | B2 | 0x597440 | — |
| stmt_0 | StmtNode | load | 0x597438 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x597438 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59743c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59743c | 3 |
| expr_7 | ExprNode | None (ram, 0x59746c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x597440 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x597440 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x597440 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x597444 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x597444 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597444 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x597450 | 10 |
| expr_21 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | call | 0x597454 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x597454 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x10000039, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x597458 | 13 |
| expr_27 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x597458 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59745c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x597460 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x597464 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x597468 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59746c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | return | 0x597470 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x597438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x59743c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59743c | if ((unique, 0x31500, 1)) goto (ram, 0x59746c, 1) |  | (ram, 0x59746c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x597440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x597440 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x597440 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | inferred |
| 7 | 0x597444 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x597444 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x597444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x28, 8) | inferred |
| 10 | 0x597450 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x597454 | (unique, 0x10000039, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000039, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x597454 | (register, 0x5000, 4) = cast((unique, 0x10000039, 4)) | (register, 0x5000, 4) | (unique, 0x10000039, 4) | inferred |
| 13 | 0x597458 | (unique, 0x2b9700, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x4fd00, 4) | inferred |
| 14 | 0x597458 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 15 | 0x59745c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x597460 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 17 | 0x597464 | (register, 0x4000, 8) = trunc((register, 0x5000, 4)) | (register, 0x4000, 8) | (register, 0x5000, 4) | inferred |
| 18 | 0x597468 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x59746c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 20 | 0x597470 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597438\n0x59743c"]
    BB1["Block 1\n0x59746c\n0x597470"]
    BB2["Block 2\n0x597440\n0x597468"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597438 | 0x59743c | 0 | 2 |
| 1 | 0x59746c | 0x597470 | 1 | 0 |
| 2 | 0x597440 | 0x597468 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x597438\n0x59743f"]
    BB1["Block 1\n0x597440\n0x59746b"]
    BB2["Block 2\n0x59746c\n0x597473"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597438 | 0x59743f | 2 |
| 1 | 0x597440 | 0x59746b | 11 |
| 2 | 0x59746c | 0x597473 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStreamLengthMs["GetStreamLengthMs"]
    None_callee[""]
    GetStreamLengthMs -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x597454` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877408` | — | — | INDIRECTION | No | Yes |
| `0x8cae48` | — | — | DATA | No | Yes |
| `0x92f898` | — | — | DATA | No | Yes |

## Class Context: `CAEWaveDecoder`

```mermaid
classDiagram
    class CAEWaveDecoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual FillBuffer()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f878`
