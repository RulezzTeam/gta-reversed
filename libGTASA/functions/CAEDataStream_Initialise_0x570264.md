# Function: `Initialise`

> **Qualified Name:** `CAEDataStream::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570264` |
| **Signature** | `bool Initialise(CAEDataStream * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x570264` .. `0x5702eb` |

## Function Metadata

**Comment:**

AEDataStream.cpp:148
DWARF DIE: 888829
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Initialise(CAEDataStream * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570264
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: bool Initialise(CAEDataStream * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: uint | uint
 * TYPE: OSFileError | OSFileError
 */

/* AEDataStream.cpp:148
   DWARF DIE: 888829
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Initialise(CAEDataStream * this) */

bool __thiscall CAEDataStream::Initialise(CAEDataStream *this)

{
  OSFileError OVar1;
  uint uVar2;
  
                    /* Unresolved local var: bool ret@[???]
                       Unresolved local var: OSFileError err@[???] */
  if (this->m_bInitialised == false) {
    this->m_File = (OSFile)0x0;
    OVar1 = OS_FileOpen(OSFDA_Storage,&this->m_File,this->m_pFileName,OSFAT_Read);
    if (OVar1 != OSFE_NoError) {
      return false;
    }
                    /* Begin: inline int Seek(CAEDataStream * this, long pos, int whence)
                       Unresolved local var: int p@[???] */
    uVar2 = this->m_start;
    OS_FileSetPosition(this->m_File,uVar2);
    this->m_bInitialised = true;
    this->m_cur = uVar2 - this->m_start;
    if (this->m_size != 0) {
      return true;
    }
    uVar2 = OS_FileSize(this->m_File);
    this->m_size = uVar2;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x570274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570278` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x570278` | **CBRANCH** | `` | `(ram, 0x570284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x570288` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x570288` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57028c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x57028c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x570298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4008, 8), (register...` | Direct function call |
| 9 | `0x5702a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5702a4` | **CBRANCH** | `` | `(ram, 0x5702d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5702a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5702a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5702ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5702ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5702b4` | **CALL** | `` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 16 | `0x5702b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x5702b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x5702b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5702b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5702c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x5702c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5702c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 23 | `0x5702c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 24 | `0x5702c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5702cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x5702cc` | **CBRANCH** | `` | `(ram, 0x5702dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5702d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5702d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x5702d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x5702d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5702d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x5702d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5702dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5702dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5702e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x5702e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 37 | `0x5702e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5702e8` | **BRANCH** | `` | `(ram, 0x57027c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 267 | 277 | 10 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 61 | 80 | 19 |
| uVar2 | (register, 0x4000, 4) | ? | — | 89 | 91 | 2 |
| OVar1 | (register, 0x4000, 4) | ? | — | 54 | 58 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 18

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570264 | — |
| block_1 | BlockNode | B1 | 0x570284 | — |
| block_2 | BlockNode | B2 | 0x5702d0 | — |
| block_3 | BlockNode | B3 | 0x5702a8 | — |
| block_4 | BlockNode | B4 | 0x5702d0 | — |
| block_5 | BlockNode | B5 | 0x5702dc | — |
| block_6 | BlockNode | B6 | 0x57027c | — |
| stmt_0 | StmtNode | load | 0x570274 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570274 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570278 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x570278 | 3 |
| expr_7 | ExprNode | None (ram, 0x570284, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x570288 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570288 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x57028c | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57028c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x570298 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4008,... | — | — |
| stmt_18 | StmtNode | assignment | 0x5702a4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5702a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5702d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5702a8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5702a8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5702ac | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5702ac | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5702b4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5702b8 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5702b8 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5702b8 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5702b8 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5702c0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5702c0 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5702c4 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5702c8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5702c8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5702cc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5702cc | 26 |
| expr_53 | ExprNode | None (ram, 0x5702dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5702d8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5702d8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5702d8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5702d8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5702d8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5702d8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5702dc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5702dc | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x5702e0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5702e4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5702e4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5702e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x57027c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x570274 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x570278 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x570278 | if ((unique, 0x31500, 1)) goto (ram, 0x570284, 1) |  | (ram, 0x570284, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x570288 | *((register, 0x4008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 8) | exact |
| 5 | 0x570288 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x57028c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x57028c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x570298 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (register, 0x4008, 8), (regist... | inferred |
| 9 | 0x5702a4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5702a4 | if ((unique, 0x31300, 1)) goto (ram, 0x5702d0, 1) |  | (ram, 0x5702d0, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x5702a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5702a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x5702ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5702ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5702b4 | (ram, 0x3298e0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3298e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 16 | 0x5702b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x5702b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x5702b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5702b8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 20 | 0x5702c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x5702c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x5702c4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 23 | 0x5702c8 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 24 | 0x5702c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 25 | 0x5702cc | (unique, 0x31500, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5702cc | if ((unique, 0x31500, 1)) goto (ram, 0x5702dc, 1) |  | (ram, 0x5702dc, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5702d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5702d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x5702d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x5702d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5702d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x5702d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5702dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5702dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5702e0 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x5702e4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 37 | 0x5702e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 38 | 0x5702e8 | branch((ram, 0x57027c, 1)) |  | (ram, 0x57027c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x570264\n0x570278"]
    BB1["Block 1\n0x570284\n0x5702a4"]
    BB2["Block 2\n0x5702d0\n0x5702d8"]
    BB3["Block 3\n0x5702a8\n0x5702cc"]
    BB4["Block 4\n0x5702d0\n0x5702d8"]
    BB5["Block 5\n0x5702dc\n0x5702e8"]
    BB6["Block 6\n0x57027c\n0x5702d8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570264 | 0x570278 | 0 | 2 |
| 1 | 0x570284 | 0x5702a4 | 1 | 2 |
| 2 | 0x5702d0 | 0x5702d8 | 1 | 0 |
| 3 | 0x5702a8 | 0x5702cc | 1 | 2 |
| 4 | 0x5702d0 | 0x5702d8 | 1 | 0 |
| 5 | 0x5702dc | 0x5702e8 | 1 | 1 |
| 6 | 0x57027c | 0x5702d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x570264\n0x57027b"]
    BB1["Block 1\n0x57027c\n0x570283"]
    BB2["Block 2\n0x570284\n0x5702a7"]
    BB3["Block 3\n0x5702a8\n0x5702cf"]
    BB4["Block 4\n0x5702d0\n0x5702db"]
    BB5["Block 5\n0x5702dc\n0x5702eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570264 | 0x57027b | 6 |
| 1 | 0x57027c | 0x570283 | 2 |
| 2 | 0x570284 | 0x5702a7 | 9 |
| 3 | 0x5702a8 | 0x5702cf | 10 |
| 4 | 0x5702d0 | 0x5702db | 3 |
| 5 | 0x5702dc | 0x5702eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3231b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    OS_FileOpen_callee["OS_FileOpen"]
    Initialise -->|"call"| OS_FileOpen_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Initialise -->|"call"| OS_FileSetPosition_callee
    OS_FileSize_callee["OS_FileSize"]
    Initialise -->|"call"| OS_FileSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEDataStream` | `0x31e820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileOpen` | `—` | `0x32f620` | `0x570298` | No | Yes | OS_FileOpen |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x5702b4` | No | Yes | OS_FileSetPosition |
| `OS_FileSize` | `—` | `0x3231b0` | `0x5702e0` | No | Yes | OS_FileSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404c0` | — | — | DATA | No | Yes |
| `0x31e82c` | CAEDataStream::Initialise | CAEDataStream | COMPUTED_CALL | Yes | Yes |
| `0x876608` | — | — | INDIRECTION | No | Yes |
| `0x8c7488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEDataStream::Initialise | CAEDataStream | WRITE | Yes | Yes |

## Class Context: `CAEDataStream`

```mermaid
classDiagram
    class CAEDataStream {
        tTrackHeader * m_pHeader
        OSFile m_File
        char * m_pFileName
        bool m_bInitialised
        uint m_cur
        GetCurrentPosition()
        ~CAEDataStream()
        Initialise()
        CAEDataStream()
        FillBuffer()
    }
    note "No inheritance relations found"
```

