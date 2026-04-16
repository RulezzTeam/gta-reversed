# Function: `GetPlayTime`

> **Qualified Name:** `CAEStaticChannel::GetPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585664` |
| **Signature** | `long GetPlayTime(CAEStaticChannel * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x585664` .. `0x5856b3` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:483
DWARF DIE: 8f997f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long GetPlayTime(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585664
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: long GetPlayTime(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCurrentPlaybackPosition @ 0x321860 | CAEAudioChannel
 * CALLEE: ConvertFromBytesToMS @ 0x322fb0 | CAEAudioChannel
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:483
   DWARF DIE: 8f997f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long GetPlayTime(CAEStaticChannel * this) */

long __thiscall CAEStaticChannel::GetPlayTime(CAEStaticChannel *this)

{
  Int16 IVar1;
  uint uVar2;
  UInt32 dwBytes;
  long lVar3;
  
  uVar2 = (*(this->super_CAEAudioChannel)._vptr_CAEAudioChannel[3])();
  if ((uVar2 & 0xff) == 0) {
    lVar3 = -1;
  }
  else {
    dwBytes = CAEAudioChannel::GetCurrentPlaybackPosition(&this->super_CAEAudioChannel);
    IVar1 = CAEAudioChannel::ConvertFromBytesToMS(&this->super_CAEAudioChannel,dwBytes);
    lVar3 = (long)IVar1;
  }
  return lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x585674` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x585674` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x585678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x585678` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x58567c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x585680` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 7 | `0x585684` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x585684` | **CBRANCH** | `` | `(ram, 0x5856a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x58568c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321860, 8), (unique, 0x10000033, 8)` | Direct function call |
| 10 | `0x58568c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x585698` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322fb0, 8), (unique, 0x1000003b, 8), (register, 0x4000, 4)` | Direct function call |
| 12 | `0x585698` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x58569c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x5856a0` | **BRANCH** | `` | `(ram, 0x5856a8, 1)` | Unconditional jump to target address |
| 15 | `0x5856a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x5856a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5856b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 129 | 133 | 4 |
| IVar1 | (register, 0x4000, 2) | ? | — | 34 | 36 | 2 |
| dwBytes | (register, 0x4000, 4) | ? | — | 30 | 34 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 23 | 24 | 1 |
| lVar3 | (register, 0x4000, 8) | ? | — | 48 | 96 | 48 |
| lVar3 | (register, 0x4000, 8) | ? | — | 36 | 96 | 60 |
| lVar3 | (register, 0x4000, 8) | ? | — | 49 | 96 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStaticChannel * | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4000, 8) | 0x5856a8 | RETURN@0x5856b0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585664 | — |
| block_1 | BlockNode | B1 | 0x5856a4 | — |
| block_2 | BlockNode | B2 | 0x585688 | — |
| block_3 | BlockNode | B3 | 0x5856a8 | — |
| stmt_0 | StmtNode | load | 0x585674 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585674 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x585674 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x585678 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x585678 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x58567c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585680 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x585684 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x585684 | 8 |
| expr_17 | ExprNode | None (ram, 0x5856a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x58568c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x321860, 8), (unique, 0x10000033, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58568c | 10 |
| expr_21 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x585698 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (ram, 0x322fb0, 8), (unique, 0x1000003b, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x585698 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x58569c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5856a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x5856a8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5856a4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5856a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x5856b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x585674 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x585674 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x585678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x585678 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 5 | 0x58567c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x585680 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 7 | 0x585684 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x585684 | if ((unique, 0x31500, 1)) goto (ram, 0x5856a4, 1) |  | (ram, 0x5856a4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x58568c | (register, 0x4000, 4) = (ram, 0x321860, 8)((unique, 0x10000033, 8)) | (register, 0x4000, 4) | (ram, 0x321860, 8), (unique, 0x10000033, 8) | inferred |
| 10 | 0x58568c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x585698 | (register, 0x4000, 2) = (ram, 0x322fb0, 8)((unique, 0x1000003b, 8), (register, 0x4000, 4)) | (register, 0x4000, 2) | (ram, 0x322fb0, 8), (unique, 0x1000003b, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x585698 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x58569c | (register, 0x4000, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 14 | 0x5856a0 | branch((ram, 0x5856a8, 1)) |  | (ram, 0x5856a8, 1) | inferred |
| 15 | 0x5856a4 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x5856a8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5856b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x585664\n0x585684"]
    BB1["Block 1\n0x5856a4\n0x5856a4"]
    BB2["Block 2\n0x585688\n0x5856a0"]
    BB3["Block 3\n0x5856a8\n0x5856b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585664 | 0x585684 | 0 | 2 |
| 1 | 0x5856a4 | 0x5856a4 | 1 | 1 |
| 2 | 0x585688 | 0x5856a0 | 1 | 1 |
| 3 | 0x5856a8 | 0x5856b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x585664\n0x585687"]
    BB1["Block 1\n0x585688\n0x5856a3"]
    BB2["Block 2\n0x5856a4\n0x5856a7"]
    BB3["Block 3\n0x5856a8\n0x5856b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585664 | 0x585687 | 9 |
| 1 | 0x585688 | 0x5856a3 | 7 |
| 2 | 0x5856a4 | 0x5856a7 | 1 |
| 3 | 0x5856a8 | 0x5856b3 | 3 |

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
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321860, 8) |
| call_arg | callee: (ram, 0x322fb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayTime["GetPlayTime"]
    None_callee[""]
    GetPlayTime --->|"indirect"| None_callee
    GetCurrentPlaybackPosition_callee["GetCurrentPlaybackPosition"]
    GetPlayTime -->|"call"| GetCurrentPlaybackPosition_callee
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    GetPlayTime -->|"call"| ConvertFromBytesToMS_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x58567c` | Yes | No |  |
| `GetCurrentPlaybackPosition` | `CAEAudioChannel` | `0x321860` | `0x58568c` | No | Yes | GetCurrentPlaybackPosition |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x322fb0` | `0x585698` | No | Yes | ConvertFromBytesToMS |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e30` | — | — | INDIRECTION | No | Yes |
| `0x8c9550` | — | — | DATA | No | Yes |
| `0x92f740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::GetPlayTime | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
