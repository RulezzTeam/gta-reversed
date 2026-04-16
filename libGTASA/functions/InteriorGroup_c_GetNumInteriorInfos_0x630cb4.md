# Function: `GetNumInteriorInfos`

> **Qualified Name:** `InteriorGroup_c::GetNumInteriorInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630cb4` |
| **Signature** | `int32 GetNumInteriorInfos(InteriorGroup_c * this, int32 infoType)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x630cb4` .. `0x630df3` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:255
DWARF DIE: b4990a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumInteriorInfos(InteriorGroup_c * this, int32 infoType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630cb4
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: int32 GetNumInteriorInfos(InteriorGroup_c * this, int32 infoType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:255
   DWARF DIE: b4990a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumInteriorInfos(InteriorGroup_c * this, int32 infoType) */

int32 __thiscall InteriorGroup_c::GetNumInteriorInfos(InteriorGroup_c *this,int32 infoType)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  Interior_c *pIVar5;
  InteriorInfo_t *pIVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
                    /* Unresolved local var: int32 numInfos@[???] */
  lVar3 = 0;
  iVar10 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???] */
    pIVar5 = this->m_pInteriors[lVar3];
    if (pIVar5 != (Interior_c *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 k@[???] */
      lVar4 = (long)pIVar5->m_numInteriorInfos;
      if (0 < lVar4) {
        if (pIVar5->m_interiorInfos[0].type == infoType) {
          iVar10 = iVar10 + 1;
        }
        if (pIVar5->m_numInteriorInfos != '\x01') {
          lVar1 = lVar4;
          if (lVar4 < 3) {
            lVar1 = 2;
          }
          uVar8 = lVar1 - 1;
          if ((uVar8 < 8) || (uVar9 = uVar8 & 0xfffffffffffffff8, uVar9 == 0)) {
            uVar7 = 1;
          }
          else {
            iVar11 = 0;
            iVar12 = 0;
            iVar13 = 0;
            uVar7 = uVar9 | 1;
            pIVar6 = pIVar5->m_interiorInfos + 1;
            iVar14 = 0;
            iVar15 = 0;
            iVar16 = 0;
            iVar17 = 0;
            uVar2 = uVar9;
            do {
              uVar2 = uVar2 - 8;
              iVar10 = iVar10 + (uint)(infoType ==
                                      CONCAT22((short)((int)((uint)(byte)pIVar6->type << 0x18) >>
                                                      0x1f),(short)pIVar6->type));
              iVar11 = iVar11 + (uint)(infoType ==
                                      CONCAT22((short)((int)((uint)(byte)pIVar6[1].type << 0x18) >>
                                                      0x1f),(short)pIVar6[1].type));
              iVar12 = iVar12 + (uint)(infoType == pIVar6[2].type);
              iVar13 = iVar13 + (uint)(infoType == pIVar6[3].type);
              iVar14 = iVar14 + (uint)(infoType ==
                                      CONCAT22((short)((int)((uint)(byte)pIVar6[4].type << 0x18) >>
                                                      0x1f),(short)pIVar6[4].type));
              iVar15 = iVar15 + (uint)(infoType ==
                                      CONCAT22((short)((int)((uint)(byte)pIVar6[5].type << 0x18) >>
                                                      0x1f),(short)pIVar6[5].type));
              iVar16 = iVar16 + (uint)(infoType == pIVar6[6].type);
              iVar17 = iVar17 + (uint)(infoType == pIVar6[7].type);
              pIVar6 = pIVar6 + 8;
            } while (uVar2 != 0);
            iVar10 = iVar14 + iVar10 + iVar15 + iVar11 + iVar16 + iVar12 + iVar17 + iVar13;
            if (uVar8 == uVar9) goto LAB_00630ddc;
          }
          pIVar6 = pIVar5->m_interiorInfos + uVar7;
          do {
            uVar7 = uVar7 + 1;
            if (pIVar6->type == infoType) {
              iVar10 = iVar10 + 1;
            }
            pIVar6 = pIVar6 + 1;
          } while ((long)uVar7 < lVar4);
        }
      }
    }
LAB_00630ddc:
    lVar3 = lVar3 + 1;
    if (lVar3 == 8) {
      return iVar10;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630cb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x630cbc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x630ccc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x630ccc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x630cd0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x630cd0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x630cd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x630cd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x630cd4` | **CBRANCH** | `` | `(ram, 0x630ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x630cd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x630cd8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x630cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x630ce0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 13 | `0x630ce0` | **CBRANCH** | `` | `(ram, 0x630ddc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x630ce4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 15 | `0x630ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x630ce4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x630ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x630ce8` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x630cec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x630cec` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x630cec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x630cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 23 | `0x630cf4` | **CBRANCH** | `` | `(ram, 0x630ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x630cfc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 25 | `0x630cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x630cfc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 27 | `0x630cfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000286, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x630cfc` | **COPY** | `(unique, 0x10000286, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 29 | `0x630d00` | **INT_SUB** | `(register, 0x4078, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer subtraction |
| 30 | `0x630d04` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 31 | `0x630d08` | **CBRANCH** | `` | `(ram, 0x630db8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x630d0c` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 33 | `0x630d10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x630d10` | **CBRANCH** | `` | `(ram, 0x630db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x630d14` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x630d14` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x630d14` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x630d18` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Bitwise OR |
| 39 | `0x630d1c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4068, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x630d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x630d24` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x630d24` | **COPY** | `(register, 0x5044, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x630d24` | **COPY** | `(register, 0x5048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x630d24` | **COPY** | `(register, 0x504c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x630d28` | **COPY** | `(unique, 0x1000028e, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 46 | `0x630d2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 47 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000028e, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x34700, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (register, 0x5048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x630d2c` | **MULTIEQUAL** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (register, 0x504c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x630d2c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x630d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 59 | `0x630d30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x630d30` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x630d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 62 | `0x630d34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x630d34` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x630d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 65 | `0x630d38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x630d38` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x630d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 68 | `0x630d3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x630d3c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x630d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 71 | `0x630d40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x630d40` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x630d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 74 | `0x630d44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x630d44` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x630d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 77 | `0x630d48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x630d48` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x630d74` | **INT_LEFT** | `(unique, 0x10000036, 4)` | `(unique, 0x10000153, 4), (const, 0x18, 4)` | Left bit shift |
| 80 | `0x630d74` | **INT_LEFT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000015b, 4), (const, 0x18, 4)` | Left bit shift |
| 81 | `0x630d74` | **INT_ZEXT** | `(unique, 0x10000153, 4)` | `(unique, 0x100002a6, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x630d74` | **INT_ZEXT** | `(unique, 0x1000015b, 4)` | `(unique, 0x100002a7, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x630d74` | **CAST** | `(unique, 0x100002a6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 84 | `0x630d74` | **CAST** | `(unique, 0x100002a7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x630d78` | **INT_LEFT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000157, 4), (const, 0x18, 4)` | Left bit shift |
| 86 | `0x630d78` | **INT_LEFT** | `(unique, 0x10000098, 4)` | `(unique, 0x1000015f, 4), (const, 0x18, 4)` | Left bit shift |
| 87 | `0x630d78` | **INT_ZEXT** | `(unique, 0x10000157, 4)` | `(unique, 0x100002a8, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x630d78` | **INT_ZEXT** | `(unique, 0x1000015f, 4)` | `(unique, 0x100002a9, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x630d78` | **CAST** | `(unique, 0x100002a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 90 | `0x630d78` | **CAST** | `(unique, 0x100002a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 91 | `0x630d7c` | **INT_SEXT** | `(register, 0x5068, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 92 | `0x630d7c` | **INT_SEXT** | `(register, 0x506c, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x630d7c` | **INT_SEXT** | `(register, 0x5060, 2)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 94 | `0x630d7c` | **SUBPIECE** | `(register, 0x5062, 2)` | `(unique, 0x10000276, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x630d7c` | **INT_SEXT** | `(register, 0x5064, 2)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 96 | `0x630d7c` | **SUBPIECE** | `(register, 0x5066, 2)` | `(unique, 0x1000027a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x630d7c` | **INT_SRIGHT** | `(unique, 0x10000276, 4)` | `(unique, 0x100002aa, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 98 | `0x630d7c` | **INT_SRIGHT** | `(unique, 0x1000027a, 4)` | `(unique, 0x100002ae, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x630d7c` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| 100 | `0x630d7c` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| 101 | `0x630d80` | **INT_SEXT** | `(register, 0x5088, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 102 | `0x630d80` | **INT_SEXT** | `(register, 0x508c, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 103 | `0x630d80` | **INT_SEXT** | `(register, 0x5080, 2)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x630d80` | **SUBPIECE** | `(register, 0x5082, 2)` | `(unique, 0x1000027e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x630d80` | **INT_SEXT** | `(register, 0x5084, 2)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 106 | `0x630d80` | **SUBPIECE** | `(register, 0x5086, 2)` | `(unique, 0x10000282, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x630d80` | **INT_SRIGHT** | `(unique, 0x1000027e, 4)` | `(unique, 0x100002b2, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 108 | `0x630d80` | **INT_SRIGHT** | `(unique, 0x10000282, 4)` | `(unique, 0x100002b6, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 109 | `0x630d80` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| 110 | `0x630d80` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| 111 | `0x630d84` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4008, 4), (unique, 0x10000008, 4)` | Integer equality comparison (==) |
| 112 | `0x630d84` | **INT_ZEXT** | `(unique, 0xc2100, 4)` | `(unique, 0xc2000, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x630d84` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4008, 4), (unique, 0x1000002a, 4)` | Integer equality comparison (==) |
| 114 | `0x630d84` | **INT_ZEXT** | `(unique, 0xc2400, 4)` | `(unique, 0xc2300, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x630d84` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4008, 4), (register, 0x5068, 4)` | Integer equality comparison (==) |
| 116 | `0x630d84` | **INT_ZEXT** | `(unique, 0xc2700, 4)` | `(unique, 0xc2600, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x630d84` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4008, 4), (register, 0x506c, 4)` | Integer equality comparison (==) |
| 118 | `0x630d84` | **INT_ZEXT** | `(unique, 0xc2a00, 4)` | `(unique, 0xc2900, 1)` | Zero-extend integer to a larger bit-width |
| 119 | `0x630d84` | **PIECE** | `(unique, 0x10000008, 4)` | `(register, 0x5062, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 120 | `0x630d84` | **PIECE** | `(unique, 0x1000002a, 4)` | `(register, 0x5066, 2), (register, 0x5064, 2)` | Concatenate two values into a larger one |
| 121 | `0x630d88` | **INT_EQUAL** | `(unique, 0xc2000, 1)` | `(register, 0x4008, 4), (unique, 0x1000005a, 4)` | Integer equality comparison (==) |
| 122 | `0x630d88` | **INT_ZEXT** | `(unique, 0xc2100, 4)` | `(unique, 0xc2000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x630d88` | **INT_EQUAL** | `(unique, 0xc2300, 1)` | `(register, 0x4008, 4), (unique, 0x1000007c, 4)` | Integer equality comparison (==) |
| 124 | `0x630d88` | **INT_ZEXT** | `(unique, 0xc2400, 4)` | `(unique, 0xc2300, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x630d88` | **INT_EQUAL** | `(unique, 0xc2600, 1)` | `(register, 0x4008, 4), (register, 0x5088, 4)` | Integer equality comparison (==) |
| 126 | `0x630d88` | **INT_ZEXT** | `(unique, 0xc2700, 4)` | `(unique, 0xc2600, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x630d88` | **INT_EQUAL** | `(unique, 0xc2900, 1)` | `(register, 0x4008, 4), (register, 0x508c, 4)` | Integer equality comparison (==) |
| 128 | `0x630d88` | **INT_ZEXT** | `(unique, 0xc2a00, 4)` | `(unique, 0xc2900, 1)` | Zero-extend integer to a larger bit-width |
| 129 | `0x630d88` | **PIECE** | `(unique, 0x1000005a, 4)` | `(register, 0x5082, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 130 | `0x630d88` | **PIECE** | `(unique, 0x1000007c, 4)` | `(register, 0x5086, 2), (register, 0x5084, 2)` | Concatenate two values into a larger one |
| 131 | `0x630d8c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer subtraction |
| 132 | `0x630d90` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0xc2100, 4)` | Integer addition |
| 133 | `0x630d90` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0xc2400, 4)` | Integer addition |
| 134 | `0x630d90` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (unique, 0xc2700, 4)` | Integer addition |
| 135 | `0x630d90` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (unique, 0xc2a00, 4)` | Integer addition |
| 136 | `0x630d94` | **INT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0xc2100, 4)` | Integer addition |
| 137 | `0x630d94` | **INT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0xc2400, 4)` | Integer addition |
| 138 | `0x630d94` | **INT_ADD** | `(register, 0x5048, 4)` | `(register, 0x5048, 4), (unique, 0xc2700, 4)` | Integer addition |
| 139 | `0x630d94` | **INT_ADD** | `(register, 0x504c, 4)` | `(register, 0x504c, 4), (unique, 0xc2a00, 4)` | Integer addition |
| 140 | `0x630d98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x630d9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x630d9c` | **CBRANCH** | `` | `(ram, 0x630d2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x630da0` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Integer addition |
| 144 | `0x630da0` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5024, 4)` | Integer addition |
| 145 | `0x630da0` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5048, 4), (register, 0x5028, 4)` | Integer addition |
| 146 | `0x630da0` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x504c, 4), (register, 0x502c, 4)` | Integer addition |
| 147 | `0x630da4` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Integer addition |
| 148 | `0x630da4` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5028, 4), (register, 0x502c, 4)` | Integer addition |
| 149 | `0x630da4` | **INT_ADD** | `(register, 0x5020, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 150 | `0x630da8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4080, 8)` | Integer equality comparison (==) |
| 151 | `0x630db0` | **CBRANCH** | `` | `(ram, 0x630dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x630db8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 153 | `0x630dbc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x630dbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x5020, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x630dc0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4068, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x630dc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000246, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x630dc0` | **COPY** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x630dc4` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 159 | `0x630dc4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000296, 8), (unique, 0x1000029e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x630dc4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x630dc4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x630dc4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x630dc4` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x630dc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 165 | `0x630dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 166 | `0x630dcc` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4af00, 1)` | Sign-extend integer to a larger bit-width |
| 167 | `0x630dd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x630dd0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x630dd0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x630dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002ba, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 171 | `0x630dd8` | **CBRANCH** | `` | `(ram, 0x630dc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x630dd8` | **COPY** | `(unique, 0x1000029e, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 173 | `0x630dd8` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x630ddc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 175 | `0x630ddc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x630de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer equality comparison (==) |
| 177 | `0x630de4` | **CBRANCH** | `` | `(ram, 0x630ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x630df0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 179 | `0x630df0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar17 | (register, 0x504c, 4) | ? | — | 256 | 894 | 638 |
| iVar17 | (register, 0x504c, 4) | ? | — | 894 | 898 | 4 |
| iVar17 | (register, 0x504c, 4) | ? | — | 256 | 894 | 638 |
| iVar15 | (register, 0x5044, 4) | ? | — | 254 | 888 | 634 |
| iVar15 | (register, 0x5044, 4) | ? | — | 888 | 892 | 4 |
| iVar15 | (register, 0x5044, 4) | ? | — | 254 | 888 | 634 |
| iVar16 | (register, 0x5048, 4) | ? | — | 255 | 893 | 638 |
| iVar16 | (register, 0x5048, 4) | ? | — | 893 | 897 | 4 |
| iVar16 | (register, 0x5048, 4) | ? | — | 255 | 893 | 638 |
| pIVar5 | (register, 0x4068, 8) | ? | — | 23 | 961 | 938 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 628 | 963 | 335 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 628 | 958 | 330 |
| pIVar6 | (unique, 0x10000296, 8) | ? | — | 609 | 973 | 364 |
| pIVar6 | (unique, 0x1000029e, 8) | ? | — | 609 | 974 | 365 |
| pIVar6 | (register, 0x4068, 8) | ? | — | 609 | 966 | 357 |
| pIVar6 | (register, 0x4088, 8) | ? | — | 628 | 958 | 330 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 298 | 602 | 304 |
| lVar3 | (register, 0x4048, 8) | ? | — | 298 | 937 | 639 |
| lVar3 | (register, 0x4048, 8) | ? | — | 3 | 602 | 599 |
| lVar4 | (register, 0x4060, 8) | ? | — | 28 | 971 | 943 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 86 | 440 | 354 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 84 | 440 | 356 |
| lVar1 | (unique, 0x10000286, 8) | ? | — | 440 | 971 | 531 |
| uVar2 | (unique, 0x1000028e, 8) | ? | — | 600 | 972 | 372 |
| uVar2 | (register, 0x4040, 8) | ? | — | 246 | 600 | 354 |
| uVar2 | (register, 0x4040, 8) | ? | — | 246 | 600 | 354 |
| this | (register, 0x4000, 8) | ? | — | 935 | 935 | 0 |
| iVar13 | (register, 0x502c, 4) | ? | — | 250 | 878 | 628 |
| iVar13 | (register, 0x502c, 4) | ? | — | 878 | 882 | 4 |
| iVar13 | (register, 0x502c, 4) | ? | — | 250 | 878 | 628 |
| iVar14 | (register, 0x5040, 4) | ? | — | 253 | 887 | 634 |
| iVar14 | (register, 0x5040, 4) | ? | — | 887 | 891 | 4 |
| iVar14 | (register, 0x5040, 4) | ? | — | 253 | 887 | 634 |
| iVar11 | (register, 0x5024, 4) | ? | — | 248 | 660 | 412 |
| iVar11 | (register, 0x5024, 4) | ? | — | 104 | 660 | 556 |
| iVar11 | (register, 0x5024, 4) | ? | — | 248 | 660 | 412 |
| iVar12 | (register, 0x5028, 4) | ? | — | 249 | 877 | 628 |
| iVar12 | (register, 0x5028, 4) | ? | — | 877 | 881 | 4 |
| iVar12 | (register, 0x5028, 4) | ? | — | 249 | 877 | 628 |
| infoType | (register, 0x4008, 4) | ? | — | 48 | 344 | 296 |
| uVar9 | (register, 0x4080, 8) | ? | — | 99 | 972 | 873 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 420 | 848 | 428 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 56 | 420 | 364 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 417 | 847 | 430 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 352 | 417 | 65 |
| iVar10 | (register, 0x4040, 4) | ? | — | 56 | 845 | 789 |
| iVar10 | (register, 0x4040, 4) | ? | — | 843 | 844 | 1 |
| iVar10 | (register, 0x4040, 4) | ? | — | 545 | 845 | 300 |
| iVar10 | (register, 0x4040, 4) | ? | — | 352 | 847 | 495 |
| iVar10 | (register, 0x4040, 4) | ? | — | 847 | 848 | 1 |
| iVar10 | (register, 0x5020, 4) | ? | — | 247 | 656 | 409 |
| iVar10 | (register, 0x5020, 4) | ? | — | 247 | 656 | 409 |
| iVar10 | (register, 0x5020, 4) | ? | — | 276 | 848 | 572 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 336 | 983 | 647 |
| uVar7 | (register, 0x4070, 8) | ? | — | 336 | 615 | 279 |
| uVar7 | (register, 0x4070, 8) | ? | — | 615 | 964 | 349 |
| uVar7 | (register, 0x4070, 8) | ? | — | 109 | 616 | 507 |
| uVar7 | (register, 0x4070, 8) | ? | — | 365 | 616 | 251 |
| uVar8 | (register, 0x4078, 8) | ? | — | 86 | 285 | 199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| infoType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x504c, 4) | 0x630d2c | INT_ADD@0x630d94 |
| iVar15 | (register, 0x5044, 4) | 0x630d2c | INT_ADD@0x630d94 |
| iVar16 | (register, 0x5048, 4) | 0x630d2c | INT_ADD@0x630d94 |
| pIVar6 | (register, 0x4068, 8) | 0x630dc4 | PTRADD@0x630dc4, PTRSUB@0x630dc4 |
| pIVar6 | (register, 0x4088, 8) | 0x630d2c | PTRSUB@0x630d2c, PTRADD@0x630d30, PTRADD@0x630d34, PTRADD@0x630d38, PTRADD@0x630d3c, PT... |
| lVar3 | (register, 0x4048, 8) | 0x630ccc | PTRADD@0x630cd0, INT_ADD@0x630ddc |
| lVar1 | (unique, 0x3b500, 8) | 0x630cfc | INT_SUB@0x630d00 |
| uVar2 | (register, 0x4040, 8) | 0x630d2c | INT_SUB@0x630d8c |
| iVar13 | (register, 0x502c, 4) | 0x630d2c | INT_ADD@0x630d90 |
| iVar14 | (register, 0x5040, 4) | 0x630d2c | INT_ADD@0x630d94 |
| iVar11 | (register, 0x5024, 4) | 0x630d2c | INT_ADD@0x630d90 |
| iVar12 | (register, 0x5028, 4) | 0x630d2c | INT_ADD@0x630d90 |
| iVar10 | (unique, 0x34700, 4) | 0x630cec | MULTIEQUAL@0x630d2c, MULTIEQUAL@0x630dbc, MULTIEQUAL@0x630ddc |
| iVar10 | (unique, 0x34700, 4) | 0x630dd0 | MULTIEQUAL@0x630dc4, MULTIEQUAL@0x630ddc |
| iVar10 | (register, 0x4040, 4) | 0x630ccc | INT_ADD@0x630cec, MULTIEQUAL@0x630cec, MULTIEQUAL@0x630ddc, MULTIEQUAL@0x630ddc |
| iVar10 | (register, 0x4040, 4) | 0x630ddc | MULTIEQUAL@0x630ccc, COPY@0x630df0 |
| iVar10 | (register, 0x4040, 4) | 0x630dc4 | INT_ADD@0x630dd0, MULTIEQUAL@0x630dd0 |
| iVar10 | (register, 0x4040, 4) | 0x630dbc | MULTIEQUAL@0x630dc4 |
| iVar10 | (register, 0x5020, 4) | 0x630d2c | INT_ADD@0x630d90 |
| uVar7 | (register, 0x4070, 8) | 0x630dc4 | INT_ADD@0x630dc8 |
| uVar7 | (register, 0x4070, 8) | 0x630dbc | PTRADD@0x630dc0, MULTIEQUAL@0x630dc4 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 168

## Decompiler AST

Nodes: 381 | Edges: 380

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630cb4 | — |
| block_1 | BlockNode | B1 | 0x630ccc | — |
| block_2 | BlockNode | B2 | 0x630cd8 | — |
| block_3 | BlockNode | B3 | 0x630ce4 | — |
| block_4 | BlockNode | B4 | 0x630cec | — |
| block_5 | BlockNode | B5 | 0x630cec | — |
| block_6 | BlockNode | B6 | 0x630cf8 | — |
| block_7 | BlockNode | B7 | 0x630cfc | — |
| block_8 | BlockNode | B8 | 0x630cfc | — |
| block_9 | BlockNode | B9 | 0x630d0c | — |
| block_10 | BlockNode | B10 | 0x630db8 | — |
| block_11 | BlockNode | B11 | 0x630d14 | — |
| block_12 | BlockNode | B12 | 0x630d2c | — |
| block_13 | BlockNode | B13 | 0x630da0 | — |
| block_14 | BlockNode | B14 | 0x630dbc | — |
| block_15 | BlockNode | B15 | 0x630dc4 | — |
| block_16 | BlockNode | B16 | 0x630dd0 | — |
| block_17 | BlockNode | B17 | 0x630dd0 | — |
| block_18 | BlockNode | B18 | 0x630ddc | — |
| block_19 | BlockNode | B19 | 0x630de8 | — |
| stmt_0 | StmtNode | assignment | 0x630cb8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630cbc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x630ccc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x630ccc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_8 | StmtNode | load | 0x630cd0 | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630cd0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630cd0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x630cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x630cd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x630ddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x630cd8 | 9 |
| expr_19 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x630cd8 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (unique, 0x4b100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x630cd8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x435, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630ce0 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4060, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x630ce0 | 13 |
| expr_27 | ExprNode | None (ram, 0x630ddc, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x630ce4 | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x630ce4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x5b8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x630ce4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000019e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x630ce8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x630ce8 | 18 |
| expr_37 | ExprNode | (register, 0x4070, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x630cec | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x630cec | 20 |
| expr_41 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x630cec | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x630cf0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4b100, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x630cf4 | 23 |
| expr_47 | ExprNode | None (ram, 0x630ddc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x630cfc | 24 |
| expr_49 | ExprNode | (unique, 0x4100, 1) (register, 0x4060, 8), (const, 0x3, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x630cfc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x630cfc | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x630cfc | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000286, 8), (unique, 0x3b500, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x630cfc | 28 |
| expr_57 | ExprNode | (unique, 0x10000286, 8) (register, 0x4060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x630d00 | 29 |
| expr_59 | ExprNode | (register, 0x4078, 8) (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630d04 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (register, 0x4078, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x630d08 | 31 |
| expr_63 | ExprNode | None (ram, 0x630db8, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x630d0c | 32 |
| expr_65 | ExprNode | (register, 0x4080, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x630d10 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x630d10 | 34 |
| expr_69 | ExprNode | None (ram, 0x630db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x630d14 | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x630d14 | 36 |
| expr_73 | ExprNode | (register, 0x5028, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x630d14 | 37 |
| expr_75 | ExprNode | (register, 0x502c, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x630d18 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x630d1c | 39 |
| expr_79 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4068, 8), (const, 0x5b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x630d1c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x630d24 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x630d24 | 42 |
| expr_85 | ExprNode | (register, 0x5044, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x630d24 | 43 |
| expr_87 | ExprNode | (register, 0x5048, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x630d24 | 44 |
| expr_89 | ExprNode | (register, 0x504c, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x630d28 | 45 |
| expr_91 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4080, 8) | — | — |
| stmt_92 | StmtNode | load | 0x630d2c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x630d2c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x1000028e, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x630d2c | 48 |
| expr_97 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x630d2c | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (unique, 0x34700, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x630d2c | 50 |
| expr_101 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x630d2c | 51 |
| expr_103 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (register, 0x5028, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x630d2c | 52 |
| expr_105 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (register, 0x502c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x630d2c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x630d2c | 54 |
| expr_109 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x630d2c | 55 |
| expr_111 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (register, 0x5048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x630d2c | 56 |
| expr_113 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (register, 0x504c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x630d2c | 57 |
| expr_115 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x630d30 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x630d30 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x630d30 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x630d34 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x630d34 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x630d34 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x630d38 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x630d38 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x630d38 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x630d3c | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x630d3c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x630d3c | 69 |
| expr_139 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x630d40 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x630d40 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x630d40 | 72 |
| expr_145 | ExprNode | (unique, 0x10000206, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x630d44 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x630d44 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x630d44 | 75 |
| expr_151 | ExprNode | (unique, 0x10000216, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x630d48 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x630d48 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x630d48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000226, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x630d74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000036, 4) (unique, 0x10000153, 4), (const, 0x18, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x630d74 | 80 |
| expr_161 | ExprNode | (unique, 0x10000046, 4) (unique, 0x1000015b, 4), (const, 0x18, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x630d74 | 81 |
| expr_163 | ExprNode | (unique, 0x10000153, 4) (unique, 0x100002a6, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x630d74 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015b, 4) (unique, 0x100002a7, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x630d74 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x630d74 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x630d78 | 85 |
| expr_171 | ExprNode | (unique, 0x10000088, 4) (unique, 0x10000157, 4), (const, 0x18, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x630d78 | 86 |
| expr_173 | ExprNode | (unique, 0x10000098, 4) (unique, 0x1000015f, 4), (const, 0x18, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x630d78 | 87 |
| expr_175 | ExprNode | (unique, 0x10000157, 4) (unique, 0x100002a8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x630d78 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x100002a9, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x630d78 | 89 |
| expr_179 | ExprNode | (unique, 0x100002a8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x630d78 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x630d7c | 91 |
| expr_183 | ExprNode | (register, 0x5068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x630d7c | 92 |
| expr_185 | ExprNode | (register, 0x506c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x630d7c | 93 |
| expr_187 | ExprNode | (register, 0x5060, 2) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x630d7c | 94 |
| expr_189 | ExprNode | (register, 0x5062, 2) (unique, 0x10000276, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x630d7c | 95 |
| expr_191 | ExprNode | (register, 0x5064, 2) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x630d7c | 96 |
| expr_193 | ExprNode | (register, 0x5066, 2) (unique, 0x1000027a, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x630d7c | 97 |
| expr_195 | ExprNode | (unique, 0x10000276, 4) (unique, 0x100002aa, 4), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x630d7c | 98 |
| expr_197 | ExprNode | (unique, 0x1000027a, 4) (unique, 0x100002ae, 4), (const, 0x1f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x630d7c | 99 |
| expr_199 | ExprNode | (unique, 0x100002aa, 4) (unique, 0x10000036, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x630d7c | 100 |
| expr_201 | ExprNode | (unique, 0x100002ae, 4) (unique, 0x10000046, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x630d80 | 101 |
| expr_203 | ExprNode | (register, 0x5088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x630d80 | 102 |
| expr_205 | ExprNode | (register, 0x508c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x630d80 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 2) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x630d80 | 104 |
| expr_209 | ExprNode | (register, 0x5082, 2) (unique, 0x1000027e, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x630d80 | 105 |
| expr_211 | ExprNode | (register, 0x5084, 2) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x630d80 | 106 |
| expr_213 | ExprNode | (register, 0x5086, 2) (unique, 0x10000282, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x630d80 | 107 |
| expr_215 | ExprNode | (unique, 0x1000027e, 4) (unique, 0x100002b2, 4), (const, 0x1f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x630d80 | 108 |
| expr_217 | ExprNode | (unique, 0x10000282, 4) (unique, 0x100002b6, 4), (const, 0x1f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x630d80 | 109 |
| expr_219 | ExprNode | (unique, 0x100002b2, 4) (unique, 0x10000088, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x630d80 | 110 |
| expr_221 | ExprNode | (unique, 0x100002b6, 4) (unique, 0x10000098, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x630d84 | 111 |
| expr_223 | ExprNode | (unique, 0xc2000, 1) (register, 0x4008, 4), (unique, 0x10000008, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x630d84 | 112 |
| expr_225 | ExprNode | (unique, 0xc2100, 4) (unique, 0xc2000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x630d84 | 113 |
| expr_227 | ExprNode | (unique, 0xc2300, 1) (register, 0x4008, 4), (unique, 0x1000002a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x630d84 | 114 |
| expr_229 | ExprNode | (unique, 0xc2400, 4) (unique, 0xc2300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x630d84 | 115 |
| expr_231 | ExprNode | (unique, 0xc2600, 1) (register, 0x4008, 4), (register, 0x5068, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x630d84 | 116 |
| expr_233 | ExprNode | (unique, 0xc2700, 4) (unique, 0xc2600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x630d84 | 117 |
| expr_235 | ExprNode | (unique, 0xc2900, 1) (register, 0x4008, 4), (register, 0x506c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x630d84 | 118 |
| expr_237 | ExprNode | (unique, 0xc2a00, 4) (unique, 0xc2900, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x630d84 | 119 |
| expr_239 | ExprNode | (unique, 0x10000008, 4) (register, 0x5062, 2), (register, 0x5060, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x630d84 | 120 |
| expr_241 | ExprNode | (unique, 0x1000002a, 4) (register, 0x5066, 2), (register, 0x5064, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x630d88 | 121 |
| expr_243 | ExprNode | (unique, 0xc2000, 1) (register, 0x4008, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x630d88 | 122 |
| expr_245 | ExprNode | (unique, 0xc2100, 4) (unique, 0xc2000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x630d88 | 123 |
| expr_247 | ExprNode | (unique, 0xc2300, 1) (register, 0x4008, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x630d88 | 124 |
| expr_249 | ExprNode | (unique, 0xc2400, 4) (unique, 0xc2300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x630d88 | 125 |
| expr_251 | ExprNode | (unique, 0xc2600, 1) (register, 0x4008, 4), (register, 0x5088, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x630d88 | 126 |
| expr_253 | ExprNode | (unique, 0xc2700, 4) (unique, 0xc2600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x630d88 | 127 |
| expr_255 | ExprNode | (unique, 0xc2900, 1) (register, 0x4008, 4), (register, 0x508c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x630d88 | 128 |
| expr_257 | ExprNode | (unique, 0xc2a00, 4) (unique, 0xc2900, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x630d88 | 129 |
| expr_259 | ExprNode | (unique, 0x1000005a, 4) (register, 0x5082, 2), (register, 0x5080, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x630d88 | 130 |
| expr_261 | ExprNode | (unique, 0x1000007c, 4) (register, 0x5086, 2), (register, 0x5084, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x630d8c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x630d90 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0xc2100, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x630d90 | 133 |
| expr_267 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0xc2400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x630d90 | 134 |
| expr_269 | ExprNode | (register, 0x5028, 4) (register, 0x5028, 4), (unique, 0xc2700, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x630d90 | 135 |
| expr_271 | ExprNode | (register, 0x502c, 4) (register, 0x502c, 4), (unique, 0xc2a00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x630d94 | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0xc2100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x630d94 | 137 |
| expr_275 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (unique, 0xc2400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x630d94 | 138 |
| expr_277 | ExprNode | (register, 0x5048, 4) (register, 0x5048, 4), (unique, 0xc2700, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x630d94 | 139 |
| expr_279 | ExprNode | (register, 0x504c, 4) (register, 0x504c, 4), (unique, 0xc2a00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x630d98 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x630d9c | 141 |
| expr_283 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x630d9c | 142 |
| expr_285 | ExprNode | None (ram, 0x630d2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x630da0 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x630da0 | 144 |
| expr_289 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5024, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x630da0 | 145 |
| expr_291 | ExprNode | (register, 0x5028, 4) (register, 0x5048, 4), (register, 0x5028, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x630da0 | 146 |
| expr_293 | ExprNode | (register, 0x502c, 4) (register, 0x504c, 4), (register, 0x502c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x630da4 | 147 |
| expr_295 | ExprNode | (unique, 0xada00, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x630da4 | 148 |
| expr_297 | ExprNode | (unique, 0xade00, 4) (register, 0x5028, 4), (register, 0x502c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x630da4 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0xada00, 4), (unique, 0xade00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x630da8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4080, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x630db0 | 151 |
| expr_303 | ExprNode | None (ram, 0x630dbc, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x630db8 | 152 |
| expr_305 | ExprNode | (register, 0x4070, 8) (const, 0x1, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x630dbc | 153 |
| expr_307 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x630dbc | 154 |
| expr_309 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4), (unique, 0x34700, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x630dc0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000246, 8) (register, 0x4068, 8), (const, 0x5b8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x630dc0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000246, 8), (register, 0x4070, 8), (const, ... | — | — |
| stmt_314 | StmtNode | assignment | 0x630dc0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x630dc4 | 158 |
| expr_317 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x630dc4 | 159 |
| expr_319 | ExprNode | (register, 0x4068, 8) (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x630dc4 | 160 |
| expr_321 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x630dc4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x630dc4 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x630dc4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x630dc8 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x630dcc | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4008, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x630dcc | 166 |
| expr_333 | ExprNode | (register, 0x4078, 4) (unique, 0x4af00, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x630dd0 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x630dd0 | 168 |
| expr_337 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x630dd0 | 169 |
| expr_339 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x630dd8 | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002ba, 8), (register, 0x4060, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x630dd8 | 171 |
| expr_343 | ExprNode | None (ram, 0x630dc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x630dd8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4068, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x630dd8 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x630ddc | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x630ddc | 175 |
| expr_351 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x630de0 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x630de4 | 177 |
| expr_355 | ExprNode | None (ram, 0x630ccc, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | return | 0x630df0 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x630df0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630cb8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x630cbc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x630ccc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x630ccc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 4 | 0x630cd0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x630cd0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x630cd0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 7 | 0x630cd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 8 | 0x630cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x630ddc, 1) |  | (ram, 0x630ddc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x630cd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x630cd8 | (register, 0x4060, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4060, 8) | (unique, 0x4b100, 1) | inferred |
| 11 | 0x630cd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x435, 8) | inferred |
| 12 | 0x630ce0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4060, 8) | inferred |
| 13 | 0x630ce0 | if ((unique, 0x2400, 1)) goto (ram, 0x630ddc, 1) |  | (ram, 0x630ddc, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x630ce4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 15 | 0x630ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x5b8, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x5b8, 8) | inferred |
| 16 | 0x630ce4 | (unique, 0x1000019e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x630ce8 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x630ce8 | (register, 0x4070, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4070, 4) | (unique, 0x4ab00, 1) | inferred |
| 19 | 0x630cec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x630cec | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 21 | 0x630cec | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x630cf0 | (register, 0x108, 1) = int_notequal((unique, 0x4b100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4b100, 1), (const, 0x1, 1) | inferred |
| 23 | 0x630cf4 | if ((register, 0x108, 1)) goto (ram, 0x630ddc, 1) |  | (ram, 0x630ddc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x630cfc | (unique, 0x4100, 1) = int_sless((register, 0x4060, 8), (const, 0x3, 8)) | (unique, 0x4100, 1) | (register, 0x4060, 8), (const, 0x3, 8) | inferred |
| 25 | 0x630cfc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 26 | 0x630cfc | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 27 | 0x630cfc | (unique, 0x3b500, 8) = phi((unique, 0x10000286, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000286, 8), (unique, 0x3b500, 8) | inferred |
| 28 | 0x630cfc | (unique, 0x10000286, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000286, 8) | (register, 0x4060, 8) | inferred |
| 29 | 0x630d00 | (register, 0x4078, 8) = (unique, 0x3b500, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (unique, 0x3b500, 8), (const, 0x1, 8) | exact |
| 30 | 0x630d04 | (register, 0x105, 1) = int_less((register, 0x4078, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 31 | 0x630d08 | if ((register, 0x105, 1)) goto (ram, 0x630db8, 1) |  | (ram, 0x630db8, 1), (register, 0x105, 1) | inferred |
| 32 | 0x630d0c | (register, 0x4080, 8) = int_and((register, 0x4078, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4080, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 33 | 0x630d10 | (unique, 0x31600, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 34 | 0x630d10 | if ((unique, 0x31600, 1)) goto (ram, 0x630db8, 1) |  | (ram, 0x630db8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x630d14 | (register, 0x5024, 4) = copy((const, 0x0, 4)) | (register, 0x5024, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x630d14 | (register, 0x5028, 4) = copy((const, 0x0, 4)) | (register, 0x5028, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x630d14 | (register, 0x502c, 4) = copy((const, 0x0, 4)) | (register, 0x502c, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x630d18 | (register, 0x4070, 8) = int_or((register, 0x4080, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 39 | 0x630d1c | (unique, 0x100001a6, 8) = ptrsub((register, 0x4068, 8), (const, 0x5b8, 8)) | (unique, 0x100001a6, 8) | (register, 0x4068, 8), (const, 0x5b8, 8) | inferred |
| 40 | 0x630d1c | (unique, 0x23700, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 41 | 0x630d24 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x630d24 | (register, 0x5044, 4) = copy((const, 0x0, 4)) | (register, 0x5044, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x630d24 | (register, 0x5048, 4) = copy((const, 0x0, 4)) | (register, 0x5048, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x630d24 | (register, 0x504c, 4) = copy((const, 0x0, 4)) | (register, 0x504c, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x630d28 | (unique, 0x1000028e, 8) = copy((register, 0x4080, 8)) | (unique, 0x1000028e, 8) | (register, 0x4080, 8) | inferred |
| 46 | 0x630d2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 47 | 0x630d2c | (register, 0x4040, 8) = phi((unique, 0x1000028e, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000028e, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x630d2c | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x630d2c | (register, 0x5020, 4) = phi((unique, 0x34700, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x34700, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x630d2c | (register, 0x5024, 4) = phi((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 51 | 0x630d2c | (register, 0x5028, 4) = phi((register, 0x5028, 4), (register, 0x5028, 4)) | (register, 0x5028, 4) | (register, 0x5028, 4), (register, 0x5028, 4) | inferred |
| 52 | 0x630d2c | (register, 0x502c, 4) = phi((register, 0x502c, 4), (register, 0x502c, 4)) | (register, 0x502c, 4) | (register, 0x502c, 4), (register, 0x502c, 4) | inferred |
| 53 | 0x630d2c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x630d2c | (register, 0x5044, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 55 | 0x630d2c | (register, 0x5048, 4) = phi((register, 0x5048, 4), (register, 0x5048, 4)) | (register, 0x5048, 4) | (register, 0x5048, 4), (register, 0x5048, 4) | inferred |
| 56 | 0x630d2c | (register, 0x504c, 4) = phi((register, 0x504c, 4), (register, 0x504c, 4)) | (register, 0x504c, 4) | (register, 0x504c, 4), (register, 0x504c, 4) | inferred |
| 57 | 0x630d2c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 58 | 0x630d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 59 | 0x630d30 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 60 | 0x630d30 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x630d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 62 | 0x630d34 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 63 | 0x630d34 | (unique, 0x100001d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x630d38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 65 | 0x630d38 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 66 | 0x630d38 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x630d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 68 | 0x630d3c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 69 | 0x630d3c | (unique, 0x100001f6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x630d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 71 | 0x630d40 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 72 | 0x630d40 | (unique, 0x10000206, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x630d44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 74 | 0x630d44 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 75 | 0x630d44 | (unique, 0x10000216, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x630d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 77 | 0x630d48 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 78 | 0x630d48 | (unique, 0x10000226, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 79 | 0x630d74 | (unique, 0x10000036, 4) = int_left((unique, 0x10000153, 4), (const, 0x18, 4)) | (unique, 0x10000036, 4) | (unique, 0x10000153, 4), (const, 0x18, 4) | inferred |
| 80 | 0x630d74 | (unique, 0x10000046, 4) = int_left((unique, 0x1000015b, 4), (const, 0x18, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000015b, 4), (const, 0x18, 4) | inferred |
| 81 | 0x630d74 | (unique, 0x10000153, 4) = int_zext((unique, 0x100002a6, 1)) | (unique, 0x10000153, 4) | (unique, 0x100002a6, 1) | inferred |
| 82 | 0x630d74 | (unique, 0x1000015b, 4) = int_zext((unique, 0x100002a7, 1)) | (unique, 0x1000015b, 4) | (unique, 0x100002a7, 1) | inferred |
| 83 | 0x630d74 | (unique, 0x100002a6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a6, 1) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x630d74 | (unique, 0x100002a7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a7, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x630d78 | (unique, 0x10000088, 4) = int_left((unique, 0x10000157, 4), (const, 0x18, 4)) | (unique, 0x10000088, 4) | (unique, 0x10000157, 4), (const, 0x18, 4) | inferred |
| 86 | 0x630d78 | (unique, 0x10000098, 4) = int_left((unique, 0x1000015f, 4), (const, 0x18, 4)) | (unique, 0x10000098, 4) | (unique, 0x1000015f, 4), (const, 0x18, 4) | inferred |
| 87 | 0x630d78 | (unique, 0x10000157, 4) = int_zext((unique, 0x100002a8, 1)) | (unique, 0x10000157, 4) | (unique, 0x100002a8, 1) | inferred |
| 88 | 0x630d78 | (unique, 0x1000015f, 4) = int_zext((unique, 0x100002a9, 1)) | (unique, 0x1000015f, 4) | (unique, 0x100002a9, 1) | inferred |
| 89 | 0x630d78 | (unique, 0x100002a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a8, 1) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x630d78 | (unique, 0x100002a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a9, 1) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x630d7c | (register, 0x5068, 4) = int_sext((unique, 0x4a100, 1)) | (register, 0x5068, 4) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x630d7c | (register, 0x506c, 4) = int_sext((unique, 0x4a100, 1)) | (register, 0x506c, 4) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x630d7c | (register, 0x5060, 2) = int_sext((unique, 0x4a100, 1)) | (register, 0x5060, 2) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x630d7c | (register, 0x5062, 2) = subpiece((unique, 0x10000276, 4), (const, 0x0, 4)) | (register, 0x5062, 2) | (unique, 0x10000276, 4), (const, 0x0, 4) | inferred |
| 95 | 0x630d7c | (register, 0x5064, 2) = int_sext((unique, 0x4a100, 1)) | (register, 0x5064, 2) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x630d7c | (register, 0x5066, 2) = subpiece((unique, 0x1000027a, 4), (const, 0x0, 4)) | (register, 0x5066, 2) | (unique, 0x1000027a, 4), (const, 0x0, 4) | inferred |
| 97 | 0x630d7c | (unique, 0x10000276, 4) = int_sright((unique, 0x100002aa, 4), (const, 0x1f, 4)) | (unique, 0x10000276, 4) | (unique, 0x100002aa, 4), (const, 0x1f, 4) | inferred |
| 98 | 0x630d7c | (unique, 0x1000027a, 4) = int_sright((unique, 0x100002ae, 4), (const, 0x1f, 4)) | (unique, 0x1000027a, 4) | (unique, 0x100002ae, 4), (const, 0x1f, 4) | inferred |
| 99 | 0x630d7c | (unique, 0x100002aa, 4) = cast((unique, 0x10000036, 4)) | (unique, 0x100002aa, 4) | (unique, 0x10000036, 4) | inferred |
| 100 | 0x630d7c | (unique, 0x100002ae, 4) = cast((unique, 0x10000046, 4)) | (unique, 0x100002ae, 4) | (unique, 0x10000046, 4) | inferred |
| 101 | 0x630d80 | (register, 0x5088, 4) = int_sext((unique, 0x4a100, 1)) | (register, 0x5088, 4) | (unique, 0x4a100, 1) | inferred |
| 102 | 0x630d80 | (register, 0x508c, 4) = int_sext((unique, 0x4a100, 1)) | (register, 0x508c, 4) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x630d80 | (register, 0x5080, 2) = int_sext((unique, 0x4a100, 1)) | (register, 0x5080, 2) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x630d80 | (register, 0x5082, 2) = subpiece((unique, 0x1000027e, 4), (const, 0x0, 4)) | (register, 0x5082, 2) | (unique, 0x1000027e, 4), (const, 0x0, 4) | inferred |
| 105 | 0x630d80 | (register, 0x5084, 2) = int_sext((unique, 0x4a100, 1)) | (register, 0x5084, 2) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x630d80 | (register, 0x5086, 2) = subpiece((unique, 0x10000282, 4), (const, 0x0, 4)) | (register, 0x5086, 2) | (unique, 0x10000282, 4), (const, 0x0, 4) | inferred |
| 107 | 0x630d80 | (unique, 0x1000027e, 4) = int_sright((unique, 0x100002b2, 4), (const, 0x1f, 4)) | (unique, 0x1000027e, 4) | (unique, 0x100002b2, 4), (const, 0x1f, 4) | inferred |
| 108 | 0x630d80 | (unique, 0x10000282, 4) = int_sright((unique, 0x100002b6, 4), (const, 0x1f, 4)) | (unique, 0x10000282, 4) | (unique, 0x100002b6, 4), (const, 0x1f, 4) | inferred |
| 109 | 0x630d80 | (unique, 0x100002b2, 4) = cast((unique, 0x10000088, 4)) | (unique, 0x100002b2, 4) | (unique, 0x10000088, 4) | inferred |
| 110 | 0x630d80 | (unique, 0x100002b6, 4) = cast((unique, 0x10000098, 4)) | (unique, 0x100002b6, 4) | (unique, 0x10000098, 4) | inferred |
| 111 | 0x630d84 | (unique, 0xc2000, 1) = int_equal((register, 0x4008, 4), (unique, 0x10000008, 4)) | (unique, 0xc2000, 1) | (register, 0x4008, 4), (unique, 0x10000008, 4) | inferred |
| 112 | 0x630d84 | (unique, 0xc2100, 4) = int_zext((unique, 0xc2000, 1)) | (unique, 0xc2100, 4) | (unique, 0xc2000, 1) | inferred |
| 113 | 0x630d84 | (unique, 0xc2300, 1) = int_equal((register, 0x4008, 4), (unique, 0x1000002a, 4)) | (unique, 0xc2300, 1) | (register, 0x4008, 4), (unique, 0x1000002a, 4) | inferred |
| 114 | 0x630d84 | (unique, 0xc2400, 4) = int_zext((unique, 0xc2300, 1)) | (unique, 0xc2400, 4) | (unique, 0xc2300, 1) | inferred |
| 115 | 0x630d84 | (unique, 0xc2600, 1) = int_equal((register, 0x4008, 4), (register, 0x5068, 4)) | (unique, 0xc2600, 1) | (register, 0x4008, 4), (register, 0x5068, 4) | inferred |
| 116 | 0x630d84 | (unique, 0xc2700, 4) = int_zext((unique, 0xc2600, 1)) | (unique, 0xc2700, 4) | (unique, 0xc2600, 1) | inferred |
| 117 | 0x630d84 | (unique, 0xc2900, 1) = int_equal((register, 0x4008, 4), (register, 0x506c, 4)) | (unique, 0xc2900, 1) | (register, 0x4008, 4), (register, 0x506c, 4) | inferred |
| 118 | 0x630d84 | (unique, 0xc2a00, 4) = int_zext((unique, 0xc2900, 1)) | (unique, 0xc2a00, 4) | (unique, 0xc2900, 1) | inferred |
| 119 | 0x630d84 | (unique, 0x10000008, 4) = piece((register, 0x5062, 2), (register, 0x5060, 2)) | (unique, 0x10000008, 4) | (register, 0x5062, 2), (register, 0x5060, 2) | inferred |
| 120 | 0x630d84 | (unique, 0x1000002a, 4) = piece((register, 0x5066, 2), (register, 0x5064, 2)) | (unique, 0x1000002a, 4) | (register, 0x5066, 2), (register, 0x5064, 2) | inferred |
| 121 | 0x630d88 | (unique, 0xc2000, 1) = int_equal((register, 0x4008, 4), (unique, 0x1000005a, 4)) | (unique, 0xc2000, 1) | (register, 0x4008, 4), (unique, 0x1000005a, 4) | inferred |
| 122 | 0x630d88 | (unique, 0xc2100, 4) = int_zext((unique, 0xc2000, 1)) | (unique, 0xc2100, 4) | (unique, 0xc2000, 1) | inferred |
| 123 | 0x630d88 | (unique, 0xc2300, 1) = int_equal((register, 0x4008, 4), (unique, 0x1000007c, 4)) | (unique, 0xc2300, 1) | (register, 0x4008, 4), (unique, 0x1000007c, 4) | inferred |
| 124 | 0x630d88 | (unique, 0xc2400, 4) = int_zext((unique, 0xc2300, 1)) | (unique, 0xc2400, 4) | (unique, 0xc2300, 1) | inferred |
| 125 | 0x630d88 | (unique, 0xc2600, 1) = int_equal((register, 0x4008, 4), (register, 0x5088, 4)) | (unique, 0xc2600, 1) | (register, 0x4008, 4), (register, 0x5088, 4) | inferred |
| 126 | 0x630d88 | (unique, 0xc2700, 4) = int_zext((unique, 0xc2600, 1)) | (unique, 0xc2700, 4) | (unique, 0xc2600, 1) | inferred |
| 127 | 0x630d88 | (unique, 0xc2900, 1) = int_equal((register, 0x4008, 4), (register, 0x508c, 4)) | (unique, 0xc2900, 1) | (register, 0x4008, 4), (register, 0x508c, 4) | inferred |
| 128 | 0x630d88 | (unique, 0xc2a00, 4) = int_zext((unique, 0xc2900, 1)) | (unique, 0xc2a00, 4) | (unique, 0xc2900, 1) | inferred |
| 129 | 0x630d88 | (unique, 0x1000005a, 4) = piece((register, 0x5082, 2), (register, 0x5080, 2)) | (unique, 0x1000005a, 4) | (register, 0x5082, 2), (register, 0x5080, 2) | inferred |
| 130 | 0x630d88 | (unique, 0x1000007c, 4) = piece((register, 0x5086, 2), (register, 0x5084, 2)) | (unique, 0x1000007c, 4) | (register, 0x5086, 2), (register, 0x5084, 2) | inferred |
| 131 | 0x630d8c | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x8, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 132 | 0x630d90 | (register, 0x5020, 4) = (register, 0x5020, 4) + (unique, 0xc2100, 4) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0xc2100, 4) | exact |
| 133 | 0x630d90 | (register, 0x5024, 4) = (register, 0x5024, 4) + (unique, 0xc2400, 4) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0xc2400, 4) | exact |
| 134 | 0x630d90 | (register, 0x5028, 4) = (register, 0x5028, 4) + (unique, 0xc2700, 4) | (register, 0x5028, 4) | (register, 0x5028, 4), (unique, 0xc2700, 4) | exact |
| 135 | 0x630d90 | (register, 0x502c, 4) = (register, 0x502c, 4) + (unique, 0xc2a00, 4) | (register, 0x502c, 4) | (register, 0x502c, 4), (unique, 0xc2a00, 4) | exact |
| 136 | 0x630d94 | (register, 0x5040, 4) = (register, 0x5040, 4) + (unique, 0xc2100, 4) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0xc2100, 4) | exact |
| 137 | 0x630d94 | (register, 0x5044, 4) = (register, 0x5044, 4) + (unique, 0xc2400, 4) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0xc2400, 4) | exact |
| 138 | 0x630d94 | (register, 0x5048, 4) = (register, 0x5048, 4) + (unique, 0xc2700, 4) | (register, 0x5048, 4) | (register, 0x5048, 4), (unique, 0xc2700, 4) | exact |
| 139 | 0x630d94 | (register, 0x504c, 4) = (register, 0x504c, 4) + (unique, 0xc2a00, 4) | (register, 0x504c, 4) | (register, 0x504c, 4), (unique, 0xc2a00, 4) | exact |
| 140 | 0x630d98 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 141 | 0x630d9c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x630d9c | if ((unique, 0x31400, 1)) goto (ram, 0x630d2c, 1) |  | (ram, 0x630d2c, 1), (unique, 0x31400, 1) | inferred |
| 143 | 0x630da0 | (register, 0x5020, 4) = (register, 0x5040, 4) + (register, 0x5020, 4) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | exact |
| 144 | 0x630da0 | (register, 0x5024, 4) = (register, 0x5044, 4) + (register, 0x5024, 4) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5024, 4) | exact |
| 145 | 0x630da0 | (register, 0x5028, 4) = (register, 0x5048, 4) + (register, 0x5028, 4) | (register, 0x5028, 4) | (register, 0x5048, 4), (register, 0x5028, 4) | exact |
| 146 | 0x630da0 | (register, 0x502c, 4) = (register, 0x504c, 4) + (register, 0x502c, 4) | (register, 0x502c, 4) | (register, 0x504c, 4), (register, 0x502c, 4) | exact |
| 147 | 0x630da4 | (unique, 0xada00, 4) = (register, 0x5020, 4) + (register, 0x5024, 4) | (unique, 0xada00, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | exact |
| 148 | 0x630da4 | (unique, 0xade00, 4) = (register, 0x5028, 4) + (register, 0x502c, 4) | (unique, 0xade00, 4) | (register, 0x5028, 4), (register, 0x502c, 4) | exact |
| 149 | 0x630da4 | (register, 0x5020, 4) = (unique, 0xada00, 4) + (unique, 0xade00, 4) | (register, 0x5020, 4) | (unique, 0xada00, 4), (unique, 0xade00, 4) | exact |
| 150 | 0x630da8 | (register, 0x108, 1) = int_equal((register, 0x4078, 8), (register, 0x4080, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4080, 8) | inferred |
| 151 | 0x630db0 | if ((register, 0x108, 1)) goto (ram, 0x630dbc, 1) |  | (ram, 0x630dbc, 1), (register, 0x108, 1) | inferred |
| 152 | 0x630db8 | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 153 | 0x630dbc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 154 | 0x630dbc | (register, 0x4040, 4) = phi((register, 0x5020, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4), (unique, 0x34700, 4) | inferred |
| 155 | 0x630dc0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4068, 8), (const, 0x5b8, 8)) | (unique, 0x10000246, 8) | (register, 0x4068, 8), (const, 0x5b8, 8) | inferred |
| 156 | 0x630dc0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000246, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 157 | 0x630dc0 | (unique, 0x10000296, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x630dc4 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 159 | 0x630dc4 | (register, 0x4068, 8) = phi((unique, 0x10000296, 8), (unique, 0x1000029e, 8)) | (register, 0x4068, 8) | (unique, 0x10000296, 8), (unique, 0x1000029e, 8) | inferred |
| 160 | 0x630dc4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x630dc4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 162 | 0x630dc4 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 163 | 0x630dc4 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 164 | 0x630dc8 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 165 | 0x630dcc | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4008, 4) | inferred |
| 166 | 0x630dcc | (register, 0x4078, 4) = int_sext((unique, 0x4af00, 1)) | (register, 0x4078, 4) | (unique, 0x4af00, 1) | inferred |
| 167 | 0x630dd0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 168 | 0x630dd0 | (unique, 0x34700, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 169 | 0x630dd0 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 170 | 0x630dd8 | (unique, 0x2400, 1) = int_sless((unique, 0x100002ba, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x100002ba, 8), (register, 0x4060, 8) | inferred |
| 171 | 0x630dd8 | if ((unique, 0x2400, 1)) goto (ram, 0x630dc4, 1) |  | (ram, 0x630dc4, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x630dd8 | (unique, 0x1000029e, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000029e, 8) | (register, 0x4068, 8) | inferred |
| 173 | 0x630dd8 | (unique, 0x100002ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ba, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x630ddc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 175 | 0x630ddc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4), (unique, 0x34700, 4), (register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4),... | inferred |
| 176 | 0x630de0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 177 | 0x630de4 | if ((register, 0x108, 1)) goto (ram, 0x630ccc, 1) |  | (ram, 0x630ccc, 1), (register, 0x108, 1) | inferred |
| 178 | 0x630df0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 179 | 0x630df0 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x630cb4\n0x630cc8"]
    BB1["Block 1\n0x630ccc\n0x630cd4"]
    BB2["Block 2\n0x630cd8\n0x630ce0"]
    BB3["Block 3\n0x630ce4\n0x630cec"]
    BB4["Block 4\n0x630cec\n0x630cec"]
    BB5["Block 5\n0x630cec\n0x630cf4"]
    BB6["Block 6\n0x630cf8\n0x630cfc"]
    BB7["Block 7\n0x630cfc\n0x630cfc"]
    BB8["Block 8\n0x630cfc\n0x630d08"]
    BB9["Block 9\n0x630d0c\n0x630d10"]
    BB10["Block 10\n0x630db8\n0x630db8"]
    BB11["Block 11\n0x630d14\n0x630d28"]
    BB12["Block 12\n0x630d2c\n0x630d9c"]
    BB13["Block 13\n0x630da0\n0x630db0"]
    BB14["Block 14\n0x630dbc\n0x630dc0"]
    BB15["Block 15\n0x630dc4\n0x630dd0"]
    BB16["Block 16\n0x630dd0\n0x630dd0"]
    BB17["Block 17\n0x630dd0\n0x630dd8"]
    BB18["Block 18\n0x630ddc\n0x630de4"]
    BB19["Block 19\n0x630de8\n0x630df0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630cb4 | 0x630cc8 | 0 | 1 |
| 1 | 0x630ccc | 0x630cd4 | 2 | 2 |
| 2 | 0x630cd8 | 0x630ce0 | 1 | 2 |
| 3 | 0x630ce4 | 0x630cec | 1 | 2 |
| 4 | 0x630cec | 0x630cec | 1 | 1 |
| 5 | 0x630cec | 0x630cf4 | 2 | 2 |
| 6 | 0x630cf8 | 0x630cfc | 1 | 2 |
| 7 | 0x630cfc | 0x630cfc | 1 | 1 |
| 8 | 0x630cfc | 0x630d08 | 2 | 2 |
| 9 | 0x630d0c | 0x630d10 | 1 | 2 |
| 10 | 0x630db8 | 0x630db8 | 2 | 1 |
| 11 | 0x630d14 | 0x630d28 | 1 | 1 |
| 12 | 0x630d2c | 0x630d9c | 2 | 2 |
| 13 | 0x630da0 | 0x630db0 | 1 | 2 |
| 14 | 0x630dbc | 0x630dc0 | 2 | 1 |
| 15 | 0x630dc4 | 0x630dd0 | 2 | 2 |
| 16 | 0x630dd0 | 0x630dd0 | 1 | 1 |
| 17 | 0x630dd0 | 0x630dd8 | 2 | 2 |
| 18 | 0x630ddc | 0x630de4 | 5 | 2 |
| 19 | 0x630de8 | 0x630df0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x630cb4\n0x630ccb"]
    BB1["Block 1\n0x630ccc\n0x630cd7"]
    BB2["Block 2\n0x630cd8\n0x630ce3"]
    BB3["Block 3\n0x630ce4\n0x630cf7"]
    BB4["Block 4\n0x630cf8\n0x630d0b"]
    BB5["Block 5\n0x630d0c\n0x630d13"]
    BB6["Block 6\n0x630d14\n0x630d2b"]
    BB7["Block 7\n0x630d2c\n0x630d9f"]
    BB8["Block 8\n0x630da0\n0x630db3"]
    BB9["Block 9\n0x630db4\n0x630db7"]
    BB10["Block 10\n0x630db8\n0x630dbb"]
    BB11["Block 11\n0x630dbc\n0x630dc3"]
    BB12["Block 12\n0x630dc4\n0x630ddb"]
    BB13["Block 13\n0x630ddc\n0x630de7"]
    BB14["Block 14\n0x630de8\n0x630df3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630cb4 | 0x630ccb | 6 |
| 1 | 0x630ccc | 0x630cd7 | 3 |
| 2 | 0x630cd8 | 0x630ce3 | 3 |
| 3 | 0x630ce4 | 0x630cf7 | 5 |
| 4 | 0x630cf8 | 0x630d0b | 5 |
| 5 | 0x630d0c | 0x630d13 | 2 |
| 6 | 0x630d14 | 0x630d2b | 6 |
| 7 | 0x630d2c | 0x630d9f | 29 |
| 8 | 0x630da0 | 0x630db3 | 5 |
| 9 | 0x630db4 | 0x630db7 | 1 |
| 10 | 0x630db8 | 0x630dbb | 1 |
| 11 | 0x630dbc | 0x630dc3 | 2 |
| 12 | 0x630dc4 | 0x630ddb | 6 |
| 13 | 0x630ddc | 0x630de7 | 3 |
| 14 | 0x630de8 | 0x630df3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | infoType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a748` | — | — | INDIRECTION | No | Yes |
| `0x8d8620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | InteriorGroup_c::GetNumInteriorInfos | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

