# Function: `OALSource`

> **Qualified Name:** `OALSource::OALSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a0f0` |
| **Signature** | `void OALSource(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x43a0f0` .. `0x43a13b` |

## Function Metadata

**Comment:**

OALManagement.cpp:135
DWARF DIE: 264885
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OALSource(OALSource * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a0f0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void OALSource(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:135
   DWARF DIE: 264885
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OALSource(OALSource * this) */

void __thiscall OALSource::OALSource(OALSource *this)

{
                    /* Begin: inline void OALBase(OALBase * this) */
  (this->super_OALBase).refCount = 1;
  OALBase::livingCount = OALBase::livingCount + 1;
  *(undefined8 *)&(this->super_OALBase).field_0xc = 0;
  (this->queuedBuffers).numAlloced = 0;
  (this->queuedBuffers).numEntries = 0;
  (this->queuedBuffers).dataPtr = (OALBuffer **)0x0;
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALSource_00924e70;
  this->posOffset = 0;
  this->oalBuffer = (OALBuffer *)0x0;
  this->curVolume = 1.0;
  this->curState = 0;
  this->wasStopped = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 1 | `0x43a0fc` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43a0fc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a104` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x43a118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x43a118` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x22f00, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43a118` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a118` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000018, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43a118` | **CAST** | `(unique, 0x100000b8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 10 | `0x43a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x43a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x43a11c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43a11c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43a11c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43a11c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a11c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43a11c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x43a11c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43a11c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x43a124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000c0, 8)` | Store value to memory address |
| 22 | `0x43a124` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43a124` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x924e70, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43a124` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43a124` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a124` | **CAST** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 27 | `0x43a128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x43a128` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43a128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43a12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x43a12c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43a12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43a130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 34 | `0x43a130` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43a130` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43a130` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x43a130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x43a134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x43a134` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43a134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x43a138` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x43a138` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 101 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a0f0 | — |
| stmt_0 | StmtNode | store | 0x43a0fc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a0fc | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a0fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a0fc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a104 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | store | 0x43a118 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a118 | 6 |
| expr_13 | ExprNode | (ram, 0x9be388, 4) (unique, 0x22f00, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a118 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43a118 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000018, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a118 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | store | 0x43a11c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x43a11c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a11c | 12 |
| expr_25 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a11c | 13 |
| expr_27 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a11c | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a11c | 15 |
| expr_31 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a11c | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a11c | 17 |
| expr_35 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a11c | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a11c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x43a11c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x43a124 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a124 | 22 |
| expr_45 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43a124 | 23 |
| expr_47 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x924e70, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a124 | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a124 | 25 |
| expr_51 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a124 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000000, 8) | — | — |
| stmt_54 | StmtNode | store | 0x43a128 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a128 | 28 |
| expr_57 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x2f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a128 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | store | 0x43a12c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a12c | 31 |
| expr_63 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a12c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | store | 0x43a130 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43a130 | 34 |
| expr_69 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x35, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a130 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a130 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | store | 0x43a130 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x43a134 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x43a134 | 39 |
| expr_79 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43a134 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_82 | StmtNode | return | 0x43a138 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43a138 | 42 |
| expr_85 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a0fc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 1 | 0x43a0fc | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x5, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x5, 4) | inferred |
| 2 | 0x43a0fc | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43a0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43a104 | (unique, 0x22f00, 4) = (ram, 0x9be388, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 5 | 0x43a118 | *((unique, 0x100000b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 8) | exact |
| 6 | 0x43a118 | (ram, 0x9be388, 4) = indirect((unique, 0x22f00, 4), (const, 0x1b, 4)) | (ram, 0x9be388, 4) | (unique, 0x22f00, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x43a118 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x43a118 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000018, 8), (const, 0xc, 8) | inferred |
| 9 | 0x43a118 | (unique, 0x100000b8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000b8, 8) | (unique, 0xcb00, 8) | inferred |
| 10 | 0x43a11c | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 11 | 0x43a11c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 12 | 0x43a11c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x21, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x21, 4) | inferred |
| 13 | 0x43a11c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x23, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x23, 4) | inferred |
| 14 | 0x43a11c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x43a11c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 16 | 0x43a11c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x43a11c | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 18 | 0x43a11c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x43a11c | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x4, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x4, 8) | inferred |
| 20 | 0x43a11c | *((unique, 0x100000a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 4) | exact |
| 21 | 0x43a124 | *((unique, 0x10000080, 8)) = (unique, 0x100000c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x100000c0, 8) | exact |
| 22 | 0x43a124 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x2c, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x2c, 4) | inferred |
| 23 | 0x43a124 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x924e70, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x924e70, 8) | inferred |
| 24 | 0x43a124 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43a124 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x43a124 | (unique, 0x100000c0, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000000, 8) | inferred |
| 27 | 0x43a128 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 28 | 0x43a128 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x2f, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x2f, 4) | inferred |
| 29 | 0x43a128 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x43a12c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 31 | 0x43a12c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x32, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x32, 4) | inferred |
| 32 | 0x43a12c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x43a130 | *((unique, 0x100000a8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x3f800000, 4) | exact |
| 34 | 0x43a130 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x35, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x35, 4) | inferred |
| 35 | 0x43a130 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 36 | 0x43a130 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 37 | 0x43a130 | *((unique, 0x100000b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 4) | exact |
| 38 | 0x43a134 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x43a134 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x39, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x39, 4) | inferred |
| 40 | 0x43a134 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 41 | 0x43a138 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x43a138 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a0f0\n0x43a138"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a0f0 | 0x43a138 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a0f0\n0x43a13b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a0f0 | 0x43a13b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OALSource["OALSource"]
    OALSource_caller["OALSource"]
    OALSource_caller --> OALSource
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OALSource` | `OALSource` | `0x319210` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9b8` | — | — | DATA | No | Yes |
| `0x31921c` | OALSource::OALSource | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86dfe8` | — | — | INDIRECTION | No | Yes |
| `0x8a51c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | OALSource::OALSource | OALSource | DATA | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
