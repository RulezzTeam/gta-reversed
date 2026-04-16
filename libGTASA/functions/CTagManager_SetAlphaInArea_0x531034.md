# Function: `SetAlphaInArea`

> **Qualified Name:** `CTagManager::SetAlphaInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531034` |
| **Signature** | `void SetAlphaInArea(CRect * area, uint8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x531034` .. `0x531157` |

## Function Metadata

**Comment:**

tag.cpp:171
DWARF DIE: 7598f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x531034
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void SetAlphaInArea(CRect * area, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUserValue @ 0x3270c0 | CVisibilityPlugins
 * TYPE: float * | float
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte * | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CRect * | CRect
 * TYPE: int32 * | int32
 */

/* tag.cpp:171
   DWARF DIE: 7598f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTagManager::SetAlphaInArea(CRect *area,uint8 alpha)

{
  float *pfVar1;
  uint32 uVar2;
  long lVar3;
  byte *pbVar4;
  uint32 uVar5;
  int32 *piVar6;
  
                    /* Unresolved local var: int32 i@[???] */
  if (ms_numTags == 0) {
    ms_numTagged = 0;
  }
  else {
    piVar6 = &CStuntJumpManager::m_iNumCompleted + (long)(int)ms_numTags * 4;
    uVar5 = ms_numTags;
    do {
      lVar3 = *(long *)(piVar6 + -2);
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pfVar1 = (float *)(lVar3 + 8);
      if (*(long *)(lVar3 + 0x18) != 0) {
        pfVar1 = (float *)(*(long *)(lVar3 + 0x18) + 0x30);
      }
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
      if ((((area->left <= *pfVar1) && (*pfVar1 <= area->right)) && (area->bottom <= pfVar1[1])) &&
         (pfVar1[1] <= area->top)) {
        if (*(RpAtomic **)(lVar3 + 0x20) != (RpAtomic *)0x0) {
                    /* Begin: inline void SetAlpha(RpAtomic * pAtomic, uint8 alpha) */
          CVisibilityPlugins::SetUserValue(*(RpAtomic **)(lVar3 + 0x20),(ushort)alpha);
        }
        *(uint8 *)piVar6 = alpha;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + -4;
    } while (uVar5 != 0);
                    /* Begin: inline void UpdateNumTagged(void)
                       Unresolved local var: int32 i@[???] */
    ms_numTagged = 0;
    if (ms_numTags != 0) {
      uVar5 = 0;
      pbVar4 = (byte *)(&CStuntJumpManager::m_iNumCompleted + (long)(int)ms_numTags * 4);
      uVar2 = ms_numTags;
      do {
        if (0xe4 < *pbVar4) {
          uVar5 = uVar5 + 1;
          ms_numTagged = uVar5;
        }
        uVar2 = uVar2 - 1;
        pbVar4 = pbVar4 + -0x10;
      } while (uVar2 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531060` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x531060` | **CBRANCH** | `` | `(ram, 0x531134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53106c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000e7, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x53106c` | **CAST** | `(unique, 0x100000e7, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 4 | `0x531078` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x531078` | **INT_MULT** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 6 | `0x531078` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x1000005f, 8), (unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x531078` | **COPY** | `(unique, 0x100000d7, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 8 | `0x53107c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 9 | `0x53107c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x53107c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100000d7, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53107c` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x53107c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53107c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x53107c` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 15 | `0x531080` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 16 | `0x531080` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x531084` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 18 | `0x531084` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x531084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 20 | `0x531088` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x531088` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 22 | `0x53108c` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 23 | `0x53108c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 24 | `0x531090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x531094` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x531094` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c7, 8), (unique, 0x100000cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x531094` | **COPY** | `(unique, 0x100000c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x531094` | **COPY** | `(unique, 0x100000cf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x531098` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 30 | `0x53109c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x5310a0` | **CBRANCH** | `` | `(ram, 0x5310e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5310a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5310a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5310ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 35 | `0x5310ac` | **CBRANCH** | `` | `(ram, 0x5310e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5310b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5310b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5310b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5310b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5310b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x5310bc` | **CBRANCH** | `` | `(ram, 0x5310e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5310c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5310c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5310c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 45 | `0x5310c8` | **CBRANCH** | `` | `(ram, 0x5310e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5310cc` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 47 | `0x5310cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x5310cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 49 | `0x5310d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5310d0` | **CBRANCH** | `` | `(ram, 0x5310dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5310d8` | **CALL** | `` | `(ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 52 | `0x5310d8` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5310d8` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5310d8` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5310dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4008, 1)` | Store value to memory address |
| 56 | `0x5310dc` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5310dc` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5310dc` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5310dc` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5310dc` | **CAST** | `(unique, 0x10000113, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 61 | `0x5310e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x5310e0` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5310e0` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5310e4` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5310e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x5310e8` | **CBRANCH** | `` | `(ram, 0x53107c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5310f8` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x5310fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5310fc` | **CBRANCH** | `` | `(ram, 0x531140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x531100` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000011b, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x531100` | **CAST** | `(unique, 0x1000011b, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 72 | `0x531108` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x53110c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53110c` | **INT_MULT** | `(unique, 0x100000a7, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 75 | `0x53110c` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000067, 8), (unique, 0x100000a7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x53110c` | **COPY** | `(unique, 0x100000db, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 77 | `0x53110c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 78 | `0x531110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 79 | `0x531110` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x531110` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000db, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x531110` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x531110` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x531114` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 84 | `0x531118` | **CBRANCH** | `` | `(ram, 0x531124, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 85 | `0x531118` | **COPY** | `(unique, 0x100000df, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 86 | `0x53111c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x531120` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 88 | `0x531124` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 89 | `0x531124` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x531124` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x531128` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x53112c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x53112c` | **CBRANCH** | `` | `(ram, 0x531110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x53113c` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x531140` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x531140` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x531154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x531154` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 99 | `0x531154` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 98 | 704 | 606 |
| pfVar1 | (unique, 0x100000c7, 8) | ? | — | 363 | 711 | 348 |
| pfVar1 | (unique, 0x100000cf, 8) | ? | — | 363 | 712 | 349 |
| lVar3 | (register, 0x4040, 8) | ? | — | 60 | 187 | 127 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 249 | 608 | 359 |
| uVar2 | (unique, 0x100000db, 4) | ? | — | 608 | 714 | 106 |
| uVar2 | (register, 0x4040, 4) | ? | — | 249 | 608 | 359 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 243 | 716 | 473 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 197 | 577 | 380 |
| uVar5 | (unique, 0x100000d7, 4) | ? | — | 577 | 713 | 136 |
| uVar5 | (register, 0x4050, 4) | ? | — | 243 | 612 | 369 |
| uVar5 | (register, 0x4050, 4) | ? | — | 610 | 611 | 1 |
| uVar5 | (register, 0x4050, 4) | ? | — | 611 | 612 | 1 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 197 | 577 | 380 |
| pbVar4 | (register, 0x4058, 8) | ? | — | 226 | 491 | 265 |
| pbVar4 | (register, 0x4058, 8) | ? | — | 491 | 725 | 234 |
| pbVar4 | (register, 0x4058, 8) | ? | — | 251 | 491 | 240 |
| alpha | (register, 0x4008, 1) | ? | — | 196 | 455 | 259 |
| area | (register, 0x4000, 8) | ? | — | 702 | 706 | 4 |
| piVar6 | (register, 0x40c8, 8) | ? | — | 514 | 723 | 209 |
| piVar6 | (register, 0x40c8, 8) | ? | — | 514 | 701 | 187 |
| piVar6 | (register, 0x40c8, 8) | ? | — | 514 | 710 | 196 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef uint8 uchar | 1 |
| area | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x531094 | LOAD@0x531098, PTRADD@0x5310b0 |
| uVar2 | (register, 0x4040, 4) | 0x531110 | INT_SUB@0x531124 |
| uVar5 | (register, 0x4050, 4) | 0x531110 | INT_ADD@0x53111c, MULTIEQUAL@0x531124 |
| uVar5 | (register, 0x4050, 4) | 0x531124 | MULTIEQUAL@0x531110 |
| uVar5 | (register, 0x40c0, 4) | 0x53107c | INT_SUB@0x5310e0 |
| pbVar4 | (register, 0x4058, 8) | 0x531110 | LOAD@0x531110, PTRADD@0x531128 |
| piVar6 | (register, 0x40c8, 8) | 0x53107c | PTRADD@0x53107c, CAST@0x5310dc, PTRADD@0x5310e4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x531034 | — |
| block_1 | BlockNode | B1 | 0x531134 | — |
| block_2 | BlockNode | B2 | 0x531064 | — |
| block_3 | BlockNode | B3 | 0x53107c | — |
| block_4 | BlockNode | B4 | 0x531094 | — |
| block_5 | BlockNode | B5 | 0x531094 | — |
| block_6 | BlockNode | B6 | 0x5310a4 | — |
| block_7 | BlockNode | B7 | 0x5310b0 | — |
| block_8 | BlockNode | B8 | 0x5310c0 | — |
| block_9 | BlockNode | B9 | 0x5310cc | — |
| block_10 | BlockNode | B10 | 0x5310d4 | — |
| block_11 | BlockNode | B11 | 0x5310dc | — |
| block_12 | BlockNode | B12 | 0x5310e0 | — |
| block_13 | BlockNode | B13 | 0x5310ec | — |
| block_14 | BlockNode | B14 | 0x531100 | — |
| block_15 | BlockNode | B15 | 0x531110 | — |
| block_16 | BlockNode | B16 | 0x53111c | — |
| block_17 | BlockNode | B17 | 0x531124 | — |
| block_18 | BlockNode | B18 | 0x531140 | — |
| stmt_0 | StmtNode | assignment | 0x531060 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x531060 | 1 |
| expr_3 | ExprNode | None (ram, 0x531134, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53106c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53106c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e7, 4) (ram, 0xb06230, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x531078 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x531078 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x531078 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000005f, 8), (unique, 0x1000006f, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x531078 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d7, 4) (ram, 0xb06230, 4) | — | — |
| stmt_16 | StmtNode | load | 0x53107c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53107c | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53107c | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 4) (unique, 0x100000d7, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53107c | 11 |
| expr_23 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53107c | 12 |
| expr_25 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53107c | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_28 | StmtNode | assignment | 0x53107c | 14 |
| expr_29 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x531080 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x531080 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x531084 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x531084 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x531084 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x531088 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x531088 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53108c | 22 |
| expr_45 | ExprNode | (unique, 0x10000103, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x53108c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x531090 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x531094 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x531094 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c7, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x531094 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x531094 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x531098 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53109c | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5310a0 | 31 |
| expr_63 | ExprNode | None (ram, 0x5310e0, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x5310a4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5310a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5310ac | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5310ac | 35 |
| expr_71 | ExprNode | None (ram, 0x5310e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | load | 0x5310b0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5310b0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5310b4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5310b4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5310b8 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5310bc | 41 |
| expr_83 | ExprNode | None (ram, 0x5310e0, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5310c0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5310c0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5310c8 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5310c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x5310e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5310cc | 46 |
| expr_93 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5310cc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5310cc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5310d0 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5310d0 | 50 |
| expr_101 | ExprNode | None (ram, 0x5310dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5310d8 | 51 |
| expr_103 | ExprNode | None (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x5310d8 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5310d8 | 53 |
| expr_107 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0xc1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5310d8 | 54 |
| expr_109 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (const, 0xc1, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5310dc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4008, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5310dc | 56 |
| expr_113 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0xc4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5310dc | 57 |
| expr_115 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5310dc | 58 |
| expr_117 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (const, 0xc4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5310dc | 59 |
| expr_119 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5310dc | 60 |
| expr_121 | ExprNode | (unique, 0x10000113, 8) (register, 0x40c8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5310e0 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5310e0 | 62 |
| expr_125 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)... | — | — |
| stmt_126 | StmtNode | assignment | 0x5310e0 | 63 |
| expr_127 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)... | — | — |
| stmt_128 | StmtNode | assignment | 0x5310e4 | 64 |
| expr_129 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_130 | StmtNode | assignment | 0x5310e8 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5310e8 | 66 |
| expr_133 | ExprNode | None (ram, 0x53107c, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5310f8 | 67 |
| expr_135 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5310fc | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5310fc | 69 |
| expr_139 | ExprNode | None (ram, 0x531140, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x531100 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (unique, 0x1000011b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x531100 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011b, 4) (ram, 0xb06230, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x531108 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53110c | 73 |
| expr_147 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53110c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53110c | 75 |
| expr_151 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000067, 8), (unique, 0x100000a7, 8), (co... | — | — |
| stmt_152 | StmtNode | assignment | 0x53110c | 76 |
| expr_153 | ExprNode | (unique, 0x100000db, 4) (ram, 0xb06230, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53110c | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_156 | StmtNode | load | 0x531110 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x531110 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x531110 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (unique, 0x100000db, 4), (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x531110 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x531110 | 82 |
| expr_165 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x531114 | 83 |
| expr_167 | ExprNode | (register, 0x105, 1) (const, 0xe4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x531118 | 84 |
| expr_169 | ExprNode | None (ram, 0x531124, 1), (register, 0x105, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x531118 | 85 |
| expr_171 | ExprNode | (unique, 0x100000df, 4) (ram, 0xb06234, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53111c | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x531120 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x531124 | 88 |
| expr_177 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x531124 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x531124 | 90 |
| expr_181 | ExprNode | (ram, 0xb06234, 4) (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x531128 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_184 | StmtNode | assignment | 0x53112c | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x53112c | 93 |
| expr_187 | ExprNode | None (ram, 0x531110, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x53113c | 94 |
| expr_189 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x531140 | 95 |
| expr_191 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x531140 | 96 |
| expr_193 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_194 | StmtNode | return | 0x531154 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x531154 | 98 |
| expr_197 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x531154 | 99 |
| expr_199 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x531060 | (unique, 0x31500, 1) = int_equal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 1 | 0x531060 | if ((unique, 0x31500, 1)) goto (ram, 0x531134, 1) |  | (ram, 0x531134, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53106c | (register, 0x4040, 8) = int_sext((unique, 0x100000e7, 4)) | (register, 0x4040, 8) | (unique, 0x100000e7, 4) | inferred |
| 3 | 0x53106c | (unique, 0x100000e7, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x100000e7, 4) | (ram, 0xb06230, 4) | inferred |
| 4 | 0x531078 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 5 | 0x531078 | (unique, 0x1000006f, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x531078 | (register, 0x40c8, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0x1000006f, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x1000005f, 8), (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 7 | 0x531078 | (unique, 0x100000d7, 4) = copy((ram, 0xb06230, 4)) | (unique, 0x100000d7, 4) | (ram, 0xb06230, 4) | inferred |
| 8 | 0x53107c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 9 | 0x53107c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 10 | 0x53107c | (register, 0x40c0, 4) = phi((unique, 0x100000d7, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x100000d7, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x53107c | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 12 | 0x53107c | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 13 | 0x53107c | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 14 | 0x53107c | (unique, 0x100000eb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000eb, 8) | (unique, 0xcb00, 8) | inferred |
| 15 | 0x531080 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 16 | 0x531080 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x531084 | (unique, 0x100000f3, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 18 | 0x531084 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x531084 | (unique, 0xc200, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8) | inferred |
| 20 | 0x531088 | (unique, 0x100000fb, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000fb, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 21 | 0x531088 | (unique, 0x23700, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fb, 8) | inferred |
| 22 | 0x53108c | (unique, 0x10000103, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000103, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 23 | 0x53108c | (unique, 0x23700, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8) | inferred |
| 24 | 0x531090 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x531094 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x531094 | (unique, 0x3b500, 8) = phi((unique, 0x100000c7, 8), (unique, 0x100000cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c7, 8), (unique, 0x100000cf, 8) | inferred |
| 27 | 0x531094 | (unique, 0x100000c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c7, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x531094 | (unique, 0x100000cf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000cf, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x531098 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 30 | 0x53109c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x5310a0 | if ((register, 0x100, 1)) goto (ram, 0x5310e0, 1) |  | (ram, 0x5310e0, 1), (register, 0x100, 1) | inferred |
| 32 | 0x5310a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5310a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5310ac | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5310ac | if ((unique, 0x2800, 1)) goto (ram, 0x5310e0, 1) |  | (ram, 0x5310e0, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x5310b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5310b0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5310b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5310b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 40 | 0x5310b8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5310bc | if ((register, 0x100, 1)) goto (ram, 0x5310e0, 1) |  | (ram, 0x5310e0, 1), (register, 0x100, 1) | inferred |
| 42 | 0x5310c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5310c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5310c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x5310c8 | if ((unique, 0x2800, 1)) goto (ram, 0x5310e0, 1) |  | (ram, 0x5310e0, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x5310cc | (unique, 0x1000010b, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 47 | 0x5310cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x5310cc | (unique, 0xc200, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8) | inferred |
| 49 | 0x5310d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5310d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5310dc, 1) |  | (ram, 0x5310dc, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x5310d8 | (ram, 0x3270c0, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 52 | 0x5310d8 | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 53 | 0x5310d8 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0xc1, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0xc1, 4) | inferred |
| 54 | 0x5310d8 | (ram, 0xb06234, 4) = indirect((ram, 0xb06234, 4), (const, 0xc1, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (const, 0xc1, 4) | inferred |
| 55 | 0x5310dc | *((unique, 0x10000113, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4008, 1) | exact |
| 56 | 0x5310dc | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0xc4, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0xc4, 4) | inferred |
| 57 | 0x5310dc | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 58 | 0x5310dc | (ram, 0xb06234, 4) = indirect((ram, 0xb06234, 4), (const, 0xc4, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (const, 0xc4, 4) | inferred |
| 59 | 0x5310dc | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 60 | 0x5310dc | (unique, 0x10000113, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000113, 8) | (register, 0x40c8, 8) | inferred |
| 61 | 0x5310e0 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 62 | 0x5310e0 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0... | inferred |
| 63 | 0x5310e0 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0... | inferred |
| 64 | 0x5310e4 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 65 | 0x5310e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x5310e8 | if ((unique, 0x31300, 1)) goto (ram, 0x53107c, 1) |  | (ram, 0x53107c, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x5310f8 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x5310fc | (unique, 0x31500, 1) = int_notequal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5310fc | if ((unique, 0x31500, 1)) goto (ram, 0x531140, 1) |  | (ram, 0x531140, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x531100 | (register, 0x4058, 8) = int_sext((unique, 0x1000011b, 4)) | (register, 0x4058, 8) | (unique, 0x1000011b, 4) | inferred |
| 71 | 0x531100 | (unique, 0x1000011b, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x1000011b, 4) | (ram, 0xb06230, 4) | inferred |
| 72 | 0x531108 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x53110c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 74 | 0x53110c | (unique, 0x100000a7, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100000a7, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 75 | 0x53110c | (unique, 0x1000011f, 8) = ptradd((unique, 0x10000067, 8), (unique, 0x100000a7, 8), (const, 0x4, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000067, 8), (unique, 0x100000a7, 8), (const, 0x4, 8) | inferred |
| 76 | 0x53110c | (unique, 0x100000db, 4) = copy((ram, 0xb06230, 4)) | (unique, 0x100000db, 4) | (ram, 0xb06230, 4) | inferred |
| 77 | 0x53110c | (register, 0x4058, 8) = cast((unique, 0x1000011f, 8)) | (register, 0x4058, 8) | (unique, 0x1000011f, 8) | inferred |
| 78 | 0x531110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 79 | 0x531110 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 80 | 0x531110 | (register, 0x4040, 4) = phi((unique, 0x100000db, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x100000db, 4), (unique, 0x78c00, 4) | inferred |
| 81 | 0x531110 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 82 | 0x531110 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 83 | 0x531114 | (register, 0x105, 1) = int_less((const, 0xe4, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xe4, 1), (unique, 0x4a100, 1) | inferred |
| 84 | 0x531118 | if ((register, 0x105, 1)) goto (ram, 0x531124, 1) |  | (ram, 0x531124, 1), (register, 0x105, 1) | inferred |
| 85 | 0x531118 | (unique, 0x100000df, 4) = copy((ram, 0xb06234, 4)) | (unique, 0x100000df, 4) | (ram, 0xb06234, 4) | inferred |
| 86 | 0x53111c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 87 | 0x531120 | (unique, 0x100000e3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e3, 4) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x531124 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 89 | 0x531124 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 90 | 0x531124 | (ram, 0xb06234, 4) = phi((unique, 0x100000df, 4), (unique, 0x100000e3, 4)) | (ram, 0xb06234, 4) | (unique, 0x100000df, 4), (unique, 0x100000e3, 4) | inferred |
| 91 | 0x531128 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 92 | 0x53112c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x53112c | if ((unique, 0x31300, 1)) goto (ram, 0x531110, 1) |  | (ram, 0x531110, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x53113c | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x531140 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 96 | 0x531140 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 97 | 0x531154 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x531154 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 99 | 0x531154 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x531034\n0x531060"]
    BB1["Block 1\n0x531134\n0x53113c"]
    BB2["Block 2\n0x531064\n0x531078"]
    BB3["Block 3\n0x53107c\n0x531094"]
    BB4["Block 4\n0x531094\n0x531094"]
    BB5["Block 5\n0x531094\n0x5310a0"]
    BB6["Block 6\n0x5310a4\n0x5310ac"]
    BB7["Block 7\n0x5310b0\n0x5310bc"]
    BB8["Block 8\n0x5310c0\n0x5310c8"]
    BB9["Block 9\n0x5310cc\n0x5310d0"]
    BB10["Block 10\n0x5310d4\n0x5310d8"]
    BB11["Block 11\n0x5310dc\n0x5310dc"]
    BB12["Block 12\n0x5310e0\n0x5310e8"]
    BB13["Block 13\n0x5310ec\n0x5310fc"]
    BB14["Block 14\n0x531100\n0x53110c"]
    BB15["Block 15\n0x531110\n0x531118"]
    BB16["Block 16\n0x53111c\n0x531120"]
    BB17["Block 17\n0x531124\n0x53112c"]
    BB18["Block 18\n0x531140\n0x531154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531034 | 0x531060 | 0 | 2 |
| 1 | 0x531134 | 0x53113c | 1 | 1 |
| 2 | 0x531064 | 0x531078 | 1 | 1 |
| 3 | 0x53107c | 0x531094 | 2 | 2 |
| 4 | 0x531094 | 0x531094 | 1 | 1 |
| 5 | 0x531094 | 0x5310a0 | 2 | 2 |
| 6 | 0x5310a4 | 0x5310ac | 1 | 2 |
| 7 | 0x5310b0 | 0x5310bc | 1 | 2 |
| 8 | 0x5310c0 | 0x5310c8 | 1 | 2 |
| 9 | 0x5310cc | 0x5310d0 | 1 | 2 |
| 10 | 0x5310d4 | 0x5310d8 | 1 | 1 |
| 11 | 0x5310dc | 0x5310dc | 2 | 1 |
| 12 | 0x5310e0 | 0x5310e8 | 5 | 2 |
| 13 | 0x5310ec | 0x5310fc | 1 | 2 |
| 14 | 0x531100 | 0x53110c | 1 | 1 |
| 15 | 0x531110 | 0x531118 | 2 | 2 |
| 16 | 0x53111c | 0x531120 | 1 | 1 |
| 17 | 0x531124 | 0x53112c | 2 | 2 |
| 18 | 0x531140 | 0x531154 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x531034\n0x531063"]
    BB1["Block 1\n0x531064\n0x53107b"]
    BB2["Block 2\n0x53107c\n0x5310a3"]
    BB3["Block 3\n0x5310a4\n0x5310af"]
    BB4["Block 4\n0x5310b0\n0x5310bf"]
    BB5["Block 5\n0x5310c0\n0x5310cb"]
    BB6["Block 6\n0x5310cc\n0x5310d3"]
    BB7["Block 7\n0x5310d4\n0x5310db"]
    BB8["Block 8\n0x5310dc\n0x5310df"]
    BB9["Block 9\n0x5310e0\n0x5310eb"]
    BB10["Block 10\n0x5310ec\n0x5310ff"]
    BB11["Block 11\n0x531100\n0x53110f"]
    BB12["Block 12\n0x531110\n0x53111b"]
    BB13["Block 13\n0x53111c\n0x531123"]
    BB14["Block 14\n0x531124\n0x53112f"]
    BB15["Block 15\n0x531130\n0x531133"]
    BB16["Block 16\n0x531134\n0x53113f"]
    BB17["Block 17\n0x531140\n0x531157"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x531034 | 0x531063 | 12 |
| 1 | 0x531064 | 0x53107b | 6 |
| 2 | 0x53107c | 0x5310a3 | 10 |
| 3 | 0x5310a4 | 0x5310af | 3 |
| 4 | 0x5310b0 | 0x5310bf | 4 |
| 5 | 0x5310c0 | 0x5310cb | 3 |
| 6 | 0x5310cc | 0x5310d3 | 2 |
| 7 | 0x5310d4 | 0x5310db | 2 |
| 8 | 0x5310dc | 0x5310df | 1 |
| 9 | 0x5310e0 | 0x5310eb | 3 |
| 10 | 0x5310ec | 0x5310ff | 5 |
| 11 | 0x531100 | 0x53110f | 4 |
| 12 | 0x531110 | 0x53111b | 3 |
| 13 | 0x53111c | 0x531123 | 2 |
| 14 | 0x531124 | 0x53112f | 3 |
| 15 | 0x531130 | 0x531133 | 1 |
| 16 | 0x531134 | 0x53113f | 3 |
| 17 | 0x531140 | 0x531157 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef uint8 uchar |
| parameter | area | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3270c0, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlphaInArea["SetAlphaInArea"]
    SetAlphaInArea_caller["SetAlphaInArea"]
    SetAlphaInArea_caller --> SetAlphaInArea
    SetUserValue_callee["SetUserValue"]
    SetAlphaInArea -->|"call"| SetUserValue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAlphaInArea` | `CTagManager` | `0x32da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUserValue` | `CVisibilityPlugins` | `0x3270c0` | `0x5310d8` | No | Yes | SetUserValue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947db0` | — | — | DATA | No | Yes |
| `0x32da0c` | CTagManager::SetAlphaInArea | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873398` | — | — | INDIRECTION | No | Yes |
| `0x8bb528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTagManager::SetAlphaInArea | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

