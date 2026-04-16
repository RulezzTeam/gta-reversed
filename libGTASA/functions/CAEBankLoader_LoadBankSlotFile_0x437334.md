# Function: `LoadBankSlotFile`

> **Qualified Name:** `CAEBankLoader::LoadBankSlotFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437334` |
| **Signature** | `Bool8 LoadBankSlotFile(CAEBankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x437334` .. `0x43743f` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:55
DWARF DIE: 254faf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 LoadBankSlotFile(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437334
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: Bool8 LoadBankSlotFile(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: tBankSlot * | tBankSlot
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 * TYPE: CAEBankLoader * | CAEBankLoader
 */

/* AEBankLoader.cpp:55
   DWARF DIE: 254faf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 LoadBankSlotFile(CAEBankLoader * this) */

Bool8 __thiscall CAEBankLoader::LoadBankSlotFile(CAEBankLoader *this)

{
  uint numBytes;
  undefined1[16] auVar1 [16];
  Bool8 BVar2;
  uint uVar3;
  OSFileError OVar4;
  OSFile file;
  tBankSlot *buffer;
  ulong uVar5;
  
                    /* Unresolved local var: DWORD dwBytesRead@[???]
                       Unresolved local var: DWORD dwFileSize@[???]
                       Unresolved local var: u_native hFile@[???] */
  file = (OSFile)CFileMgr::OpenFile("AUDIO\\CONFIG\\BANKSLOT.DAT","rb");
  BVar2 = '\0';
  if (file != (OSFile)0x0) {
    uVar3 = CFileMgr::GetTotalSize((u_native)file);
    if (uVar3 < 3) {
      CFileMgr::CloseFile((u_native)file);
      BVar2 = '\0';
    }
    else {
                    /* Begin: inline int32 ReadEndian<short>(u_native id, short * pData, int32
                       count) */
      OS_FileRead(file,&this->m_nBankSlotCount,2);
                    /* Begin: inline int32 ReadEndian<tBankSlot>(u_native id, tBankSlot * pData,
                       int32 count)
                       Unresolved local var: OSFileError err@[???] */
      uVar5 = (long)this->m_nBankSlotCount * 0x12d4;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (long)this->m_nBankSlotCount;
      if (SUB168(auVar1 * ZEXT816(0x12d4),8) != 0) {
        uVar5 = 0xffffffffffffffff;
      }
      buffer = operator_new__(uVar5);
      numBytes = (int)(((ulong)uVar3 - 2) / 0x12d4) * 0x12d4;
      uVar5 = (ulong)numBytes;
      this->m_pBankSlotData = buffer;
      OVar4 = OS_FileRead(file,buffer,numBytes);
      if (OVar4 != OSFE_NoError) {
        uVar5 = 0;
      }
      CFileMgr::CloseFile((u_native)file);
      if ((ulong)uVar3 - 2 == uVar5) {
        BVar2 = '\x01';
      }
      else {
        if (this->m_pBankSlotData != (tBankSlot *)0x0) {
          operator_delete__(this->m_pBankSlotData);
        }
        BVar2 = '\0';
        this->m_pBankSlotData = (tBankSlot *)0x0;
      }
    }
  }
  return BVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43735c` | **CALL** | `(unique, 0x100000ac, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 1 | `0x43735c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x838f1c, 8)` | Direct copy/assignment of a value |
| 2 | `0x43735c` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 3 | `0x43735c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 4 | `0x437364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x437364` | **CBRANCH** | `` | `(ram, 0x43742c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x437364` | **COPY** | `(unique, 0x1000006c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x43736c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 8 | `0x43736c` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x437370` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x437378` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 11 | `0x437378` | **CBRANCH** | `` | `(ram, 0x43738c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x437380` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 13 | `0x437380` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x437384` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x437388` | **BRANCH** | `` | `(ram, 0x43742c, 1)` | Unconditional jump to target address |
| 16 | `0x43738c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x437398` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 18 | `0x43739c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x43739c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x43739c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4373a4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x12d4, 8)` | Integer multiplication |
| 22 | `0x4373a8` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 23 | `0x4373a8` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x12d4, 8)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4373a8` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 25 | `0x4373a8` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4373a8` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4373a8` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 28 | `0x4373ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4373b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4373b0` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 31 | `0x4373b0` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4373b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 33 | `0x4373c4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer subtraction |
| 34 | `0x4373d8` | **INT_DIV** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0x12d4, 8)` | Unsigned integer division |
| 35 | `0x4373e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0x12d4, 4)` | Integer multiplication |
| 36 | `0x4373e0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4373e0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x4373f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x4373f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4373f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 41 | `0x4373f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x437400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x437400` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x437400` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x437404` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 46 | `0x437404` | **CAST** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x437408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | Integer equality comparison (==) |
| 48 | `0x43740c` | **CBRANCH** | `` | `(ram, 0x437418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x437410` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x437414` | **BRANCH** | `` | `(ram, 0x43742c, 1)` | Unconditional jump to target address |
| 51 | `0x437418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 52 | `0x437418` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x43741c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x43741c` | **CBRANCH** | `` | `(ram, 0x437424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x437420` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x437424` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x437428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x437428` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43742c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000006c, 1), (register, 0x4000, 1), (register, 0x4000, 1)...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x43743c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x43743c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 52 | 65 | 13 |
| BVar2 | (unique, 0x1000006c, 1) | ? | — | 511 | 515 | 4 |
| BVar2 | (register, 0x4000, 1) | ? | — | 335 | 515 | 180 |
| BVar2 | (register, 0x4000, 1) | ? | — | 512 | 515 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 513 | 515 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 514 | 515 | 1 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 112 | 114 | 2 |
| numBytes | (unique, 0x55e00, 4) | ? | — | 150 | 158 | 8 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 180 | 234 | 54 |
| uVar5 | (unique, 0x3b500, 8) | ? | — | 172 | 234 | 62 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 133 | 236 | 103 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 130 | 236 | 106 |
| uVar5 | (register, 0x4048, 8) | ? | — | 111 | 236 | 125 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 151 | 234 | 83 |
| buffer | (register, 0x4000, 8) | ? | — | 133 | 158 | 25 |
| file | (register, 0x4000, 8) | ? | — | 48 | 528 | 480 |
| OVar4 | (register, 0x4000, 4) | ? | — | 158 | 164 | 6 |
| this | (register, 0x4000, 8) | ? | — | 518 | 522 | 4 |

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
| BVar2 | (register, 0x4000, 1) | 0x43742c | COPY@0x43743c |
| uVar5 | (unique, 0x3b500, 8) | 0x437400 | INT_EQUAL@0x437408 |
| uVar5 | (unique, 0x3d000, 8) | 0x4373b0 | CALL@0x4373b4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 138 | Edges: 137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437334 | — |
| block_1 | BlockNode | B1 | 0x437368 | — |
| block_2 | BlockNode | B2 | 0x43738c | — |
| block_3 | BlockNode | B3 | 0x4373b0 | — |
| block_4 | BlockNode | B4 | 0x4373b0 | — |
| block_5 | BlockNode | B5 | 0x437400 | — |
| block_6 | BlockNode | B6 | 0x437400 | — |
| block_7 | BlockNode | B7 | 0x437418 | — |
| block_8 | BlockNode | B8 | 0x437420 | — |
| block_9 | BlockNode | B9 | 0x437424 | — |
| block_10 | BlockNode | B10 | 0x437410 | — |
| block_11 | BlockNode | B11 | 0x43737c | — |
| block_12 | BlockNode | B12 | 0x43742c | — |
| stmt_0 | StmtNode | call | 0x43735c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ac, 8) (ram, 0x32d730, 8), (unique, 0x10000074, 8), (unique,... | — | — |
| stmt_2 | StmtNode | assignment | 0x43735c | 1 |
| expr_3 | ExprNode | (unique, 0x10000074, 8) (const, 0x838f1c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43735c | 2 |
| expr_5 | ExprNode | (unique, 0x1000007c, 8) (const, 0x83e378, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43735c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437364 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x437364 | 5 |
| expr_11 | ExprNode | None (ram, 0x43742c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x437364 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x43736c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43736c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x437370 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x437378 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x437378 | 11 |
| expr_23 | ExprNode | None (ram, 0x43738c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x437380 | 12 |
| expr_25 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x437380 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x437384 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x437388 | 15 |
| expr_31 | ExprNode | None (ram, 0x43742c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43738c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x437398 | 17 |
| expr_35 | ExprNode | None (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_36 | StmtNode | load | 0x43739c | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43739c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x43739c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4373a4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x12d4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4373a8 | 22 |
| expr_45 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4373a8 | 23 |
| expr_47 | ExprNode | (unique, 0x84b00, 16) (const, 0x12d4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4373a8 | 24 |
| expr_49 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_50 | StmtNode | assignment | 0x4373a8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4373a8 | 26 |
| expr_53 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4373a8 | 27 |
| expr_55 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4373ac | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4373b0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4373b0 | 30 |
| expr_61 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4373b0 | 31 |
| expr_63 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4373b4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4373c4 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4373d8 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 8), (const, 0x12d4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4373e0 | 35 |
| expr_71 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0x12d4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4373e0 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x55e00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4373e0 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x4373f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4373f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x4373f4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4373f8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x437400 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x437400 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x437400 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_90 | StmtNode | call | 0x437404 | 45 |
| expr_91 | ExprNode | None (ram, 0x32f800, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x437404 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x437408 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x43740c | 48 |
| expr_97 | ExprNode | None (ram, 0x437418, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x437410 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x437414 | 50 |
| expr_101 | ExprNode | None (ram, 0x43742c, 1) | — | — |
| stmt_102 | StmtNode | load | 0x437418 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x437418 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43741c | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x43741c | 54 |
| expr_109 | ExprNode | None (ram, 0x437424, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | call | 0x437420 | 55 |
| expr_111 | ExprNode | None (ram, 0x31de60, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x437424 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x437428 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x437428 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43742c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (unique, 0x1000006c, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_120 | StmtNode | return | 0x43743c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x43743c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43735c | (unique, 0x100000ac, 8) = (ram, 0x32d730, 8)((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) | (unique, 0x100000ac, 8) | (ram, 0x32d730, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 1 | 0x43735c | (unique, 0x10000074, 8) = copy((const, 0x838f1c, 8)) | (unique, 0x10000074, 8) | (const, 0x838f1c, 8) | inferred |
| 2 | 0x43735c | (unique, 0x1000007c, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000007c, 8) | (const, 0x83e378, 8) | inferred |
| 3 | 0x43735c | (register, 0x4000, 8) = cast((unique, 0x100000ac, 8)) | (register, 0x4000, 8) | (unique, 0x100000ac, 8) | inferred |
| 4 | 0x437364 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x437364 | if ((unique, 0x31600, 1)) goto (ram, 0x43742c, 1) |  | (ram, 0x43742c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x437364 | (unique, 0x1000006c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000006c, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x43736c | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((unique, 0x100000b4, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (unique, 0x100000b4, 8) | inferred |
| 8 | 0x43736c | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x437370 | (register, 0x40a8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x437378 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 11 | 0x437378 | if ((unique, 0x1d00, 1)) goto (ram, 0x43738c, 1) |  | (ram, 0x43738c, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x437380 | (ram, 0x32f800, 8)((unique, 0x100000c4, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000c4, 8) | inferred |
| 13 | 0x437380 | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x437384 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x437388 | branch((ram, 0x43742c, 1)) |  | (ram, 0x43742c, 1) | inferred |
| 16 | 0x43738c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x437398 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 18 | 0x43739c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x43739c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x43739c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x4373a4 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (const, 0x12d4, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x12d4, 8) | inferred |
| 22 | 0x4373a8 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 23 | 0x4373a8 | (unique, 0x84b00, 16) = int_zext((const, 0x12d4, 8)) | (unique, 0x84b00, 16) | (const, 0x12d4, 8) | inferred |
| 24 | 0x4373a8 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 25 | 0x4373a8 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 26 | 0x4373a8 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4373a8 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x4373ac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4373b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4373b0 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 31 | 0x4373b0 | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 32 | 0x4373b4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 33 | 0x4373c4 | (register, 0x40b8, 8) = (register, 0x40a8, 8) - (const, 0x2, 8) | (register, 0x40b8, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 34 | 0x4373d8 | (register, 0x4048, 8) = int_div((register, 0x40b8, 8), (const, 0x12d4, 8)) | (register, 0x4048, 8) | (register, 0x40b8, 8), (const, 0x12d4, 8) | inferred |
| 35 | 0x4373e0 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0x12d4, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0x12d4, 4) | inferred |
| 36 | 0x4373e0 | (register, 0x40a8, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x40a8, 8) | (unique, 0x55e00, 4) | inferred |
| 37 | 0x4373e0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 38 | 0x4373f0 | *((unique, 0x10000094, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x4000, 8) | exact |
| 39 | 0x4373f0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4373f4 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 41 | 0x4373f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x437400 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x437400 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x437400 | (unique, 0x3b500, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 45 | 0x437404 | (ram, 0x32f800, 8)((unique, 0x100000bc, 8)) |  | (ram, 0x32f800, 8), (unique, 0x100000bc, 8) | inferred |
| 46 | 0x437404 | (unique, 0x100000bc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x437408 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (unique, 0x3b500, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x3b500, 8) | inferred |
| 48 | 0x43740c | if ((register, 0x108, 1)) goto (ram, 0x437418, 1) |  | (ram, 0x437418, 1), (register, 0x108, 1) | inferred |
| 49 | 0x437410 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x437414 | branch((ram, 0x43742c, 1)) |  | (ram, 0x43742c, 1) | inferred |
| 51 | 0x437418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 52 | 0x437418 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x43741c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x43741c | if ((unique, 0x31600, 1)) goto (ram, 0x437424, 1) |  | (ram, 0x437424, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x437420 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x437424 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x437428 | *((unique, 0x100000a4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a4, 8), (const, 0x0, 8) | exact |
| 58 | 0x437428 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x43742c | (register, 0x4000, 1) = phi((unique, 0x1000006c, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000006c, 1), (register, 0x4000, 1), (register, 0x4000, ... | inferred |
| 60 | 0x43743c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x43743c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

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
    BB0["Block 0\n0x437334\n0x437364"]
    BB1["Block 1\n0x437368\n0x437378"]
    BB2["Block 2\n0x43738c\n0x4373b0"]
    BB3["Block 3\n0x4373b0\n0x4373b0"]
    BB4["Block 4\n0x4373b0\n0x437400"]
    BB5["Block 5\n0x437400\n0x437400"]
    BB6["Block 6\n0x437400\n0x43740c"]
    BB7["Block 7\n0x437418\n0x43741c"]
    BB8["Block 8\n0x437420\n0x437420"]
    BB9["Block 9\n0x437424\n0x437428"]
    BB10["Block 10\n0x437410\n0x437414"]
    BB11["Block 11\n0x43737c\n0x437388"]
    BB12["Block 12\n0x43742c\n0x43743c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437334 | 0x437364 | 0 | 2 |
| 1 | 0x437368 | 0x437378 | 1 | 2 |
| 2 | 0x43738c | 0x4373b0 | 1 | 2 |
| 3 | 0x4373b0 | 0x4373b0 | 1 | 1 |
| 4 | 0x4373b0 | 0x437400 | 2 | 2 |
| 5 | 0x437400 | 0x437400 | 1 | 1 |
| 6 | 0x437400 | 0x43740c | 2 | 2 |
| 7 | 0x437418 | 0x43741c | 1 | 2 |
| 8 | 0x437420 | 0x437420 | 1 | 1 |
| 9 | 0x437424 | 0x437428 | 2 | 1 |
| 10 | 0x437410 | 0x437414 | 1 | 1 |
| 11 | 0x43737c | 0x437388 | 1 | 1 |
| 12 | 0x43742c | 0x43743c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x437334\n0x437367"]
    BB1["Block 1\n0x437368\n0x43737b"]
    BB2["Block 2\n0x43737c\n0x43738b"]
    BB3["Block 3\n0x43738c\n0x43740f"]
    BB4["Block 4\n0x437410\n0x437417"]
    BB5["Block 5\n0x437418\n0x43741f"]
    BB6["Block 6\n0x437420\n0x437423"]
    BB7["Block 7\n0x437424\n0x43742b"]
    BB8["Block 8\n0x43742c\n0x43743f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437334 | 0x437367 | 13 |
| 1 | 0x437368 | 0x43737b | 5 |
| 2 | 0x43737c | 0x43738b | 4 |
| 3 | 0x43738c | 0x43740f | 33 |
| 4 | 0x437410 | 0x437417 | 2 |
| 5 | 0x437418 | 0x43741f | 2 |
| 6 | 0x437420 | 0x437423 | 1 |
| 7 | 0x437424 | 0x43742b | 2 |
| 8 | 0x43742c | 0x43743f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 1 | 11 |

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
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0x100000a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadBankSlotFile["LoadBankSlotFile"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadBankSlotFile
    OpenFile_callee["OpenFile"]
    LoadBankSlotFile -->|"call"| OpenFile_callee
    GetTotalSize_callee["GetTotalSize"]
    LoadBankSlotFile -->|"call"| GetTotalSize_callee
    CloseFile_callee["CloseFile"]
    LoadBankSlotFile -->|"call"| CloseFile_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadBankSlotFile -->|"call"| OS_FileRead_callee
    operator_new___callee["operator.new[]"]
    LoadBankSlotFile -->|"call"| operator_new___callee
    OS_FileRead_callee["OS_FileRead"]
    LoadBankSlotFile -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    LoadBankSlotFile -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    LoadBankSlotFile -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEBankLoader` | `0x4372dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x43735c` | No | Yes | OpenFile |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x43736c` | No | Yes | GetTotalSize |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x437380` | No | Yes | CloseFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x437398` | No | Yes | OS_FileRead |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x4373b4` | No | Yes | operator.new[] |
| `OS_FileRead` | `—` | `0x32dff0` | `0x4373f4` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x437404` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x437420` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86de38` | — | — | INDIRECTION | No | Yes |
| `0x8a4a40` | — | — | DATA | No | Yes |
| `0x4372ec` | CAEBankLoader::Initialise | CAEBankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | WRITE | Yes | Yes |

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

