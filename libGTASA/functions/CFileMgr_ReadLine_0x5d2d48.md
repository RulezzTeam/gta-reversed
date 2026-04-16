# Function: `ReadLine`

> **Qualified Name:** `CFileMgr::ReadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2d48` |
| **Signature** | `bool ReadLine(u_native id, char * pLine, int32 maxLen)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x5d2d48` .. `0x5d2f4b` |

## Function Metadata

**Comment:**

FileMgr.cpp:520
DWARF DIE: 9c74e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2d48
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: bool ReadLine(u_native id, char * pLine, int32 maxLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x328a20 | (global)
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: OSFileError | OSFileError
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* FileMgr.cpp:520
   DWARF DIE: 9c74e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileMgr::ReadLine(u_native id,char *pLine,int32 maxLen)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  int position;
  OSFileError OVar4;
  char cVar5;
  int iVar6;
  uint numBytes;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  
                    /* Unresolved local var: int curFilePos@[???]
                       Unresolved local var: OSFileError err@[???] */
  position = OS_FileGetPosition((OSFile)id);
  numBytes = maxLen - 1;
  OVar4 = OS_FileRead((OSFile)id,pLine,numBytes);
  if (OVar4 == OSFE_EndOfFile) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int numRead@[???] */
    OS_FileSetPosition((OSFile)id,position);
    OVar4 = OS_FileRead((OSFile)id,pLine,1);
    if (OVar4 == OSFE_NoError) {
      pcVar7 = pLine;
      uVar9 = 0;
      do {
        uVar8 = uVar9 + 1;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: char * justRead@[???] */
        if (numBytes == (uint)uVar8) {
          uVar8 = (ulong)numBytes;
          break;
        }
        while (*pcVar7 == '\r') {
          OVar4 = OS_FileRead((OSFile)id,pcVar7,1);
          if (OVar4 != OSFE_NoError) {
            uVar8 = uVar9 & 0xffffffff;
            goto LAB_005d2f1c;
          }
        }
        if (*pcVar7 == '\n') break;
        pcVar7 = pLine + uVar8;
        OVar4 = OS_FileRead((OSFile)id,pcVar7,1);
        uVar9 = uVar8;
      } while (OVar4 == OSFE_NoError);
    }
    else {
      uVar8 = 0;
    }
LAB_005d2f1c:
    bVar3 = (int)uVar8 != 0;
    pLine[(int)uVar8] = '\0';
  }
  else if (OVar4 == OSFE_NoError) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char * curChar@[???]
                       Unresolved local var: int carriageReturns@[???]
                       Unresolved local var: int curPos@[???] */
    iVar10 = 0;
    if ((maxLen < 1) || (cVar5 = *pLine, cVar5 == '\n')) {
      iVar6 = 0;
    }
    else {
      iVar10 = 0;
      pcVar7 = pLine;
      iVar2 = 0;
      do {
        iVar6 = iVar2;
        lVar12 = 0;
        while (iVar11 = (int)lVar12, cVar5 != '\r') {
          lVar1 = lVar12 + 1;
          if ((maxLen <= iVar6 + iVar11 + 1) ||
             (cVar5 = pcVar7[lVar12 + 1], lVar12 = lVar1, cVar5 == '\n')) {
            iVar6 = iVar6 + (int)lVar1;
            goto LAB_005d2e80;
          }
        }
        pcVar7 = pcVar7 + lVar12;
        maxLen = maxLen + -1;
        memmove(pcVar7,pcVar7 + 1,(long)(int)((numBytes - iVar6) - iVar11));
        iVar10 = iVar10 + 1;
        if (maxLen <= iVar6 + iVar11) break;
        cVar5 = *pcVar7;
        numBytes = numBytes - 1;
        iVar2 = iVar6 + iVar11;
      } while (cVar5 != '\n');
      iVar6 = iVar6 + iVar11;
    }
LAB_005d2e80:
    if (pLine[iVar6] == '\n') {
      pLine[iVar6] = '\0';
      OS_FileSetPosition((OSFile)id,position + iVar6 + iVar10 + 1);
    }
    else {
      pLine[maxLen] = '\0';
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2d70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a20, 8), (unique, 0x100000da, 8)` | Direct function call |
| 1 | `0x5d2d70` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d2d74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x5d2d88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (unique, 0x100000e2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 4 | `0x5d2d88` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x5d2d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x5d2d90` | **CBRANCH** | `` | `(ram, 0x5d2e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d2d94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x5d2d94` | **CBRANCH** | `` | `(ram, 0x5d2e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5d2d9c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5d2da0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x5d2da0` | **CBRANCH** | `` | `(ram, 0x5d2e74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d2da4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x5d2da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 14 | `0x5d2dac` | **CBRANCH** | `` | `(ram, 0x5d2e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d2db0` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d2db4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5d2db8` | **COPY** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 18 | `0x5d2db8` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 19 | `0x5d2dbc` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5d2dbc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000a6, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5d2dbc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5d2dbc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d2dbc` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5d2dbc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4010, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d2dbc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d2dbc` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x100000d6, 4)` | Direct copy/assignment of a value |
| 27 | `0x5d2dc0` | **COPY** | `(unique, 0x100000be, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 28 | `0x5d2dc4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100000be, 8), (unique, 0x100000c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5d2dc4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5d2dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 31 | `0x5d2dcc` | **CBRANCH** | `` | `(ram, 0x5d2dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d2dcc` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5d2dd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40d8, 4)` | Integer addition |
| 34 | `0x5d2dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x5d2ddc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x5d2de0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 37 | `0x5d2de0` | **CBRANCH** | `` | `(ram, 0x5d2e7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5d2de8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c0, 8), (unique, 0x10000095, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d2de8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x5d2de8` | **INT_ADD** | `(unique, 0x10000095, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x5d2df0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 42 | `0x5d2df4` | **CBRANCH** | `` | `(ram, 0x5d2dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5d2df4` | **COPY** | `(unique, 0x100000c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x5d2dfc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x4048, 4)` | Integer subtraction |
| 45 | `0x5d2e00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5d2e04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x40d8, 4)` | Integer subtraction |
| 47 | `0x5d2e08` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d2e0c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000010a, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5d2e0c` | **CAST** | `(unique, 0x1000010a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 50 | `0x5d2e14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 51 | `0x5d2e18` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 52 | `0x5d2e1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40d8, 4)` | Integer addition |
| 53 | `0x5d2e24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x5d2e28` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 55 | `0x5d2e28` | **CBRANCH** | `` | `(ram, 0x5d2e3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5d2e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 57 | `0x5d2e30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x5d2e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 59 | `0x5d2e38` | **CBRANCH** | `` | `(ram, 0x5d2dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5d2e38` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 61 | `0x5d2e3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40d8, 4)` | Integer addition |
| 62 | `0x5d2e40` | **BRANCH** | `` | `(ram, 0x5d2e80, 1)` | Unconditional jump to target address |
| 63 | `0x5d2e4c` | **CALL** | `` | `(ram, 0x3298e0, 8), (unique, 0x100000ea, 8), (register, 0x4000, 4)` | Direct function call |
| 64 | `0x5d2e4c` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x5d2e5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (unique, 0x100000f2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 66 | `0x5d2e5c` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x5d2e60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x5d2e60` | **CBRANCH** | `` | `(ram, 0x5d2eb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5d2e64` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x5d2e68` | **BRANCH** | `` | `(ram, 0x5d2f1c, 1)` | Unconditional jump to target address |
| 71 | `0x5d2e6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x5d2e70` | **BRANCH** | `` | `(ram, 0x5d2f28, 1)` | Unconditional jump to target address |
| 73 | `0x5d2e74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5d2e78` | **BRANCH** | `` | `(ram, 0x5d2e80, 1)` | Unconditional jump to target address |
| 75 | `0x5d2e7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | Integer addition |
| 76 | `0x5d2e7c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x5d2e80` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5d2e80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5d2e80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5d2e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5d2e80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x5d2e84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d2e84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x5d2e88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 85 | `0x5d2e8c` | **CBRANCH** | `` | `(ram, 0x5d2eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5d2e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d2e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x5d2e94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer addition |
| 89 | `0x5d2e98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x40c8, 4)` | Integer addition |
| 90 | `0x5d2e9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x5d2ea4` | **CALL** | `` | `(ram, 0x3298e0, 8), (unique, 0x1000010e, 8), (unique, 0x22f00, 4)` | Direct function call |
| 92 | `0x5d2ea4` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x5d2ea8` | **BRANCH** | `` | `(ram, 0x5d2eb0, 1)` | Unconditional jump to target address |
| 94 | `0x5d2eac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x5d2eac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5d2eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5d2eb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x5d2eb4` | **BRANCH** | `` | `(ram, 0x5d2f28, 1)` | Unconditional jump to target address |
| 99 | `0x5d2eb8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x5d2ebc` | **COPY** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 101 | `0x5d2ebc` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 102 | `0x5d2ec0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x5d2ec0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000009e, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5d2ec0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100000b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5d2ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 106 | `0x5d2ec4` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x5d2ec8` | **CBRANCH** | `` | `(ram, 0x5d2f44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5d2ecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 109 | `0x5d2ed0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 110 | `0x5d2ed4` | **CBRANCH** | `` | `(ram, 0x5d2ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5d2ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (unique, 0x100000fa, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 112 | `0x5d2ee4` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x5d2ee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x5d2ee8` | **CBRANCH** | `` | `(ram, 0x5d2ecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5d2ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 116 | `0x5d2ef4` | **CBRANCH** | `` | `(ram, 0x5d2f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5d2ef8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5d2f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (unique, 0x10000102, 8), (unique, 0x24100, 8), (c...` | Direct function call |
| 119 | `0x5d2f08` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x5d2f10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x5d2f10` | **CBRANCH** | `` | `(ram, 0x5d2ec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5d2f10` | **COPY** | `(unique, 0x100000b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x5d2f18` | **INT_AND** | `(register, 0x40b8, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 124 | `0x5d2f1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x5d2f1c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x5d2f1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5d2f20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5d2f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5d2f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x5d2f28` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5d2f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x5d2f40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 133 | `0x5d2f44` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x5d2f48` | **BRANCH** | `` | `(ram, 0x5d2f1c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLine | (register, 0x4008, 8) | ? | — | 52 | 1307 | 1255 |
| id | (register, 0x4000, 8) | ? | — | 1315 | 1322 | 7 |
| position | (register, 0x4000, 4) | ? | — | 44 | 356 | 312 |
| OVar4 | (register, 0x4000, 4) | ? | — | 52 | 64 | 12 |
| OVar4 | (register, 0x4000, 4) | ? | — | 361 | 362 | 1 |
| OVar4 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| OVar4 | (register, 0x4000, 4) | ? | — | 451 | 453 | 2 |
| maxLen | (unique, 0x78c00, 4) | ? | — | 293 | 1118 | 825 |
| maxLen | (register, 0x4010, 4) | ? | — | 45 | 1118 | 1073 |
| maxLen | (register, 0x40b8, 4) | ? | — | 268 | 1108 | 840 |
| maxLen | (register, 0x40b8, 4) | ? | — | 145 | 1118 | 973 |
| iVar2 | (unique, 0x100000ce, 4) | ? | — | 1066 | 1312 | 246 |
| iVar2 | (unique, 0x100000d2, 4) | ? | — | 1066 | 1313 | 247 |
| iVar2 | (unique, 0x100000d6, 4) | ? | — | 1066 | 1314 | 248 |
| bVar3 | (register, 0x108, 1) | ? | — | 372 | 1293 | 921 |
| bVar3 | (register, 0x4000, 1) | ? | — | 800 | 1293 | 493 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1293 | 1295 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1293 | 1294 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 140 | 1311 | 1171 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 316 | 1062 | 746 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 214 | 1060 | 846 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 316 | 1062 | 746 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 1059 | 1060 | 1 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 1062 | 1063 | 1 |
| iVar11 | (register, 0x40d8, 4) | ? | — | 117 | 1077 | 960 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 391 | 1309 | 918 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 992 | 997 | 5 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 365 | 997 | 632 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 428 | 997 | 569 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 456 | 997 | 541 |
| uVar9 | (unique, 0x100000ae, 8) | ? | — | 1005 | 1308 | 303 |
| uVar9 | (unique, 0x100000b6, 8) | ? | — | 1005 | 1309 | 304 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 391 | 1005 | 614 |
| numBytes | (unique, 0x78c00, 4) | ? | — | 45 | 1053 | 1008 |
| numBytes | (unique, 0x78c00, 4) | ? | — | 326 | 1053 | 727 |
| numBytes | (register, 0x40a8, 4) | ? | — | 273 | 1053 | 780 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 443 | 975 | 532 |
| pcVar7 | (unique, 0x24100, 8) | ? | — | 278 | 1003 | 725 |
| pcVar7 | (unique, 0x1000009e, 8) | ? | — | 975 | 1306 | 331 |
| pcVar7 | (unique, 0x100000a6, 8) | ? | — | 1003 | 1307 | 304 |
| pcVar7 | (register, 0x40b0, 8) | ? | — | 406 | 975 | 569 |
| pcVar7 | (register, 0x40c0, 8) | ? | — | 154 | 1003 | 849 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 1298 | 1301 | 3 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 155 | 1298 | 1143 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 81 | 1301 | 1220 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 324 | 1301 | 977 |
| cVar5 | (register, 0x4040, 1) | ? | — | 108 | 1298 | 1190 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 174 | 1092 | 918 |
| iVar6 | (unique, 0x23d00, 4) | ? | — | 343 | 1092 | 749 |
| iVar6 | (register, 0x4040, 4) | ? | — | 207 | 1305 | 1098 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1092 | 1093 | 1 |
| iVar6 | (register, 0x4048, 4) | ? | — | 117 | 1314 | 1197 |
| lVar12 | (unique, 0x100000be, 8) | ? | — | 1036 | 1310 | 274 |
| lVar12 | (unique, 0x100000c6, 8) | ? | — | 1036 | 1311 | 275 |
| lVar12 | (register, 0x40d8, 8) | ? | — | 140 | 1302 | 1162 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |
| id | typedef u_native ulong | 1 |
| maxLen | typedef int32 sdword | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| maxLen | (register, 0x40b8, 4) | 0x5d2e80 | INT_SEXT@0x5d2eac |
| maxLen | (register, 0x40b8, 4) | 0x5d2dbc | INT_SLESSEQUAL@0x5d2de0, INT_ADD@0x5d2e14, MULTIEQUAL@0x5d2e80 |
| iVar2 | (unique, 0x100000d6, 4) | 0x5d2dbc | COPY@0x5d2dbc |
| bVar3 | (register, 0x4000, 1) | 0x5d2f28 | COPY@0x5d2f40 |
| iVar10 | (register, 0x40c8, 4) | 0x5d2e80 | INT_ADD@0x5d2e98 |
| iVar10 | (register, 0x40c8, 4) | 0x5d2dbc | INT_ADD@0x5d2e24, MULTIEQUAL@0x5d2e80 |
| uVar8 | (register, 0x40b8, 8) | 0x5d2f1c | SUBPIECE@0x5d2f1c |
| uVar9 | (register, 0x40c0, 8) | 0x5d2ec0 | INT_ADD@0x5d2ec0, INT_AND@0x5d2f18 |
| numBytes | (register, 0x40a8, 4) | 0x5d2dbc | INT_SUB@0x5d2dfc, INT_SUB@0x5d2e30 |
| pcVar7 | (register, 0x40b0, 8) | 0x5d2ec0 | LOAD@0x5d2ecc, CALL@0x5d2ee4 |
| pcVar7 | (register, 0x40c0, 8) | 0x5d2dbc | PTRADD@0x5d2de8, PTRADD@0x5d2e00 |
| cVar5 | (unique, 0x4a100, 1) | 0x5d2dbc | MULTIEQUAL@0x5d2dc4 |
| cVar5 | (register, 0x4040, 1) | 0x5d2dc4 | INT_NOTEQUAL@0x5d2dc8 |
| iVar6 | (register, 0x4040, 4) | 0x5d2e80 | INT_SEXT@0x5d2e80, INT_SEXT@0x5d2e80, INT_ADD@0x5d2e94 |
| lVar12 | (register, 0x40d8, 8) | 0x5d2dc4 | SUBPIECE@0x5d2dcc, INT_ADD@0x5d2ddc, INT_ADD@0x5d2de8, PTRADD@0x5d2e00 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 164

## Decompiler AST

Nodes: 302 | Edges: 301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2d48 | — |
| block_1 | BlockNode | B1 | 0x5d2e44 | — |
| block_2 | BlockNode | B2 | 0x5d2eb8 | — |
| block_3 | BlockNode | B3 | 0x5d2ec0 | — |
| block_4 | BlockNode | B4 | 0x5d2f44 | — |
| block_5 | BlockNode | B5 | 0x5d2ecc | — |
| block_6 | BlockNode | B6 | 0x5d2ed8 | — |
| block_7 | BlockNode | B7 | 0x5d2eec | — |
| block_8 | BlockNode | B8 | 0x5d2ef0 | — |
| block_9 | BlockNode | B9 | 0x5d2ef8 | — |
| block_10 | BlockNode | B10 | 0x5d2e64 | — |
| block_11 | BlockNode | B11 | 0x5d2f1c | — |
| block_12 | BlockNode | B12 | 0x5d2d94 | — |
| block_13 | BlockNode | B13 | 0x5d2e6c | — |
| block_14 | BlockNode | B14 | 0x5d2d98 | — |
| block_15 | BlockNode | B15 | 0x5d2da4 | — |
| block_16 | BlockNode | B16 | 0x5d2e74 | — |
| block_17 | BlockNode | B17 | 0x5d2db0 | — |
| block_18 | BlockNode | B18 | 0x5d2dbc | — |
| block_19 | BlockNode | B19 | 0x5d2dc4 | — |
| block_20 | BlockNode | B20 | 0x5d2dd0 | — |
| block_21 | BlockNode | B21 | 0x5d2de4 | — |
| block_22 | BlockNode | B22 | 0x5d2e7c | — |
| block_23 | BlockNode | B23 | 0x5d2dfc | — |
| block_24 | BlockNode | B24 | 0x5d2e2c | — |
| block_25 | BlockNode | B25 | 0x5d2e3c | — |
| block_26 | BlockNode | B26 | 0x5d2e80 | — |
| block_27 | BlockNode | B27 | 0x5d2eac | — |
| block_28 | BlockNode | B28 | 0x5d2e90 | — |
| block_29 | BlockNode | B29 | 0x5d2eb0 | — |
| block_30 | BlockNode | B30 | 0x5d2f28 | — |
| stmt_0 | StmtNode | call | 0x5d2d70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328a20, 8), (unique, 0x100000da, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2d70 | 1 |
| expr_3 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2d74 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5d2d88 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (unique, 0x100000e2, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2d88 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2d8c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5d2d90 | 6 |
| expr_13 | ExprNode | None (ram, 0x5d2e44, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2d94 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5d2d94 | 8 |
| expr_17 | ExprNode | None (ram, 0x5d2e6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d2d9c | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2da0 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d2da0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d2e74, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5d2da4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d2da8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5d2dac | 14 |
| expr_29 | ExprNode | None (ram, 0x5d2e74, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2db0 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d2db4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2db8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d2db8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ce, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d2dbc | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d2dbc | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000a6, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d2dbc | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d2dbc | 22 |
| expr_45 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d2dbc | 23 |
| expr_47 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d2dbc | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 4) (register, 0x4010, 4), (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d2dbc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d2dbc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (unique, 0x100000d6, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d2dc0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000be, 8) (register, 0x40d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d2dc4 | 28 |
| expr_57 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d2dc4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d2dc8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0xd, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5d2dcc | 31 |
| expr_63 | ExprNode | None (ram, 0x5d2dfc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d2dcc | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d2dd0 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x40d8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d2dd4 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d2ddc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d2de0 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5d2de0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5d2e7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d2de8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c0, 8), (unique, 0x10000095, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x5d2de8 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d2de8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000095, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d2df0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5d2df4 | 42 |
| expr_85 | ExprNode | None (ram, 0x5d2dc4, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d2df4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d2dfc | 44 |
| expr_89 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d2e00 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x5d2e04 | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x40d8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d2e08 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d2e0c | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (unique, 0x1000010a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d2e0c | 49 |
| expr_99 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d2e14 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5d2e18 | 51 |
| expr_103 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_104 | StmtNode | assignment | 0x5d2e1c | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x40d8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d2e24 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d2e28 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (unique, 0x78c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x5d2e28 | 55 |
| expr_111 | ExprNode | None (ram, 0x5d2e3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5d2e2c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d2e30 | 57 |
| expr_115 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d2e34 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x5d2e38 | 59 |
| expr_119 | ExprNode | None (ram, 0x5d2dbc, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d2e38 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d2e3c | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x40d8, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5d2e40 | 62 |
| expr_125 | ExprNode | None (ram, 0x5d2e80, 1) | — | — |
| stmt_126 | StmtNode | call | 0x5d2e4c | 63 |
| expr_127 | ExprNode | None (ram, 0x3298e0, 8), (unique, 0x100000ea, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d2e4c | 64 |
| expr_129 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5d2e5c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (unique, 0x100000f2, 8), (register,... | — | — |
| stmt_132 | StmtNode | assignment | 0x5d2e5c | 66 |
| expr_133 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d2e60 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5d2e60 | 68 |
| expr_137 | ExprNode | None (ram, 0x5d2eb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d2e64 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5d2e68 | 70 |
| expr_141 | ExprNode | None (ram, 0x5d2f1c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d2e6c | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5d2e70 | 72 |
| expr_145 | ExprNode | None (ram, 0x5d2f28, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d2e74 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5d2e78 | 74 |
| expr_149 | ExprNode | None (ram, 0x5d2e80, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d2e7c | 75 |
| expr_151 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d2e7c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d2e80 | 77 |
| expr_155 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_156 | StmtNode | assignment | 0x5d2e80 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_158 | StmtNode | assignment | 0x5d2e80 | 79 |
| expr_159 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4), (register,... | — | — |
| stmt_160 | StmtNode | assignment | 0x5d2e80 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d2e80 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d2e84 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | load | 0x5d2e84 | 83 |
| expr_167 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d2e88 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5d2e8c | 85 |
| expr_171 | ExprNode | None (ram, 0x5d2eac, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d2e90 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_174 | StmtNode | store | 0x5d2e90 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d2e94 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d2e98 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x40c8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d2e9c | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | call | 0x5d2ea4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3298e0, 8), (unique, 0x1000010e, 8), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d2ea4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5d2ea8 | 93 |
| expr_187 | ExprNode | None (ram, 0x5d2eb0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d2eac | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (register, 0x40b8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d2eac | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | store | 0x5d2eac | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d2eb0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x5d2eb4 | 98 |
| expr_197 | ExprNode | None (ram, 0x5d2f28, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d2eb8 | 99 |
| expr_199 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d2ebc | 100 |
| expr_201 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d2ebc | 101 |
| expr_203 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d2ec0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d2ec0 | 103 |
| expr_207 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009e, 8), (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d2ec0 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d2ec4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (register, 0x40b8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d2ec4 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5d2ec8 | 107 |
| expr_215 | ExprNode | None (ram, 0x5d2f44, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x5d2ecc | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d2ed0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x5d2ed4 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d2ef0, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | call | 0x5d2ee4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (unique, 0x100000fa, 8), (register,... | — | — |
| stmt_224 | StmtNode | assignment | 0x5d2ee4 | 112 |
| expr_225 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d2ee8 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x5d2ee8 | 114 |
| expr_229 | ExprNode | None (ram, 0x5d2ecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d2ef0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x5d2ef4 | 116 |
| expr_233 | ExprNode | None (ram, 0x5d2f1c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d2ef8 | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | call | 0x5d2f08 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (unique, 0x10000102, 8), (unique, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x5d2f08 | 119 |
| expr_239 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d2f10 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x5d2f10 | 121 |
| expr_243 | ExprNode | None (ram, 0x5d2ec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d2f10 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d2f18 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 8) (register, 0x40c0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d2f1c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d2f1c | 125 |
| expr_251 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d2f1c | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_254 | StmtNode | assignment | 0x5d2f20 | 127 |
| expr_255 | ExprNode | (unique, 0xb700, 8) (register, 0x40b8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d2f20 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5d2f20 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d2f28 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_262 | StmtNode | return | 0x5d2f40 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d2f40 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d2f44 | 133 |
| expr_267 | ExprNode | (register, 0x40b8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5d2f48 | 134 |
| expr_269 | ExprNode | None (ram, 0x5d2f1c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2d70 | (register, 0x4000, 4) = (ram, 0x328a20, 8)((unique, 0x100000da, 8)) | (register, 0x4000, 4) | (ram, 0x328a20, 8), (unique, 0x100000da, 8) | inferred |
| 1 | 0x5d2d70 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d2d74 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 3 | 0x5d2d88 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((unique, 0x100000e2, 8), (register, 0x4008, 8), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (unique, 0x100000e2, 8), (register, 0x4008, 8),... | inferred |
| 4 | 0x5d2d88 | (unique, 0x100000e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x5d2d8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 6 | 0x5d2d90 | if ((register, 0x108, 1)) goto (ram, 0x5d2e44, 1) |  | (ram, 0x5d2e44, 1), (register, 0x108, 1) | inferred |
| 7 | 0x5d2d94 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x5d2d94 | if ((unique, 0x31300, 1)) goto (ram, 0x5d2e6c, 1) |  | (ram, 0x5d2e6c, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x5d2d9c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5d2da0 | (unique, 0x2400, 1) = int_sless((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 11 | 0x5d2da0 | if ((unique, 0x2400, 1)) goto (ram, 0x5d2e74, 1) |  | (ram, 0x5d2e74, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x5d2da4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x5d2da8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 14 | 0x5d2dac | if ((register, 0x108, 1)) goto (ram, 0x5d2e74, 1) |  | (ram, 0x5d2e74, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5d2db0 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5d2db4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5d2db8 | (unique, 0x100000a6, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x5d2db8 | (unique, 0x100000ce, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000ce, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x5d2dbc | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x5d2dbc | (register, 0x40c0, 8) = phi((unique, 0x100000a6, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (unique, 0x100000a6, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x5d2dbc | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 22 | 0x5d2dbc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x5d2dbc | (unique, 0x100000d6, 4) = phi((unique, 0x100000ce, 4), (unique, 0x100000d2, 4)) | (unique, 0x100000d6, 4) | (unique, 0x100000ce, 4), (unique, 0x100000d2, 4) | inferred |
| 24 | 0x5d2dbc | (register, 0x40b8, 4) = phi((register, 0x4010, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x4010, 4), (unique, 0x78c00, 4) | inferred |
| 25 | 0x5d2dbc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 26 | 0x5d2dbc | (register, 0x4048, 4) = copy((unique, 0x100000d6, 4)) | (register, 0x4048, 4) | (unique, 0x100000d6, 4) | inferred |
| 27 | 0x5d2dc0 | (unique, 0x100000be, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100000be, 8) | (register, 0x40d8, 8) | inferred |
| 28 | 0x5d2dc4 | (register, 0x40d8, 8) = phi((unique, 0x100000be, 8), (unique, 0x100000c6, 8)) | (register, 0x40d8, 8) | (unique, 0x100000be, 8), (unique, 0x100000c6, 8) | inferred |
| 29 | 0x5d2dc4 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x5d2dc8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0xd, 1) | inferred |
| 31 | 0x5d2dcc | if ((register, 0x108, 1)) goto (ram, 0x5d2dfc, 1) |  | (ram, 0x5d2dfc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5d2dcc | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 33 | 0x5d2dd0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x40d8, 4) | exact |
| 34 | 0x5d2dd4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 35 | 0x5d2ddc | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 36 | 0x5d2de0 | (unique, 0x2b00, 1) = int_slessequal((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x5d2de0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d2e7c, 1) |  | (ram, 0x5d2e7c, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x5d2de8 | (unique, 0xbc00, 8) = ptradd((register, 0x40c0, 8), (unique, 0x10000095, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c0, 8), (unique, 0x10000095, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5d2de8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x5d2de8 | (unique, 0x10000095, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x10000095, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 41 | 0x5d2df0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 42 | 0x5d2df4 | if ((register, 0x108, 1)) goto (ram, 0x5d2dc4, 1) |  | (ram, 0x5d2dc4, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5d2df4 | (unique, 0x100000c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c6, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x5d2dfc | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x4048, 4) | exact |
| 45 | 0x5d2e00 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5d2e04 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x40d8, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x40d8, 4) | exact |
| 47 | 0x5d2e08 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x5d2e0c | (register, 0x4010, 8) = int_sext((unique, 0x1000010a, 4)) | (register, 0x4010, 8) | (unique, 0x1000010a, 4) | inferred |
| 49 | 0x5d2e0c | (unique, 0x1000010a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000010a, 4) | (unique, 0x79a00, 4) | inferred |
| 50 | 0x5d2e14 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 51 | 0x5d2e18 | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 52 | 0x5d2e1c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x40d8, 4) | exact |
| 53 | 0x5d2e24 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 54 | 0x5d2e28 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 55 | 0x5d2e28 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d2e3c, 1) |  | (ram, 0x5d2e3c, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x5d2e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 57 | 0x5d2e30 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 58 | 0x5d2e34 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 59 | 0x5d2e38 | if ((register, 0x108, 1)) goto (ram, 0x5d2dbc, 1) |  | (ram, 0x5d2dbc, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5d2e38 | (unique, 0x100000d2, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000d2, 4) | (unique, 0x23d00, 4) | inferred |
| 61 | 0x5d2e3c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x40d8, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x40d8, 4) | exact |
| 62 | 0x5d2e40 | branch((ram, 0x5d2e80, 1)) |  | (ram, 0x5d2e80, 1) | inferred |
| 63 | 0x5d2e4c | (ram, 0x3298e0, 8)((unique, 0x100000ea, 8), (register, 0x4000, 4)) |  | (ram, 0x3298e0, 8), (unique, 0x100000ea, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x5d2e4c | (unique, 0x100000ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x5d2e5c | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((unique, 0x100000f2, 8), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (unique, 0x100000f2, 8), (register, 0x4008, 8),... | inferred |
| 66 | 0x5d2e5c | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x5d2e60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 68 | 0x5d2e60 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2eb8, 1) |  | (ram, 0x5d2eb8, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x5d2e64 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x5d2e68 | branch((ram, 0x5d2f1c, 1)) |  | (ram, 0x5d2f1c, 1) | inferred |
| 71 | 0x5d2e6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x5d2e70 | branch((ram, 0x5d2f28, 1)) |  | (ram, 0x5d2f28, 1) | inferred |
| 73 | 0x5d2e74 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x5d2e78 | branch((ram, 0x5d2e80, 1)) |  | (ram, 0x5d2e80, 1) | inferred |
| 75 | 0x5d2e7c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | exact |
| 76 | 0x5d2e7c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x5d2e80 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4), (register, 0x40c8, 4) | inferred |
| 78 | 0x5d2e80 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 79 | 0x5d2e80 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x4010, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4), (register, 0x4010, 4) | inferred |
| 80 | 0x5d2e80 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 81 | 0x5d2e80 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 82 | 0x5d2e84 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 83 | 0x5d2e84 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x5d2e88 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 85 | 0x5d2e8c | if ((register, 0x108, 1)) goto (ram, 0x5d2eac, 1) |  | (ram, 0x5d2eac, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5d2e90 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5d2e90 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 88 | 0x5d2e94 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | exact |
| 89 | 0x5d2e98 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x40c8, 4) | exact |
| 90 | 0x5d2e9c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 91 | 0x5d2ea4 | (ram, 0x3298e0, 8)((unique, 0x1000010e, 8), (unique, 0x22f00, 4)) |  | (ram, 0x3298e0, 8), (unique, 0x1000010e, 8), (unique, 0x22f00, 4) | inferred |
| 92 | 0x5d2ea4 | (unique, 0x1000010e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x5d2ea8 | branch((ram, 0x5d2eb0, 1)) |  | (ram, 0x5d2eb0, 1) | inferred |
| 94 | 0x5d2eac | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 95 | 0x5d2eac | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 96 | 0x5d2eac | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 97 | 0x5d2eb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x5d2eb4 | branch((ram, 0x5d2f28, 1)) |  | (ram, 0x5d2f28, 1) | inferred |
| 99 | 0x5d2eb8 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x5d2ebc | (unique, 0x1000009e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x5d2ebc | (unique, 0x100000ae, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000ae, 8) | (register, 0x40c0, 8) | inferred |
| 102 | 0x5d2ec0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 103 | 0x5d2ec0 | (register, 0x40b0, 8) = phi((unique, 0x1000009e, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x1000009e, 8), (unique, 0x24100, 8) | inferred |
| 104 | 0x5d2ec0 | (register, 0x40c0, 8) = phi((unique, 0x100000ae, 8), (unique, 0x100000b6, 8)) | (register, 0x40c0, 8) | (unique, 0x100000ae, 8), (unique, 0x100000b6, 8) | inferred |
| 105 | 0x5d2ec4 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (register, 0x40b8, 4) | inferred |
| 106 | 0x5d2ec4 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 107 | 0x5d2ec8 | if ((register, 0x108, 1)) goto (ram, 0x5d2f44, 1) |  | (ram, 0x5d2f44, 1), (register, 0x108, 1) | inferred |
| 108 | 0x5d2ecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 109 | 0x5d2ed0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 110 | 0x5d2ed4 | if ((register, 0x108, 1)) goto (ram, 0x5d2ef0, 1) |  | (ram, 0x5d2ef0, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5d2ee4 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((unique, 0x100000fa, 8), (register, 0x40b0, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (unique, 0x100000fa, 8), (register, 0x40b0, 8),... | inferred |
| 112 | 0x5d2ee4 | (unique, 0x100000fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x5d2ee8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x5d2ee8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2ecc, 1) |  | (ram, 0x5d2ecc, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x5d2ef0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 116 | 0x5d2ef4 | if ((register, 0x108, 1)) goto (ram, 0x5d2f1c, 1) |  | (ram, 0x5d2f1c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x5d2ef8 | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 118 | 0x5d2f08 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((unique, 0x10000102, 8), (unique, 0x24100, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (unique, 0x10000102, 8), (unique, 0x24100, 8), ... | inferred |
| 119 | 0x5d2f08 | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x5d2f10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x5d2f10 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2ec0, 1) |  | (ram, 0x5d2ec0, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x5d2f10 | (unique, 0x100000b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b6, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x5d2f18 | (register, 0x40b8, 8) = int_and((register, 0x40c0, 8), (const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (register, 0x40c0, 8), (const, 0xffffffff, 8) | inferred |
| 124 | 0x5d2f1c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 125 | 0x5d2f1c | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 126 | 0x5d2f1c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (unique, 0x23700, 8),... | inferred |
| 127 | 0x5d2f20 | (unique, 0xb700, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0xb700, 8) | (register, 0x40b8, 4) | inferred |
| 128 | 0x5d2f20 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 129 | 0x5d2f20 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 130 | 0x5d2f28 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 131 | 0x5d2f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x5d2f40 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 133 | 0x5d2f44 | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 134 | 0x5d2f48 | branch((ram, 0x5d2f1c, 1)) |  | (ram, 0x5d2f1c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2d48\n0x5d2d90"]
    BB1["Block 1\n0x5d2e44\n0x5d2e60"]
    BB2["Block 2\n0x5d2eb8\n0x5d2ebc"]
    BB3["Block 3\n0x5d2ec0\n0x5d2ec8"]
    BB4["Block 4\n0x5d2f44\n0x5d2f48"]
    BB5["Block 5\n0x5d2ecc\n0x5d2ed4"]
    BB6["Block 6\n0x5d2ed8\n0x5d2ee8"]
    BB7["Block 7\n0x5d2eec\n0x5d2f18"]
    BB8["Block 8\n0x5d2ef0\n0x5d2ef4"]
    BB9["Block 9\n0x5d2ef8\n0x5d2f10"]
    BB10["Block 10\n0x5d2e64\n0x5d2e68"]
    BB11["Block 11\n0x5d2f1c\n0x5d2f24"]
    BB12["Block 12\n0x5d2d94\n0x5d2d94"]
    BB13["Block 13\n0x5d2e6c\n0x5d2e70"]
    BB14["Block 14\n0x5d2d98\n0x5d2da0"]
    BB15["Block 15\n0x5d2da4\n0x5d2dac"]
    BB16["Block 16\n0x5d2e74\n0x5d2e78"]
    BB17["Block 17\n0x5d2db0\n0x5d2db8"]
    BB18["Block 18\n0x5d2dbc\n0x5d2dc0"]
    BB19["Block 19\n0x5d2dc4\n0x5d2dcc"]
    BB20["Block 20\n0x5d2dd0\n0x5d2de0"]
    BB21["Block 21\n0x5d2de4\n0x5d2df4"]
    BB22["Block 22\n0x5d2e7c\n0x5d2e7c"]
    BB23["Block 23\n0x5d2dfc\n0x5d2e28"]
    BB24["Block 24\n0x5d2e2c\n0x5d2e38"]
    BB25["Block 25\n0x5d2e3c\n0x5d2e40"]
    BB26["Block 26\n0x5d2e80\n0x5d2e8c"]
    BB27["Block 27\n0x5d2eac\n0x5d2eac"]
    BB28["Block 28\n0x5d2e90\n0x5d2ea8"]
    BB29["Block 29\n0x5d2eb0\n0x5d2eb4"]
    BB30["Block 30\n0x5d2f28\n0x5d2f40"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB19
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB18
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2d48 | 0x5d2d90 | 0 | 2 |
| 1 | 0x5d2e44 | 0x5d2e60 | 1 | 2 |
| 2 | 0x5d2eb8 | 0x5d2ebc | 1 | 1 |
| 3 | 0x5d2ec0 | 0x5d2ec8 | 2 | 2 |
| 4 | 0x5d2f44 | 0x5d2f48 | 1 | 1 |
| 5 | 0x5d2ecc | 0x5d2ed4 | 2 | 2 |
| 6 | 0x5d2ed8 | 0x5d2ee8 | 1 | 2 |
| 7 | 0x5d2eec | 0x5d2f18 | 1 | 1 |
| 8 | 0x5d2ef0 | 0x5d2ef4 | 1 | 2 |
| 9 | 0x5d2ef8 | 0x5d2f10 | 1 | 2 |
| 10 | 0x5d2e64 | 0x5d2e68 | 1 | 1 |
| 11 | 0x5d2f1c | 0x5d2f24 | 5 | 1 |
| 12 | 0x5d2d94 | 0x5d2d94 | 1 | 2 |
| 13 | 0x5d2e6c | 0x5d2e70 | 1 | 1 |
| 14 | 0x5d2d98 | 0x5d2da0 | 1 | 2 |
| 15 | 0x5d2da4 | 0x5d2dac | 1 | 2 |
| 16 | 0x5d2e74 | 0x5d2e78 | 2 | 1 |
| 17 | 0x5d2db0 | 0x5d2db8 | 1 | 1 |
| 18 | 0x5d2dbc | 0x5d2dc0 | 2 | 1 |
| 19 | 0x5d2dc4 | 0x5d2dcc | 2 | 2 |
| 20 | 0x5d2dd0 | 0x5d2de0 | 1 | 2 |
| 21 | 0x5d2de4 | 0x5d2df4 | 1 | 2 |
| 22 | 0x5d2e7c | 0x5d2e7c | 2 | 1 |
| 23 | 0x5d2dfc | 0x5d2e28 | 1 | 2 |
| 24 | 0x5d2e2c | 0x5d2e38 | 1 | 2 |
| 25 | 0x5d2e3c | 0x5d2e40 | 2 | 1 |
| 26 | 0x5d2e80 | 0x5d2e8c | 3 | 2 |
| 27 | 0x5d2eac | 0x5d2eac | 1 | 1 |
| 28 | 0x5d2e90 | 0x5d2ea8 | 1 | 1 |
| 29 | 0x5d2eb0 | 0x5d2eb4 | 2 | 1 |
| 30 | 0x5d2f28 | 0x5d2f40 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2d48\n0x5d2d93"]
    BB1["Block 1\n0x5d2d94\n0x5d2d97"]
    BB2["Block 2\n0x5d2d98\n0x5d2da3"]
    BB3["Block 3\n0x5d2da4\n0x5d2daf"]
    BB4["Block 4\n0x5d2db0\n0x5d2dbb"]
    BB5["Block 5\n0x5d2dbc\n0x5d2dc3"]
    BB6["Block 6\n0x5d2dc4\n0x5d2dcf"]
    BB7["Block 7\n0x5d2dd0\n0x5d2de3"]
    BB8["Block 8\n0x5d2de4\n0x5d2df7"]
    BB9["Block 9\n0x5d2df8\n0x5d2dfb"]
    BB10["Block 10\n0x5d2dfc\n0x5d2e2b"]
    BB11["Block 11\n0x5d2e2c\n0x5d2e3b"]
    BB12["Block 12\n0x5d2e3c\n0x5d2e43"]
    BB13["Block 13\n0x5d2e44\n0x5d2e63"]
    BB14["Block 14\n0x5d2e64\n0x5d2e6b"]
    BB15["Block 15\n0x5d2e6c\n0x5d2e73"]
    BB16["Block 16\n0x5d2e74\n0x5d2e7b"]
    BB17["Block 17\n0x5d2e7c\n0x5d2e7f"]
    BB18["Block 18\n0x5d2e80\n0x5d2e8f"]
    BB19["Block 19\n0x5d2e90\n0x5d2eab"]
    BB20["Block 20\n0x5d2eac\n0x5d2eaf"]
    BB21["Block 21\n0x5d2eb0\n0x5d2eb7"]
    BB22["Block 22\n0x5d2eb8\n0x5d2ebf"]
    BB23["Block 23\n0x5d2ec0\n0x5d2ecb"]
    BB24["Block 24\n0x5d2ecc\n0x5d2ed7"]
    BB25["Block 25\n0x5d2ed8\n0x5d2eeb"]
    BB26["Block 26\n0x5d2eec\n0x5d2eef"]
    BB27["Block 27\n0x5d2ef0\n0x5d2ef7"]
    BB28["Block 28\n0x5d2ef8\n0x5d2f13"]
    BB29["Block 29\n0x5d2f14\n0x5d2f17"]
    BB30["Block 30\n0x5d2f18\n0x5d2f1b"]
    BB31["Block 31\n0x5d2f1c\n0x5d2f27"]
    BB32["Block 32\n0x5d2f28\n0x5d2f43"]
    BB33["Block 33\n0x5d2f44\n0x5d2f4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB31
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB23
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2d48 | 0x5d2d93 | 19 |
| 1 | 0x5d2d94 | 0x5d2d97 | 1 |
| 2 | 0x5d2d98 | 0x5d2da3 | 3 |
| 3 | 0x5d2da4 | 0x5d2daf | 3 |
| 4 | 0x5d2db0 | 0x5d2dbb | 3 |
| 5 | 0x5d2dbc | 0x5d2dc3 | 2 |
| 6 | 0x5d2dc4 | 0x5d2dcf | 3 |
| 7 | 0x5d2dd0 | 0x5d2de3 | 5 |
| 8 | 0x5d2de4 | 0x5d2df7 | 5 |
| 9 | 0x5d2df8 | 0x5d2dfb | 1 |
| 10 | 0x5d2dfc | 0x5d2e2b | 12 |
| 11 | 0x5d2e2c | 0x5d2e3b | 4 |
| 12 | 0x5d2e3c | 0x5d2e43 | 2 |
| 13 | 0x5d2e44 | 0x5d2e63 | 8 |
| 14 | 0x5d2e64 | 0x5d2e6b | 2 |
| 15 | 0x5d2e6c | 0x5d2e73 | 2 |
| 16 | 0x5d2e74 | 0x5d2e7b | 2 |
| 17 | 0x5d2e7c | 0x5d2e7f | 1 |
| 18 | 0x5d2e80 | 0x5d2e8f | 4 |
| 19 | 0x5d2e90 | 0x5d2eab | 7 |
| 20 | 0x5d2eac | 0x5d2eaf | 1 |
| 21 | 0x5d2eb0 | 0x5d2eb7 | 2 |
| 22 | 0x5d2eb8 | 0x5d2ebf | 2 |
| 23 | 0x5d2ec0 | 0x5d2ecb | 3 |
| 24 | 0x5d2ecc | 0x5d2ed7 | 3 |
| 25 | 0x5d2ed8 | 0x5d2eeb | 5 |
| 26 | 0x5d2eec | 0x5d2eef | 1 |
| 27 | 0x5d2ef0 | 0x5d2ef7 | 2 |
| 28 | 0x5d2ef8 | 0x5d2f13 | 7 |
| 29 | 0x5d2f14 | 0x5d2f17 | 1 |
| 30 | 0x5d2f18 | 0x5d2f1b | 1 |
| 31 | 0x5d2f1c | 0x5d2f27 | 3 |
| 32 | 0x5d2f28 | 0x5d2f43 | 7 |
| 33 | 0x5d2f44 | 0x5d2f4b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 1 | 10 |
| 1 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 14 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |
| parameter | id | typedef u_native ulong |
| parameter | maxLen | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a20, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadLine["ReadLine"]
    ReadLine_caller["ReadLine"]
    ReadLine_caller --> ReadLine
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    ReadLine -->|"call"| OS_FileGetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadLine -->|"call"| OS_FileRead_callee
    memmove_callee["memmove"]
    ReadLine -->|"call"| memmove_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    ReadLine -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadLine -->|"call"| OS_FileRead_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    ReadLine -->|"call"| OS_FileSetPosition_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadLine -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    ReadLine -->|"call"| OS_FileRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadLine` | `CFileMgr` | `0x32e4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` | `0x5d2d70` | No | Yes | OS_FileGetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2d88` | No | Yes | OS_FileRead |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x5d2e18` | No | Yes | memmove |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x5d2e4c` | No | Yes | OS_FileSetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2e5c` | No | Yes | OS_FileRead |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x5d2ea4` | No | Yes | OS_FileSetPosition |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2ee4` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2f08` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948320` | — | — | DATA | No | Yes |
| `0x32e4ec` | CFileMgr::ReadLine | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878550` | — | — | INDIRECTION | No | Yes |
| `0x8cf670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CFileMgr::ReadLine | CFileMgr | WRITE | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

