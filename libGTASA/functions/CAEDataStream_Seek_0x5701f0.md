# Function: `Seek`

> **Qualified Name:** `CAEDataStream::Seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5701f0` |
| **Signature** | `int Seek(CAEDataStream * this, long pos, int whence)` |
| **Return Type** | `int` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5701f0` .. `0x570263` |

## Function Metadata

**Comment:**

AEDataStream.cpp:93
DWARF DIE: 8887b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int Seek(CAEDataStream * this, long pos, int whence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5701f0
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: int Seek(CAEDataStream * this, long pos, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x328a20 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 */

/* AEDataStream.cpp:93
   DWARF DIE: 8887b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int Seek(CAEDataStream * this, long pos, int whence) */

int __thiscall CAEDataStream::Seek(CAEDataStream *this,long pos,int whence)

{
  uint uVar1;
  int iVar2;
  int position;
  
                    /* Unresolved local var: int p@[???] */
  position = (int)pos;
  if (whence == 2) {
    position = (this->m_start + this->m_size) - position;
  }
  else if (whence == 1) {
    iVar2 = OS_FileGetPosition(this->m_File);
    position = position + iVar2;
  }
  else if (whence == 0) {
    position = this->m_start + position;
  }
  OS_FileSetPosition(this->m_File,position);
  uVar1 = position - this->m_start;
  this->m_cur = uVar1;
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5701f0` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x570200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x570208` | **CBRANCH** | `` | `(ram, 0x570224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57020c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x570210` | **CBRANCH** | `` | `(ram, 0x570234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x570214` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x570214` | **CBRANCH** | `` | `(ram, 0x570240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x570218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x570218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x57021c` | **INT_ADD** | `(register, 0x4098, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 10 | `0x570220` | **BRANCH** | `` | `(ram, 0x570240, 1)` | Unconditional jump to target address |
| 11 | `0x570224` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x570224` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 13 | `0x570224` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x570224` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x570228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 16 | `0x57022c` | **INT_SUB** | `(register, 0x4098, 4)` | `(unique, 0x23d00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 17 | `0x570230` | **BRANCH** | `` | `(ram, 0x570240, 1)` | Unconditional jump to target address |
| 18 | `0x570234` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x570234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x570238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a20, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x57023c` | **INT_ADD** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer addition |
| 22 | `0x570240` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x570240` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x570240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x570248` | **CALL** | `` | `(ram, 0x3298e0, 8), (register, 0x4000, 8), (register, 0x4098, 4)` | Direct function call |
| 26 | `0x57024c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x57024c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x570250` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 29 | `0x570254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 30 | `0x570254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x570260` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x570260` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 252 | 258 | 6 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 64 | 170 | 106 |
| iVar2 | (register, 0x4000, 4) | ? | — | 86 | 93 | 7 |
| whence | (register, 0x4010, 4) | ? | — | 25 | 43 | 18 |
| pos | (register, 0x4008, 8) | ? | — | 222 | 222 | 0 |
| position | (register, 0x4008, 4) | ? | — | 51 | 226 | 175 |
| position | (register, 0x4098, 4) | ? | — | 60 | 226 | 166 |
| position | (register, 0x4098, 4) | ? | — | 51 | 226 | 175 |
| position | (register, 0x4098, 4) | ? | — | 93 | 226 | 133 |
| position | (register, 0x4098, 4) | ? | — | 112 | 226 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDataStream * | 1 |
| whence | int | 1 |
| pos | long | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| position | (register, 0x4098, 4) | 0x570240 | CALL@0x570248, INT_SUB@0x570250 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5701f0 | — |
| block_1 | BlockNode | B1 | 0x570224 | — |
| block_2 | BlockNode | B2 | 0x57020c | — |
| block_3 | BlockNode | B3 | 0x570234 | — |
| block_4 | BlockNode | B4 | 0x570214 | — |
| block_5 | BlockNode | B5 | 0x570218 | — |
| block_6 | BlockNode | B6 | 0x570240 | — |
| stmt_0 | StmtNode | assignment | 0x5701f0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x570200 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x570208 | 2 |
| expr_5 | ExprNode | None (ram, 0x570224, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57020c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x570210 | 4 |
| expr_9 | ExprNode | None (ram, 0x570234, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x570214 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x570214 | 6 |
| expr_13 | ExprNode | None (ram, 0x570240, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x570218 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x570218 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57021c | 9 |
| expr_19 | ExprNode | (register, 0x4098, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x570220 | 10 |
| expr_21 | ExprNode | None (ram, 0x570240, 1) | — | — |
| stmt_22 | StmtNode | load | 0x570224 | 11 |
| expr_23 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x570224 | 12 |
| expr_25 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x570224 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x570224 | 14 |
| expr_29 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x570228 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57022c | 16 |
| expr_33 | ExprNode | (register, 0x4098, 4) (unique, 0x23d00, 4), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x570230 | 17 |
| expr_35 | ExprNode | None (ram, 0x570240, 1) | — | — |
| stmt_36 | StmtNode | load | 0x570234 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x570234 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x570238 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x328a20, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57023c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x570240 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x570240 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x570240 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x570248 | 25 |
| expr_51 | ExprNode | None (ram, 0x3298e0, 8), (register, 0x4000, 8), (register, 0x4098, 4) | — | — |
| stmt_52 | StmtNode | load | 0x57024c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57024c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x570250 | 28 |
| expr_57 | ExprNode | (unique, 0x79a00, 4) (register, 0x4098, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | store | 0x570254 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x570254 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | return | 0x570260 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x570260 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5701f0 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x570200 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 2 | 0x570208 | if ((register, 0x108, 1)) goto (ram, 0x570224, 1) |  | (ram, 0x570224, 1), (register, 0x108, 1) | inferred |
| 3 | 0x57020c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 4 | 0x570210 | if ((register, 0x108, 1)) goto (ram, 0x570234, 1) |  | (ram, 0x570234, 1), (register, 0x108, 1) | inferred |
| 5 | 0x570214 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 6 | 0x570214 | if ((unique, 0x31300, 1)) goto (ram, 0x570240, 1) |  | (ram, 0x570240, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x570218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x570218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x57021c | (register, 0x4098, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (register, 0x4098, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 10 | 0x570220 | branch((ram, 0x570240, 1)) |  | (ram, 0x570240, 1) | inferred |
| 11 | 0x570224 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x570224 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 13 | 0x570224 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x570224 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x570228 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 16 | 0x57022c | (register, 0x4098, 4) = (unique, 0x23d00, 4) - (register, 0x4008, 4) | (register, 0x4098, 4) | (unique, 0x23d00, 4), (register, 0x4008, 4) | exact |
| 17 | 0x570230 | branch((ram, 0x570240, 1)) |  | (ram, 0x570240, 1) | inferred |
| 18 | 0x570234 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x570234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x570238 | (register, 0x4000, 4) = (ram, 0x328a20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328a20, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x57023c | (register, 0x4098, 4) = (register, 0x4008, 4) + (register, 0x4000, 4) | (register, 0x4098, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 22 | 0x570240 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x570240 | (register, 0x4098, 4) = phi((register, 0x4008, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4008, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 24 | 0x570240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x570248 | (ram, 0x3298e0, 8)((register, 0x4000, 8), (register, 0x4098, 4)) |  | (ram, 0x3298e0, 8), (register, 0x4000, 8), (register, 0x4098, 4) | inferred |
| 26 | 0x57024c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x57024c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x570250 | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (unique, 0x48f00, 4) | exact |
| 29 | 0x570254 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 30 | 0x570254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x570260 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x570260 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5701f0\n0x570208"]
    BB1["Block 1\n0x570224\n0x570230"]
    BB2["Block 2\n0x57020c\n0x570210"]
    BB3["Block 3\n0x570234\n0x57023c"]
    BB4["Block 4\n0x570214\n0x570214"]
    BB5["Block 5\n0x570218\n0x570220"]
    BB6["Block 6\n0x570240\n0x570260"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5701f0 | 0x570208 | 0 | 2 |
| 1 | 0x570224 | 0x570230 | 1 | 1 |
| 2 | 0x57020c | 0x570210 | 1 | 2 |
| 3 | 0x570234 | 0x57023c | 1 | 1 |
| 4 | 0x570214 | 0x570214 | 1 | 2 |
| 5 | 0x570218 | 0x570220 | 1 | 1 |
| 6 | 0x570240 | 0x570260 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5701f0\n0x57020b"]
    BB1["Block 1\n0x57020c\n0x570213"]
    BB2["Block 2\n0x570214\n0x570217"]
    BB3["Block 3\n0x570218\n0x570223"]
    BB4["Block 4\n0x570224\n0x570233"]
    BB5["Block 5\n0x570234\n0x57023f"]
    BB6["Block 6\n0x570240\n0x570263"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5701f0 | 0x57020b | 7 |
| 1 | 0x57020c | 0x570213 | 2 |
| 2 | 0x570214 | 0x570217 | 1 |
| 3 | 0x570218 | 0x570223 | 3 |
| 4 | 0x570224 | 0x570233 | 4 |
| 5 | 0x570234 | 0x57023f | 3 |
| 6 | 0x570240 | 0x570263 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDataStream * |
| parameter | whence | int |
| parameter | pos | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a20, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Seek["Seek"]
    Seek_caller["Seek"]
    Seek_caller --> Seek
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    Seek -->|"call"| OS_FileGetPosition_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Seek -->|"call"| OS_FileSetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Seek` | `CAEDataStream` | `0x32aa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` | `0x570238` | No | Yes | OS_FileGetPosition |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x570248` | No | Yes | OS_FileSetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465f8` | — | — | DATA | No | Yes |
| `0x32aa9c` | CAEDataStream::Seek | CAEDataStream | COMPUTED_CALL | Yes | Yes |
| `0x876600` | — | — | INDIRECTION | No | Yes |
| `0x8c7468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEDataStream::Seek | CAEDataStream | WRITE | Yes | Yes |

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

