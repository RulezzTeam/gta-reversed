# Function: `SetNextStream`

> **Qualified Name:** `CAEStreamingChannel::SetNextStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5861f8` |
| **Signature** | `int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5861f8` .. `0x58623f` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:830
DWARF DIE: 8fc847
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5861f8
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAEStreamingDecoder * * | CAEStreamingDecoder
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:830
   DWARF DIE: 8fc847
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int SetNextStream(CAEStreamingChannel * this, CAEStreamingDecoder *
   stream) */

int __thiscall
CAEStreamingChannel::SetNextStream(CAEStreamingChannel *this,CAEStreamingDecoder *stream)

{
  CAEStreamingDecoder **ppCVar1;
  
  ppCVar1 = &this->m_pNextStream;
  if (*ppCVar1 != (CAEStreamingDecoder *)0x0) {
    (*(*ppCVar1)->_vptr_CAEStreamingDecoder[7])();
    *ppCVar1 = (CAEStreamingDecoder *)0x0;
  }
  *ppCVar1 = stream;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58620c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x586210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x586218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x586218` | **CBRANCH** | `` | `(ram, 0x58622c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58621c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 5 | `0x58621c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x586220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x586220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x586224` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x586228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x58622c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 11 | `0x58623c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x58623c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 31 | 102 | 71 |
| stream | (register, 0x4008, 8) | ? | — | 46 | 46 | 0 |
| this | (register, 0x4000, 8) | ? | — | 102 | 102 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | CAEStreamingDecoder * | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5861f8 | — |
| block_1 | BlockNode | B1 | 0x58621c | — |
| block_2 | BlockNode | B2 | 0x58622c | — |
| stmt_0 | StmtNode | assignment | 0x58620c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24050, 8) | — | — |
| stmt_2 | StmtNode | load | 0x586210 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x586218 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x586218 | 3 |
| expr_7 | ExprNode | None (ram, 0x58622c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58621c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58621c | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x586220 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x586220 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x586224 | 8 |
| expr_17 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | store | 0x586228 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x58622c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | return | 0x58623c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58623c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58620c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 1 | 0x586210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x586218 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x586218 | if ((unique, 0x31600, 1)) goto (ram, 0x58622c, 1) |  | (ram, 0x58622c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x58621c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 5 | 0x58621c | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x586220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x586220 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x586224 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 9 | 0x586228 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 10 | 0x58622c | *((unique, 0x24100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | exact |
| 11 | 0x58623c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x58623c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5861f8\n0x586218"]
    BB1["Block 1\n0x58621c\n0x586228"]
    BB2["Block 2\n0x58622c\n0x58623c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5861f8 | 0x586218 | 0 | 2 |
| 1 | 0x58621c | 0x586228 | 1 | 1 |
| 2 | 0x58622c | 0x58623c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5861f8\n0x58621b"]
    BB1["Block 1\n0x58621c\n0x58622b"]
    BB2["Block 2\n0x58622c\n0x58623f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5861f8 | 0x58621b | 9 |
| 1 | 0x58621c | 0x58622b | 4 |
| 2 | 0x58622c | 0x58623f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | CAEStreamingDecoder * |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetNextStream["SetNextStream"]
    SetNextStream_caller["SetNextStream"]
    SetNextStream_caller --> SetNextStream
    None_callee[""]
    SetNextStream --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetNextStream` | `CAEStreamingChannel` | `0x31de70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586224` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffe8` | — | — | DATA | No | Yes |
| `0x31de7c` | CAEStreamingChannel::SetNextStream | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876eb8` | — | — | INDIRECTION | No | Yes |
| `0x8c9760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::SetNextStream | CAEStreamingChannel | WRITE | Yes | Yes |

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
