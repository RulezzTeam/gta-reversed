# Function: `SetBuffer`

> **Qualified Name:** `OALSource::SetBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a57c` |
| **Signature** | `void SetBuffer(OALSource * this, OALBuffer * withBuffer)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x43a57c` .. `0x43a5e3` |

## Function Metadata

**Comment:**

OALManagement.cpp:213
DWARF DIE: 264ef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBuffer(OALSource * this, OALBuffer * withBuffer)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43a57c
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void SetBuffer(OALSource * this, OALBuffer * withBuffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: OALSourceType | OALSourceType
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* OALManagement.cpp:213
   DWARF DIE: 264ef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBuffer(OALSource * this, OALBuffer * withBuffer) */

void __thiscall OALSource::SetBuffer(OALSource *this,OALBuffer *withBuffer)

{
  ALuint source;
  OALSourceType OVar1;
  
  if (this->oalBuffer != (OALBuffer *)0x0) {
    OALBase::Release(&this->oalBuffer->super_OALBase);
  }
  this->oalBuffer = (OALBuffer *)0x0;
  source = *(ALuint *)&(this->super_OALBase).field_0xc;
  OVar1 = OST_Static;
  if (withBuffer->preloopBufferId != 0) {
    OVar1 = OST_Preloop;
  }
  this->type = OVar1;
  if (source != 0) {
    alSourcei(source,0x1009,*(ALint *)&(withBuffer->super_OALBase).field_0xc);
  }
  this->oalBuffer = withBuffer;
                    /* Begin: inline void AddRef(OALBase * this) */
  (withBuffer->super_OALBase).refCount = (withBuffer->super_OALBase).refCount + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43a58c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x43a58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43a594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x43a594` | **CBRANCH** | `` | `(ram, 0x43a59c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x43a598` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 5 | `0x43a598` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x43a59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x43a59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43a5a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x43a5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x43a5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 11 | `0x43a5a4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x43a5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000031, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x43a5a4` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x43a5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x43a5b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x43a5b0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 17 | `0x43a5b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x43a5b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x43a5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 20 | `0x43a5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43a5b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x43a5b8` | **CBRANCH** | `` | `(ram, 0x43a5c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x43a5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 24 | `0x43a5bc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x43a5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000049, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43a5bc` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 27 | `0x43a5c4` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique...` | Direct function call |
| 28 | `0x43a5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 29 | `0x43a5c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43a5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x43a5cc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43a5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x43a5d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x43a5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 35 | `0x43a5d4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x43a5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x43a5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withBuffer | (register, 0x4008, 8) | ? | — | 64 | 204 | 140 |
| OVar1 | (unique, 0x34700, 4) | ? | — | 54 | 97 | 43 |
| OVar1 | (unique, 0x34700, 4) | ? | — | 51 | 97 | 46 |
| OVar1 | (register, 0x4040, 4) | ? | — | 97 | 154 | 57 |
| source | (unique, 0x48f00, 4) | ? | — | 34 | 62 | 28 |
| this | (register, 0x4000, 8) | ? | — | 193 | 201 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withBuffer | OALBuffer * | 1 |
| this | OALSource * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x34700, 4) | 0x43a5b0 | STORE@0x43a5b4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43a57c | — |
| block_1 | BlockNode | B1 | 0x43a598 | — |
| block_2 | BlockNode | B2 | 0x43a59c | — |
| block_3 | BlockNode | B3 | 0x43a5b0 | — |
| block_4 | BlockNode | B4 | 0x43a5b0 | — |
| block_5 | BlockNode | B5 | 0x43a5bc | — |
| block_6 | BlockNode | B6 | 0x43a5c8 | — |
| stmt_0 | StmtNode | load | 0x43a58c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43a58c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43a594 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x43a594 | 3 |
| expr_7 | ExprNode | None (ram, 0x43a59c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x43a598 | 4 |
| expr_9 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43a598 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x43a59c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43a59c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43a5a0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43a5a0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | load | 0x43a5a4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43a5a4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43a5a4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000031, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43a5a4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a9, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43a5a8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x43a5b0 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43a5b0 | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43a5b0 | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43a5b0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | store | 0x43a5b4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x43a5b4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43a5b8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x43a5b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x43a5c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x43a5bc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43a5bc | 24 |
| expr_49 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43a5bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000049, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43a5bc | 26 |
| expr_53 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | call | 0x43a5c4 | 27 |
| expr_55 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0... | — | — |
| stmt_56 | StmtNode | store | 0x43a5c8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43a5c8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x43a5cc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43a5cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43a5cc | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43a5d0 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | store | 0x43a5d4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43a5d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000071, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43a5d4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | return | 0x43a5e0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43a58c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x43a58c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x43a594 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43a594 | if ((unique, 0x31600, 1)) goto (ram, 0x43a59c, 1) |  | (ram, 0x43a59c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x43a598 | (ram, 0x3263a0, 8)((unique, 0x100000a1, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x100000a1, 8) | inferred |
| 5 | 0x43a598 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x43a59c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x43a59c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x43a5a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x43a5a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 10 | 0x43a5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 11 | 0x43a5a4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x43a5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000031, 8), (const, 0xc, 8) | inferred |
| 13 | 0x43a5a4 | (unique, 0x100000a9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a9, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x43a5a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x43a5b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x43a5b0 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 17 | 0x43a5b0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 18 | 0x43a5b0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x43a5b4 | *((unique, 0xc000, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x34700, 4) | exact |
| 20 | 0x43a5b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x43a5b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x43a5b8 | if ((unique, 0x31500, 1)) goto (ram, 0x43a5c8, 1) |  | (ram, 0x43a5c8, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x43a5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 24 | 0x43a5bc | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x43a5bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000049, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000049, 8), (const, 0xc, 8) | inferred |
| 26 | 0x43a5bc | (unique, 0x100000b1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc000, 8) | inferred |
| 27 | 0x43a5c4 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1009, 4), (unique, 0x48f00, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1009, 4), (uniq... | inferred |
| 28 | 0x43a5c8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 29 | 0x43a5c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x43a5cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x43a5cc | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x43a5cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 33 | 0x43a5d0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 34 | 0x43a5d4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 35 | 0x43a5d4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x43a5d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 37 | 0x43a5e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43a57c\n0x43a594"]
    BB1["Block 1\n0x43a598\n0x43a598"]
    BB2["Block 2\n0x43a59c\n0x43a5b0"]
    BB3["Block 3\n0x43a5b0\n0x43a5b0"]
    BB4["Block 4\n0x43a5b0\n0x43a5b8"]
    BB5["Block 5\n0x43a5bc\n0x43a5c4"]
    BB6["Block 6\n0x43a5c8\n0x43a5e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a57c | 0x43a594 | 0 | 2 |
| 1 | 0x43a598 | 0x43a598 | 1 | 1 |
| 2 | 0x43a59c | 0x43a5b0 | 2 | 2 |
| 3 | 0x43a5b0 | 0x43a5b0 | 1 | 1 |
| 4 | 0x43a5b0 | 0x43a5b8 | 2 | 2 |
| 5 | 0x43a5bc | 0x43a5c4 | 1 | 1 |
| 6 | 0x43a5c8 | 0x43a5e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x43a57c\n0x43a597"]
    BB1["Block 1\n0x43a598\n0x43a59b"]
    BB2["Block 2\n0x43a59c\n0x43a5bb"]
    BB3["Block 3\n0x43a5bc\n0x43a5c7"]
    BB4["Block 4\n0x43a5c8\n0x43a5e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43a57c | 0x43a597 | 7 |
| 1 | 0x43a598 | 0x43a59b | 1 |
| 2 | 0x43a59c | 0x43a5bb | 8 |
| 3 | 0x43a5bc | 0x43a5c7 | 3 |
| 4 | 0x43a5c8 | 0x43a5e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withBuffer | OALBuffer * |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBuffer["SetBuffer"]
    SetBuffer_caller["SetBuffer"]
    SetBuffer_caller --> SetBuffer
    Release_callee["Release"]
    SetBuffer -->|"call"| Release_callee
    alSourcei_callee["alSourcei"]
    SetBuffer -->|"call"| alSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBuffer` | `OALSource` | `0x31b8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `OALBase` | `0x3263a0` | `0x43a598` | No | Yes | Release |
| `alSourcei` | `—` | `0x31fb40` | `0x43a5c4` | No | Yes | alSourcei |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ed00` | — | — | DATA | No | Yes |
| `0x31b8ac` | OALSource::SetBuffer | OALSource | COMPUTED_CALL | Yes | Yes |
| `0x86e018` | — | — | INDIRECTION | No | Yes |
| `0x8a52b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OALSource::SetBuffer | OALSource | WRITE | Yes | Yes |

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
