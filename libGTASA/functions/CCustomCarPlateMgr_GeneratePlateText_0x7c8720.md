# Function: `GeneratePlateText`

> **Qualified Name:** `CCustomCarPlateMgr::GeneratePlateText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8720` |
| **Signature** | `bool8 GeneratePlateText(char * pDestBuf, int32 maxNumChars)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x7c8720` .. `0x7c888f` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:287
DWARF DIE: 12198e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8720
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: bool8 GeneratePlateText(char * pDestBuf, int32 maxNumChars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* CustomCarPlateMgr.cpp:287
   DWARF DIE: 12198e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CCustomCarPlateMgr::GeneratePlateText(char *pDestBuf,int32 maxNumChars)

{
  long lVar1;
  bool8 bVar2;
  uint uVar3;
  long lVar4;
  
                    /* Unresolved local var: char * plateText@[???]
                       Unresolved local var: int32 index@[???]
                       Unresolved local var: uint8 letter@[???] */
  if (maxNumChars < 4) {
    bVar2 = '\0';
  }
  else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    *pDestBuf = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 23.0) + 'A';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    pDestBuf[1] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 23.0) + 'A';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    pDestBuf[2] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 9.0) + '0';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    pDestBuf[3] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 9.0) + '0';
    if (maxNumChars != 4) {
      lVar4 = 0;
      do {
        pDestBuf[lVar4 + 4] = ' ';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        pDestBuf[lVar4 + 5] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 9.0) + '0';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        pDestBuf[lVar4 + 6] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 23.0) + 'A';
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        lVar1 = lVar4 + 8;
        pDestBuf[lVar4 + 7] = (char)(int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 23.0) + 'A';
        lVar4 = lVar4 + 4;
      } while (lVar1 < maxNumChars);
    }
    bVar2 = '\x01';
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8748` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1 | `0x7c8748` | **CBRANCH** | `` | `(ram, 0x7c8754, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c874c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7c8750` | **BRANCH** | `` | `(ram, 0x7c8874, 1)` | Unconditional jump to target address |
| 4 | `0x7c8754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 5 | `0x7c8760` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 6 | `0x7c8764` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 7 | `0x7c876c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 8 | `0x7c8770` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point multiplication |
| 9 | `0x7c8774` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 10 | `0x7c8778` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000004f, 1), (const, 0x41, 1)` | Integer addition |
| 11 | `0x7c877c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 12 | `0x7c877c` | **SUBPIECE** | `(unique, 0x1000004f, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7c8780` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 14 | `0x7c8784` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15 | `0x7c8788` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 16 | `0x7c878c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 17 | `0x7c8790` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point multiplication |
| 18 | `0x7c8794` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x7c8798` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000051, 1), (const, 0x41, 1)` | Integer addition |
| 20 | `0x7c879c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7c879c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x7c879c` | **SUBPIECE** | `(unique, 0x10000051, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7c87a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 24 | `0x7c87a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 25 | `0x7c87a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 26 | `0x7c87ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 27 | `0x7c87b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 28 | `0x7c87b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x7c87bc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000053, 1), (const, 0x30, 1)` | Integer addition |
| 30 | `0x7c87c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7c87c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x7c87c0` | **SUBPIECE** | `(unique, 0x10000053, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7c87c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 34 | `0x7c87c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 35 | `0x7c87cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 36 | `0x7c87d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 37 | `0x7c87d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 38 | `0x7c87d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 39 | `0x7c87dc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000055, 1), (const, 0x30, 1)` | Integer addition |
| 40 | `0x7c87e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7c87e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7c87e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x7c87e4` | **SUBPIECE** | `(unique, 0x10000055, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7c87e8` | **CBRANCH** | `` | `(ram, 0x7c8870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7c87ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x7c87f0` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7c87f4` | **COPY** | `(unique, 0x1000007e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 48 | `0x7c87f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000007e, 8), (unique, 0x10000086, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7c87fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x1000005e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7c87fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1)` | Store value to memory address |
| 51 | `0x7c87fc` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x7c8800` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 53 | `0x7c8804` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 54 | `0x7c8808` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 55 | `0x7c880c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 56 | `0x7c8810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point multiplication |
| 57 | `0x7c8814` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x7c8818` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000057, 1), (const, 0x30, 1)` | Integer addition |
| 59 | `0x7c881c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x10000066, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7c881c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 61 | `0x7c881c` | **SUBPIECE** | `(unique, 0x10000057, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7c881c` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x40a8, 8), (const, 0x5, 8)` | Integer addition |
| 63 | `0x7c8820` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 64 | `0x7c8824` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 65 | `0x7c8828` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 66 | `0x7c882c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 67 | `0x7c8830` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point multiplication |
| 68 | `0x7c8834` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x7c8838` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000059, 1), (const, 0x41, 1)` | Integer addition |
| 70 | `0x7c883c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x1000006e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7c883c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x7c883c` | **SUBPIECE** | `(unique, 0x10000059, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7c883c` | **INT_ADD** | `(unique, 0x1000006e, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8)` | Integer addition |
| 74 | `0x7c8840` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 75 | `0x7c8844` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 76 | `0x7c8848` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 77 | `0x7c884c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 78 | `0x7c8850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point multiplication |
| 79 | `0x7c8854` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 80 | `0x7c8858` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 81 | `0x7c885c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x7c8860` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000005b, 1), (const, 0x41, 1)` | Integer addition |
| 83 | `0x7c8868` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x10000076, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7c8868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x7c8868` | **SUBPIECE** | `(unique, 0x1000005b, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x7c8868` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8)` | Integer addition |
| 87 | `0x7c886c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 88 | `0x7c886c` | **CBRANCH** | `` | `(ram, 0x7c87f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7c886c` | **COPY** | `(unique, 0x10000086, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x7c8870` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x7c8874` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c888c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x7c888c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 530 | 1027 | 497 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1025 | 1027 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1026 | 1027 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 337 | 369 | 32 |
| lVar4 | (unique, 0x1000007e, 8) | ? | — | 674 | 1032 | 358 |
| lVar4 | (unique, 0x10000086, 8) | ? | — | 674 | 1033 | 359 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 337 | 1031 | 694 |
| uVar3 | (register, 0x4000, 4) | ? | — | 89 | 97 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 132 | 133 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 254 | 255 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 285 | 286 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 316 | 317 | 1 |
| maxNumChars | (register, 0x4008, 4) | ? | — | 45 | 241 | 196 |
| pDestBuf | (register, 0x4000, 8) | ? | — | 130 | 367 | 237 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxNumChars | typedef int32 sdword | 1 |
| pDestBuf | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x7c8874 | COPY@0x7c888c |
| lVar4 | (register, 0x40a8, 8) | 0x7c87f8 | INT_ADD@0x7c87fc, INT_ADD@0x7c881c, INT_ADD@0x7c883c, INT_ADD@0x7c8854, INT_ADD@0x7c885... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8720 | — |
| block_1 | BlockNode | B1 | 0x7c8754 | — |
| block_2 | BlockNode | B2 | 0x7c87ec | — |
| block_3 | BlockNode | B3 | 0x7c87f8 | — |
| block_4 | BlockNode | B4 | 0x7c8870 | — |
| block_5 | BlockNode | B5 | 0x7c874c | — |
| block_6 | BlockNode | B6 | 0x7c8874 | — |
| stmt_0 | StmtNode | assignment | 0x7c8748 | 0 |
| expr_1 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7c8748 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c8754, 1), (unique, 0x2200, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c874c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7c8750 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c8874, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7c8754 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8760 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8764 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c876c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8770 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b80000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8774 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8778 | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004f, 1), (const, 0x41, 1) | — | — |
| stmt_22 | StmtNode | store | 0x7c877c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c877c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7c8780 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8784 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8788 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c878c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8790 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b80000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c8794 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c8798 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000051, 1), (const, 0x41, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c879c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7c879c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c879c | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x7c87a0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c87a4 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c87a8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c87ac | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c87b4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c87b8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c87bc | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000053, 1), (const, 0x30, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c87c0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7c87c0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c87c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000053, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7c87c4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c87c8 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c87cc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c87d0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c87d4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c87d8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c87dc | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000055, 1), (const, 0x30, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c87e0 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c87e4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7c87e4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c87e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000055, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7c87e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x7c8870, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c87ec | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c87f0 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c87f4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000007e, 8) (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c87f8 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c87fc | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x1000005e, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | store | 0x7c87fc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c87fc | 51 |
| expr_103 | ExprNode | (unique, 0x1000005e, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7c8800 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c8804 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c8808 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c880c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c8810 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c8814 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c8818 | 58 |
| expr_117 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000057, 1), (const, 0x30, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c881c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x10000066, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | store | 0x7c881c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c881c | 61 |
| expr_123 | ExprNode | (unique, 0x10000057, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c881c | 62 |
| expr_125 | ExprNode | (unique, 0x10000066, 8) (register, 0x40a8, 8), (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7c8820 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c8824 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c8828 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c882c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c8830 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b80000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c8834 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c8838 | 69 |
| expr_139 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000059, 1), (const, 0x41, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c883c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x1000006e, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | store | 0x7c883c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c883c | 72 |
| expr_145 | ExprNode | (unique, 0x10000059, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c883c | 73 |
| expr_147 | ExprNode | (unique, 0x1000006e, 8) (register, 0x40a8, 8), (const, 0x6, 8) | — | — |
| stmt_148 | StmtNode | call | 0x7c8840 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c8844 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c8848 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c884c | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c8850 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b80000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c8854 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c8858 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c885c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c8860 | 82 |
| expr_165 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000005b, 1), (const, 0x41, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c8868 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x10000076, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | store | 0x7c8868 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c8868 | 85 |
| expr_171 | ExprNode | (unique, 0x1000005b, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c8868 | 86 |
| expr_173 | ExprNode | (unique, 0x10000076, 8) (register, 0x40a8, 8), (const, 0x7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c886c | 87 |
| expr_175 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x7c886c | 88 |
| expr_177 | ExprNode | None (ram, 0x7c87f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c886c | 89 |
| expr_179 | ExprNode | (unique, 0x10000086, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c8870 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c8874 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | return | 0x7c888c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c888c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8748 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0x4, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 1 | 0x7c8748 | if ((unique, 0x2200, 1)) goto (ram, 0x7c8754, 1) |  | (ram, 0x7c8754, 1), (unique, 0x2200, 1) | inferred |
| 2 | 0x7c874c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7c8750 | branch((ram, 0x7c8874, 1)) |  | (ram, 0x7c8874, 1) | inferred |
| 4 | 0x7c8754 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 5 | 0x7c8760 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 6 | 0x7c8764 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 7 | 0x7c876c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 8 | 0x7c8770 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 9 | 0x7c8774 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7c8778 | (unique, 0x74700, 1) = (unique, 0x1000004f, 1) + (const, 0x41, 1) | (unique, 0x74700, 1) | (unique, 0x1000004f, 1), (const, 0x41, 1) | exact |
| 11 | 0x7c877c | *((register, 0x4000, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74700, 1) | exact |
| 12 | 0x7c877c | (unique, 0x1000004f, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000004f, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7c8780 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 14 | 0x7c8784 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 15 | 0x7c8788 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x7c878c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 17 | 0x7c8790 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 18 | 0x7c8794 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x7c8798 | (unique, 0x74700, 1) = (unique, 0x10000051, 1) + (const, 0x41, 1) | (unique, 0x74700, 1) | (unique, 0x10000051, 1), (const, 0x41, 1) | exact |
| 20 | 0x7c879c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7c879c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x7c879c | (unique, 0x10000051, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000051, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7c87a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 24 | 0x7c87a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 25 | 0x7c87a8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 26 | 0x7c87ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 27 | 0x7c87b4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 28 | 0x7c87b8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x7c87bc | (unique, 0x74700, 1) = (unique, 0x10000053, 1) + (const, 0x30, 1) | (unique, 0x74700, 1) | (unique, 0x10000053, 1), (const, 0x30, 1) | exact |
| 30 | 0x7c87c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7c87c0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x7c87c0 | (unique, 0x10000053, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000053, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 33 | 0x7c87c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 34 | 0x7c87c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 35 | 0x7c87cc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 36 | 0x7c87d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 37 | 0x7c87d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 38 | 0x7c87d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 39 | 0x7c87dc | (unique, 0x74700, 1) = (unique, 0x10000055, 1) + (const, 0x30, 1) | (unique, 0x74700, 1) | (unique, 0x10000055, 1), (const, 0x30, 1) | exact |
| 40 | 0x7c87e0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 41 | 0x7c87e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7c87e4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x7c87e4 | (unique, 0x10000055, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000055, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 44 | 0x7c87e8 | if ((register, 0x108, 1)) goto (ram, 0x7c8870, 1) |  | (ram, 0x7c8870, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7c87ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x7c87f0 | (register, 0x40a0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 47 | 0x7c87f4 | (unique, 0x1000007e, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000007e, 8) | (register, 0x40a8, 8) | inferred |
| 48 | 0x7c87f8 | (register, 0x40a8, 8) = phi((unique, 0x1000007e, 8), (unique, 0x10000086, 8)) | (register, 0x40a8, 8) | (unique, 0x1000007e, 8), (unique, 0x10000086, 8) | inferred |
| 49 | 0x7c87fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000005e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x1000005e, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7c87fc | *((unique, 0xbc00, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x20, 1) | exact |
| 51 | 0x7c87fc | (unique, 0x1000005e, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x1000005e, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 52 | 0x7c8800 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 53 | 0x7c8804 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 54 | 0x7c8808 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 55 | 0x7c880c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 56 | 0x7c8810 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41100000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 57 | 0x7c8814 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x7c8818 | (unique, 0x74700, 1) = (unique, 0x10000057, 1) + (const, 0x30, 1) | (unique, 0x74700, 1) | (unique, 0x10000057, 1), (const, 0x30, 1) | exact |
| 59 | 0x7c881c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000066, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x10000066, 8), (const, 0x1, 8) | inferred |
| 60 | 0x7c881c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 61 | 0x7c881c | (unique, 0x10000057, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000057, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 62 | 0x7c881c | (unique, 0x10000066, 8) = (register, 0x40a8, 8) + (const, 0x5, 8) | (unique, 0x10000066, 8) | (register, 0x40a8, 8), (const, 0x5, 8) | exact |
| 63 | 0x7c8820 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 64 | 0x7c8824 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 65 | 0x7c8828 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 66 | 0x7c882c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 67 | 0x7c8830 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 68 | 0x7c8834 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x7c8838 | (unique, 0x74700, 1) = (unique, 0x10000059, 1) + (const, 0x41, 1) | (unique, 0x74700, 1) | (unique, 0x10000059, 1), (const, 0x41, 1) | exact |
| 70 | 0x7c883c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000006e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x1000006e, 8), (const, 0x1, 8) | inferred |
| 71 | 0x7c883c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x7c883c | (unique, 0x10000059, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000059, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 73 | 0x7c883c | (unique, 0x1000006e, 8) = (register, 0x40a8, 8) + (const, 0x6, 8) | (unique, 0x1000006e, 8) | (register, 0x40a8, 8), (const, 0x6, 8) | exact |
| 74 | 0x7c8840 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 75 | 0x7c8844 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 76 | 0x7c8848 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 77 | 0x7c884c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 78 | 0x7c8850 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 79 | 0x7c8854 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 80 | 0x7c8858 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x7c885c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 82 | 0x7c8860 | (unique, 0x74700, 1) = (unique, 0x1000005b, 1) + (const, 0x41, 1) | (unique, 0x74700, 1) | (unique, 0x1000005b, 1), (const, 0x41, 1) | exact |
| 83 | 0x7c8868 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000076, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x10000076, 8), (const, 0x1, 8) | inferred |
| 84 | 0x7c8868 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x7c8868 | (unique, 0x1000005b, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x1000005b, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 86 | 0x7c8868 | (unique, 0x10000076, 8) = (register, 0x40a8, 8) + (const, 0x7, 8) | (unique, 0x10000076, 8) | (register, 0x40a8, 8), (const, 0x7, 8) | exact |
| 87 | 0x7c886c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 88 | 0x7c886c | if ((unique, 0x2400, 1)) goto (ram, 0x7c87f8, 1) |  | (ram, 0x7c87f8, 1), (unique, 0x2400, 1) | inferred |
| 89 | 0x7c886c | (unique, 0x10000086, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000086, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x7c8870 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x7c8874 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x7c888c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x7c888c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8720\n0x7c8748"]
    BB1["Block 1\n0x7c8754\n0x7c87e8"]
    BB2["Block 2\n0x7c87ec\n0x7c87f4"]
    BB3["Block 3\n0x7c87f8\n0x7c886c"]
    BB4["Block 4\n0x7c8870\n0x7c8870"]
    BB5["Block 5\n0x7c874c\n0x7c8750"]
    BB6["Block 6\n0x7c8874\n0x7c888c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8720 | 0x7c8748 | 0 | 2 |
| 1 | 0x7c8754 | 0x7c87e8 | 1 | 2 |
| 2 | 0x7c87ec | 0x7c87f4 | 1 | 1 |
| 3 | 0x7c87f8 | 0x7c886c | 2 | 2 |
| 4 | 0x7c8870 | 0x7c8870 | 2 | 1 |
| 5 | 0x7c874c | 0x7c8750 | 1 | 1 |
| 6 | 0x7c8874 | 0x7c888c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8720\n0x7c874b"]
    BB1["Block 1\n0x7c874c\n0x7c8753"]
    BB2["Block 2\n0x7c8754\n0x7c87eb"]
    BB3["Block 3\n0x7c87ec\n0x7c87f7"]
    BB4["Block 4\n0x7c87f8\n0x7c886f"]
    BB5["Block 5\n0x7c8870\n0x7c8873"]
    BB6["Block 6\n0x7c8874\n0x7c888f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8720 | 0x7c874b | 11 |
| 1 | 0x7c874c | 0x7c8753 | 2 |
| 2 | 0x7c8754 | 0x7c87eb | 38 |
| 3 | 0x7c87ec | 0x7c87f7 | 3 |
| 4 | 0x7c87f8 | 0x7c886f | 30 |
| 5 | 0x7c8870 | 0x7c8873 | 1 |
| 6 | 0x7c8874 | 0x7c888f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxNumChars | typedef int32 sdword |
| parameter | pDestBuf | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeneratePlateText["GeneratePlateText"]
    GeneratePlateText_caller["GeneratePlateText"]
    GeneratePlateText_caller --> GeneratePlateText
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePlateText -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePlateText` | `CCustomCarPlateMgr` | `0x31a820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8754` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8780` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c87a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c87c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8800` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8820` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c8840` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4c0` | — | — | DATA | No | Yes |
| `0x31a82c` | CCustomCarPlateMgr::GeneratePlateText | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x886198` | — | — | INDIRECTION | No | Yes |
| `0x9094f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCustomCarPlateMgr::GeneratePlateText | CCustomCarPlateMgr | WRITE | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

