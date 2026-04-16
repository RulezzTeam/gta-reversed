# Function: `FillBuffer`

> **Qualified Name:** `CAEDataStream::FillBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57014c` |
| **Signature** | `size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `CAEDataStream` |
| **Class** | `CAEDataStream` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x57014c` .. `0x5701c3` |

## Function Metadata

**Comment:**

AEDataStream.cpp:46
DWARF DIE: 888721
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57014c
 * Qualified namespace: CAEDataStream
 * Class / struct (namespace): CAEDataStream
 * Signature: size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: TransformBuffer @ 0x3317c0 | CAEStreamTransformer
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: CAEDataStream * | CAEDataStream
 */

/* AEDataStream.cpp:46
   DWARF DIE: 888721
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: size_t FillBuffer(CAEDataStream * this, void * dest, size_t destSize)
    */

size_t __thiscall CAEDataStream::FillBuffer(CAEDataStream *this,void *dest,size_t destSize)

{
  uint numBytes;
  uint uVar1;
  
                    /* Unresolved local var: DWORD toRead@[???]
                       Unresolved local var: DWORD dwBytes@[???]
                       Unresolved local var: OSFileError err@[???] */
  uVar1 = this->m_size - this->m_cur;
  numBytes = (uint)destSize;
  if (uVar1 <= (uint)destSize) {
    numBytes = uVar1;
  }
  OS_FileRead(this->m_File,dest,numBytes);
  if (this->m_bEncrypted != false) {
    CAEStreamTransformer::TransformBuffer
              (&AEStreamTransformer,dest,(ulong)numBytes,(ulong)this->m_cur);
  }
  this->m_cur = this->m_cur + numBytes;
  return (ulong)numBytes;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x570160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x570164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x570168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x570168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x570170` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 7 | `0x570174` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x570178` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x570178` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x570178` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x570178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x570178` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 13 | `0x570178` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 14 | `0x570180` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 15 | `0x570184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x570184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x570188` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x570188` | **CBRANCH** | `` | `(ram, 0x5701a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x570190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x570190` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x570190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5701a0` | **CALL** | `` | `(ram, 0x3317c0, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 23 | `0x5701a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xcaaf88, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5701a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x5701a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5701a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x5701ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 28 | `0x5701b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 29 | `0x5701b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5701c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| destSize | (register, 0x4010, 8) | ? | — | 142 | 142 | 0 |
| dest | (register, 0x4008, 8) | ? | — | 51 | 66 | 15 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 48 | 104 | 56 |
| numBytes | (unique, 0x1000005c, 4) | ? | — | 104 | 205 | 101 |
| numBytes | (unique, 0x10000060, 4) | ? | — | 104 | 206 | 102 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 32 | 206 | 174 |
| this | (register, 0x4000, 8) | ? | — | 198 | 204 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| destSize | typedef size_t ulong | 1 |
| dest | void * | 1 |
| this | CAEDataStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEDataStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numBytes | (unique, 0x3b200, 4) | 0x570178 | INT_ZEXT@0x570178, CALL@0x570180, INT_ADD@0x5701ac |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57014c | — |
| block_1 | BlockNode | B1 | 0x570178 | — |
| block_2 | BlockNode | B2 | 0x570178 | — |
| block_3 | BlockNode | B3 | 0x57018c | — |
| block_4 | BlockNode | B4 | 0x5701a4 | — |
| stmt_0 | StmtNode | load | 0x570160 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570160 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | load | 0x570164 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570164 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x570168 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570168 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x570170 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x570174 | 7 |
| expr_15 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x570178 | 8 |
| expr_17 | ExprNode | (unique, 0x3600, 1) (unique, 0x79a00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x570178 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x570178 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x570178 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x570178 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x570178 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 4) (unique, 0x79a00, 4) | — | — |
| stmt_28 | StmtNode | call | 0x570180 | 14 |
| expr_29 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_30 | StmtNode | load | 0x570184 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x570184 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x570188 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x570188 | 18 |
| expr_37 | ExprNode | None (ram, 0x5701a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x570190 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x570190 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x570190 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5701a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x3317c0, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_46 | StmtNode | assignment | 0x5701a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xcaaf88, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5701a4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5701a4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5701a8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5701ac | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | store | 0x5701b0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5701b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5701c0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x570160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x570164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x570164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x570168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x570168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x570170 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 7 | 0x570174 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 8 | 0x570178 | (unique, 0x3600, 1) = int_lessequal((unique, 0x79a00, 4), (register, 0x4010, 4)) | (unique, 0x3600, 1) | (unique, 0x79a00, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x570178 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 10 | 0x570178 | (register, 0x40a0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a0, 8) | (unique, 0x3b200, 4) | inferred |
| 11 | 0x570178 | (unique, 0x3b200, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 12 | 0x570178 | (unique, 0x1000005c, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000005c, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x570178 | (unique, 0x10000060, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000060, 4) | (unique, 0x79a00, 4) | inferred |
| 14 | 0x570180 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x3b200, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x570184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x570184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x570188 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x570188 | if ((unique, 0x31500, 1)) goto (ram, 0x5701a4, 1) |  | (ram, 0x5701a4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x570190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x570190 | (register, 0x4018, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4018, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x570190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x5701a0 | (ram, 0x3317c0, 8)((unique, 0x1000001c, 8), (register, 0x4008, 8), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x3317c0, 8), (unique, 0x1000001c, 8), (register, 0x4008, 8),... | inferred |
| 23 | 0x5701a0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xcaaf88, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xcaaf88, 8) | inferred |
| 24 | 0x5701a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x5701a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x5701a8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x5701ac | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 28 | 0x5701b0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 29 | 0x5701b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x5701c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x57014c\n0x570178"]
    BB1["Block 1\n0x570178\n0x570178"]
    BB2["Block 2\n0x570178\n0x570188"]
    BB3["Block 3\n0x57018c\n0x5701a0"]
    BB4["Block 4\n0x5701a4\n0x5701c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57014c | 0x570178 | 0 | 2 |
| 1 | 0x570178 | 0x570178 | 1 | 1 |
| 2 | 0x570178 | 0x570188 | 2 | 2 |
| 3 | 0x57018c | 0x5701a0 | 1 | 1 |
| 4 | 0x5701a4 | 0x5701c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57014c\n0x57018b"]
    BB1["Block 1\n0x57018c\n0x5701a3"]
    BB2["Block 2\n0x5701a4\n0x5701c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57014c | 0x57018b | 16 |
| 1 | 0x57018c | 0x5701a3 | 6 |
| 2 | 0x5701a4 | 0x5701c3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | destSize | typedef size_t ulong |
| parameter | dest | void * |
| parameter | this | CAEDataStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x3317c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FillBuffer["FillBuffer"]
    FillBuffer_caller["FillBuffer"]
    FillBuffer_caller --> FillBuffer
    OS_FileRead_callee["OS_FileRead"]
    FillBuffer -->|"call"| OS_FileRead_callee
    TransformBuffer_callee["TransformBuffer"]
    FillBuffer -->|"call"| TransformBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillBuffer` | `CAEDataStream` | `0x327730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileRead` | `—` | `0x32dff0` | `0x570180` | No | Yes | OS_FileRead |
| `TransformBuffer` | `CAEStreamTransformer` | `0x3317c0` | `0x5701a0` | No | Yes | TransformBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c48` | — | — | DATA | No | Yes |
| `0x32773c` | CAEDataStream::FillBuffer | CAEDataStream | COMPUTED_CALL | Yes | Yes |
| `0x8765f0` | — | — | INDIRECTION | No | Yes |
| `0x8c7428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEDataStream::FillBuffer | CAEDataStream | WRITE | Yes | Yes |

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

