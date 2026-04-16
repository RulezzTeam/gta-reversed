# Function: `GetPlayingTrackID`

> **Qualified Name:** `CAEStreamingChannel::GetPlayingTrackID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585ad0` |
| **Signature** | `int GetPlayingTrackID(CAEStreamingChannel * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x585ad0` .. `0x585b17` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:278
DWARF DIE: 8fc1e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetPlayingTrackID(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585ad0
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: int GetPlayingTrackID(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:278
   DWARF DIE: 8fc1e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetPlayingTrackID(CAEStreamingChannel * this) */

int __thiscall CAEStreamingChannel::GetPlayingTrackID(CAEStreamingChannel *this)

{
  uint uVar1;
  int iVar2;
  
  if (((this->m_pCurrentStream != (CAEStreamingDecoder *)0x0) &&
      (uVar1 = this->m_trackStatus + 5, uVar1 < 5)) && (uVar1 != 3)) {
                    /* WARNING: Could not recover jumptable at 0x00585b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*this->m_pCurrentStream->_vptr_CAEStreamingDecoder[8])();
    return iVar2;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585adc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x585adc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x585ae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x585ae0` | **CBRANCH** | `` | `(ram, 0x585b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x585aec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x585aec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x585af0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x5, 4)` | Integer addition |
| 7 | `0x585af8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 8 | `0x585af8` | **CBRANCH** | `` | `(ram, 0x585b10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x585afc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 10 | `0x585b00` | **CBRANCH** | `` | `(ram, 0x585b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x585b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 12 | `0x585b04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x585b08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x585b08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x585b0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x585b0c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x585b0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 18 | `0x585b14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x585b14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 58 | 95 | 37 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 25 | 47 | 22 |
| this | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585ad0 | — |
| block_1 | BlockNode | B1 | 0x585ae4 | — |
| block_2 | BlockNode | B2 | 0x585afc | — |
| block_3 | BlockNode | B3 | 0x585b10 | — |
| block_4 | BlockNode | B4 | 0x585b04 | — |
| stmt_0 | StmtNode | load | 0x585adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585adc | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x585ae0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x585ae0 | 3 |
| expr_7 | ExprNode | None (ram, 0x585b10, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x585aec | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x585aec | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585af0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49a00, 4), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x585af8 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x585af8 | 8 |
| expr_17 | ExprNode | None (ram, 0x585b10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x585afc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x585b00 | 10 |
| expr_21 | ExprNode | None (ram, 0x585b10, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x585b04 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x585b04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x585b08 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x585b08 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x585b0c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | return | 0x585b0c | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x585b0c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x585b14 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x585b14 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585adc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x585adc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 2 | 0x585ae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x585ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x585b10, 1) |  | (ram, 0x585b10, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x585aec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x585aec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 6 | 0x585af0 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x5, 4) | exact |
| 7 | 0x585af8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 8 | 0x585af8 | if ((unique, 0x1d00, 1)) goto (ram, 0x585b10, 1) |  | (ram, 0x585b10, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x585afc | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 10 | 0x585b00 | if ((register, 0x108, 1)) goto (ram, 0x585b10, 1) |  | (ram, 0x585b10, 1), (register, 0x108, 1) | inferred |
| 11 | 0x585b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 12 | 0x585b04 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x585b08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x585b08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x585b0c | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 16 | 0x585b0c | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x585b0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x585b14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x585b14 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x585ad0\n0x585ae0"]
    BB1["Block 1\n0x585ae4\n0x585af8"]
    BB2["Block 2\n0x585afc\n0x585b00"]
    BB3["Block 3\n0x585b10\n0x585b14"]
    BB4["Block 4\n0x585b04\n0x585b0c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585ad0 | 0x585ae0 | 0 | 2 |
| 1 | 0x585ae4 | 0x585af8 | 1 | 2 |
| 2 | 0x585afc | 0x585b00 | 1 | 2 |
| 3 | 0x585b10 | 0x585b14 | 3 | 0 |
| 4 | 0x585b04 | 0x585b0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x585ad0\n0x585ae3"]
    BB1["Block 1\n0x585ae4\n0x585afb"]
    BB2["Block 2\n0x585afc\n0x585b03"]
    BB3["Block 3\n0x585b04\n0x585b0f"]
    BB4["Block 4\n0x585b10\n0x585b17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585ad0 | 0x585ae3 | 5 |
| 1 | 0x585ae4 | 0x585afb | 6 |
| 2 | 0x585afc | 0x585b03 | 2 |
| 3 | 0x585b04 | 0x585b0f | 3 |
| 4 | 0x585b10 | 0x585b17 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayingTrackID["GetPlayingTrackID"]
    GetPlayingTrackID_caller["GetPlayingTrackID"]
    GetPlayingTrackID_caller --> GetPlayingTrackID
    None_callee[""]
    GetPlayingTrackID --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlayingTrackID` | `CAEStreamingChannel` | `0x32d230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x585b0c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479c8` | — | — | DATA | No | Yes |
| `0x32d23c` | CAEStreamingChannel::GetPlayingTrackID | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876e80` | — | — | INDIRECTION | No | Yes |
| `0x8c9680` | — | — | DATA | No | Yes |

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
