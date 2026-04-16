# Function: `LoadPedPathNode`

> **Qualified Name:** `CFileLoader::LoadPedPathNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655694` |
| **Signature** | `void LoadPedPathNode(char * pLine, int32 pathId, int32 nodeId)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x655694` .. `0x6557f7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1687
DWARF DIE: c07899
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x655694
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadPedPathNode(char * pLine, int32 pathId, int32 nodeId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: StoreNodeInfoPed @ 0x32d440 | CPathFind
 * CALLEE: StoreDetachedNodeInfoPed @ 0x321be0 | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: Int8[4] | Int8[4
 * TYPE: int | int
 */

/* FileLoader_overlay.cpp:1687
   DWARF DIE: c07899
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadPedPathNode(char *pLine,int32 pathId,int32 nodeId)

{
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  int local_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  Int32 local_28;
  Int8 aIStack_24 [4];
  
                    /* Unresolved local var: float density@[???]
                       Unresolved local var: int32 special@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 speed@[???]
                       Unresolved local var: int32 lanesOut@[???]
                       Unresolved local var: int32 lanesIn@[???]
                       Unresolved local var: float width@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int32 linkType@[???]
                       Unresolved local var: int32 linkedTo@[???]
                       Unresolved local var: int32 type@[???]
                       Unresolved local var: int32 numArgs@[???] */
  local_54 = 1.0;
  local_40 = 0;
  sscanf(pLine,"%d %d %d %f %f %f %f %d %d %d %d %f %d",(int *)aIStack_24,&local_28,&local_2c,
         (double *)&fStack_44,(double *)&local_48,(double *)&local_4c,(double *)&local_50,&iStack_30
         ,&iStack_34,&iStack_38,(int *)&uStack_3c,(double *)&local_54,&local_40);
  if (pathId == -1) {
    CPathFind::StoreDetachedNodeInfoPed
              (&ThePaths,nodeId,aIStack_24[0],local_28,(float)(int)fStack_44,(float)(int)local_48,
               (float)(int)local_4c,local_50,local_2c != 0,(bool)((byte)uStack_3c & 1),
               (bool)((byte)(uStack_3c >> 2) & 1),(UInt8)(int)(local_54 * 15.0),
               (bool)((byte)(uStack_3c >> 0xb) & 1),(UInt8)local_40,false);
  }
  else {
    CPathFind::StoreNodeInfoPed
              (&ThePaths,(Int16)pathId,(Int16)nodeId,aIStack_24[0],(Int8)local_28,
               (Int16)(int)fStack_44,(Int16)(int)local_48,(Int16)(int)local_4c,local_50,
               local_2c != 0,(UInt8)(int)(local_54 * 15.0),local_40 != 0,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6556b4` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6556b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6556bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6556c0` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6556c4` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6556c8` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6556cc` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6556d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6556d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6556dc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6556e0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6556e4` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6556e8` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6556ec` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6556f0` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x655704` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8), (...` | Direct function call |
| 16 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x655704` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x655704` | **COPY** | `(unique, 0x1000015f, 8)` | `(const, 0x857c74, 8)` | Direct copy/assignment of a value |
| 27 | `0x655704` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 28 | `0x655704` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 29 | `0x655704` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 30 | `0x655704` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 31 | `0x655704` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x655704` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 33 | `0x655704` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x655708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 35 | `0x65570c` | **CBRANCH** | `` | `(ram, 0x65577c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x655720` | **TRUNC** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 37 | `0x655728` | **TRUNC** | `(register, 0x4038, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 38 | `0x655730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x655734` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 40 | `0x65573c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x655740` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 42 | `0x655750` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x65575c` | **TRUNC** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 44 | `0x655774` | **CALL** | `` | `(ram, 0x32d440, 8), (unique, 0x10000167, 8), (register, 0x4008, 2), (...` | Direct function call |
| 45 | `0x655774` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x655774` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x655774` | **SUBPIECE** | `(register, 0x4020, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x655774` | **SUBPIECE** | `(register, 0x4028, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x655774` | **SUBPIECE** | `(register, 0x4030, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x655774` | **SUBPIECE** | `(register, 0x4038, 2)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x655774` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x655774` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x655774` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x655778` | **BRANCH** | `` | `(ram, 0x6557e8, 1)` | Unconditional jump to target address |
| 55 | `0x655794` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x6557a8` | **TRUNC** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffffbc, 4)` | P-code operation |
| 57 | `0x6557ac` | **TRUNC** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffb8, 4)` | P-code operation |
| 58 | `0x6557b0` | **TRUNC** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 59 | `0x6557b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x6557b8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 61 | `0x6557bc` | **INT_AND** | `(register, 0x4028, 1)` | `(unique, 0x10000123, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x6557c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 63 | `0x6557c4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x6557c4` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000127, 1), (const, 0x1, 1)` | Bitwise AND |
| 65 | `0x6557c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 66 | `0x6557cc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 67 | `0x6557d4` | **TRUNC** | `(register, 0x4038, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 68 | `0x6557d8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6557e0` | **SUBPIECE** | `(unique, 0x1000012b, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x6557e0` | **INT_AND** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x1000012b, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x6557e4` | **CALL** | `` | `(ram, 0x321be0, 8), (unique, 0x1000016f, 8), (register, 0x4010, 4), (...` | Direct function call |
| 72 | `0x6557e4` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x6557e4` | **SUBPIECE** | `(unique, 0x10000123, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6557e4` | **SUBPIECE** | `(unique, 0x10000127, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6557e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6557e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6557e4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6557e4` | **CAST** | `(unique, 0x10000217, 1)` | `(register, 0x4028, 1)` | Type cast without changing bit representation |
| 79 | `0x6557e4` | **CAST** | `(unique, 0x10000218, 1)` | `(unique, 0x1000012d, 1)` | Type cast without changing bit representation |
| 80 | `0x6557e4` | **CAST** | `(unique, 0x10000219, 1)` | `(stack, 0xffffffffffffff70, 1)` | Type cast without changing bit representation |
| 81 | `0x6557f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 873 | 873 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 352 | 873 | 521 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 857 | 857 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 186 | 857 | 671 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 865 | 865 | 0 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 318 | 865 | 547 |
| pathId | (register, 0x4008, 4) | ? | — | 91 | 461 | 370 |
| pLine | (register, 0x4000, 8) | ? | — | 85 | 85 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 845 | 845 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 202 | 845 | 643 |
| aIStack_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 907 | 907 | 0 |
| aIStack_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 202 | 907 | 705 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 27 | 841 | 814 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 146 | 843 | 697 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 843 | 843 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 842 | 842 | 0 |
| nodeId | (register, 0x4010, 4) | ? | — | 352 | 470 | 118 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 869 | 869 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 141 | 869 | 728 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 63 | 861 | 798 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 158 | 863 | 705 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 863 | 863 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 862 | 862 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 853 | 853 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 121 | 853 | 732 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 849 | 849 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 129 | 849 | 720 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pathId | typedef int32 sdword | 1 |
| pLine | char * | 1 |
| nodeId | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 56

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x655694 | — |
| block_1 | BlockNode | B1 | 0x65577c | — |
| block_2 | BlockNode | B2 | 0x655710 | — |
| block_3 | BlockNode | B3 | 0x6557e8 | — |
| stmt_0 | StmtNode | assignment | 0x6556b4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6556b8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6556bc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6556c0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6556c4 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6556c8 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6556cc | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6556d0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6556d8 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6556dc | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6556e0 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6556e4 | 11 |
| expr_23 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6556e8 | 12 |
| expr_25 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6556ec | 13 |
| expr_27 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6556f0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x655704 | 15 |
| expr_31 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8), (uni... | — | — |
| stmt_32 | StmtNode | assignment | 0x655704 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x655704 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x655704 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x655704 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x655704 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x655704 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x655704 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x655704 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x655704 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x655704 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x655704 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015f, 8) (const, 0x857c74, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x655704 | 27 |
| expr_55 | ExprNode | (unique, 0x100001df, 8) (register, 0x4010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x655704 | 28 |
| expr_57 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4028, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x655704 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4030, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x655704 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4038, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x655704 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x655704 | 32 |
| expr_65 | ExprNode | (unique, 0x10000207, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x655704 | 33 |
| expr_67 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x655708 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x65570c | 35 |
| expr_71 | ExprNode | None (ram, 0x65577c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x655720 | 36 |
| expr_73 | ExprNode | (register, 0x4030, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x655728 | 37 |
| expr_75 | ExprNode | (register, 0x4038, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x655730 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x655734 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65573c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x655740 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x655750 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65575c | 43 |
| expr_87 | ExprNode | (register, 0x4028, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_88 | StmtNode | call | 0x655774 | 44 |
| expr_89 | ExprNode | None (ram, 0x32d440, 8), (unique, 0x10000167, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x655774 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x655774 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x655774 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x655774 | 48 |
| expr_97 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x655774 | 49 |
| expr_99 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x655774 | 50 |
| expr_101 | ExprNode | (register, 0x4038, 2) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x655774 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x655774 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x655774 | 53 |
| expr_107 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x655778 | 54 |
| expr_109 | ExprNode | None (ram, 0x6557e8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x655794 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6557a8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6557ac | 57 |
| expr_115 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6557b0 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6557b4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6557b8 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6557bc | 61 |
| expr_123 | ExprNode | (register, 0x4028, 1) (unique, 0x10000123, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6557c0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x4058, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6557c4 | 63 |
| expr_127 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6557c4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x10000127, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6557c8 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x4060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6557cc | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x4068, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6557d4 | 67 |
| expr_135 | ExprNode | (register, 0x4038, 4) (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6557d8 | 68 |
| expr_137 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6557e0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6557e0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 1) (unique, 0x1000012b, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x6557e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x321be0, 8), (unique, 0x1000016f, 8), (register, 0x4010, 4), (sta... | — | — |
| stmt_144 | StmtNode | assignment | 0x6557e4 | 72 |
| expr_145 | ExprNode | (register, 0x4038, 1) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6557e4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000123, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6557e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000127, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6557e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x160, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6557e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6557e4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6557e4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000217, 1) (register, 0x4028, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6557e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000218, 1) (unique, 0x1000012d, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6557e4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000219, 1) (stack, 0xffffffffffffff70, 1) | — | — |
| stmt_162 | StmtNode | return | 0x6557f4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6556b4 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x6556b8 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6556bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 3 | 0x6556c0 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 4 | 0x6556c4 | (register, 0x4058, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4058, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 5 | 0x6556c8 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 6 | 0x6556cc | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 7 | 0x6556d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x6556d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x6556dc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x6556e0 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 11 | 0x6556e4 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 12 | 0x6556e8 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 13 | 0x6556ec | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 14 | 0x6556f0 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x655704 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000015f, 8), (unique, 0x100001df, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x100001e7, 8), (unique, 0x100001ef, 8), (unique, 0x100001f7, 8), (unique, 0x100001ff, 8), (register, 0x4068, 8), (register, 0x4060, 8), (register, 0x4058, 8), (unique, 0x10000207, 8), (unique, 0x1000020f, 8), (register, 0x4040, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8),... | inferred |
| 16 | 0x655704 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | inferred |
| 17 | 0x655704 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x55, 4) | inferred |
| 18 | 0x655704 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x55, 4) | inferred |
| 19 | 0x655704 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | inferred |
| 20 | 0x655704 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x55, 4) | inferred |
| 21 | 0x655704 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x55, 4) | inferred |
| 22 | 0x655704 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x55, 4) | inferred |
| 23 | 0x655704 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | inferred |
| 24 | 0x655704 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x55, 4) | inferred |
| 25 | 0x655704 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x55, 4) | inferred |
| 26 | 0x655704 | (unique, 0x1000015f, 8) = copy((const, 0x857c74, 8)) | (unique, 0x1000015f, 8) | (const, 0x857c74, 8) | inferred |
| 27 | 0x655704 | (unique, 0x100001df, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001df, 8) | (register, 0x4010, 8) | inferred |
| 28 | 0x655704 | (unique, 0x100001e7, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001e7, 8) | (register, 0x4028, 8) | inferred |
| 29 | 0x655704 | (unique, 0x100001ef, 8) = cast((register, 0x4030, 8)) | (unique, 0x100001ef, 8) | (register, 0x4030, 8) | inferred |
| 30 | 0x655704 | (unique, 0x100001f7, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001f7, 8) | (register, 0x4038, 8) | inferred |
| 31 | 0x655704 | (unique, 0x100001ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x655704 | (unique, 0x10000207, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000207, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x655704 | (unique, 0x1000020f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x655708 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x65570c | if ((register, 0x108, 1)) goto (ram, 0x65577c, 1) |  | (ram, 0x65577c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x655720 | (register, 0x4030, 4) = trunc((stack, 0xffffffffffffffb8, 4)) | (register, 0x4030, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x655728 | (register, 0x4038, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4038, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 38 | 0x655730 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4) | inferred |
| 39 | 0x655734 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4) | inferred |
| 40 | 0x65573c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 41 | 0x655740 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 42 | 0x655750 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 43 | 0x65575c | (register, 0x4028, 4) = trunc((stack, 0xffffffffffffffbc, 4)) | (register, 0x4028, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 44 | 0x655774 | (ram, 0x32d440, 8)((unique, 0x10000167, 8), (register, 0x4008, 2), (register, 0x4010, 2), (stack, 0xffffffffffffffdc, 1), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4038, 2), (stack, 0xffffffffffffffb0, 4), (register, 0x108, 1), (unique, 0x74700, 1), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32d440, 8), (unique, 0x10000167, 8), (register, 0x4008, 2),... | inferred |
| 45 | 0x655774 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 46 | 0x655774 | (register, 0x4010, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 47 | 0x655774 | (register, 0x4020, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 48 | 0x655774 | (register, 0x4028, 2) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 2) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 49 | 0x655774 | (register, 0x4030, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4030, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 50 | 0x655774 | (register, 0x4038, 2) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (register, 0x4038, 2) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 51 | 0x655774 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xca, 4) | inferred |
| 52 | 0x655774 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xca, 4) | inferred |
| 53 | 0x655774 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 54 | 0x655778 | branch((ram, 0x6557e8, 1)) |  | (ram, 0x6557e8, 1) | inferred |
| 55 | 0x655794 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffffc0, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6557a8 | (register, 0x4058, 4) = trunc((stack, 0xffffffffffffffbc, 4)) | (register, 0x4058, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 57 | 0x6557ac | (register, 0x4060, 4) = trunc((stack, 0xffffffffffffffb8, 4)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 58 | 0x6557b0 | (register, 0x4068, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4068, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 59 | 0x6557b4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd4, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6557b8 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x41700000, 4) | inferred |
| 61 | 0x6557bc | (register, 0x4028, 1) = int_and((unique, 0x10000123, 1), (const, 0x1, 1)) | (register, 0x4028, 1) | (unique, 0x10000123, 1), (const, 0x1, 1) | inferred |
| 62 | 0x6557c0 | (register, 0x5000, 4) = int2float((register, 0x4058, 4)) | (register, 0x5000, 4) | (register, 0x4058, 4) | inferred |
| 63 | 0x6557c4 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | inferred |
| 64 | 0x6557c4 | (unique, 0x1000012d, 1) = int_and((unique, 0x10000127, 1), (const, 0x1, 1)) | (unique, 0x1000012d, 1) | (unique, 0x10000127, 1), (const, 0x1, 1) | inferred |
| 65 | 0x6557c8 | (register, 0x5020, 4) = int2float((register, 0x4060, 4)) | (register, 0x5020, 4) | (register, 0x4060, 4) | inferred |
| 66 | 0x6557cc | (register, 0x5040, 4) = int2float((register, 0x4068, 4)) | (register, 0x5040, 4) | (register, 0x4068, 4) | inferred |
| 67 | 0x6557d4 | (register, 0x4038, 4) = trunc((register, 0x5080, 4)) | (register, 0x4038, 4) | (register, 0x5080, 4) | inferred |
| 68 | 0x6557d8 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffc4, 4), (const, 0xb, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb, 4) | inferred |
| 69 | 0x6557e0 | (unique, 0x1000012b, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000012b, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6557e0 | (stack, 0xffffffffffffff70, 1) = int_and((unique, 0x1000012b, 1), (const, 0x1, 1)) | (stack, 0xffffffffffffff70, 1) | (unique, 0x1000012b, 1), (const, 0x1, 1) | inferred |
| 71 | 0x6557e4 | (ram, 0x321be0, 8)((unique, 0x1000016f, 8), (register, 0x4010, 4), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4), (register, 0x108, 1), (unique, 0x10000217, 1), (unique, 0x10000218, 1), (register, 0x4038, 1), (unique, 0x10000219, 1), (unique, 0x74700, 1), (const, 0x0, 1)) |  | (ram, 0x321be0, 8), (unique, 0x1000016f, 8), (register, 0x4010, 4),... | inferred |
| 72 | 0x6557e4 | (register, 0x4038, 1) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (register, 0x4038, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 73 | 0x6557e4 | (unique, 0x10000123, 1) = subpiece((stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)) | (unique, 0x10000123, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x0, 4) | inferred |
| 74 | 0x6557e4 | (unique, 0x10000127, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000127, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6557e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x160, 4) | inferred |
| 76 | 0x6557e4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x160, 4) | inferred |
| 77 | 0x6557e4 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 78 | 0x6557e4 | (unique, 0x10000217, 1) = cast((register, 0x4028, 1)) | (unique, 0x10000217, 1) | (register, 0x4028, 1) | inferred |
| 79 | 0x6557e4 | (unique, 0x10000218, 1) = cast((unique, 0x1000012d, 1)) | (unique, 0x10000218, 1) | (unique, 0x1000012d, 1) | inferred |
| 80 | 0x6557e4 | (unique, 0x10000219, 1) = cast((stack, 0xffffffffffffff70, 1)) | (unique, 0x10000219, 1) | (stack, 0xffffffffffffff70, 1) | inferred |
| 81 | 0x6557f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x655694\n0x65570c"]
    BB1["Block 1\n0x65577c\n0x6557e4"]
    BB2["Block 2\n0x655710\n0x655778"]
    BB3["Block 3\n0x6557e8\n0x6557f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655694 | 0x65570c | 0 | 2 |
| 1 | 0x65577c | 0x6557e4 | 1 | 1 |
| 2 | 0x655710 | 0x655778 | 1 | 1 |
| 3 | 0x6557e8 | 0x6557f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x655694\n0x655703"]
    BB1["Block 1\n0x655704\n0x65570f"]
    BB2["Block 2\n0x655710\n0x65577b"]
    BB3["Block 3\n0x65577c\n0x6557e7"]
    BB4["Block 4\n0x6557e8\n0x6557f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x655694 | 0x655703 | 28 |
| 1 | 0x655704 | 0x65570f | 3 |
| 2 | 0x655710 | 0x65577b | 27 |
| 3 | 0x65577c | 0x6557e7 | 27 |
| 4 | 0x6557e8 | 0x6557f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pathId | typedef int32 sdword |
| parameter | pLine | char * |
| parameter | nodeId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d440, 8) |
| call_arg | callee: (ram, 0x321be0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPedPathNode["LoadPedPathNode"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadPedPathNode
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> LoadPedPathNode
    sscanf_callee["sscanf"]
    LoadPedPathNode -->|"call"| sscanf_callee
    StoreNodeInfoPed_callee["StoreNodeInfoPed"]
    LoadPedPathNode -->|"call"| StoreNodeInfoPed_callee
    StoreDetachedNodeInfoPed_callee["StoreDetachedNodeInfoPed"]
    LoadPedPathNode -->|"call"| StoreDetachedNodeInfoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655704` | No | Yes | sscanf |
| `StoreNodeInfoPed` | `CPathFind` | `0x32d440` | `0x655774` | No | Yes | StoreNodeInfoPed |
| `StoreDetachedNodeInfoPed` | `CPathFind` | `0x321be0` | `0x6557e4` | No | Yes | StoreDetachedNodeInfoPed |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b440` | — | — | INDIRECTION | No | Yes |
| `0x8dbf10` | — | — | DATA | No | Yes |
| `0x6563f8` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654254` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

