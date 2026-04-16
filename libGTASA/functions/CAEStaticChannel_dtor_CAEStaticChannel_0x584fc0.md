# Function: `~CAEStaticChannel`

> **Qualified Name:** `CAEStaticChannel::~CAEStaticChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584fc0` |
| **Signature** | `void ~CAEStaticChannel(CAEStaticChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x584fc0` .. `0x58501b` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:27
DWARF DIE: 8f91d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEStaticChannel(CAEStaticChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584fc0
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void ~CAEStaticChannel(CAEStaticChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: ~CAEAudioChannel @ 0x321ff0 | CAEAudioChannel
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:27
   DWARF DIE: 8f91d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEStaticChannel(CAEStaticChannel * this) */

void __thiscall CAEStaticChannel::~CAEStaticChannel(CAEStaticChannel *this)

{
  OALSource *this_00;
  
                    /* Begin: inline void ~CAEStaticChannel(CAEStaticChannel * this) */
  this_00 = (this->super_CAEAudioChannel).oalSource;
  (this->super_CAEAudioChannel)._vptr_CAEAudioChannel =
       (_func_int **)&PTR__CAEStaticChannel_0092f720;
  if (this_00 != (OALSource *)0x0) {
    g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
    OALBase::Release(&this_00->super_OALBase);
  }
  (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
  CAEAudioChannel::~CAEAudioChannel(&this->super_CAEAudioChannel);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584fd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x584fd4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8)` | Store value to memory address |
| 4 | `0x584fe0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x584fe0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x92f720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x584fe0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x584fe0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x584fe0` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 9 | `0x584fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x584fe4` | **CBRANCH** | `` | `(ram, 0x585000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x584ff4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x584ffc` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000070, 8)` | Direct function call |
| 13 | `0x584ffc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x584ffc` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x585000` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x585004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x585004` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x585004` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x585004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x585008` | **CALL** | `` | `(ram, 0x321ff0, 8), (unique, 0x10000078, 8)` | Direct function call |
| 21 | `0x585008` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x585008` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x585018` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x585018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x585018` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x585018` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 138 | 77 |
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 137 | 118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584fc0 | — |
| block_1 | BlockNode | B1 | 0x584fe8 | — |
| block_2 | BlockNode | B2 | 0x585000 | — |
| stmt_0 | StmtNode | load | 0x584fd4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x584fd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584fd4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x584fe0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584fe0 | 4 |
| expr_9 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x584fe0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x92f720, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584fe0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584fe0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584fe0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x584fe4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x584fe4 | 10 |
| expr_21 | ExprNode | None (ram, 0x585000, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x584ff4 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x584ffc | 12 |
| expr_25 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000070, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584ffc | 13 |
| expr_27 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x584ffc | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x585000 | 15 |
| expr_31 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_32 | StmtNode | store | 0x585004 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585004 | 17 |
| expr_35 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x585004 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x585004 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x585008 | 20 |
| expr_41 | ExprNode | None (ram, 0x321ff0, 8), (unique, 0x10000078, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585008 | 21 |
| expr_43 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x585008 | 22 |
| expr_45 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x585018 | 23 |
| expr_47 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x585018 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x585018 | 25 |
| expr_51 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x585018 | 26 |
| expr_53 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584fd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x584fd4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x584fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 3 | 0x584fe0 | *((unique, 0x10000058, 8)) = (unique, 0x10000068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000068, 8) | exact |
| 4 | 0x584fe0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x584fe0 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x92f720, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x92f720, 8) | inferred |
| 6 | 0x584fe0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x584fe0 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 8 | 0x584fe0 | (unique, 0x10000068, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000020, 8) | inferred |
| 9 | 0x584fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x584fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x585000, 1) |  | (ram, 0x585000, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x584ff4 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x584ffc | (ram, 0x3263a0, 8)((unique, 0x10000070, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000070, 8) | inferred |
| 13 | 0x584ffc | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x2c, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x584ffc | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x585000 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 16 | 0x585004 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x585004 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x30, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x30, 4) | inferred |
| 18 | 0x585004 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x585004 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x585008 | (ram, 0x321ff0, 8)((unique, 0x10000078, 8)) |  | (ram, 0x321ff0, 8), (unique, 0x10000078, 8) | inferred |
| 21 | 0x585008 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x32, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x32, 4) | inferred |
| 22 | 0x585008 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x585018 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x585018 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x585018 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x585018 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x584fc0\n0x584fe4"]
    BB1["Block 1\n0x584fe8\n0x584ffc"]
    BB2["Block 2\n0x585000\n0x585018"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584fc0 | 0x584fe4 | 0 | 2 |
| 1 | 0x584fe8 | 0x584ffc | 1 | 1 |
| 2 | 0x585000 | 0x585018 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x584fc0\n0x584fe7"]
    BB1["Block 1\n0x584fe8\n0x584fff"]
    BB2["Block 2\n0x585000\n0x58501b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584fc0 | 0x584fe7 | 10 |
| 1 | 0x584fe8 | 0x584fff | 6 |
| 2 | 0x585000 | 0x58501b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000058, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321ff0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStaticChannel["~CAEStaticChannel"]
    Release_callee["Release"]
    _CAEStaticChannel -->|"call"| Release_callee
    _CAEAudioChannel_callee["~CAEAudioChannel"]
    _CAEStaticChannel -->|"call"| _CAEAudioChannel_callee
    operator_delete_callee["operator.delete"]
    _CAEStaticChannel -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `OALBase` | `0x3263a0` | `0x584ffc` | No | Yes | Release |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x321ff0` | `0x585008` | No | Yes | ~CAEAudioChannel |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x585018` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876df8` | — | — | INDIRECTION | No | Yes |
| `0x8c9450` | — | — | DATA | No | Yes |
| `0x92f728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | WRITE | Yes | Yes |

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
