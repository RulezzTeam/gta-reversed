# Function: `RegisterScriptRoadBlock`

> **Qualified Name:** `CRoadBlocks::RegisterScriptRoadBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef3c0` |
| **Signature** | `void RegisterScriptRoadBlock(CVector ArgCoors1, CVector ArgCoors2, bool bGangRoadBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4ef3c0` .. `0x4ef52f` |

## Function Metadata

**Comment:**

roadblocks.cpp:987
DWARF DIE: 5e4877
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ef3c0
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void RegisterScriptRoadBlock(CVector ArgCoors1, CVector ArgCoors2, bool bGangRoadBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: bool | bool
 * TYPE: bool8 * | bool8
 * TYPE: long | long
 */

/* roadblocks.cpp:987
   DWARF DIE: 5e4877
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRoadBlocks::RegisterScriptRoadBlock(CVector ArgCoors1,CVector ArgCoors2,bool bGangRoadBlock)

{
  bool8 *pbVar1;
  long lVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  pbVar1 = &aScriptRoadBlocks[0].bActive;
  if (aScriptRoadBlocks[0].bActive == '\0') {
    lVar2 = 0;
  }
  else {
    pbVar1 = &aScriptRoadBlocks[1].bActive;
    if (aScriptRoadBlocks[1].bActive == '\0') {
      lVar2 = 1;
    }
    else {
      pbVar1 = &aScriptRoadBlocks[2].bActive;
      if (aScriptRoadBlocks[2].bActive == '\0') {
        lVar2 = 2;
      }
      else {
        pbVar1 = &aScriptRoadBlocks[3].bActive;
        if (aScriptRoadBlocks[3].bActive == '\0') {
          lVar2 = 3;
        }
        else {
          pbVar1 = &aScriptRoadBlocks[4].bActive;
          if (aScriptRoadBlocks[4].bActive == '\0') {
            lVar2 = 4;
          }
          else {
            pbVar1 = &aScriptRoadBlocks[5].bActive;
            if (aScriptRoadBlocks[5].bActive == '\0') {
              lVar2 = 5;
            }
            else {
              pbVar1 = &aScriptRoadBlocks[6].bActive;
              if (aScriptRoadBlocks[6].bActive == '\0') {
                lVar2 = 6;
              }
              else {
                pbVar1 = &aScriptRoadBlocks[7].bActive;
                if (aScriptRoadBlocks[7].bActive == '\0') {
                  lVar2 = 7;
                }
                else {
                  pbVar1 = &aScriptRoadBlocks[8].bActive;
                  if (aScriptRoadBlocks[8].bActive == '\0') {
                    lVar2 = 8;
                  }
                  else if (aScriptRoadBlocks[9].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[9].bActive;
                    lVar2 = 9;
                  }
                  else if (aScriptRoadBlocks[10].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[10].bActive;
                    lVar2 = 10;
                  }
                  else if (aScriptRoadBlocks[0xb].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[0xb].bActive;
                    lVar2 = 0xb;
                  }
                  else if (aScriptRoadBlocks[0xc].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[0xc].bActive;
                    lVar2 = 0xc;
                  }
                  else if (aScriptRoadBlocks[0xd].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[0xd].bActive;
                    lVar2 = 0xd;
                  }
                  else if (aScriptRoadBlocks[0xe].bActive == '\0') {
                    pbVar1 = &aScriptRoadBlocks[0xe].bActive;
                    lVar2 = 0xe;
                  }
                  else {
                    if (aScriptRoadBlocks[0xf].bActive != '\0') {
                      return;
                    }
                    pbVar1 = &aScriptRoadBlocks[0xf].bActive;
                    lVar2 = 0xf;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *pbVar1 = '\x01';
  aScriptRoadBlocks[lVar2].bSafeToCreate = '\x01';
  aScriptRoadBlocks[lVar2].Coors1.super_RwV3d.x = ArgCoors1.super_RwV3d.x;
  aScriptRoadBlocks[lVar2].Coors1.super_RwV3d.y = ArgCoors1.super_RwV3d.y;
  aScriptRoadBlocks[lVar2].Coors1.super_RwV3d.z = ArgCoors1.super_RwV3d.z;
  aScriptRoadBlocks[lVar2].Coors2.super_RwV3d.x = ArgCoors2.super_RwV3d.x;
  aScriptRoadBlocks[lVar2].Coors2.super_RwV3d.y = ArgCoors2.super_RwV3d.y;
  aScriptRoadBlocks[lVar2].Coors2.super_RwV3d.z = ArgCoors2.super_RwV3d.z;
  *(bool *)(lVar2 * 0x1c + 0xa9ac5a) = bGangRoadBlock;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4ef3c0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4ef3cc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ef3cc` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ef3d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ac58, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x4ef3d0` | **CBRANCH** | `` | `(ram, 0x4ef478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ef3d8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ef3d8` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ef3d8` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4ef3dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ac74, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x4ef3dc` | **CBRANCH** | `` | `(ram, 0x4ef480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ef3e4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ef3e4` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ef3e4` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000110, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ef3e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ac90, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x4ef3e8` | **CBRANCH** | `` | `(ram, 0x4ef488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4ef3f0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ef3f0` | **PTRADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ef3f0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ef3f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9acac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x4ef3f4` | **CBRANCH** | `` | `(ram, 0x4ef490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4ef3fc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ef3fc` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4ef3fc` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ef400` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9acc8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x4ef400` | **CBRANCH** | `` | `(ram, 0x4ef498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4ef408` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ef408` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4ef408` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ef40c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ace4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x4ef40c` | **CBRANCH** | `` | `(ram, 0x4ef4a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4ef414` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ef414` | **PTRADD** | `(unique, 0x10000150, 8)` | `(unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4ef414` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ef418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x4ef418` | **CBRANCH** | `` | `(ram, 0x4ef4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4ef420` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4ef420` | **PTRADD** | `(unique, 0x10000160, 8)` | `(unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4ef420` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ef424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x4ef424` | **CBRANCH** | `` | `(ram, 0x4ef4b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4ef42c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ef42c` | **PTRADD** | `(unique, 0x10000170, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4ef42c` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ef430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad38, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x4ef430` | **CBRANCH** | `` | `(ram, 0x4ef4b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4ef438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x4ef438` | **CBRANCH** | `` | `(ram, 0x4ef4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ef440` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad70, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x4ef440` | **CBRANCH** | `` | `(ram, 0x4ef4cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4ef448` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x4ef448` | **CBRANCH** | `` | `(ram, 0x4ef4d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4ef450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ada8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x4ef450` | **CBRANCH** | `` | `(ram, 0x4ef4e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4ef458` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9adc4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x4ef458` | **CBRANCH** | `` | `(ram, 0x4ef4f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4ef460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9ade0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x4ef460` | **CBRANCH** | `` | `(ram, 0x4ef4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4ef468` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa9adfc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x4ef468` | **CBRANCH** | `` | `(ram, 0x4ef52c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4ef46c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ef46c` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4ef46c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000180, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4ef470` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 68 | `0x4ef474` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 69 | `0x4ef478` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4ef47c` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 71 | `0x4ef480` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 72 | `0x4ef484` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 73 | `0x4ef488` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 74 | `0x4ef48c` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 75 | `0x4ef490` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 76 | `0x4ef494` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 77 | `0x4ef498` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 78 | `0x4ef49c` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 79 | `0x4ef4a0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 80 | `0x4ef4a4` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 81 | `0x4ef4a8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 82 | `0x4ef4ac` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 83 | `0x4ef4b0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 84 | `0x4ef4b4` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 85 | `0x4ef4b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 86 | `0x4ef4bc` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 87 | `0x4ef4c0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ef4c0` | **PTRADD** | `(unique, 0x10000190, 8)` | `(unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4ef4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000190, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ef4c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 91 | `0x4ef4c8` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 92 | `0x4ef4cc` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4ef4cc` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000c8, 8), (const, 0xa, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4ef4cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4ef4d0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 96 | `0x4ef4d4` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 97 | `0x4ef4d8` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4ef4d8` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000d0, 8), (const, 0xb, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4ef4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4ef4dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 101 | `0x4ef4e0` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 102 | `0x4ef4e4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4ef4e4` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000d8, 8), (const, 0xc, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4ef4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ef4e8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 106 | `0x4ef4ec` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 107 | `0x4ef4f0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4ef4f0` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000e0, 8), (const, 0xd, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4ef4f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4ef4f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 111 | `0x4ef4f8` | **BRANCH** | `` | `(ram, 0x4ef504, 1)` | Unconditional jump to target address |
| 112 | `0x4ef4fc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ef4fc` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4ef4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4ef500` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 116 | `0x4ef504` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4ef504` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4ef510` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Integer multiplication |
| 119 | `0x4ef510` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4ef510` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4ef514` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ef514` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ef518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 139 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ef518` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ef518` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4ef518` | **PTRADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4ef518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000228, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ef51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x4ef51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 160 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ef51c` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ef51c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4ef51c` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4ef51c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4ef51c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4ef51c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4ef51c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ef51c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4ef51c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4ef520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 201 | `0x4ef520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x5060, 4)` | Store value to memory address |
| 202 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ef520` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ef520` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4ef520` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4ef520` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4ef520` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4ef520` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4ef520` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000268, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4ef520` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4ef520` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4ef520` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4ef520` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4ef524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 245 | `0x4ef524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 246 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ef524` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ef524` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ef524` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xa9ac40, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4ef524` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4ef524` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4ef524` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4ef524` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4ef524` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4ef524` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4ef524` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4ef524` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4ef528` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xa9ac5a, 8)` | Integer addition |
| 289 | `0x4ef528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000330, 8), (register, 0x4000, 1)` | Store value to memory address |
| 290 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ef528` | **INDIRECT** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ef528` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 307 | `0x4ef52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 308 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1)` | Direct copy/assignment of a value |
| 309 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1)` | Direct copy/assignment of a value |
| 310 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1)` | Direct copy/assignment of a value |
| 311 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1)` | Direct copy/assignment of a value |
| 312 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1)` | Direct copy/assignment of a value |
| 313 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1)` | Direct copy/assignment of a value |
| 314 | `0x4ef52c` | **COPY** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1)` | Direct copy/assignment of a value |
| 315 | `0x4ef52c` | **COPY** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1)` | Direct copy/assignment of a value |
| 316 | `0x4ef52c` | **COPY** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1)` | Direct copy/assignment of a value |
| 317 | `0x4ef52c` | **COPY** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1)` | Direct copy/assignment of a value |
| 318 | `0x4ef52c` | **COPY** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1)` | Direct copy/assignment of a value |
| 319 | `0x4ef52c` | **COPY** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1)` | Direct copy/assignment of a value |
| 320 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1)` | Direct copy/assignment of a value |
| 321 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1)` | Direct copy/assignment of a value |
| 322 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1)` | Direct copy/assignment of a value |
| 323 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1)` | Direct copy/assignment of a value |
| 324 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1)` | Direct copy/assignment of a value |
| 325 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1)` | Direct copy/assignment of a value |
| 326 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1)` | Direct copy/assignment of a value |
| 327 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1)` | Direct copy/assignment of a value |
| 328 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1)` | Direct copy/assignment of a value |
| 329 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1)` | Direct copy/assignment of a value |
| 330 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1)` | Direct copy/assignment of a value |
| 331 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1)` | Direct copy/assignment of a value |
| 332 | `0x4ef52c` | **COPY** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1)` | Direct copy/assignment of a value |
| 333 | `0x4ef52c` | **COPY** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1)` | Direct copy/assignment of a value |
| 334 | `0x4ef52c` | **COPY** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1)` | Direct copy/assignment of a value |
| 335 | `0x4ef52c` | **COPY** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1)` | Direct copy/assignment of a value |
| 336 | `0x4ef52c` | **COPY** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1)` | Direct copy/assignment of a value |
| 337 | `0x4ef52c` | **COPY** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1)` | Direct copy/assignment of a value |
| 338 | `0x4ef52c` | **COPY** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1)` | Direct copy/assignment of a value |
| 339 | `0x4ef52c` | **COPY** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1)` | Direct copy/assignment of a value |
| 340 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac58, 1)` | `(ram, 0xa9ac58, 1)` | Direct copy/assignment of a value |
| 341 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac74, 1)` | `(ram, 0xa9ac74, 1)` | Direct copy/assignment of a value |
| 342 | `0x4ef52c` | **COPY** | `(ram, 0xa9ac90, 1)` | `(ram, 0xa9ac90, 1)` | Direct copy/assignment of a value |
| 343 | `0x4ef52c` | **COPY** | `(ram, 0xa9acac, 1)` | `(ram, 0xa9acac, 1)` | Direct copy/assignment of a value |
| 344 | `0x4ef52c` | **COPY** | `(ram, 0xa9acc8, 1)` | `(ram, 0xa9acc8, 1)` | Direct copy/assignment of a value |
| 345 | `0x4ef52c` | **COPY** | `(ram, 0xa9ace4, 1)` | `(ram, 0xa9ace4, 1)` | Direct copy/assignment of a value |
| 346 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad00, 1)` | `(ram, 0xa9ad00, 1)` | Direct copy/assignment of a value |
| 347 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad1c, 1)` | `(ram, 0xa9ad1c, 1)` | Direct copy/assignment of a value |
| 348 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad38, 1)` | `(ram, 0xa9ad38, 1)` | Direct copy/assignment of a value |
| 349 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad54, 1)` | `(ram, 0xa9ad54, 1)` | Direct copy/assignment of a value |
| 350 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad70, 1)` | `(ram, 0xa9ad70, 1)` | Direct copy/assignment of a value |
| 351 | `0x4ef52c` | **COPY** | `(ram, 0xa9ad8c, 1)` | `(ram, 0xa9ad8c, 1)` | Direct copy/assignment of a value |
| 352 | `0x4ef52c` | **COPY** | `(ram, 0xa9ada8, 1)` | `(ram, 0xa9ada8, 1)` | Direct copy/assignment of a value |
| 353 | `0x4ef52c` | **COPY** | `(ram, 0xa9adc4, 1)` | `(ram, 0xa9adc4, 1)` | Direct copy/assignment of a value |
| 354 | `0x4ef52c` | **COPY** | `(ram, 0xa9ade0, 1)` | `(ram, 0xa9ade0, 1)` | Direct copy/assignment of a value |
| 355 | `0x4ef52c` | **COPY** | `(ram, 0xa9adfc, 1)` | `(ram, 0xa9adfc, 1)` | Direct copy/assignment of a value |
| 356 | `0x4ef52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgCoors1 | (VARIABLE, 0x0, 12) | ? | — | 216 | 219 | 3 |
| bGangRoadBlock | (register, 0x4000, 1) | ? | — | 131 | 131 | 0 |
| ArgCoors2 | (VARIABLE, 0x10, 12) | ? | — | 220 | 223 | 3 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 557 | 287 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 569 | 299 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 567 | 297 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 565 | 295 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 563 | 293 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 561 | 291 |
| pbVar1 | (unique, 0x23700, 8) | ? | — | 270 | 559 | 289 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 113 | 270 | 157 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 555 | 285 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 553 | 283 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 551 | 281 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 549 | 279 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 547 | 277 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 545 | 275 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 543 | 273 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 541 | 271 |
| pbVar1 | (register, 0x4048, 8) | ? | — | 270 | 539 | 269 |
| lVar2 | (register, 0x4050, 8) | ? | — | 109 | 590 | 481 |
| lVar2 | (register, 0x4050, 8) | ? | — | 101 | 281 | 180 |
| lVar2 | (register, 0x4050, 8) | ? | — | 143 | 281 | 138 |
| lVar2 | (register, 0x4050, 8) | ? | — | 151 | 281 | 130 |
| lVar2 | (register, 0x4050, 8) | ? | — | 162 | 281 | 119 |
| lVar2 | (register, 0x4050, 8) | ? | — | 171 | 281 | 110 |
| lVar2 | (register, 0x4050, 8) | ? | — | 180 | 281 | 101 |
| lVar2 | (register, 0x4050, 8) | ? | — | 189 | 281 | 92 |
| lVar2 | (register, 0x4050, 8) | ? | — | 191 | 281 | 90 |
| lVar2 | (register, 0x4050, 8) | ? | — | 195 | 281 | 86 |
| lVar2 | (register, 0x4050, 8) | ? | — | 199 | 281 | 82 |
| lVar2 | (register, 0x4050, 8) | ? | — | 201 | 281 | 80 |
| lVar2 | (register, 0x4050, 8) | ? | — | 203 | 281 | 78 |
| lVar2 | (register, 0x4050, 8) | ? | — | 207 | 281 | 74 |
| lVar2 | (register, 0x4050, 8) | ? | — | 209 | 281 | 72 |
| lVar2 | (register, 0x4050, 8) | ? | — | 211 | 281 | 70 |
| lVar2 | (register, 0x4050, 8) | ? | — | 213 | 281 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgCoors1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bGangRoadBlock | bool | 1 |
| ArgCoors2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar1 | (register, 0x4048, 8) | 0x4ef504 | STORE@0x4ef514 |
| lVar2 | (register, 0x4050, 8) | 0x4ef504 | INT_MULT@0x4ef510, PTRADD@0x4ef510, PTRADD@0x4ef518, PTRADD@0x4ef51c, PTRADD@0x4ef520, ... |

### SSA Def-Use Graph

Nodes: 37 | Edges: 82

## Decompiler AST

Nodes: 749 | Edges: 748

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ef3c0 | — |
| block_1 | BlockNode | B1 | 0x4ef478 | — |
| block_2 | BlockNode | B2 | 0x4ef3d4 | — |
| block_3 | BlockNode | B3 | 0x4ef480 | — |
| block_4 | BlockNode | B4 | 0x4ef3e0 | — |
| block_5 | BlockNode | B5 | 0x4ef488 | — |
| block_6 | BlockNode | B6 | 0x4ef3ec | — |
| block_7 | BlockNode | B7 | 0x4ef490 | — |
| block_8 | BlockNode | B8 | 0x4ef3f8 | — |
| block_9 | BlockNode | B9 | 0x4ef498 | — |
| block_10 | BlockNode | B10 | 0x4ef404 | — |
| block_11 | BlockNode | B11 | 0x4ef4a0 | — |
| block_12 | BlockNode | B12 | 0x4ef410 | — |
| block_13 | BlockNode | B13 | 0x4ef4a8 | — |
| block_14 | BlockNode | B14 | 0x4ef41c | — |
| block_15 | BlockNode | B15 | 0x4ef4b0 | — |
| block_16 | BlockNode | B16 | 0x4ef428 | — |
| block_17 | BlockNode | B17 | 0x4ef4b8 | — |
| block_18 | BlockNode | B18 | 0x4ef434 | — |
| block_19 | BlockNode | B19 | 0x4ef4c0 | — |
| block_20 | BlockNode | B20 | 0x4ef43c | — |
| block_21 | BlockNode | B21 | 0x4ef4cc | — |
| block_22 | BlockNode | B22 | 0x4ef444 | — |
| block_23 | BlockNode | B23 | 0x4ef4d8 | — |
| block_24 | BlockNode | B24 | 0x4ef44c | — |
| block_25 | BlockNode | B25 | 0x4ef4e4 | — |
| block_26 | BlockNode | B26 | 0x4ef454 | — |
| block_27 | BlockNode | B27 | 0x4ef4f0 | — |
| block_28 | BlockNode | B28 | 0x4ef45c | — |
| block_29 | BlockNode | B29 | 0x4ef4fc | — |
| block_30 | BlockNode | B30 | 0x4ef464 | — |
| block_31 | BlockNode | B31 | 0x4ef52c | — |
| block_32 | BlockNode | B32 | 0x4ef46c | — |
| block_33 | BlockNode | B33 | 0x4ef504 | — |
| stmt_0 | StmtNode | assignment | 0x4ef3c0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ef3c0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ef3c0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ef3c0 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ef3c0 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ef3c0 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ef3cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ef3cc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ef3d0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ac58, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4ef3d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ef478, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ef3d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ef3d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000100, 8) (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ef3d8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x10000100, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ef3dc | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ac74, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4ef3dc | 14 |
| expr_29 | ExprNode | None (ram, 0x4ef480, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ef3e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ef3e4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ef3e4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x10000110, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ef3e8 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ac90, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4ef3e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4ef488, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ef3f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ef3f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x4ef3f0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ef3f4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9acac, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4ef3f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x4ef490, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ef3fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ef3fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x4ef3fc | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ef400 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9acc8, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4ef400 | 29 |
| expr_59 | ExprNode | None (ram, 0x4ef498, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ef408 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ef408 | 31 |
| expr_63 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ef408 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ef40c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ace4, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4ef40c | 34 |
| expr_69 | ExprNode | None (ram, 0x4ef4a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ef414 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ef414 | 36 |
| expr_73 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x4ef414 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ef418 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4ef418 | 39 |
| expr_79 | ExprNode | None (ram, 0x4ef4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ef420 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ef420 | 41 |
| expr_83 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x4ef420 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ef424 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad1c, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4ef424 | 44 |
| expr_89 | ExprNode | None (ram, 0x4ef4b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ef42c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ef42c | 46 |
| expr_93 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | assignment | 0x4ef42c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ef430 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad38, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x4ef430 | 49 |
| expr_99 | ExprNode | None (ram, 0x4ef4b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ef438 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad54, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4ef438 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ef4c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ef440 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad70, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4ef440 | 53 |
| expr_107 | ExprNode | None (ram, 0x4ef4cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ef448 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ad8c, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4ef448 | 55 |
| expr_111 | ExprNode | None (ram, 0x4ef4d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ef450 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ada8, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x4ef450 | 57 |
| expr_115 | ExprNode | None (ram, 0x4ef4e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ef458 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9adc4, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4ef458 | 59 |
| expr_119 | ExprNode | None (ram, 0x4ef4f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ef460 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9ade0, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4ef460 | 61 |
| expr_123 | ExprNode | None (ram, 0x4ef4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ef468 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (ram, 0xa9adfc, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4ef468 | 63 |
| expr_127 | ExprNode | None (ram, 0x4ef52c, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ef46c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ef46c | 65 |
| expr_131 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x4ef46c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000180, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ef470 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0xf, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4ef474 | 68 |
| expr_137 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ef478 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4ef47c | 70 |
| expr_141 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ef480 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x4ef484 | 72 |
| expr_145 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ef488 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4ef48c | 74 |
| expr_149 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ef490 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4ef494 | 76 |
| expr_153 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ef498 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4ef49c | 78 |
| expr_157 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ef4a0 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4ef4a4 | 80 |
| expr_161 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ef4a8 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4ef4ac | 82 |
| expr_165 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ef4b0 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4ef4b4 | 84 |
| expr_169 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ef4b8 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4ef4bc | 86 |
| expr_173 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ef4c0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ef4c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x4ef4c0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000190, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ef4c4 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x4ef4c8 | 91 |
| expr_183 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ef4cc | 92 |
| expr_185 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ef4cc | 93 |
| expr_187 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000c8, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x4ef4cc | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a0, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ef4d0 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (const, 0xa, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x4ef4d4 | 96 |
| expr_193 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ef4d8 | 97 |
| expr_195 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ef4d8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000d0, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x4ef4d8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ef4dc | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0xb, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4ef4e0 | 101 |
| expr_203 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ef4e4 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ef4e4 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000d8, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x4ef4e4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c0, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ef4e8 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x4ef4ec | 106 |
| expr_213 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ef4f0 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ef4f0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000e0, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x4ef4f0 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d0, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ef4f4 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0xd, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4ef4f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x4ef504, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ef4fc | 112 |
| expr_225 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ef4fc | 113 |
| expr_227 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x4ef4fc | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e0, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ef500 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (const, 0xe, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ef504 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x4ef504 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x4ef510 | 118 |
| expr_237 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ef510 | 119 |
| expr_239 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ef510 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x10000010, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_242 | StmtNode | store | 0x4ef514 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ef514 | 122 |
| expr_245 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x71, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ef514 | 123 |
| expr_247 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x71, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ef514 | 124 |
| expr_249 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x71, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ef514 | 125 |
| expr_251 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x71, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ef514 | 126 |
| expr_253 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x71, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ef514 | 127 |
| expr_255 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x71, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ef514 | 128 |
| expr_257 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x71, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ef514 | 129 |
| expr_259 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x71, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ef514 | 130 |
| expr_261 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x71, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ef514 | 131 |
| expr_263 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x71, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ef514 | 132 |
| expr_265 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x71, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ef514 | 133 |
| expr_267 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x71, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ef514 | 134 |
| expr_269 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x71, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ef514 | 135 |
| expr_271 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x71, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ef514 | 136 |
| expr_273 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x71, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ef514 | 137 |
| expr_275 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x71, 4) | — | — |
| stmt_276 | StmtNode | store | 0x4ef518 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ef518 | 139 |
| expr_279 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x74, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ef518 | 140 |
| expr_281 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x74, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ef518 | 141 |
| expr_283 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x74, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ef518 | 142 |
| expr_285 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x74, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ef518 | 143 |
| expr_287 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x74, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ef518 | 144 |
| expr_289 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x74, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ef518 | 145 |
| expr_291 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x74, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ef518 | 146 |
| expr_293 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x74, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ef518 | 147 |
| expr_295 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x74, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ef518 | 148 |
| expr_297 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x74, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ef518 | 149 |
| expr_299 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x74, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ef518 | 150 |
| expr_301 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x74, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ef518 | 151 |
| expr_303 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x74, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ef518 | 152 |
| expr_305 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x74, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ef518 | 153 |
| expr_307 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x74, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ef518 | 154 |
| expr_309 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x74, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ef518 | 155 |
| expr_311 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ef518 | 156 |
| expr_313 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000070, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x4ef518 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000228, 8), (const, 0x19, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4ef51c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | store | 0x4ef51c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ef51c | 160 |
| expr_321 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x76, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ef51c | 161 |
| expr_323 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x78, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ef51c | 162 |
| expr_325 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x76, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ef51c | 163 |
| expr_327 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x78, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ef51c | 164 |
| expr_329 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x76, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ef51c | 165 |
| expr_331 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x78, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ef51c | 166 |
| expr_333 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x76, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ef51c | 167 |
| expr_335 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x78, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ef51c | 168 |
| expr_337 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x76, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ef51c | 169 |
| expr_339 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x78, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ef51c | 170 |
| expr_341 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x76, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ef51c | 171 |
| expr_343 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x78, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ef51c | 172 |
| expr_345 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x76, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ef51c | 173 |
| expr_347 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x78, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ef51c | 174 |
| expr_349 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x76, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ef51c | 175 |
| expr_351 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x78, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ef51c | 176 |
| expr_353 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x76, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ef51c | 177 |
| expr_355 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x78, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ef51c | 178 |
| expr_357 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x76, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ef51c | 179 |
| expr_359 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x78, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ef51c | 180 |
| expr_361 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x76, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ef51c | 181 |
| expr_363 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x78, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ef51c | 182 |
| expr_365 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x76, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ef51c | 183 |
| expr_367 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x78, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ef51c | 184 |
| expr_369 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x76, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ef51c | 185 |
| expr_371 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x78, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ef51c | 186 |
| expr_373 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x76, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ef51c | 187 |
| expr_375 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x78, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ef51c | 188 |
| expr_377 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x76, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ef51c | 189 |
| expr_379 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x78, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ef51c | 190 |
| expr_381 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x76, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ef51c | 191 |
| expr_383 | ExprNode | (ram, 0xa9adfc, 1) (ram, 0xa9adfc, 1), (const, 0x78, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ef51c | 192 |
| expr_385 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xa9ac40, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ef51c | 193 |
| expr_387 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000018, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x4ef51c | 194 |
| expr_389 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ef51c | 195 |
| expr_391 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ef51c | 196 |
| expr_393 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ef51c | 197 |
| expr_395 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ef51c | 198 |
| expr_397 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002b0, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ef51c | 199 |
| expr_399 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x4ef520 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | store | 0x4ef520 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x5060, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ef520 | 202 |
| expr_405 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x7a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ef520 | 203 |
| expr_407 | ExprNode | (ram, 0xa9ac58, 1) (ram, 0xa9ac58, 1), (const, 0x7c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ef520 | 204 |
| expr_409 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x7a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ef520 | 205 |
| expr_411 | ExprNode | (ram, 0xa9ac74, 1) (ram, 0xa9ac74, 1), (const, 0x7c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ef520 | 206 |
| expr_413 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x7a, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ef520 | 207 |
| expr_415 | ExprNode | (ram, 0xa9ac90, 1) (ram, 0xa9ac90, 1), (const, 0x7c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ef520 | 208 |
| expr_417 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x7a, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ef520 | 209 |
| expr_419 | ExprNode | (ram, 0xa9acac, 1) (ram, 0xa9acac, 1), (const, 0x7c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ef520 | 210 |
| expr_421 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x7a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ef520 | 211 |
| expr_423 | ExprNode | (ram, 0xa9acc8, 1) (ram, 0xa9acc8, 1), (const, 0x7c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ef520 | 212 |
| expr_425 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x7a, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ef520 | 213 |
| expr_427 | ExprNode | (ram, 0xa9ace4, 1) (ram, 0xa9ace4, 1), (const, 0x7c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ef520 | 214 |
| expr_429 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x7a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ef520 | 215 |
| expr_431 | ExprNode | (ram, 0xa9ad00, 1) (ram, 0xa9ad00, 1), (const, 0x7c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ef520 | 216 |
| expr_433 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x7a, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ef520 | 217 |
| expr_435 | ExprNode | (ram, 0xa9ad1c, 1) (ram, 0xa9ad1c, 1), (const, 0x7c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ef520 | 218 |
| expr_437 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x7a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ef520 | 219 |
| expr_439 | ExprNode | (ram, 0xa9ad38, 1) (ram, 0xa9ad38, 1), (const, 0x7c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ef520 | 220 |
| expr_441 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x7a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ef520 | 221 |
| expr_443 | ExprNode | (ram, 0xa9ad54, 1) (ram, 0xa9ad54, 1), (const, 0x7c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ef520 | 222 |
| expr_445 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x7a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ef520 | 223 |
| expr_447 | ExprNode | (ram, 0xa9ad70, 1) (ram, 0xa9ad70, 1), (const, 0x7c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ef520 | 224 |
| expr_449 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x7a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ef520 | 225 |
| expr_451 | ExprNode | (ram, 0xa9ad8c, 1) (ram, 0xa9ad8c, 1), (const, 0x7c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ef520 | 226 |
| expr_453 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x7a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ef520 | 227 |
| expr_455 | ExprNode | (ram, 0xa9ada8, 1) (ram, 0xa9ada8, 1), (const, 0x7c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ef520 | 228 |
| expr_457 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x7a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ef520 | 229 |
| expr_459 | ExprNode | (ram, 0xa9adc4, 1) (ram, 0xa9adc4, 1), (const, 0x7c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ef520 | 230 |
| expr_461 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x7a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ef520 | 231 |
| expr_463 | ExprNode | (ram, 0xa9ade0, 1) (ram, 0xa9ade0, 1), (const, 0x7c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4ef520 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ef3c0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4ef3c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4ef3c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4ef3c0 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x4ef3c0 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x4ef3c0 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x4ef3cc | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 7 | 0x4ef3cc | (register, 0x4048, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | inferred |
| 8 | 0x4ef3d0 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ac58, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ac58, 1), (const, 0x0, 1) | inferred |
| 9 | 0x4ef3d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef478, 1) |  | (ram, 0x4ef478, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4ef3d8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 11 | 0x4ef3d8 | (unique, 0x10000100, 8) = ptradd((unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000100, 8) | (unique, 0x10000080, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x4ef3d8 | (register, 0x4048, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000100, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4ef3dc | (unique, 0x31500, 1) = int_equal((ram, 0xa9ac74, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ac74, 1), (const, 0x0, 1) | inferred |
| 14 | 0x4ef3dc | if ((unique, 0x31500, 1)) goto (ram, 0x4ef480, 1) |  | (ram, 0x4ef480, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4ef3e4 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 16 | 0x4ef3e4 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x4ef3e4 | (register, 0x4048, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000110, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4ef3e8 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ac90, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ac90, 1), (const, 0x0, 1) | inferred |
| 19 | 0x4ef3e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef488, 1) |  | (ram, 0x4ef488, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x4ef3f0 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 21 | 0x4ef3f0 | (unique, 0x10000120, 8) = ptradd((unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000090, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 22 | 0x4ef3f0 | (register, 0x4048, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4ef3f4 | (unique, 0x31500, 1) = int_equal((ram, 0xa9acac, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9acac, 1), (const, 0x0, 1) | inferred |
| 24 | 0x4ef3f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef490, 1) |  | (ram, 0x4ef490, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x4ef3fc | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 26 | 0x4ef3fc | (unique, 0x10000130, 8) = ptradd((unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x1c, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000098, 8), (const, 0x4, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x4ef3fc | (register, 0x4048, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4ef400 | (unique, 0x31500, 1) = int_equal((ram, 0xa9acc8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9acc8, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4ef400 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef498, 1) |  | (ram, 0x4ef498, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4ef408 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 31 | 0x4ef408 | (unique, 0x10000140, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x1c, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000a0, 8), (const, 0x5, 8), (const, 0x1c, 8) | inferred |
| 32 | 0x4ef408 | (register, 0x4048, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 33 | 0x4ef40c | (unique, 0x31500, 1) = int_equal((ram, 0xa9ace4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ace4, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4ef40c | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4a0, 1) |  | (ram, 0x4ef4a0, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x4ef414 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 36 | 0x4ef414 | (unique, 0x10000150, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x1c, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000a8, 8), (const, 0x6, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x4ef414 | (register, 0x4048, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4ef418 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x4ef418 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4a8, 1) |  | (ram, 0x4ef4a8, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x4ef420 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 41 | 0x4ef420 | (unique, 0x10000160, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x1c, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000b0, 8), (const, 0x7, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x4ef420 | (register, 0x4048, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 43 | 0x4ef424 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad1c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad1c, 1), (const, 0x0, 1) | inferred |
| 44 | 0x4ef424 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4b0, 1) |  | (ram, 0x4ef4b0, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4ef42c | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 46 | 0x4ef42c | (unique, 0x10000170, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x1c, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x4ef42c | (register, 0x4048, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | inferred |
| 48 | 0x4ef430 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad38, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad38, 1), (const, 0x0, 1) | inferred |
| 49 | 0x4ef430 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4b8, 1) |  | (ram, 0x4ef4b8, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x4ef438 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad54, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad54, 1), (const, 0x0, 1) | inferred |
| 51 | 0x4ef438 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4c0, 1) |  | (ram, 0x4ef4c0, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x4ef440 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad70, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad70, 1), (const, 0x0, 1) | inferred |
| 53 | 0x4ef440 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4cc, 1) |  | (ram, 0x4ef4cc, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x4ef448 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ad8c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ad8c, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4ef448 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4d8, 1) |  | (ram, 0x4ef4d8, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x4ef450 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ada8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ada8, 1), (const, 0x0, 1) | inferred |
| 57 | 0x4ef450 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4e4, 1) |  | (ram, 0x4ef4e4, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x4ef458 | (unique, 0x31500, 1) = int_equal((ram, 0xa9adc4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9adc4, 1), (const, 0x0, 1) | inferred |
| 59 | 0x4ef458 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4f0, 1) |  | (ram, 0x4ef4f0, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x4ef460 | (unique, 0x31500, 1) = int_equal((ram, 0xa9ade0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9ade0, 1), (const, 0x0, 1) | inferred |
| 61 | 0x4ef460 | if ((unique, 0x31500, 1)) goto (ram, 0x4ef4fc, 1) |  | (ram, 0x4ef4fc, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x4ef468 | (unique, 0x31300, 1) = int_notequal((ram, 0xa9adfc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa9adfc, 1), (const, 0x0, 1) | inferred |
| 63 | 0x4ef468 | if ((unique, 0x31300, 1)) goto (ram, 0x4ef52c, 1) |  | (ram, 0x4ef52c, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x4ef46c | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 65 | 0x4ef46c | (unique, 0x10000180, 8) = ptradd((unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x1c, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000f0, 8), (const, 0xf, 8), (const, 0x1c, 8) | inferred |
| 66 | 0x4ef46c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000180, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4ef470 | (register, 0x4050, 8) = copy((const, 0xf, 8)) | (register, 0x4050, 8) | (const, 0xf, 8) | inferred |
| 68 | 0x4ef474 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 69 | 0x4ef478 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x4ef47c | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 71 | 0x4ef480 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 72 | 0x4ef484 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 73 | 0x4ef488 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 74 | 0x4ef48c | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 75 | 0x4ef490 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 76 | 0x4ef494 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 77 | 0x4ef498 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 78 | 0x4ef49c | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 79 | 0x4ef4a0 | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 80 | 0x4ef4a4 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 81 | 0x4ef4a8 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 82 | 0x4ef4ac | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 83 | 0x4ef4b0 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 84 | 0x4ef4b4 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 85 | 0x4ef4b8 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 86 | 0x4ef4bc | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 87 | 0x4ef4c0 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 88 | 0x4ef4c0 | (unique, 0x10000190, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1c, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000c0, 8), (const, 0x9, 8), (const, 0x1c, 8) | inferred |
| 89 | 0x4ef4c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000190, 8), (const, 0x18, 8) | inferred |
| 90 | 0x4ef4c4 | (register, 0x4050, 8) = copy((const, 0x9, 8)) | (register, 0x4050, 8) | (const, 0x9, 8) | inferred |
| 91 | 0x4ef4c8 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 92 | 0x4ef4cc | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 93 | 0x4ef4cc | (unique, 0x100001a0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0xa, 8), (const, 0x1c, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000c8, 8), (const, 0xa, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x4ef4cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a0, 8), (const, 0x18, 8) | inferred |
| 95 | 0x4ef4d0 | (register, 0x4050, 8) = copy((const, 0xa, 8)) | (register, 0x4050, 8) | (const, 0xa, 8) | inferred |
| 96 | 0x4ef4d4 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 97 | 0x4ef4d8 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 98 | 0x4ef4d8 | (unique, 0x100001b0, 8) = ptradd((unique, 0x100000d0, 8), (const, 0xb, 8), (const, 0x1c, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000d0, 8), (const, 0xb, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x4ef4d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | inferred |
| 100 | 0x4ef4dc | (register, 0x4050, 8) = copy((const, 0xb, 8)) | (register, 0x4050, 8) | (const, 0xb, 8) | inferred |
| 101 | 0x4ef4e0 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 102 | 0x4ef4e4 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 103 | 0x4ef4e4 | (unique, 0x100001c0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0xc, 8), (const, 0x1c, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000d8, 8), (const, 0xc, 8), (const, 0x1c, 8) | inferred |
| 104 | 0x4ef4e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c0, 8), (const, 0x18, 8) | inferred |
| 105 | 0x4ef4e8 | (register, 0x4050, 8) = copy((const, 0xc, 8)) | (register, 0x4050, 8) | (const, 0xc, 8) | inferred |
| 106 | 0x4ef4ec | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 107 | 0x4ef4f0 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 108 | 0x4ef4f0 | (unique, 0x100001d0, 8) = ptradd((unique, 0x100000e0, 8), (const, 0xd, 8), (const, 0x1c, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000e0, 8), (const, 0xd, 8), (const, 0x1c, 8) | inferred |
| 109 | 0x4ef4f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d0, 8), (const, 0x18, 8) | inferred |
| 110 | 0x4ef4f4 | (register, 0x4050, 8) = copy((const, 0xd, 8)) | (register, 0x4050, 8) | (const, 0xd, 8) | inferred |
| 111 | 0x4ef4f8 | branch((ram, 0x4ef504, 1)) |  | (ram, 0x4ef504, 1) | inferred |
| 112 | 0x4ef4fc | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 113 | 0x4ef4fc | (unique, 0x100001e0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x1c, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000e8, 8), (const, 0xe, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x4ef4fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e0, 8), (const, 0x18, 8) | inferred |
| 115 | 0x4ef500 | (register, 0x4050, 8) = copy((const, 0xe, 8)) | (register, 0x4050, 8) | (const, 0xe, 8) | inferred |
| 116 | 0x4ef504 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 117 | 0x4ef504 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 118 | 0x4ef510 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 119 | 0x4ef510 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 120 | 0x4ef510 | (register, 0x4040, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (register, 0x4040, 8) | (unique, 0x10000010, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x4ef514 | *((register, 0x4048, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | exact |
| 122 | 0x4ef514 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x71, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x71, 4) | inferred |
| 123 | 0x4ef514 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x71, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x71, 4) | inferred |
| 124 | 0x4ef514 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x71, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x71, 4) | inferred |
| 125 | 0x4ef514 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x71, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x71, 4) | inferred |
| 126 | 0x4ef514 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x71, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x71, 4) | inferred |
| 127 | 0x4ef514 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x71, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x71, 4) | inferred |
| 128 | 0x4ef514 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x71, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x71, 4) | inferred |
| 129 | 0x4ef514 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x71, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x71, 4) | inferred |
| 130 | 0x4ef514 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x71, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x71, 4) | inferred |
| 131 | 0x4ef514 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x71, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x71, 4) | inferred |
| 132 | 0x4ef514 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x71, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x71, 4) | inferred |
| 133 | 0x4ef514 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x71, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x71, 4) | inferred |
| 134 | 0x4ef514 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x71, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x71, 4) | inferred |
| 135 | 0x4ef514 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x71, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x71, 4) | inferred |
| 136 | 0x4ef514 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x71, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x71, 4) | inferred |
| 137 | 0x4ef514 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x71, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x71, 4) | inferred |
| 138 | 0x4ef518 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 139 | 0x4ef518 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x74, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x74, 4) | inferred |
| 140 | 0x4ef518 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x74, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x74, 4) | inferred |
| 141 | 0x4ef518 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x74, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x74, 4) | inferred |
| 142 | 0x4ef518 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x74, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x74, 4) | inferred |
| 143 | 0x4ef518 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x74, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x74, 4) | inferred |
| 144 | 0x4ef518 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x74, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x74, 4) | inferred |
| 145 | 0x4ef518 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x74, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x74, 4) | inferred |
| 146 | 0x4ef518 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x74, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x74, 4) | inferred |
| 147 | 0x4ef518 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x74, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x74, 4) | inferred |
| 148 | 0x4ef518 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x74, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x74, 4) | inferred |
| 149 | 0x4ef518 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x74, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x74, 4) | inferred |
| 150 | 0x4ef518 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x74, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x74, 4) | inferred |
| 151 | 0x4ef518 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x74, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x74, 4) | inferred |
| 152 | 0x4ef518 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x74, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x74, 4) | inferred |
| 153 | 0x4ef518 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x74, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x74, 4) | inferred |
| 154 | 0x4ef518 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x74, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x74, 4) | inferred |
| 155 | 0x4ef518 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 156 | 0x4ef518 | (unique, 0x10000228, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 157 | 0x4ef518 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000228, 8), (const, 0x19, 8) | inferred |
| 158 | 0x4ef51c | *((unique, 0x10000328, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (register, 0x5000, 4) | exact |
| 159 | 0x4ef51c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 160 | 0x4ef51c | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x76, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x76, 4) | inferred |
| 161 | 0x4ef51c | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x78, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x78, 4) | inferred |
| 162 | 0x4ef51c | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x76, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x76, 4) | inferred |
| 163 | 0x4ef51c | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x78, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x78, 4) | inferred |
| 164 | 0x4ef51c | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x76, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x76, 4) | inferred |
| 165 | 0x4ef51c | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x78, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x78, 4) | inferred |
| 166 | 0x4ef51c | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x76, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x76, 4) | inferred |
| 167 | 0x4ef51c | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x78, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x78, 4) | inferred |
| 168 | 0x4ef51c | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x76, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x76, 4) | inferred |
| 169 | 0x4ef51c | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x78, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x78, 4) | inferred |
| 170 | 0x4ef51c | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x76, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x76, 4) | inferred |
| 171 | 0x4ef51c | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x78, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x78, 4) | inferred |
| 172 | 0x4ef51c | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x76, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x76, 4) | inferred |
| 173 | 0x4ef51c | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x78, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x78, 4) | inferred |
| 174 | 0x4ef51c | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x76, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x76, 4) | inferred |
| 175 | 0x4ef51c | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x78, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x78, 4) | inferred |
| 176 | 0x4ef51c | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x76, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x76, 4) | inferred |
| 177 | 0x4ef51c | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x78, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x78, 4) | inferred |
| 178 | 0x4ef51c | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x76, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x76, 4) | inferred |
| 179 | 0x4ef51c | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x78, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x78, 4) | inferred |
| 180 | 0x4ef51c | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x76, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x76, 4) | inferred |
| 181 | 0x4ef51c | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x78, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x78, 4) | inferred |
| 182 | 0x4ef51c | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x76, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x76, 4) | inferred |
| 183 | 0x4ef51c | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x78, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x78, 4) | inferred |
| 184 | 0x4ef51c | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x76, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x76, 4) | inferred |
| 185 | 0x4ef51c | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x78, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x78, 4) | inferred |
| 186 | 0x4ef51c | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x76, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x76, 4) | inferred |
| 187 | 0x4ef51c | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x78, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x78, 4) | inferred |
| 188 | 0x4ef51c | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x76, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x76, 4) | inferred |
| 189 | 0x4ef51c | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x78, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x78, 4) | inferred |
| 190 | 0x4ef51c | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x76, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x76, 4) | inferred |
| 191 | 0x4ef51c | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x78, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x78, 4) | inferred |
| 192 | 0x4ef51c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 193 | 0x4ef51c | (unique, 0x10000238, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000018, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 194 | 0x4ef51c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4ef51c | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4ef51c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4ef51c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4ef51c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4ef51c | (unique, 0x10000328, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4ef520 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 201 | 0x4ef520 | *((unique, 0x10000308, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (register, 0x5060, 4) | exact |
| 202 | 0x4ef520 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x7a, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x7a, 4) | inferred |
| 203 | 0x4ef520 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x7c, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x7c, 4) | inferred |
| 204 | 0x4ef520 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x7a, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x7a, 4) | inferred |
| 205 | 0x4ef520 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x7c, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x7c, 4) | inferred |
| 206 | 0x4ef520 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x7a, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x7a, 4) | inferred |
| 207 | 0x4ef520 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x7c, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x7c, 4) | inferred |
| 208 | 0x4ef520 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x7a, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x7a, 4) | inferred |
| 209 | 0x4ef520 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x7c, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x7c, 4) | inferred |
| 210 | 0x4ef520 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x7a, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x7a, 4) | inferred |
| 211 | 0x4ef520 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x7c, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x7c, 4) | inferred |
| 212 | 0x4ef520 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x7a, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x7a, 4) | inferred |
| 213 | 0x4ef520 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x7c, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x7c, 4) | inferred |
| 214 | 0x4ef520 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x7a, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x7a, 4) | inferred |
| 215 | 0x4ef520 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x7c, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x7c, 4) | inferred |
| 216 | 0x4ef520 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x7a, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x7a, 4) | inferred |
| 217 | 0x4ef520 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x7c, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x7c, 4) | inferred |
| 218 | 0x4ef520 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x7a, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x7a, 4) | inferred |
| 219 | 0x4ef520 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x7c, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x7c, 4) | inferred |
| 220 | 0x4ef520 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x7a, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x7a, 4) | inferred |
| 221 | 0x4ef520 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x7c, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x7c, 4) | inferred |
| 222 | 0x4ef520 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x7a, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x7a, 4) | inferred |
| 223 | 0x4ef520 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x7c, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x7c, 4) | inferred |
| 224 | 0x4ef520 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x7a, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x7a, 4) | inferred |
| 225 | 0x4ef520 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x7c, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x7c, 4) | inferred |
| 226 | 0x4ef520 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x7a, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x7a, 4) | inferred |
| 227 | 0x4ef520 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x7c, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x7c, 4) | inferred |
| 228 | 0x4ef520 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x7a, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x7a, 4) | inferred |
| 229 | 0x4ef520 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x7c, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x7c, 4) | inferred |
| 230 | 0x4ef520 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x7a, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x7a, 4) | inferred |
| 231 | 0x4ef520 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x7c, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x7c, 4) | inferred |
| 232 | 0x4ef520 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x7a, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x7a, 4) | inferred |
| 233 | 0x4ef520 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x7c, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x7c, 4) | inferred |
| 234 | 0x4ef520 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 235 | 0x4ef520 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 236 | 0x4ef520 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000028, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 237 | 0x4ef520 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4ef520 | (unique, 0x10000268, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000038, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 239 | 0x4ef520 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000268, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000268, 8), (const, 0xc, 8) | inferred |
| 240 | 0x4ef520 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4ef520 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4ef520 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4ef520 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 244 | 0x4ef524 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 245 | 0x4ef524 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 246 | 0x4ef524 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x7e, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x7e, 4) | inferred |
| 247 | 0x4ef524 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x80, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x80, 4) | inferred |
| 248 | 0x4ef524 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x7e, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x7e, 4) | inferred |
| 249 | 0x4ef524 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x80, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x80, 4) | inferred |
| 250 | 0x4ef524 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x7e, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x7e, 4) | inferred |
| 251 | 0x4ef524 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x80, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x80, 4) | inferred |
| 252 | 0x4ef524 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x7e, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x7e, 4) | inferred |
| 253 | 0x4ef524 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x80, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x80, 4) | inferred |
| 254 | 0x4ef524 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x7e, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x7e, 4) | inferred |
| 255 | 0x4ef524 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x80, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x80, 4) | inferred |
| 256 | 0x4ef524 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x7e, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x7e, 4) | inferred |
| 257 | 0x4ef524 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x80, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x80, 4) | inferred |
| 258 | 0x4ef524 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x7e, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x7e, 4) | inferred |
| 259 | 0x4ef524 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x80, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x80, 4) | inferred |
| 260 | 0x4ef524 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x7e, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x7e, 4) | inferred |
| 261 | 0x4ef524 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x80, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x80, 4) | inferred |
| 262 | 0x4ef524 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x7e, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x7e, 4) | inferred |
| 263 | 0x4ef524 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x80, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x80, 4) | inferred |
| 264 | 0x4ef524 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x7e, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x7e, 4) | inferred |
| 265 | 0x4ef524 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x80, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x80, 4) | inferred |
| 266 | 0x4ef524 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x7e, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x7e, 4) | inferred |
| 267 | 0x4ef524 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x80, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x80, 4) | inferred |
| 268 | 0x4ef524 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x7e, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x7e, 4) | inferred |
| 269 | 0x4ef524 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x80, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x80, 4) | inferred |
| 270 | 0x4ef524 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x7e, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x7e, 4) | inferred |
| 271 | 0x4ef524 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x80, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x80, 4) | inferred |
| 272 | 0x4ef524 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x7e, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x7e, 4) | inferred |
| 273 | 0x4ef524 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x80, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x80, 4) | inferred |
| 274 | 0x4ef524 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x7e, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x7e, 4) | inferred |
| 275 | 0x4ef524 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x80, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x80, 4) | inferred |
| 276 | 0x4ef524 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x7e, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x7e, 4) | inferred |
| 277 | 0x4ef524 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x80, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x80, 4) | inferred |
| 278 | 0x4ef524 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 279 | 0x4ef524 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ac40, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xa9ac40, 8) | inferred |
| 280 | 0x4ef524 | (unique, 0x10000278, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000048, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 281 | 0x4ef524 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0xc, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0xc, 8) | inferred |
| 282 | 0x4ef524 | (unique, 0x10000290, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 283 | 0x4ef524 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000290, 8), (const, 0xc, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (const, 0xc, 8) | inferred |
| 284 | 0x4ef524 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4ef524 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4ef524 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 287 | 0x4ef524 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 288 | 0x4ef528 | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xa9ac5a, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xa9ac5a, 8) | exact |
| 289 | 0x4ef528 | *((unique, 0x10000330, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x10000330, 8), (register, 0x4000, 1) | exact |
| 290 | 0x4ef528 | (ram, 0xa9ac58, 1) = indirect((ram, 0xa9ac58, 1), (const, 0x83, 4)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1), (const, 0x83, 4) | inferred |
| 291 | 0x4ef528 | (ram, 0xa9ac74, 1) = indirect((ram, 0xa9ac74, 1), (const, 0x83, 4)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1), (const, 0x83, 4) | inferred |
| 292 | 0x4ef528 | (ram, 0xa9ac90, 1) = indirect((ram, 0xa9ac90, 1), (const, 0x83, 4)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1), (const, 0x83, 4) | inferred |
| 293 | 0x4ef528 | (ram, 0xa9acac, 1) = indirect((ram, 0xa9acac, 1), (const, 0x83, 4)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1), (const, 0x83, 4) | inferred |
| 294 | 0x4ef528 | (ram, 0xa9acc8, 1) = indirect((ram, 0xa9acc8, 1), (const, 0x83, 4)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1), (const, 0x83, 4) | inferred |
| 295 | 0x4ef528 | (ram, 0xa9ace4, 1) = indirect((ram, 0xa9ace4, 1), (const, 0x83, 4)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1), (const, 0x83, 4) | inferred |
| 296 | 0x4ef528 | (ram, 0xa9ad00, 1) = indirect((ram, 0xa9ad00, 1), (const, 0x83, 4)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1), (const, 0x83, 4) | inferred |
| 297 | 0x4ef528 | (ram, 0xa9ad1c, 1) = indirect((ram, 0xa9ad1c, 1), (const, 0x83, 4)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1), (const, 0x83, 4) | inferred |
| 298 | 0x4ef528 | (ram, 0xa9ad38, 1) = indirect((ram, 0xa9ad38, 1), (const, 0x83, 4)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1), (const, 0x83, 4) | inferred |
| 299 | 0x4ef528 | (ram, 0xa9ad54, 1) = indirect((ram, 0xa9ad54, 1), (const, 0x83, 4)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1), (const, 0x83, 4) | inferred |
| 300 | 0x4ef528 | (ram, 0xa9ad70, 1) = indirect((ram, 0xa9ad70, 1), (const, 0x83, 4)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1), (const, 0x83, 4) | inferred |
| 301 | 0x4ef528 | (ram, 0xa9ad8c, 1) = indirect((ram, 0xa9ad8c, 1), (const, 0x83, 4)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1), (const, 0x83, 4) | inferred |
| 302 | 0x4ef528 | (ram, 0xa9ada8, 1) = indirect((ram, 0xa9ada8, 1), (const, 0x83, 4)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1), (const, 0x83, 4) | inferred |
| 303 | 0x4ef528 | (ram, 0xa9adc4, 1) = indirect((ram, 0xa9adc4, 1), (const, 0x83, 4)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1), (const, 0x83, 4) | inferred |
| 304 | 0x4ef528 | (ram, 0xa9ade0, 1) = indirect((ram, 0xa9ade0, 1), (const, 0x83, 4)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1), (const, 0x83, 4) | inferred |
| 305 | 0x4ef528 | (ram, 0xa9adfc, 1) = indirect((ram, 0xa9adfc, 1), (const, 0x83, 4)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1), (const, 0x83, 4) | inferred |
| 306 | 0x4ef528 | (unique, 0x10000330, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000330, 8) | (unique, 0xbc00, 8) | inferred |
| 307 | 0x4ef52c | return  |  | (const, 0x0, 8) | inferred |
| 308 | 0x4ef52c | (ram, 0xa9ac58, 1) = copy((ram, 0xa9ac58, 1)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1) | inferred |
| 309 | 0x4ef52c | (ram, 0xa9ac58, 1) = copy((ram, 0xa9ac58, 1)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1) | inferred |
| 310 | 0x4ef52c | (ram, 0xa9ac74, 1) = copy((ram, 0xa9ac74, 1)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1) | inferred |
| 311 | 0x4ef52c | (ram, 0xa9ac74, 1) = copy((ram, 0xa9ac74, 1)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1) | inferred |
| 312 | 0x4ef52c | (ram, 0xa9ac90, 1) = copy((ram, 0xa9ac90, 1)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1) | inferred |
| 313 | 0x4ef52c | (ram, 0xa9ac90, 1) = copy((ram, 0xa9ac90, 1)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1) | inferred |
| 314 | 0x4ef52c | (ram, 0xa9acac, 1) = copy((ram, 0xa9acac, 1)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1) | inferred |
| 315 | 0x4ef52c | (ram, 0xa9acac, 1) = copy((ram, 0xa9acac, 1)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1) | inferred |
| 316 | 0x4ef52c | (ram, 0xa9acc8, 1) = copy((ram, 0xa9acc8, 1)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1) | inferred |
| 317 | 0x4ef52c | (ram, 0xa9acc8, 1) = copy((ram, 0xa9acc8, 1)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1) | inferred |
| 318 | 0x4ef52c | (ram, 0xa9ace4, 1) = copy((ram, 0xa9ace4, 1)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1) | inferred |
| 319 | 0x4ef52c | (ram, 0xa9ace4, 1) = copy((ram, 0xa9ace4, 1)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1) | inferred |
| 320 | 0x4ef52c | (ram, 0xa9ad00, 1) = copy((ram, 0xa9ad00, 1)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1) | inferred |
| 321 | 0x4ef52c | (ram, 0xa9ad00, 1) = copy((ram, 0xa9ad00, 1)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1) | inferred |
| 322 | 0x4ef52c | (ram, 0xa9ad1c, 1) = copy((ram, 0xa9ad1c, 1)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1) | inferred |
| 323 | 0x4ef52c | (ram, 0xa9ad1c, 1) = copy((ram, 0xa9ad1c, 1)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1) | inferred |
| 324 | 0x4ef52c | (ram, 0xa9ad38, 1) = copy((ram, 0xa9ad38, 1)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1) | inferred |
| 325 | 0x4ef52c | (ram, 0xa9ad38, 1) = copy((ram, 0xa9ad38, 1)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1) | inferred |
| 326 | 0x4ef52c | (ram, 0xa9ad54, 1) = copy((ram, 0xa9ad54, 1)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1) | inferred |
| 327 | 0x4ef52c | (ram, 0xa9ad54, 1) = copy((ram, 0xa9ad54, 1)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1) | inferred |
| 328 | 0x4ef52c | (ram, 0xa9ad70, 1) = copy((ram, 0xa9ad70, 1)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1) | inferred |
| 329 | 0x4ef52c | (ram, 0xa9ad70, 1) = copy((ram, 0xa9ad70, 1)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1) | inferred |
| 330 | 0x4ef52c | (ram, 0xa9ad8c, 1) = copy((ram, 0xa9ad8c, 1)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1) | inferred |
| 331 | 0x4ef52c | (ram, 0xa9ad8c, 1) = copy((ram, 0xa9ad8c, 1)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1) | inferred |
| 332 | 0x4ef52c | (ram, 0xa9ada8, 1) = copy((ram, 0xa9ada8, 1)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1) | inferred |
| 333 | 0x4ef52c | (ram, 0xa9ada8, 1) = copy((ram, 0xa9ada8, 1)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1) | inferred |
| 334 | 0x4ef52c | (ram, 0xa9adc4, 1) = copy((ram, 0xa9adc4, 1)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1) | inferred |
| 335 | 0x4ef52c | (ram, 0xa9adc4, 1) = copy((ram, 0xa9adc4, 1)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1) | inferred |
| 336 | 0x4ef52c | (ram, 0xa9ade0, 1) = copy((ram, 0xa9ade0, 1)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1) | inferred |
| 337 | 0x4ef52c | (ram, 0xa9ade0, 1) = copy((ram, 0xa9ade0, 1)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1) | inferred |
| 338 | 0x4ef52c | (ram, 0xa9adfc, 1) = copy((ram, 0xa9adfc, 1)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1) | inferred |
| 339 | 0x4ef52c | (ram, 0xa9adfc, 1) = copy((ram, 0xa9adfc, 1)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1) | inferred |
| 340 | 0x4ef52c | (ram, 0xa9ac58, 1) = copy((ram, 0xa9ac58, 1)) | (ram, 0xa9ac58, 1) | (ram, 0xa9ac58, 1) | inferred |
| 341 | 0x4ef52c | (ram, 0xa9ac74, 1) = copy((ram, 0xa9ac74, 1)) | (ram, 0xa9ac74, 1) | (ram, 0xa9ac74, 1) | inferred |
| 342 | 0x4ef52c | (ram, 0xa9ac90, 1) = copy((ram, 0xa9ac90, 1)) | (ram, 0xa9ac90, 1) | (ram, 0xa9ac90, 1) | inferred |
| 343 | 0x4ef52c | (ram, 0xa9acac, 1) = copy((ram, 0xa9acac, 1)) | (ram, 0xa9acac, 1) | (ram, 0xa9acac, 1) | inferred |
| 344 | 0x4ef52c | (ram, 0xa9acc8, 1) = copy((ram, 0xa9acc8, 1)) | (ram, 0xa9acc8, 1) | (ram, 0xa9acc8, 1) | inferred |
| 345 | 0x4ef52c | (ram, 0xa9ace4, 1) = copy((ram, 0xa9ace4, 1)) | (ram, 0xa9ace4, 1) | (ram, 0xa9ace4, 1) | inferred |
| 346 | 0x4ef52c | (ram, 0xa9ad00, 1) = copy((ram, 0xa9ad00, 1)) | (ram, 0xa9ad00, 1) | (ram, 0xa9ad00, 1) | inferred |
| 347 | 0x4ef52c | (ram, 0xa9ad1c, 1) = copy((ram, 0xa9ad1c, 1)) | (ram, 0xa9ad1c, 1) | (ram, 0xa9ad1c, 1) | inferred |
| 348 | 0x4ef52c | (ram, 0xa9ad38, 1) = copy((ram, 0xa9ad38, 1)) | (ram, 0xa9ad38, 1) | (ram, 0xa9ad38, 1) | inferred |
| 349 | 0x4ef52c | (ram, 0xa9ad54, 1) = copy((ram, 0xa9ad54, 1)) | (ram, 0xa9ad54, 1) | (ram, 0xa9ad54, 1) | inferred |
| 350 | 0x4ef52c | (ram, 0xa9ad70, 1) = copy((ram, 0xa9ad70, 1)) | (ram, 0xa9ad70, 1) | (ram, 0xa9ad70, 1) | inferred |
| 351 | 0x4ef52c | (ram, 0xa9ad8c, 1) = copy((ram, 0xa9ad8c, 1)) | (ram, 0xa9ad8c, 1) | (ram, 0xa9ad8c, 1) | inferred |
| 352 | 0x4ef52c | (ram, 0xa9ada8, 1) = copy((ram, 0xa9ada8, 1)) | (ram, 0xa9ada8, 1) | (ram, 0xa9ada8, 1) | inferred |
| 353 | 0x4ef52c | (ram, 0xa9adc4, 1) = copy((ram, 0xa9adc4, 1)) | (ram, 0xa9adc4, 1) | (ram, 0xa9adc4, 1) | inferred |
| 354 | 0x4ef52c | (ram, 0xa9ade0, 1) = copy((ram, 0xa9ade0, 1)) | (ram, 0xa9ade0, 1) | (ram, 0xa9ade0, 1) | inferred |
| 355 | 0x4ef52c | (ram, 0xa9adfc, 1) = copy((ram, 0xa9adfc, 1)) | (ram, 0xa9adfc, 1) | (ram, 0xa9adfc, 1) | inferred |
| 356 | 0x4ef52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef3c0\n0x4ef3d0"]
    BB1["Block 1\n0x4ef478\n0x4ef47c"]
    BB2["Block 2\n0x4ef3d4\n0x4ef3dc"]
    BB3["Block 3\n0x4ef480\n0x4ef484"]
    BB4["Block 4\n0x4ef3e0\n0x4ef3e8"]
    BB5["Block 5\n0x4ef488\n0x4ef48c"]
    BB6["Block 6\n0x4ef3ec\n0x4ef3f4"]
    BB7["Block 7\n0x4ef490\n0x4ef494"]
    BB8["Block 8\n0x4ef3f8\n0x4ef400"]
    BB9["Block 9\n0x4ef498\n0x4ef49c"]
    BB10["Block 10\n0x4ef404\n0x4ef40c"]
    BB11["Block 11\n0x4ef4a0\n0x4ef4a4"]
    BB12["Block 12\n0x4ef410\n0x4ef418"]
    BB13["Block 13\n0x4ef4a8\n0x4ef4ac"]
    BB14["Block 14\n0x4ef41c\n0x4ef424"]
    BB15["Block 15\n0x4ef4b0\n0x4ef4b4"]
    BB16["Block 16\n0x4ef428\n0x4ef430"]
    BB17["Block 17\n0x4ef4b8\n0x4ef4bc"]
    BB18["Block 18\n0x4ef434\n0x4ef438"]
    BB19["Block 19\n0x4ef4c0\n0x4ef4c8"]
    BB20["Block 20\n0x4ef43c\n0x4ef440"]
    BB21["Block 21\n0x4ef4cc\n0x4ef4d4"]
    BB22["Block 22\n0x4ef444\n0x4ef448"]
    BB23["Block 23\n0x4ef4d8\n0x4ef4e0"]
    BB24["Block 24\n0x4ef44c\n0x4ef450"]
    BB25["Block 25\n0x4ef4e4\n0x4ef4ec"]
    BB26["Block 26\n0x4ef454\n0x4ef458"]
    BB27["Block 27\n0x4ef4f0\n0x4ef4f8"]
    BB28["Block 28\n0x4ef45c\n0x4ef460"]
    BB29["Block 29\n0x4ef4fc\n0x4ef500"]
    BB30["Block 30\n0x4ef464\n0x4ef468"]
    BB31["Block 31\n0x4ef52c\n0x4ef52c"]
    BB32["Block 32\n0x4ef46c\n0x4ef474"]
    BB33["Block 33\n0x4ef504\n0x4ef52c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB33
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB33
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB33
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB33
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB33
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB33
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB33
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB33
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef3c0 | 0x4ef3d0 | 0 | 2 |
| 1 | 0x4ef478 | 0x4ef47c | 1 | 1 |
| 2 | 0x4ef3d4 | 0x4ef3dc | 1 | 2 |
| 3 | 0x4ef480 | 0x4ef484 | 1 | 1 |
| 4 | 0x4ef3e0 | 0x4ef3e8 | 1 | 2 |
| 5 | 0x4ef488 | 0x4ef48c | 1 | 1 |
| 6 | 0x4ef3ec | 0x4ef3f4 | 1 | 2 |
| 7 | 0x4ef490 | 0x4ef494 | 1 | 1 |
| 8 | 0x4ef3f8 | 0x4ef400 | 1 | 2 |
| 9 | 0x4ef498 | 0x4ef49c | 1 | 1 |
| 10 | 0x4ef404 | 0x4ef40c | 1 | 2 |
| 11 | 0x4ef4a0 | 0x4ef4a4 | 1 | 1 |
| 12 | 0x4ef410 | 0x4ef418 | 1 | 2 |
| 13 | 0x4ef4a8 | 0x4ef4ac | 1 | 1 |
| 14 | 0x4ef41c | 0x4ef424 | 1 | 2 |
| 15 | 0x4ef4b0 | 0x4ef4b4 | 1 | 1 |
| 16 | 0x4ef428 | 0x4ef430 | 1 | 2 |
| 17 | 0x4ef4b8 | 0x4ef4bc | 1 | 1 |
| 18 | 0x4ef434 | 0x4ef438 | 1 | 2 |
| 19 | 0x4ef4c0 | 0x4ef4c8 | 1 | 1 |
| 20 | 0x4ef43c | 0x4ef440 | 1 | 2 |
| 21 | 0x4ef4cc | 0x4ef4d4 | 1 | 1 |
| 22 | 0x4ef444 | 0x4ef448 | 1 | 2 |
| 23 | 0x4ef4d8 | 0x4ef4e0 | 1 | 1 |
| 24 | 0x4ef44c | 0x4ef450 | 1 | 2 |
| 25 | 0x4ef4e4 | 0x4ef4ec | 1 | 1 |
| 26 | 0x4ef454 | 0x4ef458 | 1 | 2 |
| 27 | 0x4ef4f0 | 0x4ef4f8 | 1 | 1 |
| 28 | 0x4ef45c | 0x4ef460 | 1 | 2 |
| 29 | 0x4ef4fc | 0x4ef500 | 1 | 1 |
| 30 | 0x4ef464 | 0x4ef468 | 1 | 2 |
| 31 | 0x4ef52c | 0x4ef52c | 1 | 0 |
| 32 | 0x4ef46c | 0x4ef474 | 1 | 1 |
| 33 | 0x4ef504 | 0x4ef52c | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef3c0\n0x4ef3d3"]
    BB1["Block 1\n0x4ef3d4\n0x4ef3df"]
    BB2["Block 2\n0x4ef3e0\n0x4ef3eb"]
    BB3["Block 3\n0x4ef3ec\n0x4ef3f7"]
    BB4["Block 4\n0x4ef3f8\n0x4ef403"]
    BB5["Block 5\n0x4ef404\n0x4ef40f"]
    BB6["Block 6\n0x4ef410\n0x4ef41b"]
    BB7["Block 7\n0x4ef41c\n0x4ef427"]
    BB8["Block 8\n0x4ef428\n0x4ef433"]
    BB9["Block 9\n0x4ef434\n0x4ef43b"]
    BB10["Block 10\n0x4ef43c\n0x4ef443"]
    BB11["Block 11\n0x4ef444\n0x4ef44b"]
    BB12["Block 12\n0x4ef44c\n0x4ef453"]
    BB13["Block 13\n0x4ef454\n0x4ef45b"]
    BB14["Block 14\n0x4ef45c\n0x4ef463"]
    BB15["Block 15\n0x4ef464\n0x4ef46b"]
    BB16["Block 16\n0x4ef46c\n0x4ef477"]
    BB17["Block 17\n0x4ef478\n0x4ef47f"]
    BB18["Block 18\n0x4ef480\n0x4ef487"]
    BB19["Block 19\n0x4ef488\n0x4ef48f"]
    BB20["Block 20\n0x4ef490\n0x4ef497"]
    BB21["Block 21\n0x4ef498\n0x4ef49f"]
    BB22["Block 22\n0x4ef4a0\n0x4ef4a7"]
    BB23["Block 23\n0x4ef4a8\n0x4ef4af"]
    BB24["Block 24\n0x4ef4b0\n0x4ef4b7"]
    BB25["Block 25\n0x4ef4b8\n0x4ef4bf"]
    BB26["Block 26\n0x4ef4c0\n0x4ef4cb"]
    BB27["Block 27\n0x4ef4cc\n0x4ef4d7"]
    BB28["Block 28\n0x4ef4d8\n0x4ef4e3"]
    BB29["Block 29\n0x4ef4e4\n0x4ef4ef"]
    BB30["Block 30\n0x4ef4f0\n0x4ef4fb"]
    BB31["Block 31\n0x4ef4fc\n0x4ef503"]
    BB32["Block 32\n0x4ef504\n0x4ef52b"]
    BB33["Block 33\n0x4ef52c\n0x4ef52f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ef3c0 | 0x4ef3d3 | 5 |
| 1 | 0x4ef3d4 | 0x4ef3df | 3 |
| 2 | 0x4ef3e0 | 0x4ef3eb | 3 |
| 3 | 0x4ef3ec | 0x4ef3f7 | 3 |
| 4 | 0x4ef3f8 | 0x4ef403 | 3 |
| 5 | 0x4ef404 | 0x4ef40f | 3 |
| 6 | 0x4ef410 | 0x4ef41b | 3 |
| 7 | 0x4ef41c | 0x4ef427 | 3 |
| 8 | 0x4ef428 | 0x4ef433 | 3 |
| 9 | 0x4ef434 | 0x4ef43b | 2 |
| 10 | 0x4ef43c | 0x4ef443 | 2 |
| 11 | 0x4ef444 | 0x4ef44b | 2 |
| 12 | 0x4ef44c | 0x4ef453 | 2 |
| 13 | 0x4ef454 | 0x4ef45b | 2 |
| 14 | 0x4ef45c | 0x4ef463 | 2 |
| 15 | 0x4ef464 | 0x4ef46b | 2 |
| 16 | 0x4ef46c | 0x4ef477 | 3 |
| 17 | 0x4ef478 | 0x4ef47f | 2 |
| 18 | 0x4ef480 | 0x4ef487 | 2 |
| 19 | 0x4ef488 | 0x4ef48f | 2 |
| 20 | 0x4ef490 | 0x4ef497 | 2 |
| 21 | 0x4ef498 | 0x4ef49f | 2 |
| 22 | 0x4ef4a0 | 0x4ef4a7 | 2 |
| 23 | 0x4ef4a8 | 0x4ef4af | 2 |
| 24 | 0x4ef4b0 | 0x4ef4b7 | 2 |
| 25 | 0x4ef4b8 | 0x4ef4bf | 2 |
| 26 | 0x4ef4c0 | 0x4ef4cb | 3 |
| 27 | 0x4ef4cc | 0x4ef4d7 | 3 |
| 28 | 0x4ef4d8 | 0x4ef4e3 | 3 |
| 29 | 0x4ef4e4 | 0x4ef4ef | 3 |
| 30 | 0x4ef4f0 | 0x4ef4fb | 3 |
| 31 | 0x4ef4fc | 0x4ef503 | 2 |
| 32 | 0x4ef504 | 0x4ef52b | 10 |
| 33 | 0x4ef52c | 0x4ef52f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgCoors1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bGangRoadBlock | bool |
| parameter | ArgCoors2 | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000330, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterScriptRoadBlock["RegisterScriptRoadBlock"]
    RegisterScriptRoadBlock_caller["RegisterScriptRoadBlock"]
    RegisterScriptRoadBlock_caller --> RegisterScriptRoadBlock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterScriptRoadBlock` | `CRoadBlocks` | `0x3241a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943180` | — | — | DATA | No | Yes |
| `0x3241ac` | CRoadBlocks::RegisterScriptRoadBlock | CRoadBlocks | COMPUTED_CALL | Yes | Yes |
| `0x872830` | — | — | INDIRECTION | No | Yes |
| `0x8b82f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CRoadBlocks::RegisterScriptRoadBlock | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

