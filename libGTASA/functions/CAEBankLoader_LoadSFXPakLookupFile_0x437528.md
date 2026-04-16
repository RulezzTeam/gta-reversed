# Function: `LoadSFXPakLookupFile`

> **Qualified Name:** `CAEBankLoader::LoadSFXPakLookupFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437528` |
| **Signature** | `Bool8 LoadSFXPakLookupFile(CAEBankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x437528` .. `0x43760f` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:143
DWARF DIE: 255159
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 LoadSFXPakLookupFile(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437528
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: Bool8 LoadSFXPakLookupFile(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CAEBankLoader * | CAEBankLoader
 * TYPE: tSfxPackFile * | tSfxPackFile
 * TYPE: ulong | ulong
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: undefined1[16] | undefined1[16
 */

/* AEBankLoader.cpp:143
   DWARF DIE: 255159
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 LoadSFXPakLookupFile(CAEBankLoader * this) */

Bool8 __thiscall CAEBankLoader::LoadSFXPakLookupFile(CAEBankLoader *this)

{
  uint numBytes;
  undefined1[16] auVar1 [16];
  Bool8 BVar2;
  uint uVar3;
  OSFileError OVar4;
  OSFile file;
  tSfxPackFile *buffer;
  ulong uVar5;
  
                    /* Unresolved local var: DWORD dwBytesRead@[???]
                       Unresolved local var: DWORD dwFileSize@[???]
                       Unresolved local var: u_native hFile@[???] */
  file = (OSFile)CFileMgr::OpenFile("AUDIO\\CONFIG\\PAKFILES.DAT","rb");
  BVar2 = '\0';
  if (file != (OSFile)0x0) {
    uVar3 = CFileMgr::GetTotalSize((u_native)file);
    if (uVar3 == 0) {
      CFileMgr::CloseFile((u_native)file);
      BVar2 = '\0';
    }
    else {
      uVar5 = (long)((ulong)uVar3 * 0x4ec4ec4f000) >> 0x30;
      this->m_nSfxPakCount = (Int16)(uVar3 / 0x34);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar5;
      uVar5 = uVar5 * 0x34;
      if (SUB168(auVar1 * ZEXT816(0x34),8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      buffer = operator_new__(uVar5);
                    /* Begin: inline int32 ReadEndian<tSfxPackFile>(u_native id, tSfxPackFile *
                       pData, int32 count)
                       Unresolved local var: OSFileError err@[???] */
      numBytes = (short)((ulong)uVar3 * 0x4ec4ec4f000 >> 0x30) * 0x34;
      this->m_pSfxPakLookupData = buffer;
      OVar4 = OS_FileRead(file,buffer,numBytes);
      if (OVar4 != OSFE_NoError) {
        numBytes = 0;
      }
      CFileMgr::CloseFile((u_native)file);
      if (uVar3 == numBytes) {
        BVar2 = '\x01';
      }
      else {
        if (this->m_pSfxPakLookupData != (tSfxPackFile *)0x0) {
          operator_delete__(this->m_pSfxPakLookupData);
        }
        BVar2 = '\0';
        this->m_pSfxPakLookupData = (tSfxPackFile *)0x0;
      }
    }
  }
  return BVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437550` | **CALL** | `(unique, 0x100000b1, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8)` | Direct function call |
| 1 | `0x437550` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x838f50, 8)` | Direct copy/assignment of a value |
| 2 | `0x437550` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 3 | `0x437550` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 4 | `0x437558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x437558` | **CBRANCH** | `` | `(ram, 0x4375fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x437558` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x437560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 8 | `0x437560` | **CAST** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x437568` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x437568` | **CBRANCH** | `` | `(ram, 0x4375d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x437574` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x437580` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(unique, 0x85000, 8), (const, 0x4ec4ec4f000, 8)` | Integer multiplication |
| 13 | `0x437580` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000c9, 8), (const, 0x30, 8)` | Signed (arithmetic) right bit shift |
| 14 | `0x437580` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 15 | `0x437584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x437584` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x437584` | **INT_DIV** | `(register, 0x4048, 4)` | `(register, 0x4000, 4), (const, 0x34, 4)` | Unsigned integer division |
| 18 | `0x437584` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x437588` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 20 | `0x437588` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x34, 8)` | Zero-extend integer to a larger bit-width |
| 21 | `0x437588` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 22 | `0x437588` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x437588` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x437588` | **COPY** | `(unique, 0x84a00, 8)` | `(unique, 0x6bc00, 8)` | Direct copy/assignment of a value |
| 25 | `0x43758c` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x6bc00, 8), (const, 0x34, 8)` | Integer multiplication |
| 26 | `0x437590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x437594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x437594` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 29 | `0x437594` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x437598` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 31 | `0x4375a0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b8, 4), (const, 0x34, 4)` | Integer multiplication |
| 32 | `0x4375a0` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x1000006b, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4375a0` | **SUBPIECE** | `(unique, 0x1000006b, 2)` | `(unique, 0x100000a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x4375a0` | **INT_RIGHT** | `(unique, 0x100000a9, 8)` | `(unique, 0x6bc00, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x4375b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x4375b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4375b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 38 | `0x4375b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4375c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4375c0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x4375c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x55e00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4375c4` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 43 | `0x4375c4` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x4375c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer equality comparison (==) |
| 45 | `0x4375cc` | **CBRANCH** | `` | `(ram, 0x4375e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4375d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x4375d4` | **BRANCH** | `` | `(ram, 0x4375fc, 1)` | Unconditional jump to target address |
| 48 | `0x4375dc` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000c1, 8)` | Direct function call |
| 49 | `0x4375dc` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x4375e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x4375e4` | **BRANCH** | `` | `(ram, 0x4375fc, 1)` | Unconditional jump to target address |
| 52 | `0x4375e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4375e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4375ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x4375ec` | **CBRANCH** | `` | `(ram, 0x4375f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4375f0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x4375f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x4375f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x4375f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4375fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000071, 1), (register, 0x4000, 1), (register, 0x4000, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x43760c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x43760c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 479 | 482 | 3 |
| buffer | (register, 0x4000, 8) | ? | — | 97 | 107 | 10 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 97 | 209 | 112 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 94 | 209 | 115 |
| uVar5 | (unique, 0x6bc00, 8) | ? | — | 70 | 484 | 414 |
| uVar5 | (register, 0x4040, 8) | ? | — | 79 | 209 | 130 |
| OVar4 | (register, 0x4000, 4) | ? | — | 107 | 113 | 6 |
| file | (register, 0x4000, 8) | ? | — | 48 | 490 | 442 |
| BVar2 | (unique, 0x10000071, 1) | ? | — | 472 | 476 | 4 |
| BVar2 | (register, 0x4000, 1) | ? | — | 308 | 476 | 168 |
| BVar2 | (register, 0x4000, 1) | ? | — | 473 | 476 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 474 | 476 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 475 | 476 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 52 | 362 | 310 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 130 | 207 | 77 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 122 | 207 | 85 |
| numBytes | (unique, 0x55e00, 4) | ? | — | 99 | 207 | 108 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 75 | 77 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3d000, 8) | 0x437594 | CALL@0x437598 |
| BVar2 | (register, 0x4000, 1) | 0x4375fc | COPY@0x43760c |
| numBytes | (unique, 0x3b200, 4) | 0x4375c0 | INT_EQUAL@0x4375c8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 48

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437528 | — |
| block_1 | BlockNode | B1 | 0x43755c | — |
| block_2 | BlockNode | B2 | 0x4375d8 | — |
| block_3 | BlockNode | B3 | 0x43756c | — |
| block_4 | BlockNode | B4 | 0x437594 | — |
| block_5 | BlockNode | B5 | 0x437594 | — |
| block_6 | BlockNode | B6 | 0x4375c0 | — |
| block_7 | BlockNode | B7 | 0x4375c0 | — |
| block_8 | BlockNode | B8 | 0x4375e8 | — |
| block_9 | BlockNode | B9 | 0x4375f0 | — |
| block_10 | BlockNode | B10 | 0x4375f4 | — |
| block_11 | BlockNode | B11 | 0x4375d0 | — |
| block_12 | BlockNode | B12 | 0x4375fc | — |
| stmt_0 | StmtNode | call | 0x437550 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b1, 8) (ram, 0x32d730, 8), (unique, 0x10000079, 8), (unique,... | — | — |
| stmt_2 | StmtNode | assignment | 0x437550 | 1 |
| expr_3 | ExprNode | (unique, 0x10000079, 8) (const, 0x838f50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x437550 | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (const, 0x83e378, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x437550 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437558 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x437558 | 5 |
| expr_11 | ExprNode | None (ram, 0x4375fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x437558 | 6 |
| expr_13 | ExprNode | (unique, 0x10000071, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x437560 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x437560 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x437568 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x437568 | 10 |
| expr_21 | ExprNode | None (ram, 0x4375d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x437574 | 11 |
| expr_23 | ExprNode | (unique, 0x85000, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x437580 | 12 |
| expr_25 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x85000, 8), (const, 0x4ec4ec4f000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x437580 | 13 |
| expr_27 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000c9, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x437580 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_30 | StmtNode | store | 0x437584 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x437584 | 16 |
| expr_33 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437584 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x437584 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x437588 | 19 |
| expr_39 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x437588 | 20 |
| expr_41 | ExprNode | (unique, 0x84b00, 16) (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x437588 | 21 |
| expr_43 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_44 | StmtNode | assignment | 0x437588 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x437588 | 23 |
| expr_47 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x437588 | 24 |
| expr_49 | ExprNode | (unique, 0x84a00, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43758c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x6bc00, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x437590 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x437594 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x437594 | 28 |
| expr_57 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x437594 | 29 |
| expr_59 | ExprNode | (unique, 0x3d000, 8) (register, 0x4040, 8), (unique, 0x3d000, 8) | — | — |
| stmt_60 | StmtNode | call | 0x437598 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4375a0 | 31 |
| expr_63 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b8, 4), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4375a0 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000006b, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4375a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 2) (unique, 0x100000a9, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4375a0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x6bc00, 8), (const, 0x30, 4) | — | — |
| stmt_70 | StmtNode | store | 0x4375b0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4375b0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4375b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4375b8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4375c0 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4375c0 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4375c0 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (unique, 0x55e00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4375c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4375c4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4375c8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4375cc | 45 |
| expr_91 | ExprNode | None (ram, 0x4375e8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4375d0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x4375d4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4375fc, 1) | — | — |
| stmt_96 | StmtNode | call | 0x4375dc | 48 |
| expr_97 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4375dc | 49 |
| expr_99 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4375e0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4375e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x4375fc, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4375e8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4375e8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4375ec | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x4375ec | 55 |
| expr_111 | ExprNode | None (ram, 0x4375f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4375f0 | 56 |
| expr_113 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4375f4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x4375f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4375f8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4375fc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (unique, 0x10000071, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_122 | StmtNode | return | 0x43760c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x43760c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437550 | (unique, 0x100000b1, 8) = (ram, 0x32d730, 8)((unique, 0x10000079, 8), (unique, 0x10000081, 8)) | (unique, 0x100000b1, 8) | (ram, 0x32d730, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8) | inferred |
| 1 | 0x437550 | (unique, 0x10000079, 8) = copy((const, 0x838f50, 8)) | (unique, 0x10000079, 8) | (const, 0x838f50, 8) | inferred |
| 2 | 0x437550 | (unique, 0x10000081, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000081, 8) | (const, 0x83e378, 8) | inferred |
| 3 | 0x437550 | (register, 0x4000, 8) = cast((unique, 0x100000b1, 8)) | (register, 0x4000, 8) | (unique, 0x100000b1, 8) | inferred |
| 4 | 0x437558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x437558 | if ((unique, 0x31600, 1)) goto (ram, 0x4375fc, 1) |  | (ram, 0x4375fc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x437558 | (unique, 0x10000071, 1) = copy((const, 0x0, 1)) | (unique, 0x10000071, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x437560 | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((unique, 0x100000b9, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (unique, 0x100000b9, 8) | inferred |
| 8 | 0x437560 | (unique, 0x100000b9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x437568 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x437568 | if ((unique, 0x31500, 1)) goto (ram, 0x4375d8, 1) |  | (ram, 0x4375d8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x437574 | (unique, 0x85000, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x85000, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x437580 | (unique, 0x6bc00, 8) = int_mult((unique, 0x85000, 8), (const, 0x4ec4ec4f000, 8)) | (unique, 0x6bc00, 8) | (unique, 0x85000, 8), (const, 0x4ec4ec4f000, 8) | inferred |
| 13 | 0x437580 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000c9, 8), (const, 0x30, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000c9, 8), (const, 0x30, 8) | inferred |
| 14 | 0x437580 | (unique, 0x100000c9, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000c9, 8) | (unique, 0x6bc00, 8) | inferred |
| 15 | 0x437584 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x437584 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 17 | 0x437584 | (register, 0x4048, 4) = int_div((register, 0x4000, 4), (const, 0x34, 4)) | (register, 0x4048, 4) | (register, 0x4000, 4), (const, 0x34, 4) | inferred |
| 18 | 0x437584 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x437588 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 20 | 0x437588 | (unique, 0x84b00, 16) = int_zext((const, 0x34, 8)) | (unique, 0x84b00, 16) | (const, 0x34, 8) | inferred |
| 21 | 0x437588 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 22 | 0x437588 | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 23 | 0x437588 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x437588 | (unique, 0x84a00, 8) = copy((unique, 0x6bc00, 8)) | (unique, 0x84a00, 8) | (unique, 0x6bc00, 8) | inferred |
| 25 | 0x43758c | (register, 0x4040, 8) = int_mult((unique, 0x6bc00, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (unique, 0x6bc00, 8), (const, 0x34, 8) | inferred |
| 26 | 0x437590 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 27 | 0x437594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x437594 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 29 | 0x437594 | (unique, 0x3d000, 8) = phi((register, 0x4040, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4040, 8), (unique, 0x3d000, 8) | inferred |
| 30 | 0x437598 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 31 | 0x4375a0 | (unique, 0x55e00, 4) = int_mult((register, 0x40b8, 4), (const, 0x34, 4)) | (unique, 0x55e00, 4) | (register, 0x40b8, 4), (const, 0x34, 4) | inferred |
| 32 | 0x4375a0 | (register, 0x40b8, 4) = int_sext((unique, 0x1000006b, 2)) | (register, 0x40b8, 4) | (unique, 0x1000006b, 2) | inferred |
| 33 | 0x4375a0 | (unique, 0x1000006b, 2) = subpiece((unique, 0x100000a9, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 2) | (unique, 0x100000a9, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4375a0 | (unique, 0x100000a9, 8) = int_right((unique, 0x6bc00, 8), (const, 0x30, 4)) | (unique, 0x100000a9, 8) | (unique, 0x6bc00, 8), (const, 0x30, 4) | inferred |
| 35 | 0x4375b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 36 | 0x4375b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4375b4 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 38 | 0x4375b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4375c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4375c0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x4375c0 | (unique, 0x3b200, 4) = phi((unique, 0x55e00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x55e00, 4), (unique, 0x3b200, 4) | inferred |
| 42 | 0x4375c4 | (ram, 0x32f800, 8)((unique, 0x100000d1, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000d1, 8) | inferred |
| 43 | 0x4375c4 | (unique, 0x100000d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x4375c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 45 | 0x4375cc | if ((register, 0x108, 1)) goto (ram, 0x4375e8, 1) |  | (ram, 0x4375e8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4375d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x4375d4 | branch((ram, 0x4375fc, 1)) |  | (ram, 0x4375fc, 1) | inferred |
| 48 | 0x4375dc | (ram, 0x32f800, 8)((unique, 0x100000c1, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000c1, 8) | inferred |
| 49 | 0x4375dc | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x4375e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x4375e4 | branch((ram, 0x4375fc, 1)) |  | (ram, 0x4375fc, 1) | inferred |
| 52 | 0x4375e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4375e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x4375ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4375ec | if ((unique, 0x31600, 1)) goto (ram, 0x4375f4, 1) |  | (ram, 0x4375f4, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x4375f0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4375f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x4375f8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x4375f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x4375fc | (register, 0x4000, 1) = phi((unique, 0x10000071, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000071, 1), (register, 0x4000, 1), (register, 0x4000, ... | inferred |
| 61 | 0x43760c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x43760c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x437528\n0x437558"]
    BB1["Block 1\n0x43755c\n0x437568"]
    BB2["Block 2\n0x4375d8\n0x4375e4"]
    BB3["Block 3\n0x43756c\n0x437594"]
    BB4["Block 4\n0x437594\n0x437594"]
    BB5["Block 5\n0x437594\n0x4375c0"]
    BB6["Block 6\n0x4375c0\n0x4375c0"]
    BB7["Block 7\n0x4375c0\n0x4375cc"]
    BB8["Block 8\n0x4375e8\n0x4375ec"]
    BB9["Block 9\n0x4375f0\n0x4375f0"]
    BB10["Block 10\n0x4375f4\n0x4375f8"]
    BB11["Block 11\n0x4375d0\n0x4375d4"]
    BB12["Block 12\n0x4375fc\n0x43760c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437528 | 0x437558 | 0 | 2 |
| 1 | 0x43755c | 0x437568 | 1 | 2 |
| 2 | 0x4375d8 | 0x4375e4 | 1 | 1 |
| 3 | 0x43756c | 0x437594 | 1 | 2 |
| 4 | 0x437594 | 0x437594 | 1 | 1 |
| 5 | 0x437594 | 0x4375c0 | 2 | 2 |
| 6 | 0x4375c0 | 0x4375c0 | 1 | 1 |
| 7 | 0x4375c0 | 0x4375cc | 2 | 2 |
| 8 | 0x4375e8 | 0x4375ec | 1 | 2 |
| 9 | 0x4375f0 | 0x4375f0 | 1 | 1 |
| 10 | 0x4375f4 | 0x4375f8 | 2 | 1 |
| 11 | 0x4375d0 | 0x4375d4 | 1 | 1 |
| 12 | 0x4375fc | 0x43760c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x437528\n0x43755b"]
    BB1["Block 1\n0x43755c\n0x43756b"]
    BB2["Block 2\n0x43756c\n0x4375cf"]
    BB3["Block 3\n0x4375d0\n0x4375d7"]
    BB4["Block 4\n0x4375d8\n0x4375e7"]
    BB5["Block 5\n0x4375e8\n0x4375ef"]
    BB6["Block 6\n0x4375f0\n0x4375f3"]
    BB7["Block 7\n0x4375f4\n0x4375fb"]
    BB8["Block 8\n0x4375fc\n0x43760f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437528 | 0x43755b | 13 |
| 1 | 0x43755c | 0x43756b | 4 |
| 2 | 0x43756c | 0x4375cf | 25 |
| 3 | 0x4375d0 | 0x4375d7 | 2 |
| 4 | 0x4375d8 | 0x4375e7 | 4 |
| 5 | 0x4375e8 | 0x4375ef | 2 |
| 6 | 0x4375f0 | 0x4375f3 | 1 |
| 7 | 0x4375f4 | 0x4375fb | 2 |
| 8 | 0x4375fc | 0x43760f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |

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
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadSFXPakLookupFile["LoadSFXPakLookupFile"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadSFXPakLookupFile
    OpenFile_callee["OpenFile"]
    LoadSFXPakLookupFile -->|"call"| OpenFile_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadSFXPakLookupFile -->|"call"| GetTotalSize_callee
    operator_new___callee["operator.new[]"]
    LoadSFXPakLookupFile -->|"call"| operator_new___callee
    OS_FileRead_callee["OS_FileRead"]
    LoadSFXPakLookupFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    LoadSFXPakLookupFile -->|"call"| CloseFile_callee
    CloseFile_callee["CloseFile"]
    LoadSFXPakLookupFile -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    LoadSFXPakLookupFile -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEBankLoader` | `0x4372dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x437550` | No | Yes | OpenFile |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x437560` | No | Yes | GetTotalSize |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x437598` | No | Yes | operator.new[] |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4375b4` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4375c4` | No | Yes | CloseFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4375dc` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4375f0` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de48` | — | — | INDIRECTION | No | Yes |
| `0x8a4a90` | — | — | DATA | No | Yes |
| `0x43730c` | CAEBankLoader::Initialise | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEBankLoader::LoadSFXPakLookupFile | CAEBankLoader | WRITE | Yes | Yes |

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

