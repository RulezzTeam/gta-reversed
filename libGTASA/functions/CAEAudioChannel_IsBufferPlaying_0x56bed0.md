# Function: `IsBufferPlaying`

> **Qualified Name:** `CAEAudioChannel::IsBufferPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bed0` |
| **Signature** | `Bool8 IsBufferPlaying(CAEAudioChannel * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x56bed0` .. `0x56bf2f` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:251
DWARF DIE: 869488
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 IsBufferPlaying(CAEAudioChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bed0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Bool8 IsBufferPlaying(CAEAudioChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: OALSource * | OALSource
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:251
   DWARF DIE: 869488
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 IsBufferPlaying(CAEAudioChannel * this) */

Bool8 __thiscall CAEAudioChannel::IsBufferPlaying(CAEAudioChannel *this)

{
  ALuint source;
  bool bVar1;
  int iVar2;
  OALSource *this_00;
  
  this_00 = this->oalSource;
  if (this_00 == (OALSource *)0x0) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(this_00);
    iVar2 = this_00->curState;
    if (iVar2 == 0) {
      source = *(ALuint *)&(this_00->super_OALBase).field_0xc;
      this_00->curState = 0x1014;
      alGetSourcei(source,0x1010,&this_00->curState);
      iVar2 = this_00->curState;
    }
    bVar1 = iVar2 == 0x1012;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bedc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x56bedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bee0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x56bee0` | **CBRANCH** | `` | `(ram, 0x56bf20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bee8` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x4098, 8)` | Direct function call |
| 5 | `0x56bef0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 6 | `0x56bef0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x56bef4` | **CBRANCH** | `` | `(ram, 0x56bf10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56bef8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 10 | `0x56bef8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56bef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bef8` | **CAST** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x56bf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 14 | `0x56bf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56bf08` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 16 | `0x56bf0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x56bf0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56bf10` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56bf14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 20 | `0x56bf1c` | **BRANCH** | `` | `(ram, 0x56bf24, 1)` | Unconditional jump to target address |
| 21 | `0x56bf20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x56bf24` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x56bf2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x56bf2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 169 | 169 | 0 |
| this_00 | (register, 0x4098, 8) | ? | — | 17 | 174 | 157 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 148 | 109 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 25 | 148 | 123 |
| iVar2 | (register, 0x4040, 4) | ? | — | 46 | 148 | 102 |
| bVar1 | (register, 0x108, 1) | ? | — | 46 | 153 | 107 |
| bVar1 | (register, 0x4000, 1) | ? | — | 114 | 153 | 39 |
| bVar1 | (register, 0x4000, 1) | ? | — | 153 | 154 | 1 |
| source | (unique, 0x48f00, 4) | ? | — | 30 | 37 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x56bf10 | INT_EQUAL@0x56bf14 |
| bVar1 | (register, 0x4000, 1) | 0x56bf24 | COPY@0x56bf2c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bed0 | — |
| block_1 | BlockNode | B1 | 0x56bf20 | — |
| block_2 | BlockNode | B2 | 0x56bee4 | — |
| block_3 | BlockNode | B3 | 0x56bef8 | — |
| block_4 | BlockNode | B4 | 0x56bf10 | — |
| block_5 | BlockNode | B5 | 0x56bf24 | — |
| stmt_0 | StmtNode | load | 0x56bedc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bedc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bee0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x56bee0 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bf20, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x56bee8 | 4 |
| expr_9 | ExprNode | None (ram, 0x322920, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56bef0 | 5 |
| expr_11 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bef0 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bef4 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x56bef4 | 8 |
| expr_17 | ExprNode | None (ram, 0x56bf10, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x56bef8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56bef8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bef8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bef8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x56bf04 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56bf04 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | call | 0x56bf08 | 15 |
| expr_31 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_32 | StmtNode | load | 0x56bf0c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56bf0c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56bf10 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x56bf14 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x56bf1c | 20 |
| expr_41 | ExprNode | None (ram, 0x56bf24, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56bf20 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x56bf24 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | return | 0x56bf2c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56bf2c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bedc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x56bedc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bee0 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56bee0 | if ((unique, 0x31600, 1)) goto (ram, 0x56bf20, 1) |  | (ram, 0x56bf20, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x56bee8 | (ram, 0x322920, 8)((register, 0x4098, 8)) |  | (ram, 0x322920, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x56bef0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 6 | 0x56bef0 | (register, 0x4010, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 7 | 0x56bef4 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 8 | 0x56bef4 | if ((unique, 0x31300, 1)) goto (ram, 0x56bf10, 1) |  | (ram, 0x56bf10, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x56bef8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 10 | 0x56bef8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x56bef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0xc, 8) | inferred |
| 12 | 0x56bef8 | (unique, 0x1000004f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x56bf04 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 14 | 0x56bf04 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 15 | 0x56bf08 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 16 | 0x56bf0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x56bf0c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 18 | 0x56bf10 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x56bf14 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 20 | 0x56bf1c | branch((ram, 0x56bf24, 1)) |  | (ram, 0x56bf24, 1) | inferred |
| 21 | 0x56bf20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x56bf24 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x56bf2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x56bf2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56bed0\n0x56bee0"]
    BB1["Block 1\n0x56bf20\n0x56bf20"]
    BB2["Block 2\n0x56bee4\n0x56bef4"]
    BB3["Block 3\n0x56bef8\n0x56bf0c"]
    BB4["Block 4\n0x56bf10\n0x56bf1c"]
    BB5["Block 5\n0x56bf24\n0x56bf2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bed0 | 0x56bee0 | 0 | 2 |
| 1 | 0x56bf20 | 0x56bf20 | 1 | 1 |
| 2 | 0x56bee4 | 0x56bef4 | 1 | 2 |
| 3 | 0x56bef8 | 0x56bf0c | 1 | 1 |
| 4 | 0x56bf10 | 0x56bf1c | 2 | 1 |
| 5 | 0x56bf24 | 0x56bf2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56bed0\n0x56bee3"]
    BB1["Block 1\n0x56bee4\n0x56bef7"]
    BB2["Block 2\n0x56bef8\n0x56bf0f"]
    BB3["Block 3\n0x56bf10\n0x56bf1f"]
    BB4["Block 4\n0x56bf20\n0x56bf23"]
    BB5["Block 5\n0x56bf24\n0x56bf2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bed0 | 0x56bee3 | 5 |
| 1 | 0x56bee4 | 0x56bef7 | 5 |
| 2 | 0x56bef8 | 0x56bf0f | 6 |
| 3 | 0x56bf10 | 0x56bf1f | 4 |
| 4 | 0x56bf20 | 0x56bf23 | 1 |
| 5 | 0x56bf24 | 0x56bf2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBufferPlaying["IsBufferPlaying"]
    IsBufferPlaying_caller["IsBufferPlaying"]
    IsBufferPlaying_caller --> IsBufferPlaying
    ObtainSource_callee["ObtainSource"]
    IsBufferPlaying -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    IsBufferPlaying -->|"call"| alGetSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsBufferPlaying` | `CAEAudioChannel` | `0x322530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56bee8` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x56bf08` | No | Yes | alGetSourcei |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942348` | — | — | DATA | No | Yes |
| `0x32253c` | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876258` | — | — | INDIRECTION | No | Yes |
| `0x8c66a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioChannel::IsBufferPlaying | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
