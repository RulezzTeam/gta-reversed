# Function: `Feed`

> **Qualified Name:** `CAEMP3Decoder::Feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439390` |
| **Signature** | `uint Feed(CAEMP3Decoder * this, uint numBytes)` |
| **Return Type** | `uint` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x439390` .. `0x4393db` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:264
DWARF DIE: 25e6ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint Feed(CAEMP3Decoder * this, uint numBytes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439390
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: uint Feed(CAEMP3Decoder * this, uint numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillBuffer @ 0x327730 | CAEDataStream
 * CALLEE: mpg123_feed @ 0x32eca0 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: uint | uint
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

/* AEMP3Decoder.cpp:264
   DWARF DIE: 25e6ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint Feed(CAEMP3Decoder * this, uint numBytes) */

uint __thiscall CAEMP3Decoder::Feed(CAEMP3Decoder *this,uint numBytes)

{
  size_t size;
  
                    /* Unresolved local var: size_t readBytes@[???] */
  size = CAEDataStream::FillBuffer(this->m_pStream,this->dataBuffer,(ulong)numBytes);
  if (size != 0) {
    mpg123_feed(this->mh,this->dataBuffer,size);
  }
  return (uint)size;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4393a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4393a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4393a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4393a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4393a8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4393b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4040, 8), (re...` | Direct function call |
| 6 | `0x4393b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4393b8` | **CBRANCH** | `` | `(ram, 0x4393cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4393bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4393bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4393c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4393c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4393c8` | **CALL** | `` | `(ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 13 | `0x4393d0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000012, 4)` | Direct copy/assignment of a value |
| 14 | `0x4393d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x4393d8` | **SUBPIECE** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 8) | ? | — | 27 | 96 | 69 |
| numBytes | (register, 0x4008, 4) | ? | — | 24 | 24 | 0 |
| this | (register, 0x4000, 8) | ? | — | 111 | 114 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | uint | 1 |
| this | CAEMP3Decoder * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439390 | — |
| block_1 | BlockNode | B1 | 0x4393bc | — |
| block_2 | BlockNode | B2 | 0x4393cc | — |
| stmt_0 | StmtNode | load | 0x4393a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4393a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4393a4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4393a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4393a8 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4393b0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4393b8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4393b8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4393cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4393bc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4393bc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4393c0 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4393c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4393c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_26 | StmtNode | assignment | 0x4393d0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x10000012, 4) | — | — |
| stmt_28 | StmtNode | return | 0x4393d8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4393d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4393a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4393a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 2 | 0x4393a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4393a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x4393a8 | (register, 0x4010, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4010, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x4393b0 | (register, 0x4000, 8) = (ram, 0x327730, 8)((register, 0x4000, 8), (register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4040, 8), (... | inferred |
| 6 | 0x4393b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4393b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4393cc, 1) |  | (ram, 0x4393cc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4393bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4393bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x4393c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4393c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 12 | 0x4393c8 | (ram, 0x32eca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 13 | 0x4393d0 | (register, 0x4000, 4) = copy((unique, 0x10000012, 4)) | (register, 0x4000, 4) | (unique, 0x10000012, 4) | inferred |
| 14 | 0x4393d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x4393d8 | (unique, 0x10000012, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439390\n0x4393b8"]
    BB1["Block 1\n0x4393bc\n0x4393c8"]
    BB2["Block 2\n0x4393cc\n0x4393d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439390 | 0x4393b8 | 0 | 2 |
| 1 | 0x4393bc | 0x4393c8 | 1 | 1 |
| 2 | 0x4393cc | 0x4393d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439390\n0x4393bb"]
    BB1["Block 1\n0x4393bc\n0x4393cb"]
    BB2["Block 2\n0x4393cc\n0x4393db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439390 | 0x4393bb | 11 |
| 1 | 0x4393bc | 0x4393cb | 4 |
| 2 | 0x4393cc | 0x4393db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | uint |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327730, 8) |
| call_arg | callee: (ram, 0x32eca0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Feed["Feed"]
    FillBuffer_callee["FillBuffer"]
    Feed -->|"call"| FillBuffer_callee
    mpg123_feed_callee["mpg123_feed"]
    Feed -->|"call"| mpg123_feed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x327730` | `0x4393b0` | No | Yes | FillBuffer |
| `mpg123_feed` | `—` | `0x32eca0` | `0x4393c8` | No | Yes | mpg123_feed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df40` | — | — | INDIRECTION | No | Yes |
| `0x8a4ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3Decoder::Feed | CAEMP3Decoder | WRITE | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
