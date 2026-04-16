# Function: `LoadBankLookupFile`

> **Qualified Name:** `CAEBankLoader::LoadBankLookupFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437440` |
| **Signature** | `Bool8 LoadBankLookupFile(CAEBankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x437440` .. `0x437527` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:105
DWARF DIE: 255094
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 LoadBankLookupFile(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437440
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: Bool8 LoadBankLookupFile(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 * TYPE: ulong | ulong
 * TYPE: tBankLookup * | tBankLookup
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEBankLoader * | CAEBankLoader
 */

/* AEBankLoader.cpp:105
   DWARF DIE: 255094
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 LoadBankLookupFile(CAEBankLoader * this) */

Bool8 __thiscall CAEBankLoader::LoadBankLookupFile(CAEBankLoader *this)

{
  short sVar1;
  uint numBytes;
  undefined1[16] auVar2 [16];
  uint uVar3;
  OSFileError OVar4;
  OSFile file;
  tBankLookup *buffer;
  ulong uVar5;
  
                    /* Unresolved local var: DWORD dwBytesRead@[???]
                       Unresolved local var: DWORD dwFileSize@[???]
                       Unresolved local var: u_native hFile@[???] */
  file = (OSFile)CFileMgr::OpenFile("AUDIO\\CONFIG\\BANKLKUP.DAT","rb");
  if (file != (OSFile)0x0) {
    uVar3 = CFileMgr::GetTotalSize((u_native)file);
    if (uVar3 != 0) {
      uVar5 = (long)((ulong)uVar3 * 0x155555556000) >> 0x30;
      sVar1 = (short)(uVar3 / 0xc);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar5;
      uVar5 = (uVar5 + (long)sVar1 * 2) * 4;
      if (SUB168(auVar2 * ZEXT816(0xc),8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      this->m_nBankCount = sVar1;
      buffer = operator_new__(uVar5);
                    /* Begin: inline int32 ReadEndian<tBankLookup>(u_native id, tBankLookup * pData,
                       int32 count)
                       Unresolved local var: OSFileError err@[???] */
      numBytes = ((int)(short)((ulong)uVar3 * 0x155555556000 >> 0x30) + (short)(uVar3 / 0xc) * 2) *
                 4;
      this->m_pBankLookupData = buffer;
      OVar4 = OS_FileRead(file,buffer,numBytes);
      if (OVar4 != OSFE_NoError) {
        numBytes = 0;
      }
      if (uVar3 == numBytes) {
        CFileMgr::CloseFile((u_native)file);
        return '\x01';
      }
      if (this->m_pBankLookupData != (tBankLookup *)0x0) {
        operator_delete__(this->m_pBankLookupData);
      }
      this->m_pBankLookupData = (tBankLookup *)0x0;
    }
    CFileMgr::CloseFile((u_native)file);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437468` | **CALL** | `(unique, 0x100000b7, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | Direct function call |
| 1 | `0x437468` | **COPY** | `(unique, 0x1000007f, 8)` | `(const, 0x838f36, 8)` | Direct copy/assignment of a value |
| 2 | `0x437468` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 3 | `0x437468` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 4 | `0x437470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x437470` | **CBRANCH** | `` | `(ram, 0x437514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x437478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (unique, 0x100000bf, 8)` | Direct function call |
| 7 | `0x437478` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x437480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x437480` | **CBRANCH** | `` | `(ram, 0x437508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x43748c` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x437498` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(unique, 0x85000, 8), (const, 0x155555556000, 8)` | Integer multiplication |
| 12 | `0x437498` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000c7, 8), (const, 0x30, 8)` | Signed (arithmetic) right bit shift |
| 13 | `0x437498` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 14 | `0x43749c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x43749c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb500, 8), (const, 0x2, 8)` | Integer multiplication |
| 16 | `0x43749c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x6bc00, 8), (unique, 0xb900, 8)` | Integer addition |
| 17 | `0x43749c` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x43749c` | **INT_DIV** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned integer division |
| 19 | `0x4374a0` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 20 | `0x4374a0` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0xc, 8)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4374a0` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 22 | `0x4374a0` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4374a0` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4374a0` | **COPY** | `(unique, 0x84a00, 8)` | `(unique, 0x6bc00, 8)` | Direct copy/assignment of a value |
| 25 | `0x4374a4` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer multiplication |
| 26 | `0x4374a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4374ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4374ac` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 29 | `0x4374ac` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4374b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0xb300, 2)` | Store value to memory address |
| 31 | `0x4374b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4374b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 33 | `0x4374b8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x9d00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4374b8` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x4374b8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x40b8, 4), (unique, 0xa200, 4)` | Integer addition |
| 36 | `0x4374b8` | **SUBPIECE** | `(unique, 0x9d00, 2)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4374b8` | **INT_DIV** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned integer division |
| 38 | `0x4374b8` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x1000006f, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4374b8` | **SUBPIECE** | `(unique, 0x1000006f, 2)` | `(unique, 0x100000af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4374b8` | **INT_RIGHT** | `(unique, 0x100000af, 8)` | `(unique, 0x6bc00, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x4374c0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22400, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x4374d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 43 | `0x4374d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4374d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 45 | `0x4374d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4374dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4374dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x4374dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4374e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer equality comparison (==) |
| 50 | `0x4374e4` | **CBRANCH** | `` | `(ram, 0x4374f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4374ec` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000cf, 8)` | Direct function call |
| 52 | `0x4374ec` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x4374f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4374f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4374fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4374fc` | **CBRANCH** | `` | `(ram, 0x437504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x437500` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x437504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x437504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x43750c` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 61 | `0x43750c` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x437524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x437524` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x437524` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x437524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 48 | 597 | 549 |
| OVar4 | (register, 0x4000, 4) | ? | — | 131 | 137 | 6 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 110 | 264 | 154 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 104 | 264 | 160 |
| uVar5 | (unique, 0x6bc00, 8) | ? | — | 72 | 591 | 519 |
| uVar5 | (register, 0x4040, 8) | ? | — | 89 | 264 | 175 |
| buffer | (register, 0x4000, 8) | ? | — | 110 | 131 | 21 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 151 | 261 | 110 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 145 | 261 | 116 |
| numBytes | (unique, 0x4fd00, 4) | ? | — | 123 | 261 | 138 |
| sVar1 | (unique, 0xb300, 2) | ? | — | 75 | 233 | 158 |
| uVar3 | (register, 0x4000, 4) | ? | — | 52 | 470 | 418 |
| auVar2 | (unique, 0x84a00, 16) | ? | — | 85 | 87 | 2 |
| this | (register, 0x4000, 8) | ? | — | 586 | 589 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3d000, 8) | 0x4374ac | CALL@0x4374b4 |
| numBytes | (unique, 0x3b200, 4) | 0x4374dc | INT_EQUAL@0x4374e0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437440 | — |
| block_1 | BlockNode | B1 | 0x437474 | — |
| block_2 | BlockNode | B2 | 0x437484 | — |
| block_3 | BlockNode | B3 | 0x4374ac | — |
| block_4 | BlockNode | B4 | 0x4374ac | — |
| block_5 | BlockNode | B5 | 0x4374dc | — |
| block_6 | BlockNode | B6 | 0x4374dc | — |
| block_7 | BlockNode | B7 | 0x4374e8 | — |
| block_8 | BlockNode | B8 | 0x4374f8 | — |
| block_9 | BlockNode | B9 | 0x437500 | — |
| block_10 | BlockNode | B10 | 0x437504 | — |
| block_11 | BlockNode | B11 | 0x437508 | — |
| block_12 | BlockNode | B12 | 0x437514 | — |
| stmt_0 | StmtNode | call | 0x437468 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b7, 8) (ram, 0x32d730, 8), (unique, 0x1000007f, 8), (unique,... | — | — |
| stmt_2 | StmtNode | assignment | 0x437468 | 1 |
| expr_3 | ExprNode | (unique, 0x1000007f, 8) (const, 0x838f36, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x437468 | 2 |
| expr_5 | ExprNode | (unique, 0x10000087, 8) (const, 0x83e378, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x437468 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437470 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x437470 | 5 |
| expr_11 | ExprNode | None (ram, 0x437514, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x437478 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437478 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x437480 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x437480 | 9 |
| expr_19 | ExprNode | None (ram, 0x437508, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x43748c | 10 |
| expr_21 | ExprNode | (unique, 0x85000, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x437498 | 11 |
| expr_23 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x85000, 8), (const, 0x155555556000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x437498 | 12 |
| expr_25 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000c7, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x437498 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43749c | 14 |
| expr_29 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x43749c | 15 |
| expr_31 | ExprNode | (unique, 0xb900, 8) (unique, 0xb500, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43749c | 16 |
| expr_33 | ExprNode | (unique, 0x22800, 8) (unique, 0x6bc00, 8), (unique, 0xb900, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43749c | 17 |
| expr_35 | ExprNode | (unique, 0xb300, 2) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43749c | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4374a0 | 19 |
| expr_39 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4374a0 | 20 |
| expr_41 | ExprNode | (unique, 0x84b00, 16) (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4374a0 | 21 |
| expr_43 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x4374a0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4374a0 | 23 |
| expr_47 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4374a0 | 24 |
| expr_49 | ExprNode | (unique, 0x84a00, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4374a4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4374a8 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4374ac | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4374ac | 28 |
| expr_57 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4374ac | 29 |
| expr_59 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4374b0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0xb300, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4374b0 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4374b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4374b8 | 33 |
| expr_67 | ExprNode | (unique, 0x9f00, 4) (unique, 0x9d00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4374b8 | 34 |
| expr_69 | ExprNode | (unique, 0xa200, 4) (unique, 0x9f00, 4), (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4374b8 | 35 |
| expr_71 | ExprNode | (unique, 0x22400, 4) (register, 0x40b8, 4), (unique, 0xa200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4374b8 | 36 |
| expr_73 | ExprNode | (unique, 0x9d00, 2) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4374b8 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4374b8 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000006f, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4374b8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x100000af, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4374b8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 8) (unique, 0x6bc00, 8), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4374c0 | 41 |
| expr_83 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22400, 4), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4374d0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4374d0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4374d4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4374d8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4374dc | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4374dc | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4374dc | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4374e0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4374e4 | 50 |
| expr_101 | ExprNode | None (ram, 0x4374f8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4374ec | 51 |
| expr_103 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4374ec | 52 |
| expr_105 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4374f8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4374f8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4374fc | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4374fc | 56 |
| expr_113 | ExprNode | None (ram, 0x437504, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | call | 0x437500 | 57 |
| expr_115 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | store | 0x437504 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x437504 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x43750c | 60 |
| expr_121 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43750c | 61 |
| expr_123 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | return | 0x437524 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x437524 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x437524 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | return | 0x437524 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437468 | (unique, 0x100000b7, 8) = (ram, 0x32d730, 8)((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) | (unique, 0x100000b7, 8) | (ram, 0x32d730, 8), (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 1 | 0x437468 | (unique, 0x1000007f, 8) = copy((const, 0x838f36, 8)) | (unique, 0x1000007f, 8) | (const, 0x838f36, 8) | inferred |
| 2 | 0x437468 | (unique, 0x10000087, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000087, 8) | (const, 0x83e378, 8) | inferred |
| 3 | 0x437468 | (register, 0x4000, 8) = cast((unique, 0x100000b7, 8)) | (register, 0x4000, 8) | (unique, 0x100000b7, 8) | inferred |
| 4 | 0x437470 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x437470 | if ((unique, 0x31600, 1)) goto (ram, 0x437514, 1) |  | (ram, 0x437514, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x437478 | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((unique, 0x100000bf, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (unique, 0x100000bf, 8) | inferred |
| 7 | 0x437478 | (unique, 0x100000bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x437480 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x437480 | if ((unique, 0x31500, 1)) goto (ram, 0x437508, 1) |  | (ram, 0x437508, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x43748c | (unique, 0x85000, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x85000, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x437498 | (unique, 0x6bc00, 8) = int_mult((unique, 0x85000, 8), (const, 0x155555556000, 8)) | (unique, 0x6bc00, 8) | (unique, 0x85000, 8), (const, 0x155555556000, 8) | inferred |
| 12 | 0x437498 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000c7, 8), (const, 0x30, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000c7, 8), (const, 0x30, 8) | inferred |
| 13 | 0x437498 | (unique, 0x100000c7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000c7, 8) | (unique, 0x6bc00, 8) | inferred |
| 14 | 0x43749c | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 15 | 0x43749c | (unique, 0xb900, 8) = int_mult((unique, 0xb500, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xb500, 8), (const, 0x2, 8) | inferred |
| 16 | 0x43749c | (unique, 0x22800, 8) = (unique, 0x6bc00, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (unique, 0x6bc00, 8), (unique, 0xb900, 8) | exact |
| 17 | 0x43749c | (unique, 0xb300, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 18 | 0x43749c | (register, 0x40b0, 4) = int_div((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 19 | 0x4374a0 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 20 | 0x4374a0 | (unique, 0x84b00, 16) = int_zext((const, 0xc, 8)) | (unique, 0x84b00, 16) | (const, 0xc, 8) | inferred |
| 21 | 0x4374a0 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 22 | 0x4374a0 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 23 | 0x4374a0 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x4374a0 | (unique, 0x84a00, 8) = copy((unique, 0x6bc00, 8)) | (unique, 0x84a00, 8) | (unique, 0x6bc00, 8) | inferred |
| 25 | 0x4374a4 | (register, 0x4040, 8) = int_mult((unique, 0x22800, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4374a8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4374ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4374ac | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 29 | 0x4374ac | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 30 | 0x4374b0 | *((unique, 0xbe00, 8)) = (unique, 0xb300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0xb300, 2) | exact |
| 31 | 0x4374b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 32 | 0x4374b4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 33 | 0x4374b8 | (unique, 0x9f00, 4) = int_sext((unique, 0x9d00, 2)) | (unique, 0x9f00, 4) | (unique, 0x9d00, 2) | inferred |
| 34 | 0x4374b8 | (unique, 0xa200, 4) = int_mult((unique, 0x9f00, 4), (const, 0x2, 4)) | (unique, 0xa200, 4) | (unique, 0x9f00, 4), (const, 0x2, 4) | inferred |
| 35 | 0x4374b8 | (unique, 0x22400, 4) = (register, 0x40b8, 4) + (unique, 0xa200, 4) | (unique, 0x22400, 4) | (register, 0x40b8, 4), (unique, 0xa200, 4) | exact |
| 36 | 0x4374b8 | (unique, 0x9d00, 2) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x9d00, 2) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4374b8 | (register, 0x40b0, 4) = int_div((register, 0x4000, 4), (const, 0xc, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 38 | 0x4374b8 | (register, 0x40b8, 4) = int_sext((unique, 0x1000006f, 2)) | (register, 0x40b8, 4) | (unique, 0x1000006f, 2) | inferred |
| 39 | 0x4374b8 | (unique, 0x1000006f, 2) = subpiece((unique, 0x100000af, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 2) | (unique, 0x100000af, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4374b8 | (unique, 0x100000af, 8) = int_right((unique, 0x6bc00, 8), (const, 0x30, 4)) | (unique, 0x100000af, 8) | (unique, 0x6bc00, 8), (const, 0x30, 4) | inferred |
| 41 | 0x4374c0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22400, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22400, 4), (const, 0x4, 4) | inferred |
| 42 | 0x4374d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 43 | 0x4374d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4374d4 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 45 | 0x4374d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x4374dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4374dc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x4374dc | (unique, 0x3b200, 4) = phi((unique, 0x4fd00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x4fd00, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x4374e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x4374e4 | if ((register, 0x108, 1)) goto (ram, 0x4374f8, 1) |  | (ram, 0x4374f8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4374ec | (ram, 0x32f800, 8)((unique, 0x100000cf, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000cf, 8) | inferred |
| 52 | 0x4374ec | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x4374f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4374f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x4374fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4374fc | if ((unique, 0x31600, 1)) goto (ram, 0x437504, 1) |  | (ram, 0x437504, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x437500 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x437504 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x437504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x43750c | (ram, 0x32f800, 8)((unique, 0x100000d7, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000d7, 8) | inferred |
| 61 | 0x43750c | (unique, 0x100000d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x437524 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x437524 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x437524 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x437524 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x437440\n0x437470"]
    BB1["Block 1\n0x437474\n0x437480"]
    BB2["Block 2\n0x437484\n0x4374ac"]
    BB3["Block 3\n0x4374ac\n0x4374ac"]
    BB4["Block 4\n0x4374ac\n0x4374dc"]
    BB5["Block 5\n0x4374dc\n0x4374dc"]
    BB6["Block 6\n0x4374dc\n0x4374e4"]
    BB7["Block 7\n0x4374e8\n0x437524"]
    BB8["Block 8\n0x4374f8\n0x4374fc"]
    BB9["Block 9\n0x437500\n0x437500"]
    BB10["Block 10\n0x437504\n0x437504"]
    BB11["Block 11\n0x437508\n0x437510"]
    BB12["Block 12\n0x437514\n0x437524"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437440 | 0x437470 | 0 | 2 |
| 1 | 0x437474 | 0x437480 | 1 | 2 |
| 2 | 0x437484 | 0x4374ac | 1 | 2 |
| 3 | 0x4374ac | 0x4374ac | 1 | 1 |
| 4 | 0x4374ac | 0x4374dc | 2 | 2 |
| 5 | 0x4374dc | 0x4374dc | 1 | 1 |
| 6 | 0x4374dc | 0x4374e4 | 2 | 2 |
| 7 | 0x4374e8 | 0x437524 | 1 | 0 |
| 8 | 0x4374f8 | 0x4374fc | 1 | 2 |
| 9 | 0x437500 | 0x437500 | 1 | 1 |
| 10 | 0x437504 | 0x437504 | 2 | 1 |
| 11 | 0x437508 | 0x437510 | 2 | 1 |
| 12 | 0x437514 | 0x437524 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x437440\n0x437473"]
    BB1["Block 1\n0x437474\n0x437483"]
    BB2["Block 2\n0x437484\n0x4374e7"]
    BB3["Block 3\n0x4374e8\n0x4374f7"]
    BB4["Block 4\n0x4374f8\n0x4374ff"]
    BB5["Block 5\n0x437500\n0x437503"]
    BB6["Block 6\n0x437504\n0x437507"]
    BB7["Block 7\n0x437508\n0x437513"]
    BB8["Block 8\n0x437514\n0x437527"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437440 | 0x437473 | 13 |
| 1 | 0x437474 | 0x437483 | 4 |
| 2 | 0x437484 | 0x4374e7 | 25 |
| 3 | 0x4374e8 | 0x4374f7 | 4 |
| 4 | 0x4374f8 | 0x4374ff | 2 |
| 5 | 0x437500 | 0x437503 | 1 |
| 6 | 0x437504 | 0x437507 | 1 |
| 7 | 0x437508 | 0x437513 | 3 |
| 8 | 0x437514 | 0x437527 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32bd60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadBankLookupFile["LoadBankLookupFile"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadBankLookupFile
    OpenFile_callee["OpenFile"]
    LoadBankLookupFile -->|"call"| OpenFile_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadBankLookupFile -->|"call"| GetTotalSize_callee
    operator_new___callee["operator.new[]"]
    LoadBankLookupFile -->|"call"| operator_new___callee
    OS_FileRead_callee["OS_FileRead"]
    LoadBankLookupFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    LoadBankLookupFile -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    LoadBankLookupFile -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    LoadBankLookupFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEBankLoader` | `0x4372dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x437468` | No | Yes | OpenFile |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x437478` | No | Yes | GetTotalSize |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4374b4` | No | Yes | operator.new[] |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4374d4` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4374ec` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x437500` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x43750c` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de40` | — | — | INDIRECTION | No | Yes |
| `0x8a4a68` | — | — | DATA | No | Yes |
| `0x4372fc` | CAEBankLoader::Initialise | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEBankLoader::LoadBankLookupFile | CAEBankLoader | WRITE | Yes | Yes |

## Class Context: `CAEBankLoader`

```mermaid
classDiagram
    class CAEBankLoader {
        tBankSlot * m_pBankSlotData
        tBankLookup * m_pBankLookupData
        tSfxPackFile * m_pSfxPakLookupData
        Int16 m_nBankSlotCount
        Int16 m_nBankCount
        CAEBankLoader()
        GetBankLookup()
        ~CAEBankLoader()
        Initialise()
        CAEBankLoader()
    }
    note "No inheritance relations found"
```

