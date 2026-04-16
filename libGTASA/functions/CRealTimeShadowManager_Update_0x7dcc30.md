# Function: `Update`

> **Qualified Name:** `CRealTimeShadowManager::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcc30` |
| **Signature** | `void Update(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x7dcc30` .. `0x7dceb7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1306
DWARF DIE: 126ca6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dcc30
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void Update(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: qsort @ 0x327280 | <EXTERNAL>
 * CALLEE: StoreRealTimeShadow @ 0x3283b0 | CShadows
 * CALLEE: Update @ 0x7dc6f0 | CRealTimeShadow
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1306
   DWARF DIE: 126ca6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::Update(CRealTimeShadowManager *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  CRealTimeShadow *pCVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long local_1a0 [40];
  
                    /* Unresolved local var: CShadowCamera *[40] cameraObjs@[DW_OP_breg31(sp): +16]
                       Unresolved local var: int numTiny@[???]
                       Unresolved local var: int numSmall@[???]
                       Unresolved local var: int numBig@[???] */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[5].value != 0) {
    iVar10 = 0;
    iVar8 = 4;
    iVar7 = 0xc;
    lVar4 = 8;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
      plVar13 = *(long **)(*(long *)((long)this->m_pRealTimeShadows + lVar4 + -8) + 0x10);
      if (plVar13 != (long *)0x0) {
                    /* Begin: inline RwRaster * GetRwRenderRaster(CShadowCamera * this) */
        iVar1 = *(int *)(*(long *)(*plVar13 + 0x80) + 0x18);
        iVar14 = iVar8;
        if (iVar1 == 0x10) {
          iVar8 = iVar7;
          iVar7 = iVar7 + 1;
        }
        else if (iVar1 < 0x101) {
          iVar14 = iVar8 + 1;
        }
        else {
          iVar8 = iVar10;
          iVar10 = iVar10 + 1;
        }
        local_1a0[iVar8] = (long)plVar13;
        iVar8 = iVar14;
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x148);
    lVar4 = 8;
    qsort(this->m_pRealTimeShadows + 1,0x27,8,CamDistComp);
    iVar8 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???] */
      plVar13 = *(long **)((long)this->m_pRealTimeShadows + lVar4 + -8);
      lVar12 = *plVar13;
      if (lVar12 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = 0;
                    /* Begin: inline int32 GetType(CEntity * this) */
        if ((iVar8 < 4) && ((*(byte *)(lVar12 + 0x5a) & 7) == 2)) {
          lVar11 = local_1a0[iVar8];
          iVar8 = iVar8 + 1;
        }
      }
      lVar4 = lVar4 + 8;
      plVar13[2] = lVar11;
    } while (lVar4 != 0x148);
    lVar4 = 8;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
      lVar12 = *(long *)((long)this->m_pRealTimeShadows + lVar4 + -8);
      if (*(long *)(lVar12 + 0x10) == 0) {
        lVar11 = (long)iVar8;
        iVar8 = iVar8 + 1;
        *(long *)(lVar12 + 0x10) = local_1a0[lVar11];
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != 0x148);
    this->m_updatingShadows = true;
    lVar4 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
    do {
      pCVar5 = this->m_pRealTimeShadows[lVar4];
      if (pCVar5->m_pPhysical != (CPhysical *)0x0) {
        cVar2 = pCVar5->m_fadeVal;
        if ((lVar4 < 0xc) && (pCVar5->m_usedThisFrame != '\0')) {
          cVar6 = cVar2 + '\n';
          if ('Y' < cVar2) {
            cVar6 = 'd';
          }
        }
        else {
          iVar8 = cVar2 + -10;
          if (iVar8 == 0 || cVar2 < 10) {
            iVar8 = 0;
          }
          cVar6 = (char)iVar8;
        }
        pCVar5->m_fadeVal = cVar6;
        pCVar5 = this->m_pRealTimeShadows[lVar4];
        if (pCVar5->m_fadeVal == '\0') {
                    /* Begin: inline void ReturnRealTimeShadow(CRealTimeShadowManager * this,
                       CRealTimeShadow * pRealTimeShadow)
                       Unresolved local var: bool8 isPlayer@[???] */
          if (this->m_initialised != '\0') {
            pCVar5->m_pPhysical->m_pRealTimeShadow = (CRealTimeShadow *)0x0;
            pCVar5->m_pPhysical = (CPhysical *)0x0;
          }
        }
        else if (pCVar5->m_ShadowCamera != (CShadowCamera *)0x0) {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: bool ret@[???] */
          uVar9 = (ulong)CTimeCycle::m_CurrentStoredValue;
          bVar3 = CShadows::StoreRealTimeShadow
                            (pCVar5->m_pPhysical,CTimeCycle::m_fShadowDisplacementX[uVar9],
                             CTimeCycle::m_fShadowDisplacementY[uVar9],
                             CTimeCycle::m_fShadowFrontX[uVar9],CTimeCycle::m_fShadowFrontY[uVar9],
                             CTimeCycle::m_fShadowSideX[uVar9],CTimeCycle::m_fShadowSideY[uVar9]);
          if (bVar3) {
            CRealTimeShadow::Update(this->m_pRealTimeShadows[lVar4]);
          }
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x28);
    lVar4 = 8;
    this->m_updatingShadows = false;
    do {
      lVar12 = lVar4 + -8;
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
      lVar4 = lVar4 + 8;
      *(undefined1 *)(*(long *)((long)this->m_pRealTimeShadows + lVar12) + 8) = 0;
    } while (lVar4 != 0x148);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcc60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bec10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7dcc60` | **CBRANCH** | `` | `(ram, 0x7dce98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7dcc64` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7dcc68` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 4 | `0x7dcc6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 5 | `0x7dcc70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7dcc78` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x7dcc78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7dcc78` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7dcc78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7dcc78` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7dcc78` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 12 | `0x7dcc78` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7dcc78` | **INT_ADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000032e, 8), (unique, 0x100000ba, 8)` | Integer addition |
| 14 | `0x7dcc78` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 15 | `0x7dcc78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000336, 8)` | Type cast without changing bit representation |
| 16 | `0x7dcc7c` | **INT_ADD** | `(unique, 0x1000033e, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Integer addition |
| 17 | `0x7dcc7c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7dcc7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8)` | Type cast without changing bit representation |
| 19 | `0x7dcc80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x7dcc80` | **CBRANCH** | `` | `(ram, 0x7dcce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7dcc80` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 22 | `0x7dcc84` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 23 | `0x7dcc88` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(register, 0x4070, 8), (const, 0x80, 8)` | Integer addition |
| 24 | `0x7dcc88` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7dcc88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 26 | `0x7dcc8c` | **INT_ADD** | `(unique, 0x1000034e, 8)` | `(register, 0x4070, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x7dcc8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7dcc8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 29 | `0x7dcc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 30 | `0x7dcc94` | **CBRANCH** | `` | `(ram, 0x7dcca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7dcc94` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 32 | `0x7dcc98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7dcca4` | **BRANCH** | `` | `(ram, 0x7dccd4, 1)` | Unconditional jump to target address |
| 34 | `0x7dcca4` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 35 | `0x7dcca4` | **COPY** | `(unique, 0x1000030e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x7dcca4` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 37 | `0x7dccac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x101, 4)` | Signed integer less-than (<) |
| 38 | `0x7dccac` | **CBRANCH** | `` | `(ram, 0x7dccc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7dccb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x7dccc0` | **BRANCH** | `` | `(ram, 0x7dccd4, 1)` | Unconditional jump to target address |
| 41 | `0x7dccc0` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 42 | `0x7dccc0` | **COPY** | `(unique, 0x10000326, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x7dccc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x7dccd0` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 45 | `0x7dccd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7dccd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000356, 8)` | Store value to memory address |
| 47 | `0x7dccd4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000302, 4), (unique, 0x10000306, 4), (unique, 0x1000030a...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7dccd4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x1000030e, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7dccd4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7dccd4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7dccd4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7dccd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7dccd4` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 54 | `0x7dcce0` | **COPY** | `(unique, 0x1000031e, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 55 | `0x7dcce4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 56 | `0x7dcce4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7dcce4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7dcce4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x1000031a, 4), (unique, 0x1000031e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7dcce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 60 | `0x7dccec` | **CBRANCH** | `` | `(ram, 0x7dcc78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7dccf8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7dccf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7dcd04` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 64 | `0x7dcd08` | **CALL** | `` | `(ram, 0x327280, 8), (unique, 0x23700, 8), (const, 0x27, 8), (const, 0...` | Direct function call |
| 65 | `0x7dcd08` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7dcd08` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dcd08` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x7dcb70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7dcd0c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7dcd14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x7dcd14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7dcd14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7dcd14` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7dcd14` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7dcd14` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 75 | `0x7dcd14` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7dcd14` | **INT_ADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (unique, 0x10000102, 8)` | Integer addition |
| 77 | `0x7dcd14` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 78 | `0x7dcd14` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 79 | `0x7dcd18` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 80 | `0x7dcd1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x7dcd1c` | **CBRANCH** | `` | `(ram, 0x7dcd48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7dcd24` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x7dcd28` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 84 | `0x7dcd28` | **CBRANCH** | `` | `(ram, 0x7dcd4c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7dcd2c` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(register, 0x4060, 8), (const, 0x5a, 8)` | Integer addition |
| 86 | `0x7dcd2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7dcd2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 88 | `0x7dcd30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 89 | `0x7dcd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 90 | `0x7dcd38` | **CBRANCH** | `` | `(ram, 0x7dcd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7dcd3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x7dcd3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x7dcd3c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7dcd3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000122, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7dcd40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x7dcd44` | **BRANCH** | `` | `(ram, 0x7dcd4c, 1)` | Unconditional jump to target address |
| 97 | `0x7dcd48` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x7dcd4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 99 | `0x7dcd4c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7dcd4c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7dcd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 102 | `0x7dcd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 103 | `0x7dcd54` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dcd54` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7dcd54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7dcd58` | **CBRANCH** | `` | `(ram, 0x7dcd14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7dcd5c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 108 | `0x7dcd64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x7dcd64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7dcd64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7dcd64` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7dcd64` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7dcd64` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 114 | `0x7dcd64` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7dcd64` | **INT_ADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (unique, 0x10000142, 8)` | Integer addition |
| 116 | `0x7dcd64` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 117 | `0x7dcd64` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 118 | `0x7dcd68` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 119 | `0x7dcd68` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x7dcd68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 121 | `0x7dcd6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x7dcd6c` | **CBRANCH** | `` | `(ram, 0x7dcd7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7dcd70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x7dcd70` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x7dcd70` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7dcd70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7dcd74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x7dcd78` | **INT_ADD** | `(unique, 0x1000038e, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer addition |
| 129 | `0x7dcd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 130 | `0x7dcd78` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7dcd78` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dcd78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 133 | `0x7dcd7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 134 | `0x7dcd7c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7dcd7c` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7dcd7c` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7dcd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 138 | `0x7dcd84` | **CBRANCH** | `` | `(ram, 0x7dcd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7dcdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 140 | `0x7dcdb4` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dcdb4` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dcdb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7dcdc0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x7dcdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x7dcdcc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7dcdcc` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7dcdcc` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7dcdcc` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7dcdcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019a, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7dcdd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 151 | `0x7dcdd0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7dcdd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x7dcdd4` | **CBRANCH** | `` | `(ram, 0x7dce70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7dcdd8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x7dcdd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7dcde0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Signed integer less-than (<) |
| 157 | `0x7dcde0` | **CBRANCH** | `` | `(ram, 0x7dcdfc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7dcde0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 159 | `0x7dcde4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7dcde4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7dcde8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x7dcde8` | **CBRANCH** | `` | `(ram, 0x7dcdfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7dcdec` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0xa, 1)` | Integer addition |
| 164 | `0x7dcdf4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x59, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 165 | `0x7dcdf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7dcdf4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 167 | `0x7dcdfc` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(register, 0x4048, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 168 | `0x7dcdfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x7dce00` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 170 | `0x7dce00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000074, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7dce00` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x7dce00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7a800, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7dce00` | **SUBPIECE** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 174 | `0x7dce00` | **BOOL_OR** | `(unique, 0x10000074, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 175 | `0x7dce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 176 | `0x7dce04` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x3b200, 1), (unique, 0x22f00, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7dce04` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7dce04` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7dce04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7dce08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x7dce08` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7dce08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7dce0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x7dce0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7dce10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 186 | `0x7dce10` | **CBRANCH** | `` | `(ram, 0x7dce5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7dce14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x7dce14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7dce18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x7dce18` | **CBRANCH** | `` | `(ram, 0x7dce70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7dce24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8)` | Load value from memory address |
| 192 | `0x7dce24` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7dce28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdc2d0, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x7dce30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 195 | `0x7dce30` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcdc494, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7dce30` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7dce34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 198 | `0x7dce34` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcdc4d4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7dce34` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7dce38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 201 | `0x7dce38` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcdc394, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7dce38` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7dce3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 204 | `0x7dce3c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcdc3d4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7dce3c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7dce40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 207 | `0x7dce40` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcdc414, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7dce40` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7dce44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 210 | `0x7dce44` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcdc454, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7dce44` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7dce48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3283b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 213 | `0x7dce48` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7dce48` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7dce4c` | **CBRANCH** | `` | `(ram, 0x7dce70, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7dce50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 217 | `0x7dce50` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7dce50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000232, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7dce54` | **CALL** | `` | `(ram, 0x7dc6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x7dce54` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7dce54` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7dce58` | **BRANCH** | `` | `(ram, 0x7dce70, 1)` | Unconditional jump to target address |
| 223 | `0x7dce5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 224 | `0x7dce5c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7dce60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x7dce60` | **CBRANCH** | `` | `(ram, 0x7dce70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x7dce64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8)` | Load value from memory address |
| 228 | `0x7dce64` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7dce68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 230 | `0x7dce68` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7dce68` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7dce68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7dce6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 8)` | Store value to memory address |
| 234 | `0x7dce6c` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7dce6c` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7dce6c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7dce70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 238 | `0x7dce70` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7dce70` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7dce74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 241 | `0x7dce78` | **CBRANCH** | `` | `(ram, 0x7dcdcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x7dce7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 243 | `0x7dce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x7dce80` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7dce80` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7dce80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7dce84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x7dce84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7dce84` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7dce84` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7dce84` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 252 | `0x7dce84` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7dce84` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (unique, 0x10000262, 8)` | Integer addition |
| 254 | `0x7dce84` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 255 | `0x7dce84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 256 | `0x7dce88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 257 | `0x7dce8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 258 | `0x7dce90` | **INT_ADD** | `(unique, 0x100003a6, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 259 | `0x7dce90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 260 | `0x7dce90` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7dce90` | **INDIRECT** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7dce90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 263 | `0x7dce94` | **CBRANCH** | `` | `(ram, 0x7dce84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7dce98` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x7dce98` | **MULTIEQUAL** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7dceb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x7dceb4` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 268 | `0x7dceb4` | **COPY** | `(ram, 0xcdc2d0, 4)` | `(ram, 0xcdc2d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar12 | (unique, 0x10000262, 8) | ? | — | 1695 | 1697 | 2 |
| lVar12 | (register, 0x4058, 8) | ? | — | 244 | 261 | 17 |
| lVar12 | (register, 0x4060, 8) | ? | — | 163 | 181 | 18 |
| lVar11 | (unique, 0xb700, 8) | ? | — | 249 | 1701 | 1452 |
| lVar11 | (register, 0x4058, 8) | ? | — | 229 | 1111 | 882 |
| lVar11 | (register, 0x4058, 8) | ? | — | 176 | 1111 | 935 |
| lVar11 | (register, 0x4058, 8) | ? | — | 202 | 1111 | 909 |
| lVar11 | (register, 0x4058, 8) | ? | — | 579 | 1111 | 532 |
| iVar10 | (unique, 0x10000322, 4) | ? | — | 1574 | 1723 | 149 |
| iVar10 | (unique, 0x10000326, 4) | ? | — | 1574 | 1724 | 150 |
| iVar10 | (register, 0x4058, 4) | ? | — | 595 | 1723 | 1128 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1377 | 1378 | 1 |
| iVar10 | (register, 0x4058, 4) | ? | — | 1378 | 1379 | 1 |
| iVar10 | (register, 0x4080, 4) | ? | — | 1379 | 1574 | 195 |
| this | (register, 0x4000, 8) | ? | — | 1643 | 1696 | 53 |
| uVar9 | (register, 0x4048, 8) | ? | — | 391 | 1687 | 1296 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 606 | 1396 | 790 |
| iVar14 | (unique, 0x1000032a, 4) | ? | — | 1396 | 1725 | 329 |
| iVar14 | (register, 0x4070, 4) | ? | — | 1396 | 1722 | 326 |
| plVar13 | (register, 0x4050, 8) | ? | — | 161 | 1657 | 1496 |
| plVar13 | (register, 0x4068, 8) | ? | — | 73 | 1731 | 1658 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 117 | 1055 | 938 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 214 | 1182 | 968 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 266 | 1083 | 817 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 453 | 1180 | 727 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 482 | 1049 | 567 |
| lVar4 | (register, 0x4040, 8) | ? | — | 117 | 1642 | 1525 |
| lVar4 | (register, 0x4040, 8) | ? | — | 59 | 1055 | 996 |
| lVar4 | (register, 0x4040, 8) | ? | — | 482 | 1695 | 1213 |
| lVar4 | (register, 0x4040, 8) | ? | — | 469 | 1049 | 580 |
| lVar4 | (register, 0x4048, 8) | ? | — | 266 | 1659 | 1393 |
| lVar4 | (register, 0x4048, 8) | ? | — | 232 | 1083 | 851 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 214 | 1651 | 1437 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 145 | 1182 | 1037 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 337 | 1704 | 1367 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 304 | 1180 | 876 |
| bVar3 | (register, 0x4000, 1) | ? | — | 436 | 441 | 5 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 323 | 1421 | 1098 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 81 | 590 | 509 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 206 | 1406 | 1200 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 257 | 1408 | 1151 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 834 | 1431 | 597 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 577 | 834 | 257 |
| iVar8 | (unique, 0x7a800, 4) | ? | — | 563 | 834 | 271 |
| iVar8 | (unique, 0x10000302, 4) | ? | — | 1383 | 1715 | 332 |
| iVar8 | (unique, 0x10000306, 4) | ? | — | 1383 | 1716 | 333 |
| iVar8 | (unique, 0x1000030a, 4) | ? | — | 1383 | 1717 | 334 |
| iVar8 | (unique, 0x1000031a, 4) | ? | — | 1399 | 1721 | 322 |
| iVar8 | (unique, 0x1000031e, 4) | ? | — | 1399 | 1722 | 323 |
| iVar8 | (register, 0x4040, 4) | ? | — | 249 | 1408 | 1159 |
| iVar8 | (register, 0x4040, 4) | ? | — | 179 | 1406 | 1227 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1404 | 1405 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1405 | 1407 | 2 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1407 | 1408 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 106 | 1383 | 1277 |
| iVar8 | (register, 0x4060, 4) | ? | — | 606 | 1725 | 1119 |
| iVar8 | (register, 0x4060, 4) | ? | — | 1398 | 1401 | 3 |
| iVar8 | (register, 0x4060, 4) | ? | — | 1398 | 1399 | 1 |
| iVar7 | (unique, 0x1000030e, 4) | ? | — | 1391 | 1718 | 327 |
| iVar7 | (register, 0x4048, 4) | ? | — | 98 | 1715 | 1617 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1381 | 1382 | 1 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1382 | 1386 | 4 |
| iVar7 | (register, 0x4078, 4) | ? | — | 1386 | 1391 | 5 |
| cVar6 | (unique, 0x22f00, 1) | ? | — | 347 | 1432 | 1085 |
| cVar6 | (unique, 0x3b200, 1) | ? | — | 1431 | 1432 | 1 |
| cVar6 | (unique, 0x3b200, 1) | ? | — | 1432 | 1434 | 2 |
| cVar6 | (register, 0x4048, 1) | ? | — | 369 | 1432 | 1063 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 317 | 1708 | 1391 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 374 | 1713 | 1339 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (register, 0x4058, 8) | 0x7dcd4c | STORE@0x7dcd54 |
| iVar10 | (register, 0x4058, 4) | 0x7dcc78 | INT_ADD@0x7dccb0, COPY@0x7dccc0, COPY@0x7dcca4, MULTIEQUAL@0x7dccd4, MULTIEQUAL@0x7dcce4 |
| iVar10 | (register, 0x4058, 4) | 0x7dcce4 | MULTIEQUAL@0x7dcc78 |
| iVar10 | (register, 0x4080, 4) | 0x7dccd4 | MULTIEQUAL@0x7dcce4 |
| iVar14 | (register, 0x4070, 4) | 0x7dccd4 | COPY@0x7dcce0 |
| lVar4 | (register, 0x4040, 8) | 0x7dcc78 | INT_ADD@0x7dcc78, INT_ADD@0x7dcce4 |
| lVar4 | (register, 0x4040, 8) | 0x7dce84 | INT_ADD@0x7dce84, INT_ADD@0x7dce88 |
| lVar4 | (register, 0x4048, 8) | 0x7dcd64 | INT_ADD@0x7dcd64, INT_ADD@0x7dcd7c |
| lVar4 | (register, 0x40a0, 8) | 0x7dcd14 | INT_ADD@0x7dcd14, INT_ADD@0x7dcd4c |
| lVar4 | (register, 0x40a0, 8) | 0x7dcdcc | PTRADD@0x7dcdcc, INT_SLESS@0x7dcde0, PTRADD@0x7dce08, PTRADD@0x7dce50, INT_ADD@0x7dce70 |
| iVar8 | (unique, 0x3b200, 4) | 0x7dce00 | SUBPIECE@0x7dce00 |
| iVar8 | (register, 0x4040, 4) | 0x7dcd64 | INT_SEXT@0x7dcd70, INT_ADD@0x7dcd74, MULTIEQUAL@0x7dcd7c |
| iVar8 | (register, 0x4040, 4) | 0x7dcd14 | INT_SLESS@0x7dcd28, INT_SEXT@0x7dcd3c, INT_ADD@0x7dcd40, MULTIEQUAL@0x7dcd4c, MULTIEQUA... |
| iVar8 | (register, 0x4040, 4) | 0x7dcd4c | MULTIEQUAL@0x7dcd14, MULTIEQUAL@0x7dcd64 |
| iVar8 | (register, 0x4040, 4) | 0x7dcd7c | MULTIEQUAL@0x7dcd64 |
| iVar8 | (register, 0x4048, 4) | 0x7dccd4 | INT_SEXT@0x7dccd4 |
| iVar8 | (register, 0x4060, 4) | 0x7dcc78 | COPY@0x7dcc80, COPY@0x7dcc94, INT_ADD@0x7dccc4, COPY@0x7dccd0 |
| iVar8 | (register, 0x4060, 4) | 0x7dcce4 | MULTIEQUAL@0x7dcc78 |
| iVar7 | (register, 0x4048, 4) | 0x7dcc78 | INT_ADD@0x7dcc98, COPY@0x7dcca4, MULTIEQUAL@0x7dccd4, MULTIEQUAL@0x7dccd4, MULTIEQUAL@0... |
| iVar7 | (register, 0x4048, 4) | 0x7dcce4 | MULTIEQUAL@0x7dcc78 |
| iVar7 | (register, 0x4078, 4) | 0x7dccd4 | MULTIEQUAL@0x7dcce4 |
| cVar6 | (register, 0x4048, 1) | 0x7dce04 | STORE@0x7dce04 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 202

## Decompiler AST

Nodes: 579 | Edges: 578

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dcc30 | — |
| block_1 | BlockNode | B1 | 0x7dcc64 | — |
| block_2 | BlockNode | B2 | 0x7dcc78 | — |
| block_3 | BlockNode | B3 | 0x7dcc84 | — |
| block_4 | BlockNode | B4 | 0x7dcca8 | — |
| block_5 | BlockNode | B5 | 0x7dccc4 | — |
| block_6 | BlockNode | B6 | 0x7dccb0 | — |
| block_7 | BlockNode | B7 | 0x7dcc98 | — |
| block_8 | BlockNode | B8 | 0x7dccd4 | — |
| block_9 | BlockNode | B9 | 0x7dcce4 | — |
| block_10 | BlockNode | B10 | 0x7dccf0 | — |
| block_11 | BlockNode | B11 | 0x7dcd14 | — |
| block_12 | BlockNode | B12 | 0x7dcd48 | — |
| block_13 | BlockNode | B13 | 0x7dcd20 | — |
| block_14 | BlockNode | B14 | 0x7dcd2c | — |
| block_15 | BlockNode | B15 | 0x7dcd3c | — |
| block_16 | BlockNode | B16 | 0x7dcd4c | — |
| block_17 | BlockNode | B17 | 0x7dcd5c | — |
| block_18 | BlockNode | B18 | 0x7dcd64 | — |
| block_19 | BlockNode | B19 | 0x7dcd70 | — |
| block_20 | BlockNode | B20 | 0x7dcd7c | — |
| block_21 | BlockNode | B21 | 0x7dcd88 | — |
| block_22 | BlockNode | B22 | 0x7dcdcc | — |
| block_23 | BlockNode | B23 | 0x7dcdd8 | — |
| block_24 | BlockNode | B24 | 0x7dcde4 | — |
| block_25 | BlockNode | B25 | 0x7dcdfc | — |
| block_26 | BlockNode | B26 | 0x7dce00 | — |
| block_27 | BlockNode | B27 | 0x7dce00 | — |
| block_28 | BlockNode | B28 | 0x7dcdec | — |
| block_29 | BlockNode | B29 | 0x7dcdf4 | — |
| block_30 | BlockNode | B30 | 0x7dce04 | — |
| block_31 | BlockNode | B31 | 0x7dce5c | — |
| block_32 | BlockNode | B32 | 0x7dce64 | — |
| block_33 | BlockNode | B33 | 0x7dce14 | — |
| block_34 | BlockNode | B34 | 0x7dce1c | — |
| block_35 | BlockNode | B35 | 0x7dce50 | — |
| block_36 | BlockNode | B36 | 0x7dce70 | — |
| block_37 | BlockNode | B37 | 0x7dce7c | — |
| block_38 | BlockNode | B38 | 0x7dce84 | — |
| block_39 | BlockNode | B39 | 0x7dce98 | — |
| stmt_0 | StmtNode | assignment | 0x7dcc60 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bec10, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7dcc60 | 1 |
| expr_3 | ExprNode | None (ram, 0x7dce98, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dcc64 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dcc68 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dcc6c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dcc70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7dcc78 | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dcc78 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dcc78 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dcc78 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dcc78 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dcc78 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dcc78 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dcc78 | 13 |
| expr_27 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000032e, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dcc78 | 14 |
| expr_29 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dcc78 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000336, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dcc7c | 16 |
| expr_33 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7dcc7c | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dcc7c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dcc80 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7dcc80 | 20 |
| expr_41 | ExprNode | None (ram, 0x7dcce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dcc80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000031a, 4) (register, 0x4060, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7dcc84 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dcc88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000346, 8) (register, 0x4070, 8), (const, 0x80, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7dcc88 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dcc88 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000346, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dcc8c | 26 |
| expr_53 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4070, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7dcc8c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dcc8c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dcc90 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7dcc94 | 30 |
| expr_61 | ExprNode | None (ram, 0x7dcca8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dcc94 | 31 |
| expr_63 | ExprNode | (unique, 0x1000032a, 4) (register, 0x4060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dcc98 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7dcca4 | 33 |
| expr_67 | ExprNode | None (ram, 0x7dccd4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dcca4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000302, 4) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dcca4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000030e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dcca4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000322, 4) (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dccac | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x101, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7dccac | 38 |
| expr_77 | ExprNode | None (ram, 0x7dccc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dccb0 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7dccc0 | 40 |
| expr_81 | ExprNode | None (ram, 0x7dccd4, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dccc0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000306, 4) (register, 0x4058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dccc0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000326, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dccc4 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dccd0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000030a, 4) (register, 0x4060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dccd4 | 45 |
| expr_91 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7dccd4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000356, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dccd4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (unique, 0x10000302, 4), (unique, 0x10000306, 4), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x7dccd4 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 4) (unique, 0x1000030e, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_98 | StmtNode | assignment | 0x7dccd4 | 49 |
| expr_99 | ExprNode | (register, 0x4070, 4) (unique, 0x1000032a, 4), (unique, 0x1000032a, 4), (uniq... | — | — |
| stmt_100 | StmtNode | assignment | 0x7dccd4 | 50 |
| expr_101 | ExprNode | (register, 0x4080, 4) (unique, 0x10000322, 4), (unique, 0x10000326, 4), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x7dccd4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000da, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dccd4 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | assignment | 0x7dccd4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000356, 8) (register, 0x4068, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dcce0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000031e, 4) (register, 0x4070, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dcce4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dcce4 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dcce4 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4078, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dcce4 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 4) (unique, 0x1000031a, 4), (unique, 0x1000031e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dcce8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7dccec | 60 |
| expr_121 | ExprNode | None (ram, 0x7dcc78, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dccf8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dccf8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dcd04 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7dcd08 | 64 |
| expr_129 | ExprNode | None (ram, 0x327280, 8), (unique, 0x23700, 8), (const, 0x27, 8), (const, 0x8,... | — | — |
| stmt_130 | StmtNode | assignment | 0x7dcd08 | 65 |
| expr_131 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x93, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dcd08 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x93, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dcd08 | 67 |
| expr_135 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x7dcb70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dcd0c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x7dcd14 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dcd14 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dcd14 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dcd14 | 72 |
| expr_145 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dcd14 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dcd14 | 74 |
| expr_149 | ExprNode | (unique, 0x10000102, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dcd14 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dcd14 | 76 |
| expr_153 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (unique, 0x10000102, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dcd14 | 77 |
| expr_155 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dcd14 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000366, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7dcd18 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dcd1c | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x7dcd1c | 81 |
| expr_163 | ExprNode | None (ram, 0x7dcd48, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dcd24 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dcd28 | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7dcd28 | 84 |
| expr_169 | ExprNode | None (ram, 0x7dcd4c, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dcd2c | 85 |
| expr_171 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4060, 8), (const, 0x5a, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7dcd2c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dcd2c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dcd30 | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dcd34 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x7dcd38 | 90 |
| expr_181 | ExprNode | None (ram, 0x7dcd4c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7dcd3c | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7dcd3c | 92 |
| expr_185 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dcd3c | 93 |
| expr_187 | ExprNode | (unique, 0x10000122, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dcd3c | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000122, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_190 | StmtNode | assignment | 0x7dcd40 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7dcd44 | 96 |
| expr_193 | ExprNode | None (ram, 0x7dcd4c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dcd48 | 97 |
| expr_195 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dcd4c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dcd4c | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x7dcd4c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x7dcd50 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7dcd54 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dcd54 | 103 |
| expr_207 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0xe5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dcd54 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0xe5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dcd54 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x7dcd58 | 106 |
| expr_213 | ExprNode | None (ram, 0x7dcd14, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dcd5c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7dcd64 | 108 |
| expr_217 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dcd64 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dcd64 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dcd64 | 111 |
| expr_223 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dcd64 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dcd64 | 113 |
| expr_227 | ExprNode | (unique, 0x10000142, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dcd64 | 114 |
| expr_229 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dcd64 | 115 |
| expr_231 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (unique, 0x10000142, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dcd64 | 116 |
| expr_233 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dcd64 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037e, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dcd68 | 118 |
| expr_237 | ExprNode | (unique, 0x10000386, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7dcd68 | 119 |
| expr_239 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dcd68 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000386, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dcd6c | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7dcd6c | 122 |
| expr_245 | ExprNode | None (ram, 0x7dcd7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dcd70 | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7dcd70 | 124 |
| expr_249 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dcd70 | 125 |
| expr_251 | ExprNode | (unique, 0x10000162, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dcd70 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | assignment | 0x7dcd74 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dcd78 | 128 |
| expr_257 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | store | 0x7dcd78 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dcd78 | 130 |
| expr_261 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x106, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dcd78 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x106, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dcd78 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dcd7c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dcd7c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dcd7c | 135 |
| expr_271 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dcd7c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dcd80 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7dcd84 | 138 |
| expr_277 | ExprNode | None (ram, 0x7dcd64, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | store | 0x7dcdb4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dcdb4 | 140 |
| expr_281 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x12c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dcdb4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x12c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dcdb4 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x148, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dcdc0 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7dcdcc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dcdcc | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dcdcc | 146 |
| expr_293 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dcdcc | 147 |
| expr_295 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dcdcc | 148 |
| expr_297 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dcdcc | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019a, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_300 | StmtNode | load | 0x7dcdd0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dcdd0 | 151 |
| expr_303 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dcdd4 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7dcdd4 | 153 |
| expr_307 | ExprNode | None (ram, 0x7dce70, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7dcdd8 | 154 |
| expr_309 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dcdd8 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dcde0 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (register, 0x40a0, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x7dcde0 | 157 |
| expr_315 | ExprNode | None (ram, 0x7dcdfc, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dcde0 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_318 | StmtNode | load | 0x7dcde4 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dcde4 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dcde8 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x7dcde8 | 162 |
| expr_325 | ExprNode | None (ram, 0x7dcdfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dcdec | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4ab00, 1), (const, 0xa, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dcdf4 | 164 |
| expr_329 | ExprNode | (unique, 0x3d00, 1) (const, 0x59, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x7dcdf4 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dcdf4 | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 1) (const, 0x64, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dcdfc | 167 |
| expr_335 | ExprNode | (unique, 0x7a800, 4) (register, 0x4048, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dcdfc | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dce00 | 169 |
| expr_339 | ExprNode | (unique, 0x3f00, 1) (register, 0x4048, 4), (const, 0xa, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7dce00 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (unique, 0x10000074, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dce00 | 171 |
| expr_343 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dce00 | 172 |
| expr_345 | ExprNode | (unique, 0x3b200, 4) (unique, 0x7a800, 4), (unique, 0x3b200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7dce00 | 173 |
| expr_347 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7dce00 | 174 |
| expr_349 | ExprNode | (unique, 0x10000074, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_350 | StmtNode | store | 0x7dce04 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dce04 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 1) (unique, 0x3b200, 1), (unique, 0x22f00, 1), (unique, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x7dce04 | 177 |
| expr_355 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x171, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dce04 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x171, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dce04 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7dce08 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7dce08 | 181 |
| expr_363 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7dce08 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_366 | StmtNode | load | 0x7dce0c | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dce0c | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7dce10 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x7dce10 | 186 |
| expr_373 | ExprNode | None (ram, 0x7dce5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7dce14 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dce14 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dce18 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x7dce18 | 190 |
| expr_381 | ExprNode | None (ram, 0x7dce70, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x7dce24 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002e2, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7dce24 | 192 |
| expr_385 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7dce28 | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (ram, 0xcdc2d0, 4) | — | — |
| stmt_388 | StmtNode | load | 0x7dce30 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dce30 | 195 |
| expr_391 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcdc494, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7dce30 | 196 |
| expr_393 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000a2, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_394 | StmtNode | load | 0x7dce34 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dce34 | 198 |
| expr_397 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcdc4d4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7dce34 | 199 |
| expr_399 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000aa, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_400 | StmtNode | load | 0x7dce38 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7dce38 | 201 |
| expr_403 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcdc394, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dce38 | 202 |
| expr_405 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000082, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_406 | StmtNode | load | 0x7dce3c | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7dce3c | 204 |
| expr_409 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcdc3d4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7dce3c | 205 |
| expr_411 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000008a, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_412 | StmtNode | load | 0x7dce40 | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dce40 | 207 |
| expr_415 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcdc414, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7dce40 | 208 |
| expr_417 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000092, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_418 | StmtNode | load | 0x7dce44 | 209 |
| expr_419 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dce44 | 210 |
| expr_421 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcdc454, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7dce44 | 211 |
| expr_423 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000009a, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_424 | StmtNode | call | 0x7dce48 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x3283b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x7dce48 | 213 |
| expr_427 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1b4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7dce48 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1b4, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7dce4c | 215 |
| expr_431 | ExprNode | None (ram, 0x7dce70, 1), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7dce50 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7dce50 | 217 |
| expr_435 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dce50 | 218 |
| expr_437 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000232, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_438 | StmtNode | call | 0x7dce54 | 219 |
| expr_439 | ExprNode | None (ram, 0x7dc6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7dce54 | 220 |
| expr_441 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x1c0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7dce54 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc2d0, 4) (ram, 0xcdc2d0, 4), (const, 0x1c0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x7dce58 | 222 |
| expr_445 | ExprNode | None (ram, 0x7dce70, 1) | — | — |
| stmt_446 | StmtNode | load | 0x7dce5c | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7dce5c | 224 |
| expr_449 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dce60 | 225 |
| expr_451 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x7dce60 | 226 |
| expr_453 | ExprNode | None (ram, 0x7dce70, 1), (unique, 0x31500, 1) | — | — |
| stmt_454 | StmtNode | load | 0x7dce64 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002ea, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7dce64 | 228 |
| expr_457 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7dce68 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dcc60 | (unique, 0x31500, 1) = int_notequal((ram, 0x9bec10, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bec10, 4), (const, 0x0, 4) | inferred |
| 1 | 0x7dcc60 | if ((unique, 0x31500, 1)) goto (ram, 0x7dce98, 1) |  | (ram, 0x7dce98, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7dcc64 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7dcc68 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 4 | 0x7dcc6c | (register, 0x4048, 4) = copy((const, 0xc, 4)) | (register, 0x4048, 4) | (const, 0xc, 4) | inferred |
| 5 | 0x7dcc70 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 6 | 0x7dcc78 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x7dcc78 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7dcc78 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 9 | 0x7dcc78 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 10 | 0x7dcc78 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 11 | 0x7dcc78 | (unique, 0x100000ba, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 12 | 0x7dcc78 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7dcc78 | (unique, 0x10000336, 8) = (unique, 0x1000032e, 8) + (unique, 0x100000ba, 8) | (unique, 0x10000336, 8) | (unique, 0x1000032e, 8), (unique, 0x100000ba, 8) | exact |
| 14 | 0x7dcc78 | (unique, 0x1000032e, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100000c2, 8) | inferred |
| 15 | 0x7dcc78 | (unique, 0xe300, 8) = cast((unique, 0x10000336, 8)) | (unique, 0xe300, 8) | (unique, 0x10000336, 8) | inferred |
| 16 | 0x7dcc7c | (unique, 0x1000033e, 8) = (register, 0x4068, 8) + (const, 0x10, 8) | (unique, 0x1000033e, 8) | (register, 0x4068, 8), (const, 0x10, 8) | exact |
| 17 | 0x7dcc7c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7dcc7c | (unique, 0xc200, 8) = cast((unique, 0x1000033e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8) | inferred |
| 19 | 0x7dcc80 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dcc80 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcce4, 1) |  | (ram, 0x7dcce4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x7dcc80 | (unique, 0x1000031a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000031a, 4) | (register, 0x4060, 4) | inferred |
| 22 | 0x7dcc84 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 23 | 0x7dcc88 | (unique, 0x10000346, 8) = (register, 0x4070, 8) + (const, 0x80, 8) | (unique, 0x10000346, 8) | (register, 0x4070, 8), (const, 0x80, 8) | exact |
| 24 | 0x7dcc88 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7dcc88 | (unique, 0xc200, 8) = cast((unique, 0x10000346, 8)) | (unique, 0xc200, 8) | (unique, 0x10000346, 8) | inferred |
| 26 | 0x7dcc8c | (unique, 0x1000034e, 8) = (register, 0x4070, 8) + (const, 0x18, 8) | (unique, 0x1000034e, 8) | (register, 0x4070, 8), (const, 0x18, 8) | exact |
| 27 | 0x7dcc8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7dcc8c | (unique, 0xc000, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8) | inferred |
| 29 | 0x7dcc90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 30 | 0x7dcc94 | if ((register, 0x108, 1)) goto (ram, 0x7dcca8, 1) |  | (ram, 0x7dcca8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7dcc94 | (unique, 0x1000032a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000032a, 4) | (register, 0x4060, 4) | inferred |
| 32 | 0x7dcc98 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 33 | 0x7dcca4 | branch((ram, 0x7dccd4, 1)) |  | (ram, 0x7dccd4, 1) | inferred |
| 34 | 0x7dcca4 | (unique, 0x10000302, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000302, 4) | (register, 0x4048, 4) | inferred |
| 35 | 0x7dcca4 | (unique, 0x1000030e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000030e, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x7dcca4 | (unique, 0x10000322, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000322, 4) | (register, 0x4058, 4) | inferred |
| 37 | 0x7dccac | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x101, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x101, 4) | inferred |
| 38 | 0x7dccac | if ((unique, 0x2400, 1)) goto (ram, 0x7dccc4, 1) |  | (ram, 0x7dccc4, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x7dccb0 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 40 | 0x7dccc0 | branch((ram, 0x7dccd4, 1)) |  | (ram, 0x7dccd4, 1) | inferred |
| 41 | 0x7dccc0 | (unique, 0x10000306, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000306, 4) | (register, 0x4058, 4) | inferred |
| 42 | 0x7dccc0 | (unique, 0x10000326, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000326, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x7dccc4 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 44 | 0x7dccd0 | (unique, 0x1000030a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000030a, 4) | (register, 0x4060, 4) | inferred |
| 45 | 0x7dccd4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 46 | 0x7dccd4 | *((unique, 0xe300, 8)) = (unique, 0x10000356, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000356, 8) | exact |
| 47 | 0x7dccd4 | (register, 0x4048, 4) = phi((unique, 0x10000302, 4), (unique, 0x10000306, 4), (unique, 0x1000030a, 4)) | (register, 0x4048, 4) | (unique, 0x10000302, 4), (unique, 0x10000306, 4), (unique, 0x100003... | inferred |
| 48 | 0x7dccd4 | (register, 0x4078, 4) = phi((unique, 0x1000030e, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4078, 4) | (unique, 0x1000030e, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 49 | 0x7dccd4 | (register, 0x4070, 4) = phi((unique, 0x1000032a, 4), (unique, 0x1000032a, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (unique, 0x1000032a, 4), (unique, 0x1000032a, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x7dccd4 | (register, 0x4080, 4) = phi((unique, 0x10000322, 4), (unique, 0x10000326, 4), (register, 0x4058, 4)) | (register, 0x4080, 4) | (unique, 0x10000322, 4), (unique, 0x10000326, 4), (register, 0x4058... | inferred |
| 51 | 0x7dccd4 | (unique, 0x100000da, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x100000da, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 52 | 0x7dccd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 53 | 0x7dccd4 | (unique, 0x10000356, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000356, 8) | (register, 0x4068, 8) | inferred |
| 54 | 0x7dcce0 | (unique, 0x1000031e, 4) = copy((register, 0x4070, 4)) | (unique, 0x1000031e, 4) | (register, 0x4070, 4) | inferred |
| 55 | 0x7dcce4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 56 | 0x7dcce4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4080, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4080, 4) | inferred |
| 57 | 0x7dcce4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4078, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4078, 4) | inferred |
| 58 | 0x7dcce4 | (register, 0x4060, 4) = phi((unique, 0x1000031a, 4), (unique, 0x1000031e, 4)) | (register, 0x4060, 4) | (unique, 0x1000031a, 4), (unique, 0x1000031e, 4) | inferred |
| 59 | 0x7dcce8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 60 | 0x7dccec | if ((register, 0x108, 1)) goto (ram, 0x7dcc78, 1) |  | (ram, 0x7dcc78, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7dccf8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7dccf8 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 63 | 0x7dcd04 | (register, 0x40a0, 8) = copy((const, 0x8, 8)) | (register, 0x40a0, 8) | (const, 0x8, 8) | inferred |
| 64 | 0x7dcd08 | (ram, 0x327280, 8)((unique, 0x23700, 8), (const, 0x27, 8), (const, 0x8, 8), (unique, 0x1000007a, 8)) |  | (ram, 0x327280, 8), (unique, 0x23700, 8), (const, 0x27, 8), (const,... | inferred |
| 65 | 0x7dcd08 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x93, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x93, 4) | inferred |
| 66 | 0x7dcd08 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x93, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x93, 4) | inferred |
| 67 | 0x7dcd08 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x7dcb70, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x7dcb70, 8) | inferred |
| 68 | 0x7dcd0c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x7dcd14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x7dcd14 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x7dcd14 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x7dcd14 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 73 | 0x7dcd14 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 74 | 0x7dcd14 | (unique, 0x10000102, 8) = (register, 0x40a0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000102, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 75 | 0x7dcd14 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7dcd14 | (unique, 0x10000366, 8) = (unique, 0x1000035e, 8) + (unique, 0x10000102, 8) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (unique, 0x10000102, 8) | exact |
| 77 | 0x7dcd14 | (unique, 0x1000035e, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000010a, 8) | inferred |
| 78 | 0x7dcd14 | (unique, 0xe300, 8) = cast((unique, 0x10000366, 8)) | (unique, 0xe300, 8) | (unique, 0x10000366, 8) | inferred |
| 79 | 0x7dcd18 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 80 | 0x7dcd1c | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7dcd1c | if ((unique, 0x31600, 1)) goto (ram, 0x7dcd48, 1) |  | (ram, 0x7dcd48, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x7dcd24 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x7dcd28 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 84 | 0x7dcd28 | if ((unique, 0x2800, 1)) goto (ram, 0x7dcd4c, 1) |  | (ram, 0x7dcd4c, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x7dcd2c | (unique, 0x1000036e, 8) = (register, 0x4060, 8) + (const, 0x5a, 8) | (unique, 0x1000036e, 8) | (register, 0x4060, 8), (const, 0x5a, 8) | exact |
| 86 | 0x7dcd2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7dcd2c | (unique, 0xbc00, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036e, 8) | inferred |
| 88 | 0x7dcd30 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 89 | 0x7dcd34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 90 | 0x7dcd38 | if ((register, 0x108, 1)) goto (ram, 0x7dcd4c, 1) |  | (ram, 0x7dcd4c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7dcd3c | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 92 | 0x7dcd3c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x7dcd3c | (unique, 0x10000122, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x10000122, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 94 | 0x7dcd3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000122, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000122, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7dcd40 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 96 | 0x7dcd44 | branch((ram, 0x7dcd4c, 1)) |  | (ram, 0x7dcd4c, 1) | inferred |
| 97 | 0x7dcd48 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x7dcd4c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 99 | 0x7dcd4c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 100 | 0x7dcd4c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x22f00, 4),... | inferred |
| 101 | 0x7dcd50 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 102 | 0x7dcd54 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 103 | 0x7dcd54 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0xe5, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0xe5, 4) | inferred |
| 104 | 0x7dcd54 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0xe5, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0xe5, 4) | inferred |
| 105 | 0x7dcd54 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 106 | 0x7dcd58 | if ((register, 0x108, 1)) goto (ram, 0x7dcd14, 1) |  | (ram, 0x7dcd14, 1), (register, 0x108, 1) | inferred |
| 107 | 0x7dcd5c | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 108 | 0x7dcd64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x7dcd64 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x7dcd64 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 111 | 0x7dcd64 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 112 | 0x7dcd64 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 113 | 0x7dcd64 | (unique, 0x10000142, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000142, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 114 | 0x7dcd64 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7dcd64 | (unique, 0x1000037e, 8) = (unique, 0x10000376, 8) + (unique, 0x10000142, 8) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (unique, 0x10000142, 8) | exact |
| 116 | 0x7dcd64 | (unique, 0x10000376, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000014a, 8) | inferred |
| 117 | 0x7dcd64 | (unique, 0xe300, 8) = cast((unique, 0x1000037e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037e, 8) | inferred |
| 118 | 0x7dcd68 | (unique, 0x10000386, 8) = (register, 0x4058, 8) + (const, 0x10, 8) | (unique, 0x10000386, 8) | (register, 0x4058, 8), (const, 0x10, 8) | exact |
| 119 | 0x7dcd68 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x7dcd68 | (unique, 0xc200, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8) | inferred |
| 121 | 0x7dcd6c | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7dcd6c | if ((unique, 0x31400, 1)) goto (ram, 0x7dcd7c, 1) |  | (ram, 0x7dcd7c, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x7dcd70 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 124 | 0x7dcd70 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x7dcd70 | (unique, 0x10000162, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x10000162, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 126 | 0x7dcd70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 127 | 0x7dcd74 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 128 | 0x7dcd78 | (unique, 0x1000038e, 8) = (register, 0x4058, 8) + (const, 0x10, 8) | (unique, 0x1000038e, 8) | (register, 0x4058, 8), (const, 0x10, 8) | exact |
| 129 | 0x7dcd78 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 130 | 0x7dcd78 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x106, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x106, 4) | inferred |
| 131 | 0x7dcd78 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x106, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x106, 4) | inferred |
| 132 | 0x7dcd78 | (unique, 0xc200, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038e, 8) | inferred |
| 133 | 0x7dcd7c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 134 | 0x7dcd7c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 135 | 0x7dcd7c | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 136 | 0x7dcd7c | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 137 | 0x7dcd80 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 138 | 0x7dcd84 | if ((register, 0x108, 1)) goto (ram, 0x7dcd64, 1) |  | (ram, 0x7dcd64, 1), (register, 0x108, 1) | inferred |
| 139 | 0x7dcdb4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 140 | 0x7dcdb4 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x12c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x12c, 4) | inferred |
| 141 | 0x7dcdb4 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x12c, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x12c, 4) | inferred |
| 142 | 0x7dcdb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 143 | 0x7dcdc0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x7dcdcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x7dcdcc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x7dcdcc | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 147 | 0x7dcdcc | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 148 | 0x7dcdcc | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7dcdcc | (unique, 0xe300, 8) = ptradd((unique, 0x1000019a, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019a, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7dcdd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 151 | 0x7dcdd0 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7dcdd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7dcdd4 | if ((unique, 0x31600, 1)) goto (ram, 0x7dce70, 1) |  | (ram, 0x7dce70, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x7dcdd8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x7dcdd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 156 | 0x7dcde0 | (unique, 0x2800, 1) = int_sless((register, 0x40a0, 8), (const, 0xc, 8)) | (unique, 0x2800, 1) | (register, 0x40a0, 8), (const, 0xc, 8) | inferred |
| 157 | 0x7dcde0 | if ((unique, 0x2800, 1)) goto (ram, 0x7dcdfc, 1) |  | (ram, 0x7dcdfc, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x7dcde0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 159 | 0x7dcde4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7dcde4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7dcde8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 162 | 0x7dcde8 | if ((unique, 0x31500, 1)) goto (ram, 0x7dcdfc, 1) |  | (ram, 0x7dcdfc, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x7dcdec | (unique, 0x22f00, 1) = (unique, 0x4ab00, 1) + (const, 0xa, 1) | (unique, 0x22f00, 1) | (unique, 0x4ab00, 1), (const, 0xa, 1) | exact |
| 164 | 0x7dcdf4 | (unique, 0x3d00, 1) = int_sless((const, 0x59, 1), (unique, 0x4ab00, 1)) | (unique, 0x3d00, 1) | (const, 0x59, 1), (unique, 0x4ab00, 1) | inferred |
| 165 | 0x7dcdf4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 166 | 0x7dcdf4 | (unique, 0x3b200, 1) = copy((const, 0x64, 1)) | (unique, 0x3b200, 1) | (const, 0x64, 1) | inferred |
| 167 | 0x7dcdfc | (unique, 0x7a800, 4) = (register, 0x4048, 4) + (const, 0xfffffff6, 4) | (unique, 0x7a800, 4) | (register, 0x4048, 4), (const, 0xfffffff6, 4) | exact |
| 168 | 0x7dcdfc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 169 | 0x7dce00 | (unique, 0x3f00, 1) = int_sless((register, 0x4048, 4), (const, 0xa, 4)) | (unique, 0x3f00, 1) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 170 | 0x7dce00 | if ((unique, 0x10000074, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000074, 1) | inferred |
| 171 | 0x7dce00 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 172 | 0x7dce00 | (unique, 0x3b200, 4) = phi((unique, 0x7a800, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7a800, 4), (unique, 0x3b200, 4) | inferred |
| 173 | 0x7dce00 | (unique, 0x3b200, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 174 | 0x7dce00 | (unique, 0x10000074, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000074, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 175 | 0x7dce04 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 176 | 0x7dce04 | (register, 0x4048, 1) = phi((unique, 0x3b200, 1), (unique, 0x22f00, 1), (unique, 0x3b200, 1)) | (register, 0x4048, 1) | (unique, 0x3b200, 1), (unique, 0x22f00, 1), (unique, 0x3b200, 1) | inferred |
| 177 | 0x7dce04 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x171, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x171, 4) | inferred |
| 178 | 0x7dce04 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x171, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x171, 4) | inferred |
| 179 | 0x7dce04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 180 | 0x7dce08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x7dce08 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 182 | 0x7dce08 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 183 | 0x7dce0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x7dce0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 185 | 0x7dce10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 186 | 0x7dce10 | if ((unique, 0x31500, 1)) goto (ram, 0x7dce5c, 1) |  | (ram, 0x7dce5c, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x7dce14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x7dce14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 189 | 0x7dce18 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7dce18 | if ((unique, 0x31600, 1)) goto (ram, 0x7dce70, 1) |  | (ram, 0x7dce70, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x7dce24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002e2, 8) | exact |
| 192 | 0x7dce24 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7dce28 | (register, 0x4048, 8) = int_zext((ram, 0xcdc2d0, 4)) | (register, 0x4048, 8) | (ram, 0xcdc2d0, 4) | inferred |
| 194 | 0x7dce30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 195 | 0x7dce30 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc494, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcdc494, 8) | inferred |
| 196 | 0x7dce30 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000a2, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7dce34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 198 | 0x7dce34 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc4d4, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcdc4d4, 8) | inferred |
| 199 | 0x7dce34 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 200 | 0x7dce38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 201 | 0x7dce38 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc394, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcdc394, 8) | inferred |
| 202 | 0x7dce38 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000082, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 203 | 0x7dce3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 204 | 0x7dce3c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc3d4, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcdc3d4, 8) | inferred |
| 205 | 0x7dce3c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 206 | 0x7dce40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 207 | 0x7dce40 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc414, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcdc414, 8) | inferred |
| 208 | 0x7dce40 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000092, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7dce44 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 210 | 0x7dce44 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc454, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcdc454, 8) | inferred |
| 211 | 0x7dce44 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7dce48 | (register, 0x4000, 1) = (ram, 0x3283b0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x4000, 1) | (ram, 0x3283b0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 213 | 0x7dce48 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1b4, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1b4, 4) | inferred |
| 214 | 0x7dce48 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1b4, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1b4, 4) | inferred |
| 215 | 0x7dce4c | if ((register, 0x4000, 1)) goto (ram, 0x7dce70, 1) |  | (ram, 0x7dce70, 1), (register, 0x4000, 1) | inferred |
| 216 | 0x7dce50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 217 | 0x7dce50 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 218 | 0x7dce50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000232, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000232, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 219 | 0x7dce54 | (ram, 0x7dc6f0, 8)((register, 0x4000, 8)) |  | (ram, 0x7dc6f0, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x7dce54 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1c0, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1c0, 4) | inferred |
| 221 | 0x7dce54 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1c0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1c0, 4) | inferred |
| 222 | 0x7dce58 | branch((ram, 0x7dce70, 1)) |  | (ram, 0x7dce70, 1) | inferred |
| 223 | 0x7dce5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 224 | 0x7dce5c | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7dce60 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x7dce60 | if ((unique, 0x31500, 1)) goto (ram, 0x7dce70, 1) |  | (ram, 0x7dce70, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x7dce64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ea, 8) | exact |
| 228 | 0x7dce64 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7dce68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 230 | 0x7dce68 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x22c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x22c, 4) | inferred |
| 231 | 0x7dce68 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x22c, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x22c, 4) | inferred |
| 232 | 0x7dce68 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x190, 8) | inferred |
| 233 | 0x7dce6c | *((unique, 0x100002f2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 8) | exact |
| 234 | 0x7dce6c | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x22f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x22f, 4) | inferred |
| 235 | 0x7dce6c | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x22f, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x22f, 4) | inferred |
| 236 | 0x7dce6c | (unique, 0x100002f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7dce70 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 238 | 0x7dce70 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 239 | 0x7dce70 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4), (ram, 0... | inferred |
| 240 | 0x7dce74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 241 | 0x7dce78 | if ((register, 0x108, 1)) goto (ram, 0x7dcdcc, 1) |  | (ram, 0x7dcdcc, 1), (register, 0x108, 1) | inferred |
| 242 | 0x7dce7c | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 243 | 0x7dce80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 244 | 0x7dce80 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1d9, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1d9, 4) | inferred |
| 245 | 0x7dce80 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1d9, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1d9, 4) | inferred |
| 246 | 0x7dce80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x148, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x148, 8) | inferred |
| 247 | 0x7dce84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x7dce84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x7dce84 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 250 | 0x7dce84 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 251 | 0x7dce84 | (unique, 0x10000262, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000262, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 252 | 0x7dce84 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 253 | 0x7dce84 | (unique, 0x1000039e, 8) = (unique, 0x10000396, 8) + (unique, 0x10000262, 8) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (unique, 0x10000262, 8) | exact |
| 254 | 0x7dce84 | (unique, 0x10000396, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0x10000396, 8) | (unique, 0x1000026a, 8) | inferred |
| 255 | 0x7dce84 | (unique, 0xe300, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039e, 8) | inferred |
| 256 | 0x7dce88 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 257 | 0x7dce8c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 258 | 0x7dce90 | (unique, 0x100003a6, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100003a6, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 259 | 0x7dce90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 260 | 0x7dce90 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x1f3, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x1f3, 4) | inferred |
| 261 | 0x7dce90 | (ram, 0xcdc2d0, 4) = indirect((ram, 0xcdc2d0, 4), (const, 0x1f3, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (const, 0x1f3, 4) | inferred |
| 262 | 0x7dce90 | (unique, 0xbc00, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a6, 8) | inferred |
| 263 | 0x7dce94 | if ((register, 0x108, 1)) goto (ram, 0x7dce84, 1) |  | (ram, 0x7dce84, 1), (register, 0x108, 1) | inferred |
| 264 | 0x7dce98 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4) | inferred |
| 265 | 0x7dce98 | (ram, 0xcdc2d0, 4) = phi((ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4), (ram, 0xcdc2d0, 4) | inferred |
| 266 | 0x7dceb4 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x7dceb4 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 268 | 0x7dceb4 | (ram, 0xcdc2d0, 4) = copy((ram, 0xcdc2d0, 4)) | (ram, 0xcdc2d0, 4) | (ram, 0xcdc2d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcc30\n0x7dcc60"]
    BB1["Block 1\n0x7dcc64\n0x7dcc74"]
    BB2["Block 2\n0x7dcc78\n0x7dcc80"]
    BB3["Block 3\n0x7dcc84\n0x7dcc94"]
    BB4["Block 4\n0x7dcca8\n0x7dccac"]
    BB5["Block 5\n0x7dccc4\n0x7dccd0"]
    BB6["Block 6\n0x7dccb0\n0x7dccc0"]
    BB7["Block 7\n0x7dcc98\n0x7dcca4"]
    BB8["Block 8\n0x7dccd4\n0x7dcce0"]
    BB9["Block 9\n0x7dcce4\n0x7dccec"]
    BB10["Block 10\n0x7dccf0\n0x7dcd10"]
    BB11["Block 11\n0x7dcd14\n0x7dcd1c"]
    BB12["Block 12\n0x7dcd48\n0x7dcd48"]
    BB13["Block 13\n0x7dcd20\n0x7dcd28"]
    BB14["Block 14\n0x7dcd2c\n0x7dcd38"]
    BB15["Block 15\n0x7dcd3c\n0x7dcd44"]
    BB16["Block 16\n0x7dcd4c\n0x7dcd58"]
    BB17["Block 17\n0x7dcd5c\n0x7dcd60"]
    BB18["Block 18\n0x7dcd64\n0x7dcd6c"]
    BB19["Block 19\n0x7dcd70\n0x7dcd78"]
    BB20["Block 20\n0x7dcd7c\n0x7dcd84"]
    BB21["Block 21\n0x7dcd88\n0x7dcdc8"]
    BB22["Block 22\n0x7dcdcc\n0x7dcdd4"]
    BB23["Block 23\n0x7dcdd8\n0x7dcde0"]
    BB24["Block 24\n0x7dcde4\n0x7dcde8"]
    BB25["Block 25\n0x7dcdfc\n0x7dce00"]
    BB26["Block 26\n0x7dce00\n0x7dce00"]
    BB27["Block 27\n0x7dce00\n0x7dce00"]
    BB28["Block 28\n0x7dcdec\n0x7dcdf4"]
    BB29["Block 29\n0x7dcdf4\n0x7dcdf4"]
    BB30["Block 30\n0x7dce04\n0x7dce10"]
    BB31["Block 31\n0x7dce5c\n0x7dce60"]
    BB32["Block 32\n0x7dce64\n0x7dce6c"]
    BB33["Block 33\n0x7dce14\n0x7dce18"]
    BB34["Block 34\n0x7dce1c\n0x7dce4c"]
    BB35["Block 35\n0x7dce50\n0x7dce58"]
    BB36["Block 36\n0x7dce70\n0x7dce78"]
    BB37["Block 37\n0x7dce7c\n0x7dce80"]
    BB38["Block 38\n0x7dce84\n0x7dce94"]
    BB39["Block 39\n0x7dce98\n0x7dceb4"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB22
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcc30 | 0x7dcc60 | 0 | 2 |
| 1 | 0x7dcc64 | 0x7dcc74 | 1 | 1 |
| 2 | 0x7dcc78 | 0x7dcc80 | 2 | 2 |
| 3 | 0x7dcc84 | 0x7dcc94 | 1 | 2 |
| 4 | 0x7dcca8 | 0x7dccac | 1 | 2 |
| 5 | 0x7dccc4 | 0x7dccd0 | 1 | 1 |
| 6 | 0x7dccb0 | 0x7dccc0 | 1 | 1 |
| 7 | 0x7dcc98 | 0x7dcca4 | 1 | 1 |
| 8 | 0x7dccd4 | 0x7dcce0 | 3 | 1 |
| 9 | 0x7dcce4 | 0x7dccec | 2 | 2 |
| 10 | 0x7dccf0 | 0x7dcd10 | 1 | 1 |
| 11 | 0x7dcd14 | 0x7dcd1c | 2 | 2 |
| 12 | 0x7dcd48 | 0x7dcd48 | 1 | 1 |
| 13 | 0x7dcd20 | 0x7dcd28 | 1 | 2 |
| 14 | 0x7dcd2c | 0x7dcd38 | 1 | 2 |
| 15 | 0x7dcd3c | 0x7dcd44 | 1 | 1 |
| 16 | 0x7dcd4c | 0x7dcd58 | 4 | 2 |
| 17 | 0x7dcd5c | 0x7dcd60 | 1 | 1 |
| 18 | 0x7dcd64 | 0x7dcd6c | 2 | 2 |
| 19 | 0x7dcd70 | 0x7dcd78 | 1 | 1 |
| 20 | 0x7dcd7c | 0x7dcd84 | 2 | 2 |
| 21 | 0x7dcd88 | 0x7dcdc8 | 1 | 1 |
| 22 | 0x7dcdcc | 0x7dcdd4 | 2 | 2 |
| 23 | 0x7dcdd8 | 0x7dcde0 | 1 | 2 |
| 24 | 0x7dcde4 | 0x7dcde8 | 1 | 2 |
| 25 | 0x7dcdfc | 0x7dce00 | 2 | 2 |
| 26 | 0x7dce00 | 0x7dce00 | 1 | 1 |
| 27 | 0x7dce00 | 0x7dce00 | 2 | 1 |
| 28 | 0x7dcdec | 0x7dcdf4 | 1 | 2 |
| 29 | 0x7dcdf4 | 0x7dcdf4 | 1 | 1 |
| 30 | 0x7dce04 | 0x7dce10 | 3 | 2 |
| 31 | 0x7dce5c | 0x7dce60 | 1 | 2 |
| 32 | 0x7dce64 | 0x7dce6c | 1 | 1 |
| 33 | 0x7dce14 | 0x7dce18 | 1 | 2 |
| 34 | 0x7dce1c | 0x7dce4c | 1 | 2 |
| 35 | 0x7dce50 | 0x7dce58 | 1 | 1 |
| 36 | 0x7dce70 | 0x7dce78 | 6 | 2 |
| 37 | 0x7dce7c | 0x7dce80 | 1 | 1 |
| 38 | 0x7dce84 | 0x7dce94 | 2 | 2 |
| 39 | 0x7dce98 | 0x7dceb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcc30\n0x7dcc63"]
    BB1["Block 1\n0x7dcc64\n0x7dcc77"]
    BB2["Block 2\n0x7dcc78\n0x7dcc83"]
    BB3["Block 3\n0x7dcc84\n0x7dcc97"]
    BB4["Block 4\n0x7dcc98\n0x7dcca7"]
    BB5["Block 5\n0x7dcca8\n0x7dccaf"]
    BB6["Block 6\n0x7dccb0\n0x7dccc3"]
    BB7["Block 7\n0x7dccc4\n0x7dccd3"]
    BB8["Block 8\n0x7dccd4\n0x7dcce3"]
    BB9["Block 9\n0x7dcce4\n0x7dccef"]
    BB10["Block 10\n0x7dccf0\n0x7dcd13"]
    BB11["Block 11\n0x7dcd14\n0x7dcd1f"]
    BB12["Block 12\n0x7dcd20\n0x7dcd2b"]
    BB13["Block 13\n0x7dcd2c\n0x7dcd3b"]
    BB14["Block 14\n0x7dcd3c\n0x7dcd47"]
    BB15["Block 15\n0x7dcd48\n0x7dcd4b"]
    BB16["Block 16\n0x7dcd4c\n0x7dcd5b"]
    BB17["Block 17\n0x7dcd5c\n0x7dcd63"]
    BB18["Block 18\n0x7dcd64\n0x7dcd6f"]
    BB19["Block 19\n0x7dcd70\n0x7dcd7b"]
    BB20["Block 20\n0x7dcd7c\n0x7dcd87"]
    BB21["Block 21\n0x7dcd88\n0x7dcdcb"]
    BB22["Block 22\n0x7dcdcc\n0x7dcdd7"]
    BB23["Block 23\n0x7dcdd8\n0x7dcde3"]
    BB24["Block 24\n0x7dcde4\n0x7dcdeb"]
    BB25["Block 25\n0x7dcdec\n0x7dcdfb"]
    BB26["Block 26\n0x7dcdfc\n0x7dce03"]
    BB27["Block 27\n0x7dce04\n0x7dce13"]
    BB28["Block 28\n0x7dce14\n0x7dce1b"]
    BB29["Block 29\n0x7dce1c\n0x7dce4f"]
    BB30["Block 30\n0x7dce50\n0x7dce5b"]
    BB31["Block 31\n0x7dce5c\n0x7dce63"]
    BB32["Block 32\n0x7dce64\n0x7dce6f"]
    BB33["Block 33\n0x7dce70\n0x7dce7b"]
    BB34["Block 34\n0x7dce7c\n0x7dce83"]
    BB35["Block 35\n0x7dce84\n0x7dce97"]
    BB36["Block 36\n0x7dce98\n0x7dceb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB33
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB22
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dcc30 | 0x7dcc63 | 13 |
| 1 | 0x7dcc64 | 0x7dcc77 | 5 |
| 2 | 0x7dcc78 | 0x7dcc83 | 3 |
| 3 | 0x7dcc84 | 0x7dcc97 | 5 |
| 4 | 0x7dcc98 | 0x7dcca7 | 4 |
| 5 | 0x7dcca8 | 0x7dccaf | 2 |
| 6 | 0x7dccb0 | 0x7dccc3 | 5 |
| 7 | 0x7dccc4 | 0x7dccd3 | 4 |
| 8 | 0x7dccd4 | 0x7dcce3 | 4 |
| 9 | 0x7dcce4 | 0x7dccef | 3 |
| 10 | 0x7dccf0 | 0x7dcd13 | 9 |
| 11 | 0x7dcd14 | 0x7dcd1f | 3 |
| 12 | 0x7dcd20 | 0x7dcd2b | 3 |
| 13 | 0x7dcd2c | 0x7dcd3b | 4 |
| 14 | 0x7dcd3c | 0x7dcd47 | 3 |
| 15 | 0x7dcd48 | 0x7dcd4b | 1 |
| 16 | 0x7dcd4c | 0x7dcd5b | 4 |
| 17 | 0x7dcd5c | 0x7dcd63 | 2 |
| 18 | 0x7dcd64 | 0x7dcd6f | 3 |
| 19 | 0x7dcd70 | 0x7dcd7b | 3 |
| 20 | 0x7dcd7c | 0x7dcd87 | 3 |
| 21 | 0x7dcd88 | 0x7dcdcb | 17 |
| 22 | 0x7dcdcc | 0x7dcdd7 | 3 |
| 23 | 0x7dcdd8 | 0x7dcde3 | 3 |
| 24 | 0x7dcde4 | 0x7dcdeb | 2 |
| 25 | 0x7dcdec | 0x7dcdfb | 4 |
| 26 | 0x7dcdfc | 0x7dce03 | 2 |
| 27 | 0x7dce04 | 0x7dce13 | 4 |
| 28 | 0x7dce14 | 0x7dce1b | 2 |
| 29 | 0x7dce1c | 0x7dce4f | 13 |
| 30 | 0x7dce50 | 0x7dce5b | 3 |
| 31 | 0x7dce5c | 0x7dce63 | 2 |
| 32 | 0x7dce64 | 0x7dce6f | 3 |
| 33 | 0x7dce70 | 0x7dce7b | 3 |
| 34 | 0x7dce7c | 0x7dce83 | 2 |
| 35 | 0x7dce84 | 0x7dce97 | 5 |
| 36 | 0x7dce98 | 0x7dceb7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 28 |
| 28 | 29 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 36 | 37 |
| 37 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x327280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3283b0, 8) |
| call_arg | callee: (ram, 0x7dc6f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002f2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    qsort_callee["qsort"]
    Update -->|"call"| qsort_callee
    StoreRealTimeShadow_callee["StoreRealTimeShadow"]
    Update -->|"call"| StoreRealTimeShadow_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadowManager` | `0x32dc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `qsort` | `<EXTERNAL>` | `0x327280` | `0x7dcd08` | No | Yes | qsort |
| `StoreRealTimeShadow` | `CShadows` | `0x3283b0` | `0x7dce48` | No | Yes | StoreRealTimeShadow |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` | `0x7dce54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ef0` | — | — | DATA | No | Yes |
| `0x32dc8c` | CRealTimeShadowManager::Update | CRealTimeShadowManager | COMPUTED_CALL | Yes | Yes |
| `0x886988` | — | — | INDIRECTION | No | Yes |
| `0x90b780` | — | — | DATA | No | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

