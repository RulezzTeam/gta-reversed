# Function: `Load`

> **Qualified Name:** `CKeyArray::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cfac` |
| **Signature** | `bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CKeyArray` |
| **Class** | `CKeyArray` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x76cfac` .. `0x76d06f` |

## Function Metadata

**Comment:**

text.cpp:73
DWARF DIE: 10b2875
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76cfac
 * Qualified namespace: CKeyArray
 * Class / struct (namespace): CKeyArray
 * Signature: bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId, UInt32 * pNumCharsRead, bool8 LoadFromMemoryCard)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: Read_old @ 0x3254f0 | CFileMgr
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: CKeyEntry * | CKeyEntry
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CKeyArray * | CKeyArray
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: UInt32 * | UInt32
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* text.cpp:73
   DWARF DIE: 10b2875
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Load(CKeyArray * this, UInt32 Bytes, u_native FileId, UInt32 *
   pNumCharsRead, bool8 LoadFromMemoryCard) */

bool8 __thiscall
CKeyArray::Load(CKeyArray *this,UInt32 Bytes,u_native FileId,UInt32 *pNumCharsRead,
               bool8 LoadFromMemoryCard)

{
  CKeyEntry *pCVar1;
  char *pData;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: char * tmpBuffer@[???]
                       Unresolved local var: char * pTempMem@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 SizeRead@[???]
                       Unresolved local var: Char CharacterFromFile@[???] */
  this->Count = Bytes >> 3;
  pCVar1 = operator_new__((ulong)(Bytes >> 3) << 4);
  this->pBuffer = pCVar1;
  pData = malloc((ulong)Bytes);
  CFileMgr::Read_old(FileId,pData,Bytes);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if (this->Count != 0) {
    lVar2 = 0;
    uVar3 = 0;
    pcVar4 = pData + 4;
    do {
      uVar3 = uVar3 + 1;
      *(ulong *)((long)&this->pBuffer->pData + lVar2) = (ulong)*(uint *)(pcVar4 + -4);
      *(undefined4 *)((long)&this->pBuffer->TextHashKey + lVar2) = *(undefined4 *)pcVar4;
      lVar2 = lVar2 + 0x10;
      pcVar4 = pcVar4 + 8;
    } while (uVar3 < this->Count);
  }
  *pNumCharsRead = *pNumCharsRead + Bytes;
  free(pData);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76cfc0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x76cfc4` | **INT_ZEXT** | `(unique, 0x10000024, 8)` | `(unique, 0x1000002c, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x76cfc4` | **INT_RIGHT** | `(unique, 0x1000002c, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x76cfcc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(unique, 0x10000024, 8), (const, 0x4, 8)` | Left bit shift |
| 4 | `0x76cfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4)` | Store value to memory address |
| 5 | `0x76cfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76cfdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x76cfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x76cfe0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76cfe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x76cffc` | **CALL** | `` | `(ram, 0x3254f0, 8), (register, 0x4010, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 11 | `0x76d000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x76d000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76d004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x76d004` | **CBRANCH** | `` | `(ram, 0x76d044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x76d008` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x76d00c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x76d010` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x76d010` | **COPY** | `(unique, 0x10000091, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x76d014` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x76d014` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 21 | `0x76d014` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x76d014` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76d014` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x76d014` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000091, 8), (unique, 0x10000099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x76d014` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x76d018` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 27 | `0x76d018` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x76d01c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x76d020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 30 | `0x76d020` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76d020` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (register, 0x4040, 8)` | Integer addition |
| 32 | `0x76d020` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 33 | `0x76d020` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 34 | `0x76d024` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 35 | `0x76d024` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76d028` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x76d028` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 38 | `0x76d028` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 39 | `0x76d030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 40 | `0x76d030` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x76d030` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000c1, 8), (register, 0x4040, 8)` | Integer addition |
| 42 | `0x76d030` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 43 | `0x76d030` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 44 | `0x76d034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x76d034` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x76d034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x76d038` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 48 | `0x76d03c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 49 | `0x76d040` | **CBRANCH** | `` | `(ram, 0x76d014, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x76d040` | **COPY** | `(unique, 0x10000099, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 51 | `0x76d044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 52 | `0x76d04c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 53 | `0x76d050` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 54 | `0x76d054` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 55 | `0x76d06c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x76d06c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 38 | 40 | 2 |
| pData | (register, 0x4000, 8) | ? | — | 43 | 132 | 89 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 103 | 291 | 188 |
| lVar2 | (register, 0x4040, 8) | ? | — | 103 | 367 | 264 |
| lVar2 | (register, 0x4040, 8) | ? | — | 55 | 291 | 236 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 72 | 297 | 225 |
| uVar3 | (register, 0x4048, 8) | ? | — | 72 | 297 | 225 |
| uVar3 | (register, 0x4048, 8) | ? | — | 56 | 297 | 241 |
| pcVar4 | (unique, 0x10000091, 8) | ? | — | 303 | 368 | 65 |
| pcVar4 | (unique, 0x10000099, 8) | ? | — | 303 | 369 | 66 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 64 | 373 | 309 |
| this | (register, 0x4000, 8) | ? | — | 356 | 361 | 5 |
| Bytes | (register, 0x4008, 4) | ? | — | 28 | 326 | 298 |
| pNumCharsRead | (register, 0x4018, 8) | ? | — | 119 | 130 | 11 |
| FileId | (register, 0x4010, 8) | ? | — | 49 | 49 | 0 |
| LoadFromMemoryCard | (register, 0x4020, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CKeyArray * | 1 |
| Bytes | typedef UInt32 dword | 1 |
| pNumCharsRead | UInt32 * | 1 |
| FileId | typedef u_native ulong | 1 |
| LoadFromMemoryCard | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x76d014 | INT_ADD@0x76d020, INT_ADD@0x76d030, INT_ADD@0x76d038 |
| uVar3 | (register, 0x4048, 8) | 0x76d014 | INT_ADD@0x76d01c |
| pcVar4 | (register, 0x4050, 8) | 0x76d014 | PTRADD@0x76d014, PTRADD@0x76d028, CAST@0x76d028 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76cfac | — |
| block_1 | BlockNode | B1 | 0x76d008 | — |
| block_2 | BlockNode | B2 | 0x76d014 | — |
| block_3 | BlockNode | B3 | 0x76d044 | — |
| stmt_0 | StmtNode | assignment | 0x76cfc0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76cfc4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000002c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76cfc4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76cfcc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000024, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x76cfd8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76cfd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x76cfdc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x76cfe0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76cfe0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x76cfe8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x76cffc | 10 |
| expr_21 | ExprNode | None (ram, 0x3254f0, 8), (register, 0x4010, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_22 | StmtNode | load | 0x76d000 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76d000 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76d004 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x76d004 | 14 |
| expr_29 | ExprNode | None (ram, 0x76d044, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x76d008 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76d00c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76d010 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76d010 | 18 |
| expr_37 | ExprNode | (unique, 0x10000091, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76d014 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_40 | StmtNode | load | 0x76d014 | 20 |
| expr_41 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76d014 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x49100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76d014 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76d014 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76d014 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76d014 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x76d018 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76d018 | 27 |
| expr_55 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76d01c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x76d020 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76d020 | 30 |
| expr_61 | ExprNode | (unique, 0x10000061, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76d020 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x76d020 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000061, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76d020 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x76d024 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76d024 | 35 |
| expr_71 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76d028 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x76d028 | 37 |
| expr_75 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76d028 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | store | 0x76d030 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x76d030 | 40 |
| expr_81 | ExprNode | (unique, 0x10000081, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76d030 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000c1, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76d030 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000081, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x76d030 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_88 | StmtNode | load | 0x76d034 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76d034 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76d034 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76d038 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76d03c | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x76d040 | 49 |
| expr_99 | ExprNode | None (ram, 0x76d014, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x76d040 | 50 |
| expr_101 | ExprNode | (unique, 0x10000099, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x76d044 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76d04c | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | store | 0x76d050 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | call | 0x76d054 | 54 |
| expr_109 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x76d06c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x76d06c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76cfc0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x76cfc4 | (unique, 0x10000024, 8) = int_zext((unique, 0x1000002c, 4)) | (unique, 0x10000024, 8) | (unique, 0x1000002c, 4) | inferred |
| 2 | 0x76cfc4 | (unique, 0x1000002c, 4) = int_right((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x1000002c, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 3 | 0x76cfcc | (register, 0x4000, 8) = int_left((unique, 0x10000024, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x10000024, 8), (const, 0x4, 8) | inferred |
| 4 | 0x76cfd8 | *((unique, 0xc000, 8)) = (unique, 0x1000002c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000002c, 4) | exact |
| 5 | 0x76cfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x76cfdc | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x76cfe0 | *((unique, 0x10000039, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (register, 0x4000, 8) | exact |
| 8 | 0x76cfe0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x76cfe8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x76cffc | (ram, 0x3254f0, 8)((register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3254f0, 8), (register, 0x4010, 8), (register, 0x4000, 8), (... | inferred |
| 11 | 0x76d000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x76d000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x76d004 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x76d004 | if ((unique, 0x31500, 1)) goto (ram, 0x76d044, 1) |  | (ram, 0x76d044, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x76d008 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x76d00c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x76d010 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x76d010 | (unique, 0x10000091, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000091, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x76d014 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 20 | 0x76d014 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 21 | 0x76d014 | (register, 0x4058, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4058, 8) | (unique, 0x49100, 4) | inferred |
| 22 | 0x76d014 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x76d014 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x76d014 | (register, 0x4050, 8) = phi((unique, 0x10000091, 8), (unique, 0x10000099, 8)) | (register, 0x4050, 8) | (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 25 | 0x76d014 | (unique, 0x100000a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a1, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x76d018 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 27 | 0x76d018 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x76d01c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 29 | 0x76d020 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 30 | 0x76d020 | (unique, 0x10000061, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 31 | 0x76d020 | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (register, 0x4040, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (register, 0x4040, 8) | exact |
| 32 | 0x76d020 | (unique, 0x100000a9, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000061, 8) | inferred |
| 33 | 0x76d020 | (unique, 0xe300, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8) | inferred |
| 34 | 0x76d024 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 35 | 0x76d024 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x76d028 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 37 | 0x76d028 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 38 | 0x76d028 | (unique, 0x100000b9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000b9, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x76d030 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 40 | 0x76d030 | (unique, 0x10000081, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 41 | 0x76d030 | (unique, 0x100000c9, 8) = (unique, 0x100000c1, 8) + (register, 0x4040, 8) | (unique, 0x100000c9, 8) | (unique, 0x100000c1, 8), (register, 0x4040, 8) | exact |
| 42 | 0x76d030 | (unique, 0x100000c1, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000081, 8) | inferred |
| 43 | 0x76d030 | (unique, 0xc000, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8) | inferred |
| 44 | 0x76d034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x76d034 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x76d034 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x76d038 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 48 | 0x76d03c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 49 | 0x76d040 | if ((register, 0x105, 1)) goto (ram, 0x76d014, 1) |  | (ram, 0x76d014, 1), (register, 0x105, 1) | inferred |
| 50 | 0x76d040 | (unique, 0x10000099, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000099, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x76d044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 52 | 0x76d04c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 53 | 0x76d050 | *((register, 0x4018, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x23d00, 4) | exact |
| 54 | 0x76d054 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x76d06c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x76d06c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76cfac\n0x76d004"]
    BB1["Block 1\n0x76d008\n0x76d010"]
    BB2["Block 2\n0x76d014\n0x76d040"]
    BB3["Block 3\n0x76d044\n0x76d06c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cfac | 0x76d004 | 0 | 2 |
| 1 | 0x76d008 | 0x76d010 | 1 | 1 |
| 2 | 0x76d014 | 0x76d040 | 2 | 2 |
| 3 | 0x76d044 | 0x76d06c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x76cfac\n0x76d007"]
    BB1["Block 1\n0x76d008\n0x76d013"]
    BB2["Block 2\n0x76d014\n0x76d043"]
    BB3["Block 3\n0x76d044\n0x76d06f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76cfac | 0x76d007 | 23 |
| 1 | 0x76d008 | 0x76d013 | 3 |
| 2 | 0x76d014 | 0x76d043 | 12 |
| 3 | 0x76d044 | 0x76d06f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CKeyArray * |
| parameter | Bytes | typedef UInt32 dword |
| parameter | pNumCharsRead | UInt32 * |
| parameter | FileId | typedef u_native ulong |
| parameter | LoadFromMemoryCard | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3254f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    operator_new___callee["operator.new[]"]
    Load -->|"call"| operator_new___callee
    malloc_callee["malloc"]
    Load -->|"call"| malloc_callee
    Read_old_callee["Read_old"]
    Load -->|"call"| Read_old_callee
    free_callee["free"]
    Load -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x76cfdc` | No | Yes | operator.new[] |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x76cfe8` | No | Yes | malloc |
| `Read_old` | `CFileMgr` | `0x3254f0` | `0x76cffc` | No | Yes | Read_old |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x76d054` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8847b8` | — | — | INDIRECTION | No | Yes |
| `0x9022d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CKeyArray::Load | CKeyArray | WRITE | Yes | Yes |

## Class Context: `CKeyArray`

```mermaid
classDiagram
    class CKeyArray {
        CKeyEntry * pBuffer
        UInt32 Count
        Load()
        Unload()
        Update()
        Search()
        BinarySearch()
    }
    note "No inheritance relations found"
```

