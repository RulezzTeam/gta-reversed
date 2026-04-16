# Function: `IsSoundPlaying`

> **Qualified Name:** `CAEStreamingChannel::IsSoundPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58675c` |
| **Signature** | `Bool8 IsSoundPlaying(CAEStreamingChannel * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x58675c` .. `0x586797` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:1377
DWARF DIE: 8fcb16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsSoundPlaying(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58675c
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: Bool8 IsSoundPlaying(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:1377
   DWARF DIE: 8fcb16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsSoundPlaying(CAEStreamingChannel * this) */

Bool8 __thiscall CAEStreamingChannel::IsSoundPlaying(CAEStreamingChannel *this)

{
  uint uVar1;
  
  uVar1 = this->m_trackStatus;
  if ((0xfffffffa < uVar1) && ((0x17U >> (ulong)(uVar1 + 5 & 0x1f) & 1) != 0)) {
    return '\x01';
  }
  return uVar1 == 0xfffffff9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586764` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x586764` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58676c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xfffffffa, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x58676c` | **CBRANCH** | `` | `(ram, 0x586784, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x586770` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x5, 4)` | Integer addition |
| 5 | `0x58677c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x58677c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x58677c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x17, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x586780` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x586780` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x586780` | **CBRANCH** | `` | `(ram, 0x586790, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x586784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| 12 | `0x58678c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x58678c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 14 | `0x586794` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x586794` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 8 | 47 | 39 |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58675c | — |
| block_1 | BlockNode | B1 | 0x586770 | — |
| block_2 | BlockNode | B2 | 0x586790 | — |
| block_3 | BlockNode | B3 | 0x586784 | — |
| stmt_0 | StmtNode | load | 0x586764 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586764 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58676c | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (const, 0xfffffffa, 4), (unique, 0x49a00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x58676c | 3 |
| expr_7 | ExprNode | None (ram, 0x586784, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x586770 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58677c | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x58677c | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58677c | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x17, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x586780 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x586780 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x586780 | 10 |
| expr_21 | ExprNode | None (ram, 0x586790, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x586784 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_24 | StmtNode | return | 0x58678c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x58678c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x586794 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x586794 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586764 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x586764 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 2 | 0x58676c | (unique, 0x2000, 1) = int_less((const, 0xfffffffa, 4), (unique, 0x49a00, 4)) | (unique, 0x2000, 1) | (const, 0xfffffffa, 4), (unique, 0x49a00, 4) | inferred |
| 3 | 0x58676c | if ((unique, 0x2000, 1)) goto (ram, 0x586784, 1) |  | (ram, 0x586784, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x586770 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x5, 4) | exact |
| 5 | 0x58677c | (unique, 0x50000, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x58677c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x58677c | (unique, 0x50400, 4) = int_right((const, 0x17, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x17, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x586780 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x586780 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x586780 | if ((unique, 0x30c00, 1)) goto (ram, 0x586790, 1) |  | (ram, 0x586790, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x586784 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xfffffff9, 4) | inferred |
| 12 | 0x58678c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x58678c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 14 | 0x586794 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x586794 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x58675c\n0x58676c"]
    BB1["Block 1\n0x586770\n0x586780"]
    BB2["Block 2\n0x586790\n0x586794"]
    BB3["Block 3\n0x586784\n0x58678c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58675c | 0x58676c | 0 | 2 |
| 1 | 0x586770 | 0x586780 | 1 | 2 |
| 2 | 0x586790 | 0x586794 | 1 | 0 |
| 3 | 0x586784 | 0x58678c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x58675c\n0x58676f"]
    BB1["Block 1\n0x586770\n0x586783"]
    BB2["Block 2\n0x586784\n0x58678f"]
    BB3["Block 3\n0x586790\n0x586797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58675c | 0x58676f | 5 |
| 1 | 0x586770 | 0x586783 | 5 |
| 2 | 0x586784 | 0x58678f | 3 |
| 3 | 0x586790 | 0x586797 | 2 |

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
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ed8` | — | — | INDIRECTION | No | Yes |
| `0x8c97e0` | — | — | DATA | No | Yes |
| `0x92f798` | — | — | DATA | No | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
