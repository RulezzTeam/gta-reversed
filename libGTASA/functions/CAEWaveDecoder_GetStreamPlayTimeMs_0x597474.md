# Function: `GetStreamPlayTimeMs`

> **Qualified Name:** `CAEWaveDecoder::GetStreamPlayTimeMs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597474` |
| **Signature** | `long GetStreamPlayTimeMs(CAEWaveDecoder * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x597474` .. `0x5974cf` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:69
DWARF DIE: 925ba3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long GetStreamPlayTimeMs(CAEWaveDecoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597474
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: long GetStreamPlayTimeMs(CAEWaveDecoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentPosition @ 0x31a530 | CAEDataStream
 * TYPE: long | long
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:69
   DWARF DIE: 925ba3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long GetStreamPlayTimeMs(CAEWaveDecoder * this) */

long __thiscall CAEWaveDecoder::GetStreamPlayTimeMs(CAEWaveDecoder *this)

{
  long lVar1;
  
  if (this->m_bInitialised == false) {
    lVar1 = -1;
  }
  else {
    lVar1 = CAEDataStream::GetCurrentPosition(this->m_pStream);
    lVar1 = (long)(((float)(lVar1 - 0x2c) / (float)((this->m_header).dwSRate << 2)) * 1000.0);
  }
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x597484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x597488` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x597488` | **CBRANCH** | `` | `(ram, 0x5974c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59748c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x59748c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x597490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a530, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x597494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x597494` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x597494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x597498` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer subtraction |
| 11 | `0x59749c` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4040, 8)` | Zero-extend integer to a larger bit-width |
| 12 | `0x59749c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 13 | `0x5974a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 14 | `0x5974ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5974ac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x5974b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 17 | `0x5974b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 18 | `0x5974b8` | **TRUNC** | `(register, 0x4000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x5974bc` | **BRANCH** | `` | `(ram, 0x5974c4, 1)` | Unconditional jump to target address |
| 20 | `0x5974c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 21 | `0x5974c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5974cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 73 | 93 | 20 |
| lVar1 | (register, 0x4000, 8) | ? | — | 61 | 93 | 32 |
| lVar1 | (register, 0x4000, 8) | ? | — | 74 | 93 | 19 |
| lVar1 | (register, 0x4000, 8) | ? | — | 25 | 29 | 4 |
| this | (register, 0x4000, 8) | ? | — | 141 | 143 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |
| this | CAEWaveDecoder * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | 0x5974c4 | RETURN@0x5974cc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597474 | — |
| block_1 | BlockNode | B1 | 0x5974c0 | — |
| block_2 | BlockNode | B2 | 0x59748c | — |
| block_3 | BlockNode | B3 | 0x5974c4 | — |
| stmt_0 | StmtNode | load | 0x597484 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x597484 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x597488 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x597488 | 3 |
| expr_7 | ExprNode | None (ram, 0x5974c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x59748c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59748c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x597490 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31a530, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x597494 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x597494 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x597494 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x597498 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59749c | 11 |
| expr_23 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59749c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_26 | StmtNode | assignment | 0x5974a8 | 13 |
| expr_27 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5974ac | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5974ac | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5974b0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5974b4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5974b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5974bc | 19 |
| expr_39 | ExprNode | None (ram, 0x5974c4, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5974c0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5974c4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5974cc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x597484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x597488 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x597488 | if ((unique, 0x31500, 1)) goto (ram, 0x5974c0, 1) |  | (ram, 0x5974c0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59748c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x59748c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x597490 | (register, 0x4000, 8) = (ram, 0x31a530, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a530, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x597494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x597494 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x597494 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8), (const, 0x18, 8) | inferred |
| 10 | 0x597498 | (register, 0x4040, 8) = (register, 0x4000, 8) - (const, 0x2c, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 11 | 0x59749c | (unique, 0x2b9a00, 9) = int_zext((register, 0x4040, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4040, 8) | inferred |
| 12 | 0x59749c | (register, 0x5000, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5000, 4) | (unique, 0x2b9a00, 9) | inferred |
| 13 | 0x5974a8 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x5974ac | (unique, 0x2b9700, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x4fd00, 4) | inferred |
| 15 | 0x5974ac | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x5974b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x5974b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 18 | 0x5974b8 | (register, 0x4000, 8) = trunc((register, 0x5000, 4)) | (register, 0x4000, 8) | (register, 0x5000, 4) | inferred |
| 19 | 0x5974bc | branch((ram, 0x5974c4, 1)) |  | (ram, 0x5974c4, 1) | inferred |
| 20 | 0x5974c0 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 21 | 0x5974c4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5974cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x597474\n0x597488"]
    BB1["Block 1\n0x5974c0\n0x5974c0"]
    BB2["Block 2\n0x59748c\n0x5974bc"]
    BB3["Block 3\n0x5974c4\n0x5974cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597474 | 0x597488 | 0 | 2 |
| 1 | 0x5974c0 | 0x5974c0 | 1 | 1 |
| 2 | 0x59748c | 0x5974bc | 1 | 1 |
| 3 | 0x5974c4 | 0x5974cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x597474\n0x59748b"]
    BB1["Block 1\n0x59748c\n0x5974bf"]
    BB2["Block 2\n0x5974c0\n0x5974c3"]
    BB3["Block 3\n0x5974c4\n0x5974cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597474 | 0x59748b | 6 |
| 1 | 0x59748c | 0x5974bf | 13 |
| 2 | 0x5974c0 | 0x5974c3 | 1 |
| 3 | 0x5974c4 | 0x5974cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStreamPlayTimeMs["GetStreamPlayTimeMs"]
    GetCurrentPosition_callee["GetCurrentPosition"]
    GetStreamPlayTimeMs -->|"call"| GetCurrentPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentPosition` | `CAEDataStream` | `0x31a530` | `0x597490` | No | Yes | GetCurrentPosition |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877410` | — | — | INDIRECTION | No | Yes |
| `0x8cae60` | — | — | DATA | No | Yes |
| `0x92f8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWaveDecoder::GetStreamPlayTimeMs | CAEWaveDecoder | WRITE | Yes | Yes |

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
