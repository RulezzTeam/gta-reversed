# Function: `~OALBuffer`

> **Qualified Name:** `OALBuffer::~OALBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439fec` |
| **Signature** | `void ~OALBuffer(OALBuffer * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALBuffer` |
| **Class** | `OALBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x439fec` .. `0x43a06b` |

## Function Metadata

**Comment:**

OALManagement.cpp:118
DWARF DIE: 264752
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~OALBuffer(OALBuffer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439fec
 * Qualified namespace: OALBuffer
 * Class / struct (namespace): OALBuffer
 * Signature: void ~OALBuffer(OALBuffer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alDeleteBuffers @ 0x319060 | (global)
 * TYPE: ALuint * | ALuint
 * TYPE: undefined1 * | undefined1
 * TYPE: OALBuffer * | OALBuffer
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* OALManagement.cpp:118
   DWARF DIE: 264752
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~OALBuffer(OALBuffer * this) */

void __thiscall OALBuffer::~OALBuffer(OALBuffer *this)

{
  undefined1 *buffers;
  ALuint *buffers_00;
  
  buffers = &(this->super_OALBase).field_0xc;
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBuffer_00924e50;
  alDeleteBuffers(1,(ALuint *)buffers);
  *(undefined4 *)buffers = 0;
  buffers_00 = &this->preloopBufferId;
  if (*buffers_00 != 0) {
    alDeleteBuffers(1,buffers_00);
    *buffers_00 = 0;
  }
                    /* Begin: inline void ~OALBase(OALBase * this) */
  (this->super_OALBase)._vptr_OALBase = (_func_int **)&PTR__OALBase_00924e90;
  OALBase::livingCount = OALBase::livingCount - 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x10000067, 8)` | Store value to memory address |
| 1 | `0x43a010` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43a010` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x924e50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a010` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a010` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43a010` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43a010` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000027, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43a010` | **CAST** | `(unique, 0x10000067, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 8 | `0x43a018` | **CALL** | `` | `(ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x1000006f, 8)` | Direct function call |
| 9 | `0x43a018` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43a018` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 11 | `0x43a01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x43a01c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43a01c` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x43a024` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 15 | `0x43a024` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x43a028` | **CBRANCH** | `` | `(ram, 0x43a03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x43a034` | **CALL** | `` | `(ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x43a034` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43a038` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x43a038` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43a03c` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x43a048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000007f, 8)` | Store value to memory address |
| 24 | `0x43a048` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43a048` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x924e90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a048` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43a048` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43a048` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 29 | `0x43a05c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x43a060` | **COPY** | `(ram, 0x9be388, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 31 | `0x43a068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x43a068` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffers_00 | (register, 0x40a0, 8) | ? | — | 44 | 161 | 117 |
| buffers | (register, 0x40a0, 8) | ? | — | 164 | 168 | 4 |
| this | (register, 0x4000, 8) | ? | — | 158 | 162 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439fec | — |
| block_1 | BlockNode | B1 | 0x43a02c | — |
| block_2 | BlockNode | B2 | 0x43a03c | — |
| stmt_0 | StmtNode | store | 0x43a010 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a010 | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a010 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x924e50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a010 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a010 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a010 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a010 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000027, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a010 | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000017, 8) | — | — |
| stmt_16 | StmtNode | call | 0x43a018 | 8 |
| expr_17 | ExprNode | None (ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a018 | 9 |
| expr_19 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a018 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x43a01c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a01c | 12 |
| expr_25 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a01c | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x43a024 | 14 |
| expr_29 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a024 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a028 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x43a028 | 17 |
| expr_35 | ExprNode | None (ram, 0x43a03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x43a034 | 18 |
| expr_37 | ExprNode | None (ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a034 | 19 |
| expr_39 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | store | 0x43a038 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a038 | 21 |
| expr_43 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a03c | 22 |
| expr_45 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_46 | StmtNode | store | 0x43a048 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a048 | 24 |
| expr_49 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a048 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x924e90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a048 | 26 |
| expr_53 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a048 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a048 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a05c | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43a060 | 30 |
| expr_61 | ExprNode | (ram, 0x9be388, 4) (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x43a068 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a068 | 32 |
| expr_65 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a010 | *((unique, 0x1000004f, 8)) = (unique, 0x10000067, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (unique, 0x10000067, 8) | exact |
| 1 | 0x43a010 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x23, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x23, 4) | inferred |
| 2 | 0x43a010 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x924e50, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x924e50, 8) | inferred |
| 3 | 0x43a010 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43a010 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43a010 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43a010 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000027, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000027, 8), (const, 0xc, 8) | inferred |
| 7 | 0x43a010 | (unique, 0x10000067, 8) = cast((unique, 0x10000017, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000017, 8) | inferred |
| 8 | 0x43a018 | (ram, 0x319060, 8)((const, 0x1, 4), (unique, 0x1000006f, 8)) |  | (ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x1000006f, 8) | inferred |
| 9 | 0x43a018 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x26, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x26, 4) | inferred |
| 10 | 0x43a018 | (unique, 0x1000006f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000006f, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x43a01c | *((unique, 0x10000077, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 4) | exact |
| 12 | 0x43a01c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x29, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x29, 4) | inferred |
| 13 | 0x43a01c | (unique, 0x10000077, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000077, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x43a024 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 15 | 0x43a024 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x43a028 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 17 | 0x43a028 | if ((unique, 0x31500, 1)) goto (ram, 0x43a03c, 1) |  | (ram, 0x43a03c, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x43a034 | (ram, 0x319060, 8)((const, 0x1, 4), (register, 0x40a0, 8)) |  | (ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8) | inferred |
| 19 | 0x43a034 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x33, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x33, 4) | inferred |
| 20 | 0x43a038 | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 21 | 0x43a038 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x36, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x36, 4) | inferred |
| 22 | 0x43a03c | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 23 | 0x43a048 | *((unique, 0x1000005f, 8)) = (unique, 0x1000007f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (unique, 0x1000007f, 8) | exact |
| 24 | 0x43a048 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x42, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x42, 4) | inferred |
| 25 | 0x43a048 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x924e90, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x924e90, 8) | inferred |
| 26 | 0x43a048 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x43a048 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43a048 | (unique, 0x1000007f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000001f, 8) | inferred |
| 29 | 0x43a05c | (unique, 0x78c00, 4) = (ram, 0x9be388, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 30 | 0x43a060 | (ram, 0x9be388, 4) = copy((unique, 0x78c00, 4)) | (ram, 0x9be388, 4) | (unique, 0x78c00, 4) | inferred |
| 31 | 0x43a068 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x43a068 | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439fec\n0x43a028"]
    BB1["Block 1\n0x43a02c\n0x43a038"]
    BB2["Block 2\n0x43a03c\n0x43a068"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439fec | 0x43a028 | 0 | 2 |
| 1 | 0x43a02c | 0x43a038 | 1 | 1 |
| 2 | 0x43a03c | 0x43a068 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x439fec\n0x43a02b"]
    BB1["Block 1\n0x43a02c\n0x43a03b"]
    BB2["Block 2\n0x43a03c\n0x43a06b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439fec | 0x43a02b | 16 |
| 1 | 0x43a02c | 0x43a03b | 4 |
| 2 | 0x43a03c | 0x43a06b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004f, 8) |
| call_arg | callee: (ram, 0x319060, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| call_arg | callee: (ram, 0x319060, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OALBuffer["~OALBuffer"]
    alDeleteBuffers_callee["alDeleteBuffers"]
    _OALBuffer -->|"call"| alDeleteBuffers_callee
    alDeleteBuffers_callee["alDeleteBuffers"]
    _OALBuffer -->|"call"| alDeleteBuffers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alDeleteBuffers` | `—` | `0x319060` | `0x43a018` | No | Yes | alDeleteBuffers |
| `alDeleteBuffers` | `—` | `0x319060` | `0x43a034` | No | Yes | alDeleteBuffers |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dfd8` | — | — | INDIRECTION | No | Yes |
| `0x8a5160` | — | — | DATA | No | Yes |
| `0x924e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OALBuffer::~OALBuffer | OALBuffer | WRITE | Yes | Yes |

## Class Context: `OALBuffer`

```mermaid
classDiagram
    class OALBuffer {
        OALBase super_OALBase
        ALuint bufferId
        ALuint preloopBufferId
        uint bufferSize
        OALBuffer()
        OALBuffer()
        OALBuffer()
        OALBuffer()
        virtual ~OALBuffer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e40`
