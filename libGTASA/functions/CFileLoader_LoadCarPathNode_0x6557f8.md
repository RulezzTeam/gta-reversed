# Function: `LoadCarPathNode`

> **Qualified Name:** `CFileLoader::LoadCarPathNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6557f8` |
| **Signature** | `void LoadCarPathNode(char * pLine, int32 pathId, int32 nodeId, bool bOnWater)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x6557f8` .. `0x65598b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1717
DWARF DIE: c079bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6557f8
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCarPathNode(char * pLine, int32 pathId, int32 nodeId, bool bOnWater)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: StoreNodeInfoCar @ 0x32c820 | CPathFind
 * CALLEE: StoreDetachedNodeInfoCar @ 0x32a200 | CPathFind
 * TYPE: UInt8[4] | UInt8[4
 * TYPE: float | float
 * TYPE: Int8[4] | Int8[4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* FileLoader_overlay.cpp:1717
   DWARF DIE: c079bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadCarPathNode(char *pLine,int32 pathId,int32 nodeId,bool bOnWater)

{
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  int local_48;
  uint local_44;
  UInt8 aUStack_40 [4];
  Int8 local_3c [4];
  Int8 aIStack_38 [4];
  int iStack_34;
  Int32 local_28;
  Int8 aIStack_24 [4];
  
                    /* Unresolved local var: float density@[???]
                       Unresolved local var: int32 special@[???]
                       Unresolved local var: int32 flags@[???]
                       Unresolved local var: int32 speed@[???]
                       Unresolved local var: int32 lanesOut@[???]
                       Unresolved local var: int32 lanesIn@[???]
                       Unresolved local var: float islandWidth@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int32 linkType@[???]
                       Unresolved local var: int32 linkedTo@[???]
                       Unresolved local var: int32 type@[???]
                       Unresolved local var: int32 numArgs@[???] */
  local_5c = 1.0;
  local_48 = 0;
  sscanf(pLine,"%d %d %d %f %f %f %f %d %d %d %d %f %d",(int *)aIStack_24,&local_28,&iStack_34,
         (double *)&fStack_4c,(double *)&local_50,(double *)&local_54,(double *)&local_58,
         (int *)aIStack_38,(int *)local_3c,(int *)aUStack_40,(int *)&local_44,(double *)&local_5c,
         &local_48);
  if (pathId == -1) {
    CPathFind::StoreDetachedNodeInfoCar
              (&ThePaths,nodeId,aIStack_24[0],local_28,(float)(int)fStack_4c,(float)(int)local_50,
               (float)(int)local_54,local_58,aIStack_38[0],local_3c[0],(bool)((byte)local_44 & 1),
               (bool)((byte)(local_44 >> 2) & 1),aUStack_40[0],(bool)((byte)(local_44 >> 1) & 1),
               bOnWater,(UInt8)(int)(local_5c * 15.0),false,(UInt8)local_48);
  }
  else {
    CPathFind::StoreNodeInfoCar
              (&ThePaths,(Int16)pathId,(Int16)nodeId,aIStack_24[0],(Int8)local_28,
               (Int16)(int)fStack_4c,(Int16)(int)local_50,(Int16)(int)local_54,local_58,
               aIStack_38[0],local_3c[0],(bool)((byte)local_44 & 1),
               (bool)((byte)(local_44 >> 2) & 1),aUStack_40[0],(bool)((byte)(local_44 >> 1) & 1),
               bOnWater,(UInt8)(int)(local_5c * 15.0),(UInt8)local_48);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x655820` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x655824` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x655828` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x65582c` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x655830` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x655834` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x655838` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65583c` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x655844` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x655848` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x65584c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x655850` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x655854` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x655858` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65585c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x655870` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001db, 8), (...` | Direct function call |
| 16 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x655870` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x655870` | **COPY** | `(unique, 0x100001db, 8)` | `(const, 0x857c74, 8)` | Direct copy/assignment of a value |
| 29 | `0x655870` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 30 | `0x655870` | **CAST** | `(unique, 0x10000263, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 31 | `0x655870` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 32 | `0x655870` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 33 | `0x655870` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 34 | `0x655870` | **CAST** | `(unique, 0x10000283, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 35 | `0x655870` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 36 | `0x655870` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 37 | `0x655870` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 38 | `0x655870` | **CAST** | `(unique, 0x100002a3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 39 | `0x655874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 40 | `0x655878` | **CBRANCH** | `` | `(ram, 0x655900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x655878` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x655878` | **SUBPIECE** | `(unique, 0x10000185, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x65588c` | **TRUNC** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| 44 | `0x655898` | **TRUNC** | `(register, 0x4038, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 45 | `0x6558a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 46 | `0x6558a8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x6558ac` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x6558b0` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 49 | `0x6558b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6558bc` | **SUBPIECE** | `(unique, 0x1000017f, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x6558bc` | **INT_AND** | `(stack, 0xffffffffffffff78, 1)` | `(unique, 0x1000017f, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x6558c4` | **SUBPIECE** | `(unique, 0x10000183, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6558c4` | **INT_AND** | `(stack, 0xffffffffffffff68, 1)` | `(unique, 0x10000183, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x6558c8` | **INT_AND** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x10000185, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x6558d8` | **TRUNC** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 56 | `0x6558f8` | **CALL** | `` | `(ram, 0x32c820, 8), (unique, 0x100001e3, 8), (register, 0x4008, 2), (...` | Direct function call |
| 57 | `0x6558f8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x6558f8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x6558f8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x6558f8` | **SUBPIECE** | `(register, 0x4028, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x6558f8` | **SUBPIECE** | `(register, 0x4030, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6558f8` | **SUBPIECE** | `(register, 0x4038, 2)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6558f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6558f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6558f8` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6558f8` | **CAST** | `(unique, 0x100002ae, 1)` | `(stack, 0xffffffffffffff60, 1)` | Type cast without changing bit representation |
| 67 | `0x6558f8` | **CAST** | `(unique, 0x100002af, 1)` | `(stack, 0xffffffffffffff68, 1)` | Type cast without changing bit representation |
| 68 | `0x6558f8` | **CAST** | `(unique, 0x100002b0, 1)` | `(stack, 0xffffffffffffff78, 1)` | Type cast without changing bit representation |
| 69 | `0x6558fc` | **BRANCH** | `` | `(ram, 0x655978, 1)` | Unconditional jump to target address |
| 70 | `0x655914` | **TRUNC** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffffb4, 4)` | P-code operation |
| 71 | `0x655918` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4)` | Floating-point multiplication |
| 72 | `0x655920` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 73 | `0x655924` | **INT_AND** | `(register, 0x4030, 1)` | `(unique, 0x10000185, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x655928` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x655928` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x1000017b, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0x65592c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x655930` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 78 | `0x65593c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x655940` | **SUBPIECE** | `(unique, 0x10000189, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x655940` | **INT_AND** | `(stack, 0xffffffffffffff58, 1)` | `(unique, 0x10000189, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x655954` | **TRUNC** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffb0, 4)` | P-code operation |
| 82 | `0x655958` | **TRUNC** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 83 | `0x65595c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 84 | `0x655960` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 85 | `0x655974` | **CALL** | `` | `(ram, 0x32a200, 8), (unique, 0x100001eb, 8), (register, 0x4010, 4), (...` | Direct function call |
| 86 | `0x655974` | **SUBPIECE** | `(unique, 0x1000017b, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x655974` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x655974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x655974` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x655974` | **CAST** | `(unique, 0x100002ab, 1)` | `(register, 0x4030, 1)` | Type cast without changing bit representation |
| 91 | `0x655974` | **CAST** | `(unique, 0x100002ac, 1)` | `(unique, 0x1000018f, 1)` | Type cast without changing bit representation |
| 92 | `0x655974` | **CAST** | `(unique, 0x100002ad, 1)` | `(stack, 0xffffffffffffff58, 1)` | Type cast without changing bit representation |
| 93 | `0x655988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aUStack_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 1054 | 1054 | 0 |
| aUStack_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 217 | 1054 | 837 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 968 | 968 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 134 | 968 | 834 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 964 | 964 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 217 | 964 | 747 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 976 | 976 | 0 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 196 | 976 | 780 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 31 | 960 | 929 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 141 | 962 | 821 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 962 | 962 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 961 | 961 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 1056 | 1056 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 217 | 1056 | 839 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 984 | 984 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 149 | 1041 | 892 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 55 | 980 | 925 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 980 | 1039 | 59 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 982 | 982 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 981 | 981 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 972 | 972 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 123 | 972 | 849 |
| aIStack_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1058 | 1058 | 0 |
| aIStack_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 217 | 1058 | 841 |
| aIStack_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 1060 | 1060 | 0 |
| aIStack_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 217 | 1060 | 843 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1004 | 1004 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 376 | 1004 | 628 |
| pLine | (register, 0x4000, 8) | ? | — | 77 | 77 | 0 |
| nodeId | (register, 0x4010, 4) | ? | — | 376 | 515 | 139 |
| pathId | (register, 0x4008, 4) | ? | — | 83 | 506 | 423 |
| bOnWater | (register, 0x4018, 1) | ? | — | 217 | 376 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |
| nodeId | typedef int32 sdword | 1 |
| pathId | typedef int32 sdword | 1 |
| bOnWater | bool | 1 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 67

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6557f8 | — |
| block_1 | BlockNode | B1 | 0x655900 | — |
| block_2 | BlockNode | B2 | 0x65587c | — |
| block_3 | BlockNode | B3 | 0x655978 | — |
| stmt_0 | StmtNode | assignment | 0x655820 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x655824 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x655828 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65582c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x655830 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x655834 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x655838 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65583c | 7 |
| expr_15 | ExprNode | (register, 0x4070, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x655844 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x655848 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65584c | 10 |
| expr_21 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x655850 | 11 |
| expr_23 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x655854 | 12 |
| expr_25 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x655858 | 13 |
| expr_27 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65585c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x655870 | 15 |
| expr_31 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001db, 8), (uni... | — | — |
| stmt_32 | StmtNode | assignment | 0x655870 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x655870 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x655870 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x655870 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x655870 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x655870 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x655870 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x655870 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x655870 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x655870 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0x4d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x655870 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x655870 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x655870 | 28 |
| expr_57 | ExprNode | (unique, 0x100001db, 8) (const, 0x857c74, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x655870 | 29 |
| expr_59 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x655870 | 30 |
| expr_61 | ExprNode | (unique, 0x10000263, 8) (register, 0x4028, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x655870 | 31 |
| expr_63 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4030, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x655870 | 32 |
| expr_65 | ExprNode | (unique, 0x10000273, 8) (register, 0x4038, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x655870 | 33 |
| expr_67 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4070, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x655870 | 34 |
| expr_69 | ExprNode | (unique, 0x10000283, 8) (register, 0x4068, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x655870 | 35 |
| expr_71 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4060, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x655870 | 36 |
| expr_73 | ExprNode | (unique, 0x10000293, 8) (register, 0x4058, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x655870 | 37 |
| expr_75 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x655870 | 38 |
| expr_77 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x655874 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x655878 | 40 |
| expr_81 | ExprNode | None (ram, 0x655900, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x655878 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x655878 | 42 |
| expr_85 | ExprNode | (unique, 0x10000185, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65588c | 43 |
| expr_87 | ExprNode | (register, 0x4030, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x655898 | 44 |
| expr_89 | ExprNode | (register, 0x4038, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6558a0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6558a8 | 46 |
| expr_93 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6558ac | 47 |
| expr_95 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6558b0 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6558b8 | 49 |
| expr_99 | ExprNode | (unique, 0x74700, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6558bc | 50 |
| expr_101 | ExprNode | (unique, 0x1000017f, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6558bc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 1) (unique, 0x1000017f, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6558c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000183, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6558c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 1) (unique, 0x10000183, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6558c8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff60, 1) (unique, 0x10000185, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6558d8 | 55 |
| expr_111 | ExprNode | (register, 0x4028, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_112 | StmtNode | call | 0x6558f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x32c820, 8), (unique, 0x100001e3, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_114 | StmtNode | assignment | 0x6558f8 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6558f8 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6558f8 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6558f8 | 60 |
| expr_121 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6558f8 | 61 |
| expr_123 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6558f8 | 62 |
| expr_125 | ExprNode | (register, 0x4038, 2) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6558f8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6558f8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6558f8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e3, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6558f8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ae, 1) (stack, 0xffffffffffffff60, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6558f8 | 67 |
| expr_135 | ExprNode | (unique, 0x100002af, 1) (stack, 0xffffffffffffff68, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6558f8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b0, 1) (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6558fc | 69 |
| expr_139 | ExprNode | None (ram, 0x655978, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x655914 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x655918 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x655920 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x4058, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x655924 | 73 |
| expr_147 | ExprNode | (register, 0x4030, 1) (unique, 0x10000185, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x655928 | 74 |
| expr_149 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x655928 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x1000017b, 1), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x65592c | 76 |
| expr_153 | ExprNode | (unique, 0x81900, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x655930 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 4) (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65593c | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x655940 | 79 |
| expr_159 | ExprNode | (unique, 0x10000189, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x655940 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 1) (unique, 0x10000189, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x655954 | 81 |
| expr_163 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x655958 | 82 |
| expr_165 | ExprNode | (register, 0x4068, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65595c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x4060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x655960 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x4068, 4) | — | — |
| stmt_170 | StmtNode | call | 0x655974 | 85 |
| expr_171 | ExprNode | None (ram, 0x32a200, 8), (unique, 0x100001eb, 8), (register, 0x4010, 4), (sta... | — | — |
| stmt_172 | StmtNode | assignment | 0x655974 | 86 |
| expr_173 | ExprNode | (unique, 0x1000017b, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x655974 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x178, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x655974 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x655974 | 89 |
| expr_179 | ExprNode | (unique, 0x100001eb, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x655974 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ab, 1) (register, 0x4030, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x655974 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ac, 1) (unique, 0x1000018f, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x655974 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ad, 1) (stack, 0xffffffffffffff58, 1) | — | — |
| stmt_186 | StmtNode | return | 0x655988 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x655820 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x655824 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 2 | 0x655828 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 3 | 0x65582c | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 4 | 0x655830 | (register, 0x4058, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4058, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x655834 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 6 | 0x655838 | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 7 | 0x65583c | (register, 0x4070, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4070, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 8 | 0x655844 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 9 | 0x655848 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x65584c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 11 | 0x655850 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 12 | 0x655854 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 13 | 0x655858 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 14 | 0x65585c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x655870 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100001db, 8), (unique, 0x1000025b, 8), (register, 0x4018, 8), (register, 0x4020, 8), (unique, 0x10000263, 8), (unique, 0x1000026b, 8), (unique, 0x10000273, 8), (unique, 0x1000027b, 8), (unique, 0x10000283, 8), (unique, 0x1000028b, 8), (unique, 0x10000293, 8), (unique, 0x1000029b, 8), (unique, 0x100002a3, 8), (register, 0x4040, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100001db, 8),... | inferred |
| 16 | 0x655870 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x655870 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x655870 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x655870 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4d, 4) | inferred |
| 20 | 0x655870 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x655870 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x655870 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x655870 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x655870 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x4d, 4) | inferred |
| 25 | 0x655870 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0x4d, 4) | inferred |
| 26 | 0x655870 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x4d, 4) | inferred |
| 27 | 0x655870 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x4d, 4) | inferred |
| 28 | 0x655870 | (unique, 0x100001db, 8) = copy((const, 0x857c74, 8)) | (unique, 0x100001db, 8) | (const, 0x857c74, 8) | inferred |
| 29 | 0x655870 | (unique, 0x1000025b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000025b, 8) | (register, 0x4010, 8) | inferred |
| 30 | 0x655870 | (unique, 0x10000263, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000263, 8) | (register, 0x4028, 8) | inferred |
| 31 | 0x655870 | (unique, 0x1000026b, 8) = cast((register, 0x4030, 8)) | (unique, 0x1000026b, 8) | (register, 0x4030, 8) | inferred |
| 32 | 0x655870 | (unique, 0x10000273, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000273, 8) | (register, 0x4038, 8) | inferred |
| 33 | 0x655870 | (unique, 0x1000027b, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000027b, 8) | (register, 0x4070, 8) | inferred |
| 34 | 0x655870 | (unique, 0x10000283, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000283, 8) | (register, 0x4068, 8) | inferred |
| 35 | 0x655870 | (unique, 0x1000028b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000028b, 8) | (register, 0x4060, 8) | inferred |
| 36 | 0x655870 | (unique, 0x10000293, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000293, 8) | (register, 0x4058, 8) | inferred |
| 37 | 0x655870 | (unique, 0x1000029b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000029b, 8) | (register, 0x4050, 8) | inferred |
| 38 | 0x655870 | (unique, 0x100002a3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002a3, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x655874 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x655878 | if ((register, 0x108, 1)) goto (ram, 0x655900, 1) |  | (ram, 0x655900, 1), (register, 0x108, 1) | inferred |
| 41 | 0x655878 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffffb8, 4), (const, 0x0, 4) | inferred |
| 42 | 0x655878 | (unique, 0x10000185, 1) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (unique, 0x10000185, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 43 | 0x65588c | (register, 0x4030, 4) = trunc((stack, 0xffffffffffffffb0, 4)) | (register, 0x4030, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 44 | 0x655898 | (register, 0x4038, 4) = trunc((stack, 0xffffffffffffffac, 4)) | (register, 0x4038, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 45 | 0x6558a0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4) | inferred |
| 46 | 0x6558a8 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | inferred |
| 47 | 0x6558ac | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | inferred |
| 48 | 0x6558b0 | (register, 0x4078, 4) = trunc((register, 0x5020, 4)) | (register, 0x4078, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x6558b8 | (unique, 0x74700, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6558bc | (unique, 0x1000017f, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000017f, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 51 | 0x6558bc | (stack, 0xffffffffffffff78, 1) = int_and((unique, 0x1000017f, 1), (const, 0x1, 1)) | (stack, 0xffffffffffffff78, 1) | (unique, 0x1000017f, 1), (const, 0x1, 1) | inferred |
| 52 | 0x6558c4 | (unique, 0x10000183, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000183, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 53 | 0x6558c4 | (stack, 0xffffffffffffff68, 1) = int_and((unique, 0x10000183, 1), (const, 0x1, 1)) | (stack, 0xffffffffffffff68, 1) | (unique, 0x10000183, 1), (const, 0x1, 1) | inferred |
| 54 | 0x6558c8 | (stack, 0xffffffffffffff60, 1) = int_and((unique, 0x10000185, 1), (const, 0x1, 1)) | (stack, 0xffffffffffffff60, 1) | (unique, 0x10000185, 1), (const, 0x1, 1) | inferred |
| 55 | 0x6558d8 | (register, 0x4028, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4028, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 56 | 0x6558f8 | (ram, 0x32c820, 8)((unique, 0x100001e3, 8), (register, 0x4008, 2), (register, 0x4010, 2), (stack, 0xffffffffffffffdc, 1), (register, 0x4020, 1), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4038, 2), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc4, 1), (unique, 0x100002ae, 1), (unique, 0x100002af, 1), (stack, 0xffffffffffffffc0, 1), (unique, 0x100002b0, 1), (register, 0x4018, 1), (unique, 0x74700, 1), (unique, 0x74700, 1)) |  | (ram, 0x32c820, 8), (unique, 0x100001e3, 8), (register, 0x4008, 2),... | inferred |
| 57 | 0x6558f8 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 58 | 0x6558f8 | (register, 0x4010, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 59 | 0x6558f8 | (register, 0x4020, 1) = subpiece((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 60 | 0x6558f8 | (register, 0x4028, 2) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 2) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 61 | 0x6558f8 | (register, 0x4030, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4030, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 62 | 0x6558f8 | (register, 0x4038, 2) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (register, 0x4038, 2) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6558f8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd9, 4) | inferred |
| 64 | 0x6558f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd9, 4) | inferred |
| 65 | 0x6558f8 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 66 | 0x6558f8 | (unique, 0x100002ae, 1) = cast((stack, 0xffffffffffffff60, 1)) | (unique, 0x100002ae, 1) | (stack, 0xffffffffffffff60, 1) | inferred |
| 67 | 0x6558f8 | (unique, 0x100002af, 1) = cast((stack, 0xffffffffffffff68, 1)) | (unique, 0x100002af, 1) | (stack, 0xffffffffffffff68, 1) | inferred |
| 68 | 0x6558f8 | (unique, 0x100002b0, 1) = cast((stack, 0xffffffffffffff78, 1)) | (unique, 0x100002b0, 1) | (stack, 0xffffffffffffff78, 1) | inferred |
| 69 | 0x6558fc | branch((ram, 0x655978, 1)) |  | (ram, 0x655978, 1) | inferred |
| 70 | 0x655914 | (register, 0x4058, 4) = trunc((stack, 0xffffffffffffffb4, 4)) | (register, 0x4058, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 71 | 0x655918 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41700000, 4) | inferred |
| 72 | 0x655920 | (register, 0x5000, 4) = int2float((register, 0x4058, 4)) | (register, 0x5000, 4) | (register, 0x4058, 4) | inferred |
| 73 | 0x655924 | (register, 0x4030, 1) = int_and((unique, 0x10000185, 1), (const, 0x1, 1)) | (register, 0x4030, 1) | (unique, 0x10000185, 1), (const, 0x1, 1) | inferred |
| 74 | 0x655928 | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2, 4) | inferred |
| 75 | 0x655928 | (unique, 0x1000018f, 1) = int_and((unique, 0x1000017b, 1), (const, 0x1, 1)) | (unique, 0x1000018f, 1) | (unique, 0x1000017b, 1), (const, 0x1, 1) | inferred |
| 76 | 0x65592c | (unique, 0x81900, 4) = int_right((stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1, 4) | inferred |
| 77 | 0x655930 | (register, 0x4058, 4) = trunc((register, 0x5080, 4)) | (register, 0x4058, 4) | (register, 0x5080, 4) | inferred |
| 78 | 0x65593c | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 79 | 0x655940 | (unique, 0x10000189, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000189, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 80 | 0x655940 | (stack, 0xffffffffffffff58, 1) = int_and((unique, 0x10000189, 1), (const, 0x1, 1)) | (stack, 0xffffffffffffff58, 1) | (unique, 0x10000189, 1), (const, 0x1, 1) | inferred |
| 81 | 0x655954 | (register, 0x4060, 4) = trunc((stack, 0xffffffffffffffb0, 4)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 82 | 0x655958 | (register, 0x4068, 4) = trunc((stack, 0xffffffffffffffac, 4)) | (register, 0x4068, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 83 | 0x65595c | (register, 0x5020, 4) = int2float((register, 0x4060, 4)) | (register, 0x5020, 4) | (register, 0x4060, 4) | inferred |
| 84 | 0x655960 | (register, 0x5040, 4) = int2float((register, 0x4068, 4)) | (register, 0x5040, 4) | (register, 0x4068, 4) | inferred |
| 85 | 0x655974 | (ram, 0x32a200, 8)((unique, 0x100001eb, 8), (register, 0x4010, 4), (stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc4, 1), (unique, 0x100002ab, 1), (unique, 0x100002ac, 1), (stack, 0xffffffffffffffc0, 1), (unique, 0x100002ad, 1), (register, 0x4018, 1), (unique, 0x74700, 1), (const, 0x0, 1), (unique, 0x74700, 1)) |  | (ram, 0x32a200, 8), (unique, 0x100001eb, 8), (register, 0x4010, 4),... | inferred |
| 86 | 0x655974 | (unique, 0x1000017b, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000017b, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 87 | 0x655974 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x178, 4) | inferred |
| 88 | 0x655974 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | inferred |
| 89 | 0x655974 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 90 | 0x655974 | (unique, 0x100002ab, 1) = cast((register, 0x4030, 1)) | (unique, 0x100002ab, 1) | (register, 0x4030, 1) | inferred |
| 91 | 0x655974 | (unique, 0x100002ac, 1) = cast((unique, 0x1000018f, 1)) | (unique, 0x100002ac, 1) | (unique, 0x1000018f, 1) | inferred |
| 92 | 0x655974 | (unique, 0x100002ad, 1) = cast((stack, 0xffffffffffffff58, 1)) | (unique, 0x100002ad, 1) | (stack, 0xffffffffffffff58, 1) | inferred |
| 93 | 0x655988 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6557f8\n0x655878"]
    BB1["Block 1\n0x655900\n0x655974"]
    BB2["Block 2\n0x65587c\n0x6558fc"]
    BB3["Block 3\n0x655978\n0x655988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6557f8 | 0x655878 | 0 | 2 |
| 1 | 0x655900 | 0x655974 | 1 | 1 |
| 2 | 0x65587c | 0x6558fc | 1 | 1 |
| 3 | 0x655978 | 0x655988 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6557f8\n0x65586f"]
    BB1["Block 1\n0x655870\n0x65587b"]
    BB2["Block 2\n0x65587c\n0x6558ff"]
    BB3["Block 3\n0x655900\n0x655977"]
    BB4["Block 4\n0x655978\n0x65598b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6557f8 | 0x65586f | 30 |
| 1 | 0x655870 | 0x65587b | 3 |
| 2 | 0x65587c | 0x6558ff | 33 |
| 3 | 0x655900 | 0x655977 | 30 |
| 4 | 0x655978 | 0x65598b | 5 |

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
| parameter | pLine | char * |
| parameter | nodeId | typedef int32 sdword |
| parameter | pathId | typedef int32 sdword |
| parameter | bOnWater | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32c820, 8) |
| call_arg | callee: (ram, 0x32a200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarPathNode["LoadCarPathNode"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadCarPathNode
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> LoadCarPathNode
    sscanf_callee["sscanf"]
    LoadCarPathNode -->|"call"| sscanf_callee
    StoreNodeInfoCar_callee["StoreNodeInfoCar"]
    LoadCarPathNode -->|"call"| StoreNodeInfoCar_callee
    StoreDetachedNodeInfoCar_callee["StoreDetachedNodeInfoCar"]
    LoadCarPathNode -->|"call"| StoreDetachedNodeInfoCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x655870` | No | Yes | sscanf |
| `StoreNodeInfoCar` | `CPathFind` | `0x32c820` | `0x6558f8` | No | Yes | StoreNodeInfoCar |
| `StoreDetachedNodeInfoCar` | `CPathFind` | `0x32a200` | `0x655974` | No | Yes | StoreDetachedNodeInfoCar |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b448` | — | — | INDIRECTION | No | Yes |
| `0x8dbf30` | — | — | DATA | No | Yes |
| `0x65647c` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654344` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65264c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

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

