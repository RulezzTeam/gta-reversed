# Function: `SetAlpha`

> **Qualified Name:** `CTagManager::SetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530dcc` |
| **Signature** | `void SetAlpha(CEntity * pEntity, uint8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x530dcc` .. `0x530f27` |

## Function Metadata

**Comment:**

tag.cpp:93
DWARF DIE: 75963c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530dcc
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void SetAlpha(CEntity * pEntity, uint8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUserValue @ 0x3270c0 | CVisibilityPlugins
 * CALLEE: TriggerMessage @ 0x32bea0 | CGarages
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: TagDesc * | TagDesc
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* tag.cpp:93
   DWARF DIE: 75963c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTagManager::SetAlpha(CEntity *pEntity,uint8 alpha)

{
  TagDesc *pTVar1;
  byte bVar2;
  char *pMessageID;
  uint32 uVar3;
  byte *pbVar4;
  uint32 uVar5;
  long lVar6;
  uint32 uVar7;
  TagDesc *pTVar8;
  
                    /* Unresolved local var: bool bJustSprayed@[???]
                       Unresolved local var: TagDesc * pTag@[???] */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  if ((RpAtomic *)pEntity->m_pRwObject != (RpAtomic *)0x0) {
                    /* Begin: inline void SetAlpha(RpAtomic * pAtomic, uint8 alpha) */
    CVisibilityPlugins::SetUserValue((RpAtomic *)pEntity->m_pRwObject,(ushort)alpha);
  }
                    /* Begin: inline TagDesc * FindTagDesc(CEntity * pEntity)
                       Unresolved local var: int32 i@[???] */
  uVar3 = ms_numTags;
  uVar7 = 0xffffffff;
  lVar6 = (long)(int)ms_numTags;
  pTVar8 = ms_tagDesc + (int)ms_numTags;
  do {
    uVar7 = uVar7 + 1;
    if (ms_numTags == uVar7) {
      pTVar8 = (TagDesc *)0x0;
      break;
    }
    pTVar1 = pTVar8 + -1;
    pTVar8 = pTVar8 + -1;
  } while (pTVar1->m_pEntity != pEntity);
  if (alpha < 0xe5) {
    pTVar8->m_alpha = alpha;
                    /* Begin: inline void UpdateNumTagged(void)
                       Unresolved local var: int32 i@[???] */
    ms_numTagged = 0;
    if (uVar3 != 0) {
      uVar7 = 0;
      pbVar4 = (byte *)(&CStuntJumpManager::m_iNumCompleted + lVar6 * 4);
      do {
        if (0xe4 < *pbVar4) {
          uVar7 = uVar7 + 1;
          ms_numTagged = uVar7;
        }
        uVar3 = uVar3 - 1;
        pbVar4 = pbVar4 + -0x10;
      } while (uVar3 != 0);
    }
  }
  else {
    bVar2 = pTVar8->m_alpha;
    pTVar8->m_alpha = alpha;
                    /* Begin: inline void UpdateNumTagged(void)
                       Unresolved local var: int32 i@[???] */
    uVar7 = 0;
    ms_numTagged = 0;
    if (uVar3 != 0) {
      pbVar4 = (byte *)(&CStuntJumpManager::m_iNumCompleted + lVar6 * 4);
      uVar5 = uVar3;
      do {
        if (0xe4 < *pbVar4) {
          uVar7 = uVar7 + 1;
          ms_numTagged = uVar7;
        }
        uVar5 = uVar5 - 1;
        pbVar4 = pbVar4 + -0x10;
      } while (uVar5 != 0);
    }
    if ((bVar2 < 0xe5) && (TheCamera.m_WideScreenOn == false)) {
      if (uVar7 == uVar3) {
        pMessageID = "TAG_ALL";
        uVar7 = 0xffff;
        uVar3 = 0xffff;
      }
      else {
        pMessageID = "TAG_ONE";
      }
      CGarages::TriggerMessage(pMessageID,(Int16)uVar7,5000,(Int16)uVar3);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530ddc` | **LOAD** | `(unique, 0x100000ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x530ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x530ddc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 3 | `0x530de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x530de4` | **CBRANCH** | `` | `(ram, 0x530df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x530dec` | **CALL** | `` | `(ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 6 | `0x530dec` | **INT_ZEXT** | `(register, 0x4008, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x530dec` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x530dec` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x530dec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x530df0` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x530df0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x530df0` | **COPY** | `(unique, 0x100000d5, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 13 | `0x530df8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x530e08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000f5, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x530e08` | **CAST** | `(unique, 0x100000f5, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 16 | `0x530e0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000f9, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x530e0c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x530e0c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x530e0c` | **CAST** | `(unique, 0x100000f9, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 20 | `0x530e10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x530e10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x22800, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x530e10` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x530e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb06230, 4), (unique, 0x22f00, 4)` | Integer equality comparison (==) |
| 24 | `0x530e18` | **CBRANCH** | `` | `(ram, 0x530e34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x530e1c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 26 | `0x530e1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x530e1c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x530e20` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x530e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 30 | `0x530e2c` | **CBRANCH** | `` | `(ram, 0x530e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x530e34` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x530e38` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x530e3c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (const, 0xe5, 1)` | Unsigned integer less-than (<) |
| 34 | `0x530e40` | **CBRANCH** | `` | `(ram, 0x530ec4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 35 | `0x530e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x530e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x530e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 38 | `0x530e48` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x530e48` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x530e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x530e54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x530e58` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x530e5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x530e5c` | **CBRANCH** | `` | `(ram, 0x530e8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x530e64` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x530e64` | **INT_MULT** | `(unique, 0x10000085, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 47 | `0x530e64` | **PTRADD** | `(unique, 0x10000105, 8)` | `(unique, 0x1000005d, 8), (unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x530e64` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 49 | `0x530e68` | **COPY** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4)` | Direct copy/assignment of a value |
| 50 | `0x530e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 51 | `0x530e6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x530e6c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x530e6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000d9, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x530e6c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x530e70` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 56 | `0x530e74` | **CBRANCH** | `` | `(ram, 0x530e80, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x530e74` | **COPY** | `(unique, 0x100000e5, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 58 | `0x530e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x530e7c` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 60 | `0x530e80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 61 | `0x530e80` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x530e80` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x530e84` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x530e88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x530e88` | **CBRANCH** | `` | `(ram, 0x530e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x530e8c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x530e8c` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x530e90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0xe5, 1)` | Unsigned integer less-than (<) |
| 69 | `0x530e90` | **CBRANCH** | `` | `(ram, 0x530f04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x530ea0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x530ea0` | **CBRANCH** | `` | `(ram, 0x530f04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x530ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (unique, 0x100000d5, 4)` | Integer equality comparison (==) |
| 73 | `0x530ea8` | **CBRANCH** | `` | `(ram, 0x530f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x530eb0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8442c8, 8)` | Direct copy/assignment of a value |
| 75 | `0x530eb4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x530ebc` | **COPY** | `(register, 0x4018, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x530ec0` | **BRANCH** | `` | `(ram, 0x530f1c, 1)` | Unconditional jump to target address |
| 78 | `0x530ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 79 | `0x530ec4` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x530ec4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x530ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x530ed0` | **COPY** | `(ram, 0xb06234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x530ed4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x530ed4` | **CBRANCH** | `` | `(ram, 0x530f04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x530edc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x530ee0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x530ee0` | **INT_MULT** | `(unique, 0x10000095, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x530ee0` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x10000065, 8), (unique, 0x10000095, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x530ee0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 90 | `0x530ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 91 | `0x530ee4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x530ee4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100000d5, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x530ee4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x530ee4` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x530ee8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xe4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 96 | `0x530eec` | **CBRANCH** | `` | `(ram, 0x530ef8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 97 | `0x530eec` | **COPY** | `(unique, 0x100000dd, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 98 | `0x530ef0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x530ef4` | **COPY** | `(unique, 0x100000e1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 100 | `0x530ef8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer subtraction |
| 101 | `0x530ef8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x530ef8` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x530efc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x530f00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x530f00` | **CBRANCH** | `` | `(ram, 0x530ee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x530f04` | **MULTIEQUAL** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x530f04` | **MULTIEQUAL** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x530f04` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x530f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x530f0c` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 111 | `0x530f0c` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 112 | `0x530f0c` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 113 | `0x530f14` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8442d0, 8)` | Direct copy/assignment of a value |
| 114 | `0x530f1c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x530f1c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x530f1c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x530f24` | **CALL** | `` | `(ram, 0x32bea0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 118 | `0x530f24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x530f24` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x530f24` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x530f24` | **INDIRECT** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x530f24` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 123 | `0x530f24` | **INDIRECT** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x530f24` | **COPY** | `(ram, 0xb06234, 4)` | `(ram, 0xb06234, 4)` | Direct copy/assignment of a value |
| 125 | `0x530f24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x530f24` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 53 | 592 | 539 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 279 | 685 | 406 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 141 | 687 | 546 |
| uVar7 | (register, 0x4008, 4) | ? | — | 465 | 602 | 137 |
| uVar7 | (register, 0x4008, 4) | ? | — | 602 | 603 | 1 |
| uVar7 | (register, 0x4008, 4) | ? | — | 141 | 600 | 459 |
| uVar7 | (register, 0x4008, 4) | ? | — | 177 | 602 | 425 |
| uVar7 | (register, 0x4008, 4) | ? | — | 597 | 599 | 2 |
| uVar7 | (register, 0x4008, 4) | ? | — | 598 | 600 | 2 |
| uVar7 | (register, 0x4050, 4) | ? | — | 53 | 592 | 539 |
| uVar7 | (register, 0x4050, 4) | ? | — | 592 | 593 | 1 |
| uVar7 | (register, 0x4058, 4) | ? | — | 279 | 611 | 332 |
| uVar7 | (register, 0x4058, 4) | ? | — | 609 | 610 | 1 |
| uVar7 | (register, 0x4058, 4) | ? | — | 610 | 611 | 1 |
| lVar6 | (register, 0x4048, 8) | ? | — | 39 | 674 | 635 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 147 | 617 | 470 |
| uVar5 | (unique, 0x100000d9, 4) | ? | — | 617 | 683 | 66 |
| uVar5 | (register, 0x4048, 4) | ? | — | 147 | 617 | 470 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 262 | 511 | 249 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 511 | 691 | 180 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 287 | 511 | 224 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 124 | 513 | 389 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 513 | 692 | 179 |
| pbVar4 | (register, 0x4040, 8) | ? | — | 149 | 513 | 364 |
| pTVar8 | (unique, 0x22800, 8) | ? | — | 553 | 671 | 118 |
| pTVar8 | (register, 0x4058, 8) | ? | — | 553 | 678 | 125 |
| pTVar8 | (register, 0x4060, 8) | ? | — | 564 | 681 | 117 |
| pTVar8 | (register, 0x4060, 8) | ? | — | 290 | 564 | 274 |
| pTVar8 | (register, 0x4060, 8) | ? | — | 553 | 678 | 125 |
| pEntity | (register, 0x4000, 8) | ? | — | 75 | 670 | 595 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 285 | 587 | 302 |
| uVar3 | (unique, 0x100000d5, 4) | ? | — | 111 | 683 | 572 |
| uVar3 | (register, 0x4018, 4) | ? | — | 487 | 588 | 101 |
| uVar3 | (register, 0x4018, 4) | ? | — | 588 | 589 | 1 |
| uVar3 | (register, 0x4018, 4) | ? | — | 285 | 587 | 302 |
| alpha | (register, 0x4008, 1) | ? | — | 86 | 464 | 378 |
| pMessageID | (unique, 0x23700, 8) | ? | — | 188 | 461 | 273 |
| pMessageID | (unique, 0x23700, 8) | ? | — | 219 | 461 | 242 |
| pMessageID | (register, 0x4000, 8) | ? | — | 213 | 461 | 248 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 98 | 163 | 65 |
| pTVar1 | (unique, 0xcb00, 8) | ? | — | 676 | 677 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| alpha | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4008, 4) | 0x530f1c | SUBPIECE@0x530f24 |
| uVar7 | (register, 0x4008, 4) | 0x530e6c | INT_ADD@0x530e78, MULTIEQUAL@0x530e80 |
| uVar7 | (register, 0x4008, 4) | 0x530e8c | INT_EQUAL@0x530ea4, MULTIEQUAL@0x530f1c |
| uVar7 | (register, 0x4008, 4) | 0x530e80 | MULTIEQUAL@0x530e6c, MULTIEQUAL@0x530e8c |
| uVar7 | (register, 0x4050, 4) | 0x530e10 | INT_ADD@0x530e10 |
| uVar7 | (register, 0x4058, 4) | 0x530ee4 | INT_ADD@0x530ef0, MULTIEQUAL@0x530ef8 |
| uVar7 | (register, 0x4058, 4) | 0x530ef8 | MULTIEQUAL@0x530ee4 |
| uVar5 | (register, 0x4048, 4) | 0x530e6c | INT_SUB@0x530e80 |
| pbVar4 | (register, 0x4040, 8) | 0x530ee4 | LOAD@0x530ee4, PTRADD@0x530efc |
| pbVar4 | (register, 0x4040, 8) | 0x530e6c | LOAD@0x530e6c, PTRADD@0x530e84 |
| pTVar8 | (register, 0x4058, 8) | 0x530e10 | PTRADD@0x530e1c, PTRADD@0x530e20 |
| pTVar8 | (register, 0x4060, 8) | 0x530e38 | PTRSUB@0x530ec4, PTRSUB@0x530e44, PTRSUB@0x530e48 |
| uVar3 | (register, 0x4018, 4) | 0x530f1c | SUBPIECE@0x530f24 |
| uVar3 | (register, 0x4018, 4) | 0x530ee4 | INT_SUB@0x530ef8 |
| pMessageID | (register, 0x4000, 8) | 0x530f1c | CALL@0x530f24 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 106

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530dcc | — |
| block_1 | BlockNode | B1 | 0x530de8 | — |
| block_2 | BlockNode | B2 | 0x530df0 | — |
| block_3 | BlockNode | B3 | 0x530e10 | — |
| block_4 | BlockNode | B4 | 0x530e34 | — |
| block_5 | BlockNode | B5 | 0x530e1c | — |
| block_6 | BlockNode | B6 | 0x530e38 | — |
| block_7 | BlockNode | B7 | 0x530ec4 | — |
| block_8 | BlockNode | B8 | 0x530ed8 | — |
| block_9 | BlockNode | B9 | 0x530ee4 | — |
| block_10 | BlockNode | B10 | 0x530ef0 | — |
| block_11 | BlockNode | B11 | 0x530ef8 | — |
| block_12 | BlockNode | B12 | 0x530e44 | — |
| block_13 | BlockNode | B13 | 0x530e60 | — |
| block_14 | BlockNode | B14 | 0x530e6c | — |
| block_15 | BlockNode | B15 | 0x530e78 | — |
| block_16 | BlockNode | B16 | 0x530e80 | — |
| block_17 | BlockNode | B17 | 0x530e8c | — |
| block_18 | BlockNode | B18 | 0x530e94 | — |
| block_19 | BlockNode | B19 | 0x530ea4 | — |
| block_20 | BlockNode | B20 | 0x530f10 | — |
| block_21 | BlockNode | B21 | 0x530eac | — |
| block_22 | BlockNode | B22 | 0x530f1c | — |
| block_23 | BlockNode | B23 | 0x530f04 | — |
| stmt_0 | StmtNode | load | 0x530ddc | 0 |
| expr_1 | ExprNode | (unique, 0x100000ed, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530ddc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530ddc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x530de4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x530de4 | 4 |
| expr_9 | ExprNode | None (ram, 0x530df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x530dec | 5 |
| expr_11 | ExprNode | None (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x530dec | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x530dec | 7 |
| expr_15 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x530dec | 8 |
| expr_17 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x530dec | 9 |
| expr_19 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x530df0 | 10 |
| expr_21 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x530df0 | 11 |
| expr_23 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x530df0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d5, 4) (ram, 0xb06230, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x530df8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x530e08 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x100000f5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x530e08 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f5, 4) (ram, 0xb06230, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x530e0c | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000f9, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x530e0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530e0c | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x530e0c | 19 |
| expr_39 | ExprNode | (unique, 0x100000f9, 4) (ram, 0xb06230, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x530e10 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x530e10 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x22800, 8), (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x530e10 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x530e14 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xb06230, 4), (unique, 0x22f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x530e18 | 24 |
| expr_49 | ExprNode | None (ram, 0x530e34, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x530e1c | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x530e1c | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x530e1c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x530e20 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_58 | StmtNode | assignment | 0x530e28 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x530e2c | 30 |
| expr_61 | ExprNode | None (ram, 0x530e10, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x530e34 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x530e38 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x530e3c | 33 |
| expr_67 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (const, 0xe5, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x530e40 | 34 |
| expr_69 | ExprNode | None (ram, 0x530ec4, 1), (register, 0x105, 1) | — | — |
| stmt_70 | StmtNode | load | 0x530e44 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x530e44 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x530e48 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x530e48 | 38 |
| expr_77 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0x66, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x530e48 | 39 |
| expr_79 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x530e48 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x530e54 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x530e58 | 42 |
| expr_85 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x530e5c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000d5, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x530e5c | 44 |
| expr_89 | ExprNode | None (ram, 0x530e8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x530e64 | 45 |
| expr_91 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x530e64 | 46 |
| expr_93 | ExprNode | (unique, 0x10000085, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x530e64 | 47 |
| expr_95 | ExprNode | (unique, 0x10000105, 8) (unique, 0x1000005d, 8), (unique, 0x10000085, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x530e64 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000105, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x530e68 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x100000d5, 4) | — | — |
| stmt_100 | StmtNode | load | 0x530e6c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x530e6c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x530e6c | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x530e6c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (unique, 0x100000d9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x530e6c | 54 |
| expr_109 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x530e70 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0xe4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x530e74 | 56 |
| expr_113 | ExprNode | None (ram, 0x530e80, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x530e74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e5, 4) (ram, 0xb06234, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x530e78 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x530e7c | 59 |
| expr_119 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x530e80 | 60 |
| expr_121 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x530e80 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x530e80 | 62 |
| expr_125 | ExprNode | (ram, 0xb06234, 4) (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x530e84 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_128 | StmtNode | assignment | 0x530e88 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x530e88 | 65 |
| expr_131 | ExprNode | None (ram, 0x530e6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x530e8c | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x530e8c | 67 |
| expr_135 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x530e90 | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0xe5, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x530e90 | 69 |
| expr_139 | ExprNode | None (ram, 0x530f04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x530ea0 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x530ea0 | 71 |
| expr_143 | ExprNode | None (ram, 0x530f04, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x530ea4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (unique, 0x100000d5, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x530ea8 | 73 |
| expr_147 | ExprNode | None (ram, 0x530f10, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x530eb0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (const, 0x8442c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x530eb4 | 75 |
| expr_151 | ExprNode | (register, 0x4008, 4) (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x530ebc | 76 |
| expr_153 | ExprNode | (register, 0x4018, 4) (const, 0xffff, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x530ec0 | 77 |
| expr_155 | ExprNode | None (ram, 0x530f1c, 1) | — | — |
| stmt_156 | StmtNode | store | 0x530ec4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x530ec4 | 79 |
| expr_159 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0xf1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x530ec4 | 80 |
| expr_161 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xf1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x530ec4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x530ed0 | 82 |
| expr_165 | ExprNode | (ram, 0xb06234, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x530ed4 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000d5, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x530ed4 | 84 |
| expr_169 | ExprNode | None (ram, 0x530f04, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x530edc | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x530ee0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x530ee0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000095, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x530ee0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x10000065, 8), (unique, 0x10000095, 8), (co... | — | — |
| stmt_178 | StmtNode | assignment | 0x530ee0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_180 | StmtNode | load | 0x530ee4 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x530ee4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x530ee4 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 4) (unique, 0x100000d5, 4), (unique, 0x78c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x530ee4 | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x530ee4 | 94 |
| expr_189 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x530ee8 | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (const, 0xe4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x530eec | 96 |
| expr_193 | ExprNode | None (ram, 0x530ef8, 1), (register, 0x105, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x530eec | 97 |
| expr_195 | ExprNode | (unique, 0x100000dd, 4) (ram, 0xb06234, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x530ef0 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x530ef4 | 99 |
| expr_199 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x530ef8 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x530ef8 | 101 |
| expr_203 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x530ef8 | 102 |
| expr_205 | ExprNode | (ram, 0xb06234, 4) (unique, 0x100000dd, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x530efc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_208 | StmtNode | assignment | 0x530f00 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x530f00 | 105 |
| expr_211 | ExprNode | None (ram, 0x530ee4, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x530f04 | 106 |
| expr_213 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)... | — | — |
| stmt_214 | StmtNode | assignment | 0x530f04 | 107 |
| expr_215 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x530f04 | 108 |
| expr_217 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_218 | StmtNode | return | 0x530f0c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x530f0c | 110 |
| expr_221 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x530f0c | 111 |
| expr_223 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x530f0c | 112 |
| expr_225 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x530f14 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (const, 0x8442d0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x530f1c | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x530f1c | 115 |
| expr_231 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x100000d5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x530f1c | 116 |
| expr_233 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | call | 0x530f24 | 117 |
| expr_235 | ExprNode | None (ram, 0x32bea0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_236 | StmtNode | return | 0x530f24 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x530f24 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x530f24 | 120 |
| expr_241 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x530f24 | 121 |
| expr_243 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4), (const, 0xd5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x530f24 | 122 |
| expr_245 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x530f24 | 123 |
| expr_247 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4), (const, 0xd5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x530f24 | 124 |
| expr_249 | ExprNode | (ram, 0xb06234, 4) (ram, 0xb06234, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x530f24 | 125 |
| expr_251 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xd5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x530f24 | 126 |
| expr_253 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530ddc | (unique, 0x100000ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ed, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x530ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x530ddc | (register, 0x4000, 8) = cast((unique, 0x100000ed, 8)) | (register, 0x4000, 8) | (unique, 0x100000ed, 8) | inferred |
| 3 | 0x530de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x530de4 | if ((unique, 0x31600, 1)) goto (ram, 0x530df0, 1) |  | (ram, 0x530df0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x530dec | (ram, 0x3270c0, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x3270c0, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 6 | 0x530dec | (register, 0x4008, 2) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 2) | (register, 0x4008, 1) | inferred |
| 7 | 0x530dec | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x1c, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x530dec | (ram, 0xb06234, 4) = indirect((ram, 0xb06234, 4), (const, 0x1c, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x530dec | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c, 4) | inferred |
| 10 | 0x530df0 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4) | inferred |
| 11 | 0x530df0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 12 | 0x530df0 | (unique, 0x100000d5, 4) = copy((ram, 0xb06230, 4)) | (unique, 0x100000d5, 4) | (ram, 0xb06230, 4) | inferred |
| 13 | 0x530df8 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x530e08 | (register, 0x4048, 8) = int_sext((unique, 0x100000f5, 4)) | (register, 0x4048, 8) | (unique, 0x100000f5, 4) | inferred |
| 15 | 0x530e08 | (unique, 0x100000f5, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x100000f5, 4) | (ram, 0xb06230, 4) | inferred |
| 16 | 0x530e0c | (unique, 0xb700, 8) = int_sext((unique, 0x100000f9, 4)) | (unique, 0xb700, 8) | (unique, 0x100000f9, 4) | inferred |
| 17 | 0x530e0c | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 18 | 0x530e0c | (unique, 0x22800, 8) = ptradd((unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 19 | 0x530e0c | (unique, 0x100000f9, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x100000f9, 4) | (ram, 0xb06230, 4) | inferred |
| 20 | 0x530e10 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 21 | 0x530e10 | (register, 0x4058, 8) = phi((unique, 0x22800, 8), (register, 0x4060, 8)) | (register, 0x4058, 8) | (unique, 0x22800, 8), (register, 0x4060, 8) | inferred |
| 22 | 0x530e10 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x530e14 | (register, 0x108, 1) = int_equal((ram, 0xb06230, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (ram, 0xb06230, 4), (unique, 0x22f00, 4) | inferred |
| 24 | 0x530e18 | if ((register, 0x108, 1)) goto (ram, 0x530e34, 1) |  | (ram, 0x530e34, 1), (register, 0x108, 1) | inferred |
| 25 | 0x530e1c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 26 | 0x530e1c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 27 | 0x530e1c | (unique, 0x100000ad, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x530e20 | (register, 0x4060, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 29 | 0x530e28 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x530e2c | if ((register, 0x108, 1)) goto (ram, 0x530e10, 1) |  | (ram, 0x530e10, 1), (register, 0x108, 1) | inferred |
| 31 | 0x530e34 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x530e38 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 33 | 0x530e3c | (register, 0x105, 1) = int_less((register, 0x4008, 1), (const, 0xe5, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (const, 0xe5, 1) | inferred |
| 34 | 0x530e40 | if ((register, 0x105, 1)) goto (ram, 0x530ec4, 1) |  | (ram, 0x530ec4, 1), (register, 0x105, 1) | inferred |
| 35 | 0x530e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x530e44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 37 | 0x530e48 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 38 | 0x530e48 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0x66, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0x66, 4) | inferred |
| 39 | 0x530e48 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x66, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x66, 4) | inferred |
| 40 | 0x530e48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 41 | 0x530e54 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x530e58 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x530e5c | (unique, 0x31500, 1) = int_notequal((unique, 0x100000d5, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100000d5, 4), (const, 0x0, 4) | inferred |
| 44 | 0x530e5c | if ((unique, 0x31500, 1)) goto (ram, 0x530e8c, 1) |  | (ram, 0x530e8c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x530e64 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 46 | 0x530e64 | (unique, 0x10000085, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 47 | 0x530e64 | (unique, 0x10000105, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0x10000105, 8) | (unique, 0x1000005d, 8), (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 48 | 0x530e64 | (register, 0x4040, 8) = cast((unique, 0x10000105, 8)) | (register, 0x4040, 8) | (unique, 0x10000105, 8) | inferred |
| 49 | 0x530e68 | (unique, 0x100000d9, 4) = copy((unique, 0x100000d5, 4)) | (unique, 0x100000d9, 4) | (unique, 0x100000d5, 4) | inferred |
| 50 | 0x530e6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 51 | 0x530e6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x530e6c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 53 | 0x530e6c | (register, 0x4048, 4) = phi((unique, 0x100000d9, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x100000d9, 4), (unique, 0x78c00, 4) | inferred |
| 54 | 0x530e6c | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 55 | 0x530e70 | (register, 0x105, 1) = int_less((const, 0xe4, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xe4, 1), (unique, 0x4a100, 1) | inferred |
| 56 | 0x530e74 | if ((register, 0x105, 1)) goto (ram, 0x530e80, 1) |  | (ram, 0x530e80, 1), (register, 0x105, 1) | inferred |
| 57 | 0x530e74 | (unique, 0x100000e5, 4) = copy((ram, 0xb06234, 4)) | (unique, 0x100000e5, 4) | (ram, 0xb06234, 4) | inferred |
| 58 | 0x530e78 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 59 | 0x530e7c | (unique, 0x100000e9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e9, 4) | (unique, 0x22f00, 4) | inferred |
| 60 | 0x530e80 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 61 | 0x530e80 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x22f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x22f00, 4) | inferred |
| 62 | 0x530e80 | (ram, 0xb06234, 4) = phi((unique, 0x100000e5, 4), (unique, 0x100000e9, 4)) | (ram, 0xb06234, 4) | (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | inferred |
| 63 | 0x530e84 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 64 | 0x530e88 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x530e88 | if ((unique, 0x31300, 1)) goto (ram, 0x530e6c, 1) |  | (ram, 0x530e6c, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x530e8c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 67 | 0x530e8c | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 68 | 0x530e90 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0xe5, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0xe5, 1) | inferred |
| 69 | 0x530e90 | if ((unique, 0x1d00, 1)) goto (ram, 0x530f04, 1) |  | (ram, 0x530f04, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x530ea0 | (unique, 0x31300, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 71 | 0x530ea0 | if ((unique, 0x31300, 1)) goto (ram, 0x530f04, 1) |  | (ram, 0x530f04, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x530ea4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (unique, 0x100000d5, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (unique, 0x100000d5, 4) | inferred |
| 73 | 0x530ea8 | if ((register, 0x108, 1)) goto (ram, 0x530f10, 1) |  | (ram, 0x530f10, 1), (register, 0x108, 1) | inferred |
| 74 | 0x530eb0 | (unique, 0x23700, 8) = copy((const, 0x8442c8, 8)) | (unique, 0x23700, 8) | (const, 0x8442c8, 8) | inferred |
| 75 | 0x530eb4 | (register, 0x4008, 4) = copy((const, 0xffff, 4)) | (register, 0x4008, 4) | (const, 0xffff, 4) | inferred |
| 76 | 0x530ebc | (register, 0x4018, 4) = copy((const, 0xffff, 4)) | (register, 0x4018, 4) | (const, 0xffff, 4) | inferred |
| 77 | 0x530ec0 | branch((ram, 0x530f1c, 1)) |  | (ram, 0x530f1c, 1) | inferred |
| 78 | 0x530ec4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 79 | 0x530ec4 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0xf1, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0xf1, 4) | inferred |
| 80 | 0x530ec4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xf1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xf1, 4) | inferred |
| 81 | 0x530ec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 82 | 0x530ed0 | (ram, 0xb06234, 4) = copy((const, 0x0, 4)) | (ram, 0xb06234, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x530ed4 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000d5, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100000d5, 4), (const, 0x0, 4) | inferred |
| 84 | 0x530ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x530f04, 1) |  | (ram, 0x530f04, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x530edc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x530ee0 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 87 | 0x530ee0 | (unique, 0x10000095, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000095, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 88 | 0x530ee0 | (unique, 0x100000fd, 8) = ptradd((unique, 0x10000065, 8), (unique, 0x10000095, 8), (const, 0x4, 8)) | (unique, 0x100000fd, 8) | (unique, 0x10000065, 8), (unique, 0x10000095, 8), (const, 0x4, 8) | inferred |
| 89 | 0x530ee0 | (register, 0x4040, 8) = cast((unique, 0x100000fd, 8)) | (register, 0x4040, 8) | (unique, 0x100000fd, 8) | inferred |
| 90 | 0x530ee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 91 | 0x530ee4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x530ee4 | (register, 0x4018, 4) = phi((unique, 0x100000d5, 4), (unique, 0x78c00, 4)) | (register, 0x4018, 4) | (unique, 0x100000d5, 4), (unique, 0x78c00, 4) | inferred |
| 93 | 0x530ee4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 94 | 0x530ee4 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4) | inferred |
| 95 | 0x530ee8 | (register, 0x105, 1) = int_less((const, 0xe4, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xe4, 1), (unique, 0x4a100, 1) | inferred |
| 96 | 0x530eec | if ((register, 0x105, 1)) goto (ram, 0x530ef8, 1) |  | (ram, 0x530ef8, 1), (register, 0x105, 1) | inferred |
| 97 | 0x530eec | (unique, 0x100000dd, 4) = copy((ram, 0xb06234, 4)) | (unique, 0x100000dd, 4) | (ram, 0xb06234, 4) | inferred |
| 98 | 0x530ef0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 99 | 0x530ef4 | (unique, 0x100000e1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e1, 4) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x530ef8 | (unique, 0x78c00, 4) = (register, 0x4018, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 101 | 0x530ef8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 102 | 0x530ef8 | (ram, 0xb06234, 4) = phi((unique, 0x100000dd, 4), (unique, 0x100000e1, 4)) | (ram, 0xb06234, 4) | (unique, 0x100000dd, 4), (unique, 0x100000e1, 4) | inferred |
| 103 | 0x530efc | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 104 | 0x530f00 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 105 | 0x530f00 | if ((unique, 0x31300, 1)) goto (ram, 0x530ee4, 1) |  | (ram, 0x530ee4, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x530f04 | (ram, 0xb06230, 4) = phi((ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0xb06230, 4), (ram, 0... | inferred |
| 107 | 0x530f04 | (ram, 0xb06234, 4) = phi((ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0xb06234, 4), (ram, 0... | inferred |
| 108 | 0x530f04 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 109 | 0x530f0c | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x530f0c | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 111 | 0x530f0c | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |
| 112 | 0x530f0c | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 113 | 0x530f14 | (unique, 0x23700, 8) = copy((const, 0x8442d0, 8)) | (unique, 0x23700, 8) | (const, 0x8442d0, 8) | inferred |
| 114 | 0x530f1c | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x530f1c | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x100000d5, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x100000d5, 4) | inferred |
| 116 | 0x530f1c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 117 | 0x530f24 | (ram, 0x32bea0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x1388, 2), (register, 0x4018, 2)) |  | (ram, 0x32bea0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 118 | 0x530f24 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x530f24 | (register, 0x4008, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 120 | 0x530f24 | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 121 | 0x530f24 | (ram, 0xb06230, 4) = indirect((ram, 0xb06230, 4), (const, 0xd5, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4), (const, 0xd5, 4) | inferred |
| 122 | 0x530f24 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 123 | 0x530f24 | (ram, 0xb06234, 4) = indirect((ram, 0xb06234, 4), (const, 0xd5, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4), (const, 0xd5, 4) | inferred |
| 124 | 0x530f24 | (ram, 0xb06234, 4) = copy((ram, 0xb06234, 4)) | (ram, 0xb06234, 4) | (ram, 0xb06234, 4) | inferred |
| 125 | 0x530f24 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xd5, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xd5, 4) | inferred |
| 126 | 0x530f24 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x530dcc\n0x530de4"]
    BB1["Block 1\n0x530de8\n0x530dec"]
    BB2["Block 2\n0x530df0\n0x530e0c"]
    BB3["Block 3\n0x530e10\n0x530e18"]
    BB4["Block 4\n0x530e34\n0x530e34"]
    BB5["Block 5\n0x530e1c\n0x530e2c"]
    BB6["Block 6\n0x530e38\n0x530e40"]
    BB7["Block 7\n0x530ec4\n0x530ed4"]
    BB8["Block 8\n0x530ed8\n0x530ee0"]
    BB9["Block 9\n0x530ee4\n0x530eec"]
    BB10["Block 10\n0x530ef0\n0x530ef4"]
    BB11["Block 11\n0x530ef8\n0x530f00"]
    BB12["Block 12\n0x530e44\n0x530e5c"]
    BB13["Block 13\n0x530e60\n0x530e68"]
    BB14["Block 14\n0x530e6c\n0x530e74"]
    BB15["Block 15\n0x530e78\n0x530e7c"]
    BB16["Block 16\n0x530e80\n0x530e88"]
    BB17["Block 17\n0x530e8c\n0x530e90"]
    BB18["Block 18\n0x530e94\n0x530ea0"]
    BB19["Block 19\n0x530ea4\n0x530ea8"]
    BB20["Block 20\n0x530f10\n0x530f18"]
    BB21["Block 21\n0x530eac\n0x530ec0"]
    BB22["Block 22\n0x530f1c\n0x530f24"]
    BB23["Block 23\n0x530f04\n0x530f0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530dcc | 0x530de4 | 0 | 2 |
| 1 | 0x530de8 | 0x530dec | 1 | 1 |
| 2 | 0x530df0 | 0x530e0c | 2 | 1 |
| 3 | 0x530e10 | 0x530e18 | 2 | 2 |
| 4 | 0x530e34 | 0x530e34 | 1 | 1 |
| 5 | 0x530e1c | 0x530e2c | 1 | 2 |
| 6 | 0x530e38 | 0x530e40 | 2 | 2 |
| 7 | 0x530ec4 | 0x530ed4 | 1 | 2 |
| 8 | 0x530ed8 | 0x530ee0 | 1 | 1 |
| 9 | 0x530ee4 | 0x530eec | 2 | 2 |
| 10 | 0x530ef0 | 0x530ef4 | 1 | 1 |
| 11 | 0x530ef8 | 0x530f00 | 2 | 2 |
| 12 | 0x530e44 | 0x530e5c | 1 | 2 |
| 13 | 0x530e60 | 0x530e68 | 1 | 1 |
| 14 | 0x530e6c | 0x530e74 | 2 | 2 |
| 15 | 0x530e78 | 0x530e7c | 1 | 1 |
| 16 | 0x530e80 | 0x530e88 | 2 | 2 |
| 17 | 0x530e8c | 0x530e90 | 2 | 2 |
| 18 | 0x530e94 | 0x530ea0 | 1 | 2 |
| 19 | 0x530ea4 | 0x530ea8 | 1 | 2 |
| 20 | 0x530f10 | 0x530f18 | 1 | 1 |
| 21 | 0x530eac | 0x530ec0 | 1 | 1 |
| 22 | 0x530f1c | 0x530f24 | 2 | 0 |
| 23 | 0x530f04 | 0x530f0c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x530dcc\n0x530de7"]
    BB1["Block 1\n0x530de8\n0x530def"]
    BB2["Block 2\n0x530df0\n0x530e0f"]
    BB3["Block 3\n0x530e10\n0x530e1b"]
    BB4["Block 4\n0x530e1c\n0x530e2f"]
    BB5["Block 5\n0x530e30\n0x530e33"]
    BB6["Block 6\n0x530e34\n0x530e37"]
    BB7["Block 7\n0x530e38\n0x530e43"]
    BB8["Block 8\n0x530e44\n0x530e5f"]
    BB9["Block 9\n0x530e60\n0x530e6b"]
    BB10["Block 10\n0x530e6c\n0x530e77"]
    BB11["Block 11\n0x530e78\n0x530e7f"]
    BB12["Block 12\n0x530e80\n0x530e8b"]
    BB13["Block 13\n0x530e8c\n0x530e93"]
    BB14["Block 14\n0x530e94\n0x530ea3"]
    BB15["Block 15\n0x530ea4\n0x530eab"]
    BB16["Block 16\n0x530eac\n0x530ec3"]
    BB17["Block 17\n0x530ec4\n0x530ed7"]
    BB18["Block 18\n0x530ed8\n0x530ee3"]
    BB19["Block 19\n0x530ee4\n0x530eef"]
    BB20["Block 20\n0x530ef0\n0x530ef7"]
    BB21["Block 21\n0x530ef8\n0x530f03"]
    BB22["Block 22\n0x530f04\n0x530f0f"]
    BB23["Block 23\n0x530f10\n0x530f1b"]
    BB24["Block 24\n0x530f1c\n0x530f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530dcc | 0x530de7 | 7 |
| 1 | 0x530de8 | 0x530def | 2 |
| 2 | 0x530df0 | 0x530e0f | 8 |
| 3 | 0x530e10 | 0x530e1b | 3 |
| 4 | 0x530e1c | 0x530e2f | 5 |
| 5 | 0x530e30 | 0x530e33 | 1 |
| 6 | 0x530e34 | 0x530e37 | 1 |
| 7 | 0x530e38 | 0x530e43 | 3 |
| 8 | 0x530e44 | 0x530e5f | 7 |
| 9 | 0x530e60 | 0x530e6b | 3 |
| 10 | 0x530e6c | 0x530e77 | 3 |
| 11 | 0x530e78 | 0x530e7f | 2 |
| 12 | 0x530e80 | 0x530e8b | 3 |
| 13 | 0x530e8c | 0x530e93 | 2 |
| 14 | 0x530e94 | 0x530ea3 | 4 |
| 15 | 0x530ea4 | 0x530eab | 2 |
| 16 | 0x530eac | 0x530ec3 | 6 |
| 17 | 0x530ec4 | 0x530ed7 | 5 |
| 18 | 0x530ed8 | 0x530ee3 | 3 |
| 19 | 0x530ee4 | 0x530eef | 3 |
| 20 | 0x530ef0 | 0x530ef7 | 2 |
| 21 | 0x530ef8 | 0x530f03 | 3 |
| 22 | 0x530f04 | 0x530f0f | 3 |
| 23 | 0x530f10 | 0x530f1b | 3 |
| 24 | 0x530f1c | 0x530f27 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 6 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | alpha | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3270c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bea0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAlpha["SetAlpha"]
    SetAlpha_caller["SetAlpha"]
    SetAlpha_caller --> SetAlpha
    SetUserValue_callee["SetUserValue"]
    SetAlpha -->|"call"| SetUserValue_callee
    TriggerMessage_callee["TriggerMessage"]
    SetAlpha -->|"call"| TriggerMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAlpha` | `CTagManager` | `0x322570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUserValue` | `CVisibilityPlugins` | `0x3270c0` | `0x530dec` | No | Yes | SetUserValue |
| `TriggerMessage` | `CGarages` | `0x32bea0` | `0x530f24` | No | Yes | TriggerMessage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942368` | — | — | DATA | No | Yes |
| `0x32257c` | CTagManager::SetAlpha | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873368` | — | — | INDIRECTION | No | Yes |
| `0x8bb480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTagManager::SetAlpha | CTagManager | WRITE | Yes | Yes |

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

