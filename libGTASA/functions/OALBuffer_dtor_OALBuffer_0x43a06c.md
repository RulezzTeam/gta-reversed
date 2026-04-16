# Function: `~OALBuffer`

> **Qualified Name:** `OALBuffer::~OALBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a06c` |
| **Signature** | `void ~OALBuffer(OALBuffer * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALBuffer` |
| **Class** | `OALBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x43a06c` .. `0x43a0ef` |

## Function Metadata

**Comment:**

OALManagement.cpp:118
DWARF DIE: 264798
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~OALBuffer(OALBuffer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a06c
 * Qualified namespace: OALBuffer
 * Class / struct (namespace): OALBuffer
 * Signature: void ~OALBuffer(OALBuffer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alDeleteBuffers @ 0x319060 | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: undefined1 * | undefined1
 * TYPE: ALuint * | ALuint
 * TYPE: OALBuffer * | OALBuffer
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* OALManagement.cpp:118
   DWARF DIE: 264798
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~OALBuffer(OALBuffer * this) */

void __thiscall OALBuffer::~OALBuffer(OALBuffer *this)

{
  undefined1 *buffers;
  ALuint *buffers_00;
  
  buffers = &(this->super_OALBase).field_0xc;
                    /* Begin: inline void ~OALBuffer(OALBuffer * this) */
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
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000070, 8)` | Store value to memory address |
| 1 | `0x43a090` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43a090` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x924e50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43a090` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43a090` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43a090` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43a090` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43a090` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 8 | `0x43a098` | **CALL** | `` | `(ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x10000078, 8)` | Direct function call |
| 9 | `0x43a098` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43a098` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 11 | `0x43a09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x43a09c` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43a09c` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x43a0a4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 15 | `0x43a0a4` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43a0a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x43a0a8` | **CBRANCH** | `` | `(ram, 0x43a0bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x43a0b4` | **CALL** | `` | `(ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x43a0b4` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43a0b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x43a0b8` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43a0bc` | **MULTIEQUAL** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (ram, 0x9be388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x43a0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000088, 8)` | Store value to memory address |
| 24 | `0x43a0cc` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43a0cc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x924e90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a0cc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43a0cc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x43a0cc` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 29 | `0x43a0dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be388, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x43a0ec` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x43a0ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x43a0ec` | **INDIRECT** | `(ram, 0x9be388, 4)` | `(unique, 0x78c00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43a0ec` | **COPY** | `(ram, 0x9be388, 4)` | `(ram, 0x9be388, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffers | (register, 0x40a0, 8) | ? | — | 177 | 181 | 4 |
| buffers_00 | (register, 0x40a0, 8) | ? | — | 44 | 174 | 130 |
| this | (register, 0x4000, 8) | ? | — | 91 | 175 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a06c | — |
| block_1 | BlockNode | B1 | 0x43a0ac | — |
| block_2 | BlockNode | B2 | 0x43a0bc | — |
| stmt_0 | StmtNode | store | 0x43a090 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000070, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a090 | 1 |
| expr_3 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a090 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x924e50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43a090 | 3 |
| expr_7 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43a090 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a090 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43a090 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000030, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a090 | 7 |
| expr_15 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000020, 8) | — | — |
| stmt_16 | StmtNode | call | 0x43a098 | 8 |
| expr_17 | ExprNode | None (ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a098 | 9 |
| expr_19 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43a098 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x43a09c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a09c | 12 |
| expr_25 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a09c | 13 |
| expr_27 | ExprNode | (unique, 0x10000080, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x43a0a4 | 14 |
| expr_29 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43a0a4 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a0a8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x43a0a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x43a0bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x43a0b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43a0b4 | 19 |
| expr_39 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | store | 0x43a0b8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a0b8 | 21 |
| expr_43 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43a0bc | 22 |
| expr_45 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (ram, 0x9be388, 4) | — | — |
| stmt_46 | StmtNode | store | 0x43a0cc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000088, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a0cc | 24 |
| expr_49 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a0cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x924e90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a0cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x43a0cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43a0cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000028, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a0dc | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be388, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | call | 0x43a0ec | 30 |
| expr_61 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x43a0ec | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a0ec | 32 |
| expr_65 | ExprNode | (ram, 0x9be388, 4) (unique, 0x78c00, 4), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43a0ec | 33 |
| expr_67 | ExprNode | (ram, 0x9be388, 4) (ram, 0x9be388, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a090 | *((unique, 0x10000058, 8)) = (unique, 0x10000070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x10000070, 8) | exact |
| 1 | 0x43a090 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x23, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x23, 4) | inferred |
| 2 | 0x43a090 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x924e50, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x924e50, 8) | inferred |
| 3 | 0x43a090 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43a090 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43a090 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x43a090 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000030, 8), (const, 0xc, 8) | inferred |
| 7 | 0x43a090 | (unique, 0x10000070, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000020, 8) | inferred |
| 8 | 0x43a098 | (ram, 0x319060, 8)((const, 0x1, 4), (unique, 0x10000078, 8)) |  | (ram, 0x319060, 8), (const, 0x1, 4), (unique, 0x10000078, 8) | inferred |
| 9 | 0x43a098 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x26, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x26, 4) | inferred |
| 10 | 0x43a098 | (unique, 0x10000078, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000078, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x43a09c | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 12 | 0x43a09c | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x29, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x29, 4) | inferred |
| 13 | 0x43a09c | (unique, 0x10000080, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000080, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x43a0a4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 15 | 0x43a0a4 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x43a0a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 17 | 0x43a0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x43a0bc, 1) |  | (ram, 0x43a0bc, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x43a0b4 | (ram, 0x319060, 8)((const, 0x1, 4), (register, 0x40a0, 8)) |  | (ram, 0x319060, 8), (const, 0x1, 4), (register, 0x40a0, 8) | inferred |
| 19 | 0x43a0b4 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x33, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x33, 4) | inferred |
| 20 | 0x43a0b8 | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 21 | 0x43a0b8 | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x36, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x36, 4) | inferred |
| 22 | 0x43a0bc | (ram, 0x9be388, 4) = phi((ram, 0x9be388, 4), (ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (ram, 0x9be388, 4) | inferred |
| 23 | 0x43a0cc | *((unique, 0x10000068, 8)) = (unique, 0x10000088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (unique, 0x10000088, 8) | exact |
| 24 | 0x43a0cc | (ram, 0x9be388, 4) = indirect((ram, 0x9be388, 4), (const, 0x43, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4), (const, 0x43, 4) | inferred |
| 25 | 0x43a0cc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x924e90, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x924e90, 8) | inferred |
| 26 | 0x43a0cc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x43a0cc | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x43a0cc | (unique, 0x10000088, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000028, 8) | inferred |
| 29 | 0x43a0dc | (unique, 0x78c00, 4) = (ram, 0x9be388, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be388, 4), (const, 0x1, 4) | exact |
| 30 | 0x43a0ec | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x43a0ec | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x43a0ec | (ram, 0x9be388, 4) = indirect((unique, 0x78c00, 4), (const, 0x5b, 4)) | (ram, 0x9be388, 4) | (unique, 0x78c00, 4), (const, 0x5b, 4) | inferred |
| 33 | 0x43a0ec | (ram, 0x9be388, 4) = copy((ram, 0x9be388, 4)) | (ram, 0x9be388, 4) | (ram, 0x9be388, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a06c\n0x43a0a8"]
    BB1["Block 1\n0x43a0ac\n0x43a0b8"]
    BB2["Block 2\n0x43a0bc\n0x43a0ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a06c | 0x43a0a8 | 0 | 2 |
| 1 | 0x43a0ac | 0x43a0b8 | 1 | 1 |
| 2 | 0x43a0bc | 0x43a0ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43a06c\n0x43a0ab"]
    BB1["Block 1\n0x43a0ac\n0x43a0bb"]
    BB2["Block 2\n0x43a0bc\n0x43a0ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a06c | 0x43a0ab | 16 |
| 1 | 0x43a0ac | 0x43a0bb | 4 |
| 2 | 0x43a0bc | 0x43a0ef | 13 |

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
| global_write | addr: (unique, 0x10000058, 8) |
| call_arg | callee: (ram, 0x319060, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| call_arg | callee: (ram, 0x319060, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _OALBuffer["~OALBuffer"]
    alDeleteBuffers_callee["alDeleteBuffers"]
    _OALBuffer -->|"call"| alDeleteBuffers_callee
    alDeleteBuffers_callee["alDeleteBuffers"]
    _OALBuffer -->|"call"| alDeleteBuffers_callee
    operator_delete_callee["operator.delete"]
    _OALBuffer -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alDeleteBuffers` | `—` | `0x319060` | `0x43a098` | No | Yes | alDeleteBuffers |
| `alDeleteBuffers` | `—` | `0x319060` | `0x43a0b4` | No | Yes | alDeleteBuffers |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43a0ec` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dfe0` | — | — | INDIRECTION | No | Yes |
| `0x8a5180` | — | — | DATA | No | Yes |
| `0x924e58` | — | — | DATA | No | Yes |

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
