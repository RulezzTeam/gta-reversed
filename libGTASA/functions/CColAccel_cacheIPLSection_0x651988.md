# Function: `cacheIPLSection`

> **Qualified Name:** `CColAccel::cacheIPLSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651988` |
| **Signature** | `void cacheIPLSection(CEntity * * ppListIn, int32 iListSize)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x651988` .. `0x651b2f` |

## Function Metadata

**Comment:**

ColAccel.cpp:332
DWARF DIE: bf8caa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651988
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void cacheIPLSection(CEntity * * ppListIn, int32 iListSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCollisionModel @ 0x32dca0 | CBaseModelInfo
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CIplAccelItem * | CIplAccelItem
 * TYPE: ulong | ulong
 * TYPE: int32 * | int32
 * TYPE: long | long
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * * | CEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* ColAccel.cpp:332
   DWARF DIE: bf8caa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColAccel::cacheIPLSection(CEntity **ppListIn,int32 iListSize)

{
  uint uVar1;
  int32 iVar2;
  CIplAccelItem *pCVar3;
  int32 iVar4;
  ulong uVar5;
  int32 *piVar6;
  long lVar7;
  int32 *piVar8;
  CBaseModelInfo *this;
  CBaseModelInfo *pCVar9;
  
  if (m_iCacheState == STATE_SAVING) {
    m_iSectionSize[m_iNumSections] = m_iNumIPLItems;
    iVar4 = m_iNumSections;
  }
  else {
    if (m_iCacheState != STATE_LOADING) {
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
    uVar5 = (ulong)m_iNumSections;
    piVar6 = m_iSectionSize;
    iVar4 = m_iNumSections;
    if (m_iNumIPLItems < m_iSectionSize[uVar5]) {
      do {
        iVar4 = m_iNumIPLItems;
        pCVar3 = mp_caccIPLItems;
        lVar7 = (long)m_iNumIPLItems;
        piVar8 = &mp_caccIPLItems[m_iNumIPLItems].m_iActions;
        uVar1 = *piVar8;
        if ((uVar1 & 1) != 0) {
          ppListIn[mp_caccIPLItems[lVar7].m_iLodIndex]->m_nFlags =
               (CFlags)((ulong)ppListIn[mp_caccIPLItems[lVar7].m_iLodIndex]->m_nFlags | 0x100000);
          uVar1 = *piVar8;
        }
        if ((uVar1 >> 3 & 1) != 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetIsLod(CBaseModelInfo * this, uint32 lod) */
          CModelInfo::ms_modelInfoPtrs[pCVar3[lVar7].m_iModelIndex]->m_flags =
               CModelInfo::ms_modelInfoPtrs[pCVar3[lVar7].m_iModelIndex]->m_flags | 0x20;
          uVar1 = *piVar8;
        }
        iVar2 = m_iNumIPLItems;
        if ((uVar1 >> 2 & 1) != 0) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetLodDistance(CBaseModelInfo * this, float dist) */
          CModelInfo::ms_modelInfoPtrs[pCVar3[lVar7].m_iModelIndex]->m_lodDistance = 400.0;
          uVar1 = *piVar8;
          iVar2 = m_iNumIPLItems;
        }
        m_iNumIPLItems = iVar4;
        if ((uVar1 >> 1 & 1) != 0) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: CBaseModelInfo * pLodModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          this = CModelInfo::ms_modelInfoPtrs[pCVar3[lVar7].m_iLodModelIndex];
          pCVar9 = CModelInfo::ms_modelInfoPtrs[pCVar3[lVar7].m_iModelIndex];
          m_iNumIPLItems = iVar2;
          CBaseModelInfo::DeleteCollisionModel(this);
          CBaseModelInfo::SetColModel(this,pCVar9->m_pColModel,false);
          uVar5 = (ulong)(uint)m_iNumSections;
          piVar6 = m_iSectionSize;
        }
        m_iNumIPLItems = m_iNumIPLItems + 1;
        iVar4 = (int32)uVar5;
      } while (m_iNumIPLItems < piVar6[iVar4]);
    }
  }
  m_iNumSections = iVar4 + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6519b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x6519b8` | **CBRANCH** | `` | `(ram, 0x651ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6519bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6519c0` | **CBRANCH** | `` | `(ram, 0x651b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6519dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45b44, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6519e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x6519e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd45b48, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6519f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xd45b40, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 8 | `0x6519f0` | **CBRANCH** | `` | `(ram, 0x651b04, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6519f0` | **COPY** | `(unique, 0x100001f5, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 10 | `0x6519f0` | **COPY** | `(unique, 0x10000201, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 11 | `0x651a14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x651a14` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x651a14` | **PTRADD** | `(unique, 0x10000060, 8)` | `(ram, 0xd45b38, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x651a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x651a18` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x651a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x651a1c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x651a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x651a20` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x10000215, 8), (const, 0x100000, 8)` | Bitwise OR |
| 20 | `0x651a20` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 21 | `0x651a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 22 | `0x651a24` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x651a24` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x651a24` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x651a24` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x651a24` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x651a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x651a24` | **CAST** | `(unique, 0x1000021d, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 29 | `0x651a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 30 | `0x651a2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001b0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x651a2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 32 | `0x651a2c` | **INT_NOTEQUAL** | `(unique, 0x100001b4, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x651a2c` | **CBRANCH** | `` | `(ram, 0x651a84, 1), (unique, 0x100001b4, 1)` | Conditional branch based on boolean condition |
| 34 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001b9, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x651a2c` | **MULTIEQUAL** | `(unique, 0x100001c9, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x651a34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x651a34` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x651a34` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x651a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x651a38` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x651a38` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x651a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x651a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x651a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4070, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x651a40` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 50 | `0x651a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 51 | `0x651a44` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(unique, 0x100001b5, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x651a44` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(unique, 0x100001b9, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x651a44` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(unique, 0x100001c1, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x651a44` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(unique, 0x100001c5, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x651a44` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(unique, 0x100001c9, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x651a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4070, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x651a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 58 | `0x651a54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x651a54` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x651a54` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x651a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x651a58` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x651a58` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x651a58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x651a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43c80000, 4)` | Store value to memory address |
| 66 | `0x651a5c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(unique, 0x10000191, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x651a5c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(unique, 0x10000195, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x651a5c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(unique, 0x1000019d, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x651a5c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(unique, 0x100001a1, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x651a5c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(unique, 0x100001a5, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x651a5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x651a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 73 | `0x651a64` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000015f, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x651a64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x651a64` | **INT_NOTEQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x651a64` | **CBRANCH** | `` | `(ram, 0x651a8c, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 77 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(ram, 0xd45b20, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x10000145, 8)` | `(ram, 0xd45b38, 8), (unique, 0x10000195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(ram, 0xd45b44, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x10000155, 8)` | `(ram, 0xd45b48, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x651a64` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x651a64` | **COPY** | `(unique, 0x100001dd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 84 | `0x651a64` | **COPY** | `(unique, 0x100001fd, 4)` | `(unique, 0x100001d9, 4)` | Direct copy/assignment of a value |
| 85 | `0x651a64` | **COPY** | `(unique, 0x1000020d, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 86 | `0x651a6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x651a6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001ed, 8), (unique, 0x100001f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x651a6c` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x651a6c` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x651a6c` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(unique, 0x22f00, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x651a6c` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x651a6c` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x651a6c` | **COPY** | `(unique, 0x100001d1, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 94 | `0x651a6c` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 95 | `0x651a70` | **INT_SEXT** | `(register, 0x4060, 8)` | `(ram, 0xd45b40, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x651a74` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xd45b40, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x651a78` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 98 | `0x651a78` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(ram, 0xd45b38, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x651a78` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x100000d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x651a7c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Bitwise AND |
| 101 | `0x651a7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x651a7c` | **CBRANCH** | `` | `(ram, 0x651a10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x651a84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000018d, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x651a84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 105 | `0x651a84` | **INT_NOTEQUAL** | `(unique, 0x1000018c, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x651a84` | **CBRANCH** | `` | `(ram, 0x651a50, 1), (unique, 0x1000018c, 1)` | Conditional branch based on boolean condition |
| 107 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(ram, 0xd45b20, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x10000195, 8)` | `(ram, 0xd45b38, 8), (unique, 0x100001b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(ram, 0xd45b40, 4), (unique, 0x100001c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x100001a1, 4)` | `(ram, 0xd45b44, 4), (unique, 0x100001c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x651a84` | **MULTIEQUAL** | `(unique, 0x100001a5, 8)` | `(ram, 0xd45b48, 8), (unique, 0x100001c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x651a84` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x1000019d, 4)` | Direct copy/assignment of a value |
| 114 | `0x651a90` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 115 | `0x651a90` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x651a90` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 117 | `0x651a90` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x651a90` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x651a90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x651a90` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x651a90` | **PTRSUB** | `(unique, 0x48b00, 8)` | `(unique, 0x10000110, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x651a94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 123 | `0x651a94` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x651a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000040, 8), (unique, 0x48e00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x651a98` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x651a98` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x651a98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (unique, 0x48a00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x651aa0` | **CALL** | `` | `(ram, 0x32dca0, 8), (register, 0x40a0, 8)` | Direct function call |
| 129 | `0x651aa0` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(unique, 0x10000141, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651aa0` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(unique, 0x10000145, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x651aa0` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(unique, 0x10000209, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x651aa0` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(unique, 0x10000151, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x651aa0` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(unique, 0x10000155, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x651aa0` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| 135 | `0x651aa4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x651aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40e0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x651ab0` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 138 | `0x651ab0` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x651ab0` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x651ab0` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x651ab0` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x651ab0` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x651abc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000225, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x651abc` | **COPY** | `(unique, 0x100001e5, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 145 | `0x651abc` | **CAST** | `(unique, 0x10000225, 4)` | `(ram, 0xd45b44, 4)` | Type cast without changing bit representation |
| 146 | `0x651ac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 147 | `0x651ac0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x651ac0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001dd, 8), (unique, 0x100001e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x651ac0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100001fd, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x651ac0` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(unique, 0x10000141, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x651ac0` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(unique, 0x10000145, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x651ac0` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(unique, 0x10000151, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x651ac0` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(unique, 0x10000155, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x651ac8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x651ac8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 156 | `0x651ac8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x651ac8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x651ad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 159 | `0x651ad0` | **CBRANCH** | `` | `(ram, 0x651a6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x651ad0` | **COPY** | `(unique, 0x100001ed, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 161 | `0x651af8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xd45b44, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x651afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xd45b40, 4)` | Store value to memory address |
| 163 | `0x651afc` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x651afc` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x651afc` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x651afc` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x651afc` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x651afc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd45b48, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x651b00` | **COPY** | `(unique, 0x10000205, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 170 | `0x651b04` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000205, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x651b04` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x651b04` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x651b04` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x651b04` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x651b0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 176 | `0x651b14` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 177 | `0x651b14` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 178 | `0x651b14` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 179 | `0x651b14` | **COPY** | `(ram, 0xd45b44, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 180 | `0x651b14` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 181 | `0x651b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x651b2c` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 183 | `0x651b2c` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 184 | `0x651b2c` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 185 | `0x651b2c` | **COPY** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 186 | `0x651b2c` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 187 | `0x651b2c` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 188 | `0x651b2c` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 189 | `0x651b2c` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 190 | `0x651b2c` | **COPY** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 191 | `0x651b2c` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 192 | `0x651b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iListSize | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 275 | 1018 | 743 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 302 | 1033 | 731 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 325 | 1044 | 719 |
| uVar1 | (unique, 0x49300, 4) | ? | — | 124 | 1044 | 920 |
| uVar1 | (unique, 0x1000015f, 4) | ? | — | 277 | 1018 | 741 |
| uVar1 | (unique, 0x1000018d, 4) | ? | — | 136 | 1033 | 897 |
| uVar1 | (unique, 0x100001b0, 4) | ? | — | 327 | 1044 | 717 |
| iVar2 | (unique, 0x1000014d, 4) | ? | — | 1011 | 1073 | 62 |
| iVar2 | (unique, 0x1000020d, 4) | ? | — | 1011 | 1074 | 63 |
| iVar2 | (unique, 0x10000211, 4) | ? | — | 1011 | 1075 | 64 |
| pCVar3 | (unique, 0x100001d1, 8) | ? | — | 986 | 1064 | 78 |
| iVar4 | (unique, 0x100001d9, 4) | ? | — | 1065 | 1070 | 5 |
| iVar4 | (unique, 0x10000201, 4) | ? | — | 815 | 1071 | 256 |
| iVar4 | (unique, 0x10000205, 4) | ? | — | 815 | 1072 | 257 |
| iVar4 | (register, 0x4040, 4) | ? | — | 217 | 815 | 598 |
| iVar4 | (register, 0x4040, 4) | ? | — | 193 | 815 | 622 |
| uVar5 | (register, 0x4040, 8) | ? | — | 664 | 673 | 9 |
| uVar5 | (register, 0x4040, 8) | ? | — | 672 | 673 | 1 |
| uVar5 | (register, 0x4040, 8) | ? | — | 183 | 672 | 489 |
| uVar5 | (register, 0x4040, 8) | ? | — | 84 | 978 | 894 |
| piVar6 | (unique, 0x100001dd, 8) | ? | — | 696 | 1066 | 370 |
| piVar6 | (unique, 0x100001e5, 8) | ? | — | 696 | 1067 | 371 |
| piVar6 | (unique, 0x100001ed, 8) | ? | — | 697 | 1068 | 371 |
| piVar6 | (unique, 0x100001f5, 8) | ? | — | 697 | 1069 | 372 |
| piVar6 | (register, 0x4050, 8) | ? | — | 696 | 1068 | 372 |
| piVar6 | (register, 0x4050, 8) | ? | — | 697 | 1066 | 369 |
| lVar7 | (register, 0x4060, 8) | ? | — | 118 | 1002 | 884 |
| piVar8 | (register, 0x4068, 8) | ? | — | 124 | 995 | 871 |
| this | (register, 0x40a0, 8) | ? | — | 160 | 175 | 15 |
| pCVar9 | (register, 0x40e0, 8) | ? | — | 165 | 1024 | 859 |
| ppListIn | (register, 0x4000, 8) | ? | — | 982 | 982 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iListSize | typedef int32 sdword | 1 |
| ppListIn | CEntity * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000015f, 4) | 0x651a64 | INT_RIGHT@0x651a64 |
| uVar1 | (unique, 0x1000018d, 4) | 0x651a84 | INT_RIGHT@0x651a84, MULTIEQUAL@0x651a64 |
| uVar1 | (unique, 0x100001b0, 4) | 0x651a2c | INT_RIGHT@0x651a2c, MULTIEQUAL@0x651a84 |
| iVar2 | (unique, 0x1000014d, 4) | 0x651a64 | COPY@0x651aa0 |
| iVar4 | (register, 0x4040, 4) | 0x651b04 | INT_ADD@0x651b0c |
| uVar5 | (register, 0x4040, 8) | 0x651ac0 | MULTIEQUAL@0x651a6c, SUBPIECE@0x651ac8 |
| uVar5 | (register, 0x4040, 8) | 0x651a6c | MULTIEQUAL@0x651ac0 |
| piVar6 | (register, 0x4050, 8) | 0x651ac0 | PTRADD@0x651ac8, COPY@0x651ad0 |
| piVar6 | (register, 0x4050, 8) | 0x651a6c | COPY@0x651a64 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 79

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651988 | — |
| block_1 | BlockNode | B1 | 0x651ad8 | — |
| block_2 | BlockNode | B2 | 0x6519bc | — |
| block_3 | BlockNode | B3 | 0x651b14 | — |
| block_4 | BlockNode | B4 | 0x6519c4 | — |
| block_5 | BlockNode | B5 | 0x651a6c | — |
| block_6 | BlockNode | B6 | 0x651a10 | — |
| block_7 | BlockNode | B7 | 0x651a2c | — |
| block_8 | BlockNode | B8 | 0x651a30 | — |
| block_9 | BlockNode | B9 | 0x651a84 | — |
| block_10 | BlockNode | B10 | 0x651a50 | — |
| block_11 | BlockNode | B11 | 0x651a64 | — |
| block_12 | BlockNode | B12 | 0x651a8c | — |
| block_13 | BlockNode | B13 | 0x651ac0 | — |
| block_14 | BlockNode | B14 | 0x651b04 | — |
| stmt_0 | StmtNode | assignment | 0x6519b4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6519b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x651ad8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6519bc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6519c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x651b14, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6519dc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0xd45b44, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6519e4 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6519e4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (ram, 0xd45b48, 8), (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6519f0 | 7 |
| expr_15 | ExprNode | (unique, 0x2200, 1) (ram, 0xd45b40, 4), (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6519f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x651b04, 1), (unique, 0x2200, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6519f0 | 9 |
| expr_19 | ExprNode | (unique, 0x100001f5, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6519f0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000201, 4) (ram, 0xd45b44, 4) | — | — |
| stmt_22 | StmtNode | load | 0x651a14 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x651a14 | 12 |
| expr_25 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x651a14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (ram, 0xd45b38, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_28 | StmtNode | assignment | 0x651a14 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x651a18 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x651a18 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | load | 0x651a1c | 17 |
| expr_35 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x651a1c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651a20 | 19 |
| expr_39 | ExprNode | (register, 0x4078, 8) (unique, 0x10000215, 8), (const, 0x100000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x651a20 | 20 |
| expr_41 | ExprNode | (unique, 0x10000215, 8) (register, 0x4078, 8) | — | — |
| stmt_42 | StmtNode | store | 0x651a24 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x651a24 | 22 |
| expr_45 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x143, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x651a24 | 23 |
| expr_47 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x143, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x651a24 | 24 |
| expr_49 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x143, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x651a24 | 25 |
| expr_51 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x143, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x651a24 | 26 |
| expr_53 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x143, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x651a24 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4070, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x651a24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4078, 8) | — | — |
| stmt_58 | StmtNode | load | 0x651a28 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x651a2c | 30 |
| expr_61 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001b0, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x651a2c | 31 |
| expr_63 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x651a2c | 32 |
| expr_65 | ExprNode | (unique, 0x100001b4, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x651a2c | 33 |
| expr_67 | ExprNode | None (ram, 0x651a84, 1), (unique, 0x100001b4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x651a2c | 34 |
| expr_69 | ExprNode | (unique, 0x100001b0, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x651a2c | 35 |
| expr_71 | ExprNode | (unique, 0x100001b5, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x651a2c | 36 |
| expr_73 | ExprNode | (unique, 0x100001b9, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x651a2c | 37 |
| expr_75 | ExprNode | (unique, 0x100001c1, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x651a2c | 38 |
| expr_77 | ExprNode | (unique, 0x100001c5, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x651a2c | 39 |
| expr_79 | ExprNode | (unique, 0x100001c9, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_80 | StmtNode | load | 0x651a34 | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x651a34 | 41 |
| expr_83 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x651a34 | 42 |
| expr_85 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100001d1, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x651a34 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x651a38 | 44 |
| expr_89 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x651a38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x651a38 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | load | 0x651a3c | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x651a3c | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4070, 8), (const, 0x2c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x651a40 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_100 | StmtNode | store | 0x651a44 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x651a44 | 51 |
| expr_103 | ExprNode | (ram, 0xd45b20, 4) (unique, 0x100001b5, 4), (const, 0x12c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x651a44 | 52 |
| expr_105 | ExprNode | (ram, 0xd45b38, 8) (unique, 0x100001b9, 8), (const, 0x12c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x651a44 | 53 |
| expr_107 | ExprNode | (ram, 0xd45b40, 4) (unique, 0x100001c1, 4), (const, 0x12c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x651a44 | 54 |
| expr_109 | ExprNode | (ram, 0xd45b44, 4) (unique, 0x100001c5, 4), (const, 0x12c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x651a44 | 55 |
| expr_111 | ExprNode | (ram, 0xd45b48, 8) (unique, 0x100001c9, 8), (const, 0x12c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x651a44 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (register, 0x4070, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | load | 0x651a48 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_116 | StmtNode | load | 0x651a54 | 58 |
| expr_117 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x651a54 | 59 |
| expr_119 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x651a54 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100001d1, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x651a54 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x651a58 | 62 |
| expr_125 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x651a58 | 63 |
| expr_127 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x651a58 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | store | 0x651a5c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43c80000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x651a5c | 66 |
| expr_133 | ExprNode | (ram, 0xd45b20, 4) (unique, 0x10000191, 4), (const, 0x111, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x651a5c | 67 |
| expr_135 | ExprNode | (ram, 0xd45b38, 8) (unique, 0x10000195, 8), (const, 0x111, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x651a5c | 68 |
| expr_137 | ExprNode | (ram, 0xd45b40, 4) (unique, 0x1000019d, 4), (const, 0x111, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x651a5c | 69 |
| expr_139 | ExprNode | (ram, 0xd45b44, 4) (unique, 0x100001a1, 4), (const, 0x111, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x651a5c | 70 |
| expr_141 | ExprNode | (ram, 0xd45b48, 8) (unique, 0x100001a5, 8), (const, 0x111, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x651a5c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4070, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | load | 0x651a60 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x651a64 | 73 |
| expr_147 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000015f, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x651a64 | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x651a64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000140, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x651a64 | 76 |
| expr_153 | ExprNode | None (ram, 0x651a8c, 1), (unique, 0x10000140, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x651a64 | 77 |
| expr_155 | ExprNode | (unique, 0x10000141, 4) (ram, 0xd45b20, 4), (unique, 0x10000191, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x651a64 | 78 |
| expr_157 | ExprNode | (unique, 0x10000145, 8) (ram, 0xd45b38, 8), (unique, 0x10000195, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x651a64 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x1000020d, 4), (unique, 0x10000211, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x651a64 | 80 |
| expr_161 | ExprNode | (unique, 0x10000151, 4) (ram, 0xd45b44, 4), (unique, 0x100001a1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x651a64 | 81 |
| expr_163 | ExprNode | (unique, 0x10000155, 8) (ram, 0xd45b48, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x651a64 | 82 |
| expr_165 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x48f00, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x651a64 | 83 |
| expr_167 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4050, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x651a64 | 84 |
| expr_169 | ExprNode | (unique, 0x100001fd, 4) (unique, 0x100001d9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x651a64 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020d, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x651a6c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x651a6c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x651a6c | 88 |
| expr_177 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x651a6c | 89 |
| expr_179 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x651a6c | 90 |
| expr_181 | ExprNode | (ram, 0xd45b40, 4) (unique, 0x22f00, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x651a6c | 91 |
| expr_183 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x651a6c | 92 |
| expr_185 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x651a6c | 93 |
| expr_187 | ExprNode | (unique, 0x100001d1, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x651a6c | 94 |
| expr_189 | ExprNode | (unique, 0x100001d9, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x651a70 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 8) (ram, 0xd45b40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x651a74 | 96 |
| expr_193 | ExprNode | (unique, 0x6db00, 8) (ram, 0xd45b40, 4) | — | — |
| stmt_194 | StmtNode | load | 0x651a78 | 97 |
| expr_195 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x651a78 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d0, 8) (ram, 0xd45b38, 8), (unique, 0x6db00, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x651a78 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (unique, 0x100000d0, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x651a7c | 100 |
| expr_201 | ExprNode | (unique, 0x30a00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x651a7c | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x651a7c | 102 |
| expr_205 | ExprNode | None (ram, 0x651a10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x651a84 | 103 |
| expr_207 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000018d, 4), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x651a84 | 104 |
| expr_209 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x651a84 | 105 |
| expr_211 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x651a84 | 106 |
| expr_213 | ExprNode | None (ram, 0x651a50, 1), (unique, 0x1000018c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x651a84 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x48f00, 4), (unique, 0x100001b0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x651a84 | 108 |
| expr_217 | ExprNode | (unique, 0x10000191, 4) (ram, 0xd45b20, 4), (unique, 0x100001b5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x651a84 | 109 |
| expr_219 | ExprNode | (unique, 0x10000195, 8) (ram, 0xd45b38, 8), (unique, 0x100001b9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x651a84 | 110 |
| expr_221 | ExprNode | (unique, 0x1000019d, 4) (ram, 0xd45b40, 4), (unique, 0x100001c1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x651a84 | 111 |
| expr_223 | ExprNode | (unique, 0x100001a1, 4) (ram, 0xd45b44, 4), (unique, 0x100001c5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x651a84 | 112 |
| expr_225 | ExprNode | (unique, 0x100001a5, 8) (ram, 0xd45b48, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x651a84 | 113 |
| expr_227 | ExprNode | (unique, 0x10000211, 4) (unique, 0x1000019d, 4) | — | — |
| stmt_228 | StmtNode | load | 0x651a90 | 114 |
| expr_229 | ExprNode | (unique, 0x48800, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x651a90 | 115 |
| expr_231 | ExprNode | (unique, 0x48a00, 8) (unique, 0x48800, 4) | — | — |
| stmt_232 | StmtNode | load | 0x651a90 | 116 |
| expr_233 | ExprNode | (unique, 0x48c00, 4) (const, 0x1b1, 4), (unique, 0x48b00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x651a90 | 117 |
| expr_235 | ExprNode | (unique, 0x48e00, 8) (unique, 0x48c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x651a90 | 118 |
| expr_237 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100001d1, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x651a90 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x651a90 | 120 |
| expr_241 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100001d1, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x651a90 | 121 |
| expr_243 | ExprNode | (unique, 0x48b00, 8) (unique, 0x10000110, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | load | 0x651a94 | 122 |
| expr_245 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x651a94 | 123 |
| expr_247 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x651a94 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000040, 8), (unique, 0x48e00, 8), (const, 0x... | — | — |
| stmt_250 | StmtNode | load | 0x651a98 | 125 |
| expr_251 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x651a98 | 126 |
| expr_253 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x651a98 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (unique, 0x48a00, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | call | 0x651aa0 | 128 |
| expr_257 | ExprNode | None (ram, 0x32dca0, 8), (register, 0x40a0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x651aa0 | 129 |
| expr_259 | ExprNode | (ram, 0xd45b20, 4) (unique, 0x10000141, 4), (const, 0xa8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651aa0 | 130 |
| expr_261 | ExprNode | (ram, 0xd45b38, 8) (unique, 0x10000145, 8), (const, 0xa8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651aa0 | 131 |
| expr_263 | ExprNode | (ram, 0xd45b40, 4) (unique, 0x10000209, 4), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x651aa0 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b44, 4) (unique, 0x10000151, 4), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x651aa0 | 133 |
| expr_267 | ExprNode | (ram, 0xd45b48, 8) (unique, 0x10000155, 8), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x651aa0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000209, 4) (unique, 0x1000014d, 4) | — | — |
| stmt_270 | StmtNode | load | 0x651aa4 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x651aa4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x40e0, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | call | 0x651ab0 | 137 |
| expr_275 | ExprNode | None (ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_276 | StmtNode | assignment | 0x651ab0 | 138 |
| expr_277 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xaf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x651ab0 | 139 |
| expr_279 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xaf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x651ab0 | 140 |
| expr_281 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xaf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x651ab0 | 141 |
| expr_283 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xaf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x651ab0 | 142 |
| expr_285 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xaf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x651abc | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (unique, 0x10000225, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x651abc | 144 |
| expr_289 | ExprNode | (unique, 0x100001e5, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x651abc | 145 |
| expr_291 | ExprNode | (unique, 0x10000225, 4) (ram, 0xd45b44, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x651ac0 | 146 |
| expr_293 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x651ac0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x651ac0 | 148 |
| expr_297 | ExprNode | (register, 0x4050, 8) (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x651ac0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 4) (unique, 0x100001fd, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x651ac0 | 150 |
| expr_301 | ExprNode | (ram, 0xd45b20, 4) (unique, 0x10000141, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x651ac0 | 151 |
| expr_303 | ExprNode | (ram, 0xd45b38, 8) (unique, 0x10000145, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x651ac0 | 152 |
| expr_305 | ExprNode | (ram, 0xd45b44, 4) (unique, 0x10000151, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x651ac0 | 153 |
| expr_307 | ExprNode | (ram, 0xd45b48, 8) (unique, 0x10000155, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x651ac8 | 154 |
| expr_309 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | load | 0x651ac8 | 155 |
| expr_311 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x651ac8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x651ac8 | 157 |
| expr_315 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x651ad0 | 158 |
| expr_317 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x651ad0 | 159 |
| expr_319 | ExprNode | None (ram, 0x651a6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x651ad0 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4050, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x651af8 | 161 |
| expr_323 | ExprNode | (register, 0x4058, 8) (ram, 0xd45b44, 4) | — | — |
| stmt_324 | StmtNode | store | 0x651afc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xd45b40, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x651afc | 163 |
| expr_327 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x162, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x651afc | 164 |
| expr_329 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x162, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x651afc | 165 |
| expr_331 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x162, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x651afc | 166 |
| expr_333 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x162, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x651afc | 167 |
| expr_335 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x162, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x651afc | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (ram, 0xd45b48, 8), (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x651b00 | 169 |
| expr_339 | ExprNode | (unique, 0x10000205, 4) (ram, 0xd45b44, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x651b04 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 4) (unique, 0x10000201, 4), (unique, 0x10000205, 4), (regi... | — | — |
| stmt_342 | StmtNode | assignment | 0x651b04 | 171 |
| expr_343 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x651b04 | 172 |
| expr_345 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x651b04 | 173 |
| expr_347 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4), (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x651b04 | 174 |
| expr_349 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x651b0c | 175 |
| expr_351 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x651b14 | 176 |
| expr_353 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x651b14 | 177 |
| expr_355 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x651b14 | 178 |
| expr_357 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x651b14 | 179 |
| expr_359 | ExprNode | (ram, 0xd45b44, 4) (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x651b14 | 180 |
| expr_361 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_362 | StmtNode | return | 0x651b2c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x651b2c | 182 |
| expr_365 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x651b2c | 183 |
| expr_367 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x651b2c | 184 |
| expr_369 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x651b2c | 185 |
| expr_371 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x651b2c | 186 |
| expr_373 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x651b2c | 187 |
| expr_375 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x651b2c | 188 |
| expr_377 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x651b2c | 189 |
| expr_379 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x651b2c | 190 |
| expr_381 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x651b2c | 191 |
| expr_383 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_384 | StmtNode | return | 0x651b2c | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6519b4 | (register, 0x108, 1) = int_equal((ram, 0xd45b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x1, 4) | inferred |
| 1 | 0x6519b8 | if ((register, 0x108, 1)) goto (ram, 0x651ad8, 1) |  | (ram, 0x651ad8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6519bc | (register, 0x108, 1) = int_notequal((ram, 0xd45b20, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x2, 4) | inferred |
| 3 | 0x6519c0 | if ((register, 0x108, 1)) goto (ram, 0x651b14, 1) |  | (ram, 0x651b14, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6519dc | (register, 0x4040, 8) = int_sext((ram, 0xd45b44, 4)) | (register, 0x4040, 8) | (ram, 0xd45b44, 4) | inferred |
| 5 | 0x6519e4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x6519e4 | (unique, 0xe300, 8) = ptradd((ram, 0xd45b48, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xd45b48, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6519f0 | (unique, 0x2200, 1) = int_sless((ram, 0xd45b40, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (ram, 0xd45b40, 4), (unique, 0x49a00, 4) | inferred |
| 8 | 0x6519f0 | if ((unique, 0x2200, 1)) goto (ram, 0x651b04, 1) |  | (ram, 0x651b04, 1), (unique, 0x2200, 1) | inferred |
| 9 | 0x6519f0 | (unique, 0x100001f5, 8) = copy((ram, 0xd45b48, 8)) | (unique, 0x100001f5, 8) | (ram, 0xd45b48, 8) | inferred |
| 10 | 0x6519f0 | (unique, 0x10000201, 4) = copy((ram, 0xd45b44, 4)) | (unique, 0x10000201, 4) | (ram, 0xd45b44, 4) | inferred |
| 11 | 0x651a14 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x651a14 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x651a14 | (unique, 0x10000060, 8) = ptradd((ram, 0xd45b38, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000060, 8) | (ram, 0xd45b38, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 14 | 0x651a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 15 | 0x651a18 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x651a18 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 17 | 0x651a1c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x651a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 19 | 0x651a20 | (register, 0x4078, 8) = int_or((unique, 0x10000215, 8), (const, 0x100000, 8)) | (register, 0x4078, 8) | (unique, 0x10000215, 8), (const, 0x100000, 8) | inferred |
| 20 | 0x651a20 | (unique, 0x10000215, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000215, 8) | (register, 0x4078, 8) | inferred |
| 21 | 0x651a24 | *((unique, 0xc200, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | exact |
| 22 | 0x651a24 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x143, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x143, 4) | inferred |
| 23 | 0x651a24 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x143, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x143, 4) | inferred |
| 24 | 0x651a24 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x143, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x143, 4) | inferred |
| 25 | 0x651a24 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x143, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x143, 4) | inferred |
| 26 | 0x651a24 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x143, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x143, 4) | inferred |
| 27 | 0x651a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 28 | 0x651a24 | (unique, 0x1000021d, 8) = cast((register, 0x4078, 8)) | (unique, 0x1000021d, 8) | (register, 0x4078, 8) | inferred |
| 29 | 0x651a28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 30 | 0x651a2c | (unique, 0x30900, 4) = int_right((unique, 0x100001b0, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x100001b0, 4), (const, 0x3, 4) | inferred |
| 31 | 0x651a2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x651a2c | (unique, 0x100001b4, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x100001b4, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x651a2c | if ((unique, 0x100001b4, 1)) goto (ram, 0x651a84, 1) |  | (ram, 0x651a84, 1), (unique, 0x100001b4, 1) | inferred |
| 34 | 0x651a2c | (unique, 0x100001b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x100001b0, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 35 | 0x651a2c | (unique, 0x100001b5, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (unique, 0x100001b5, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 36 | 0x651a2c | (unique, 0x100001b9, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (unique, 0x100001b9, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 37 | 0x651a2c | (unique, 0x100001c1, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (unique, 0x100001c1, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 38 | 0x651a2c | (unique, 0x100001c5, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (unique, 0x100001c5, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 39 | 0x651a2c | (unique, 0x100001c9, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (unique, 0x100001c9, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 40 | 0x651a34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x651a34 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x651a34 | (unique, 0x10000090, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000090, 8) | (unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 43 | 0x651a34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 44 | 0x651a38 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x651a38 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 46 | 0x651a38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 47 | 0x651a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x651a3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4070, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4070, 8), (const, 0x2c, 8) | inferred |
| 49 | 0x651a40 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 50 | 0x651a44 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 51 | 0x651a44 | (ram, 0xd45b20, 4) = indirect((unique, 0x100001b5, 4), (const, 0x12c, 4)) | (ram, 0xd45b20, 4) | (unique, 0x100001b5, 4), (const, 0x12c, 4) | inferred |
| 52 | 0x651a44 | (ram, 0xd45b38, 8) = indirect((unique, 0x100001b9, 8), (const, 0x12c, 4)) | (ram, 0xd45b38, 8) | (unique, 0x100001b9, 8), (const, 0x12c, 4) | inferred |
| 53 | 0x651a44 | (ram, 0xd45b40, 4) = indirect((unique, 0x100001c1, 4), (const, 0x12c, 4)) | (ram, 0xd45b40, 4) | (unique, 0x100001c1, 4), (const, 0x12c, 4) | inferred |
| 54 | 0x651a44 | (ram, 0xd45b44, 4) = indirect((unique, 0x100001c5, 4), (const, 0x12c, 4)) | (ram, 0xd45b44, 4) | (unique, 0x100001c5, 4), (const, 0x12c, 4) | inferred |
| 55 | 0x651a44 | (ram, 0xd45b48, 8) = indirect((unique, 0x100001c9, 8), (const, 0x12c, 4)) | (ram, 0xd45b48, 8) | (unique, 0x100001c9, 8), (const, 0x12c, 4) | inferred |
| 56 | 0x651a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4070, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4070, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x651a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 58 | 0x651a54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x651a54 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x651a54 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 61 | 0x651a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 62 | 0x651a58 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x651a58 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 64 | 0x651a58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 65 | 0x651a5c | *((unique, 0xc000, 8)) = (const, 0x43c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43c80000, 4) | exact |
| 66 | 0x651a5c | (ram, 0xd45b20, 4) = indirect((unique, 0x10000191, 4), (const, 0x111, 4)) | (ram, 0xd45b20, 4) | (unique, 0x10000191, 4), (const, 0x111, 4) | inferred |
| 67 | 0x651a5c | (ram, 0xd45b38, 8) = indirect((unique, 0x10000195, 8), (const, 0x111, 4)) | (ram, 0xd45b38, 8) | (unique, 0x10000195, 8), (const, 0x111, 4) | inferred |
| 68 | 0x651a5c | (ram, 0xd45b40, 4) = indirect((unique, 0x1000019d, 4), (const, 0x111, 4)) | (ram, 0xd45b40, 4) | (unique, 0x1000019d, 4), (const, 0x111, 4) | inferred |
| 69 | 0x651a5c | (ram, 0xd45b44, 4) = indirect((unique, 0x100001a1, 4), (const, 0x111, 4)) | (ram, 0xd45b44, 4) | (unique, 0x100001a1, 4), (const, 0x111, 4) | inferred |
| 70 | 0x651a5c | (ram, 0xd45b48, 8) = indirect((unique, 0x100001a5, 8), (const, 0x111, 4)) | (ram, 0xd45b48, 8) | (unique, 0x100001a5, 8), (const, 0x111, 4) | inferred |
| 71 | 0x651a5c | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x38, 8) | inferred |
| 72 | 0x651a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 73 | 0x651a64 | (unique, 0x30900, 4) = int_right((unique, 0x1000015f, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x1000015f, 4), (const, 0x1, 4) | inferred |
| 74 | 0x651a64 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 75 | 0x651a64 | (unique, 0x10000140, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x10000140, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x651a64 | if ((unique, 0x10000140, 1)) goto (ram, 0x651a8c, 1) |  | (ram, 0x651a8c, 1), (unique, 0x10000140, 1) | inferred |
| 77 | 0x651a64 | (unique, 0x10000141, 4) = phi((ram, 0xd45b20, 4), (unique, 0x10000191, 4)) | (unique, 0x10000141, 4) | (ram, 0xd45b20, 4), (unique, 0x10000191, 4) | inferred |
| 78 | 0x651a64 | (unique, 0x10000145, 8) = phi((ram, 0xd45b38, 8), (unique, 0x10000195, 8)) | (unique, 0x10000145, 8) | (ram, 0xd45b38, 8), (unique, 0x10000195, 8) | inferred |
| 79 | 0x651a64 | (unique, 0x1000014d, 4) = phi((unique, 0x1000020d, 4), (unique, 0x10000211, 4)) | (unique, 0x1000014d, 4) | (unique, 0x1000020d, 4), (unique, 0x10000211, 4) | inferred |
| 80 | 0x651a64 | (unique, 0x10000151, 4) = phi((ram, 0xd45b44, 4), (unique, 0x100001a1, 4)) | (unique, 0x10000151, 4) | (ram, 0xd45b44, 4), (unique, 0x100001a1, 4) | inferred |
| 81 | 0x651a64 | (unique, 0x10000155, 8) = phi((ram, 0xd45b48, 8), (unique, 0x100001a5, 8)) | (unique, 0x10000155, 8) | (ram, 0xd45b48, 8), (unique, 0x100001a5, 8) | inferred |
| 82 | 0x651a64 | (unique, 0x1000015f, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000018d, 4)) | (unique, 0x1000015f, 4) | (unique, 0x48f00, 4), (unique, 0x1000018d, 4) | inferred |
| 83 | 0x651a64 | (unique, 0x100001dd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001dd, 8) | (register, 0x4050, 8) | inferred |
| 84 | 0x651a64 | (unique, 0x100001fd, 4) = copy((unique, 0x100001d9, 4)) | (unique, 0x100001fd, 4) | (unique, 0x100001d9, 4) | inferred |
| 85 | 0x651a64 | (unique, 0x1000020d, 4) = copy((ram, 0xd45b40, 4)) | (unique, 0x1000020d, 4) | (ram, 0xd45b40, 4) | inferred |
| 86 | 0x651a6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x651a6c | (register, 0x4050, 8) = phi((unique, 0x100001ed, 8), (unique, 0x100001f5, 8)) | (register, 0x4050, 8) | (unique, 0x100001ed, 8), (unique, 0x100001f5, 8) | inferred |
| 88 | 0x651a6c | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 89 | 0x651a6c | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 90 | 0x651a6c | (ram, 0xd45b40, 4) = phi((unique, 0x22f00, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (unique, 0x22f00, 4), (ram, 0xd45b40, 4) | inferred |
| 91 | 0x651a6c | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 92 | 0x651a6c | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 93 | 0x651a6c | (unique, 0x100001d1, 8) = copy((ram, 0xd45b38, 8)) | (unique, 0x100001d1, 8) | (ram, 0xd45b38, 8) | inferred |
| 94 | 0x651a6c | (unique, 0x100001d9, 4) = copy((ram, 0xd45b40, 4)) | (unique, 0x100001d9, 4) | (ram, 0xd45b40, 4) | inferred |
| 95 | 0x651a70 | (register, 0x4060, 8) = int_sext((ram, 0xd45b40, 4)) | (register, 0x4060, 8) | (ram, 0xd45b40, 4) | inferred |
| 96 | 0x651a74 | (unique, 0x6db00, 8) = int_sext((ram, 0xd45b40, 4)) | (unique, 0x6db00, 8) | (ram, 0xd45b40, 4) | inferred |
| 97 | 0x651a78 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 98 | 0x651a78 | (unique, 0x100000d0, 8) = ptradd((ram, 0xd45b38, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x100000d0, 8) | (ram, 0xd45b38, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 99 | 0x651a78 | (register, 0x4068, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x10, 8)) | (register, 0x4068, 8) | (unique, 0x100000d0, 8), (const, 0x10, 8) | inferred |
| 100 | 0x651a7c | (unique, 0x30a00, 4) = int_and((unique, 0x49300, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | inferred |
| 101 | 0x651a7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x651a7c | if ((unique, 0x30c00, 1)) goto (ram, 0x651a10, 1) |  | (ram, 0x651a10, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x651a84 | (unique, 0x30900, 4) = int_right((unique, 0x1000018d, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x1000018d, 4), (const, 0x2, 4) | inferred |
| 104 | 0x651a84 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 105 | 0x651a84 | (unique, 0x1000018c, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000018c, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x651a84 | if ((unique, 0x1000018c, 1)) goto (ram, 0x651a50, 1) |  | (ram, 0x651a50, 1), (unique, 0x1000018c, 1) | inferred |
| 107 | 0x651a84 | (unique, 0x1000018d, 4) = phi((unique, 0x48f00, 4), (unique, 0x100001b0, 4)) | (unique, 0x1000018d, 4) | (unique, 0x48f00, 4), (unique, 0x100001b0, 4) | inferred |
| 108 | 0x651a84 | (unique, 0x10000191, 4) = phi((ram, 0xd45b20, 4), (unique, 0x100001b5, 4)) | (unique, 0x10000191, 4) | (ram, 0xd45b20, 4), (unique, 0x100001b5, 4) | inferred |
| 109 | 0x651a84 | (unique, 0x10000195, 8) = phi((ram, 0xd45b38, 8), (unique, 0x100001b9, 8)) | (unique, 0x10000195, 8) | (ram, 0xd45b38, 8), (unique, 0x100001b9, 8) | inferred |
| 110 | 0x651a84 | (unique, 0x1000019d, 4) = phi((ram, 0xd45b40, 4), (unique, 0x100001c1, 4)) | (unique, 0x1000019d, 4) | (ram, 0xd45b40, 4), (unique, 0x100001c1, 4) | inferred |
| 111 | 0x651a84 | (unique, 0x100001a1, 4) = phi((ram, 0xd45b44, 4), (unique, 0x100001c5, 4)) | (unique, 0x100001a1, 4) | (ram, 0xd45b44, 4), (unique, 0x100001c5, 4) | inferred |
| 112 | 0x651a84 | (unique, 0x100001a5, 8) = phi((ram, 0xd45b48, 8), (unique, 0x100001c9, 8)) | (unique, 0x100001a5, 8) | (ram, 0xd45b48, 8), (unique, 0x100001c9, 8) | inferred |
| 113 | 0x651a84 | (unique, 0x10000211, 4) = copy((unique, 0x1000019d, 4)) | (unique, 0x10000211, 4) | (unique, 0x1000019d, 4) | inferred |
| 114 | 0x651a90 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 115 | 0x651a90 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 116 | 0x651a90 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 117 | 0x651a90 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 118 | 0x651a90 | (unique, 0x10000100, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000100, 8) | (unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 119 | 0x651a90 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 120 | 0x651a90 | (unique, 0x10000110, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000110, 8) | (unique, 0x100001d1, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 121 | 0x651a90 | (unique, 0x48b00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0xc, 8)) | (unique, 0x48b00, 8) | (unique, 0x10000110, 8), (const, 0xc, 8) | inferred |
| 122 | 0x651a94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 123 | 0x651a94 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 124 | 0x651a94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x48e00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000040, 8), (unique, 0x48e00, 8), (const, 0x8, 8) | inferred |
| 125 | 0x651a98 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x651a98 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 127 | 0x651a98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (unique, 0x48a00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (unique, 0x48a00, 8), (const, 0x8, 8) | inferred |
| 128 | 0x651aa0 | (ram, 0x32dca0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dca0, 8), (register, 0x40a0, 8) | inferred |
| 129 | 0x651aa0 | (ram, 0xd45b20, 4) = indirect((unique, 0x10000141, 4), (const, 0xa8, 4)) | (ram, 0xd45b20, 4) | (unique, 0x10000141, 4), (const, 0xa8, 4) | inferred |
| 130 | 0x651aa0 | (ram, 0xd45b38, 8) = indirect((unique, 0x10000145, 8), (const, 0xa8, 4)) | (ram, 0xd45b38, 8) | (unique, 0x10000145, 8), (const, 0xa8, 4) | inferred |
| 131 | 0x651aa0 | (ram, 0xd45b40, 4) = indirect((unique, 0x10000209, 4), (const, 0xa8, 4)) | (ram, 0xd45b40, 4) | (unique, 0x10000209, 4), (const, 0xa8, 4) | inferred |
| 132 | 0x651aa0 | (ram, 0xd45b44, 4) = indirect((unique, 0x10000151, 4), (const, 0xa8, 4)) | (ram, 0xd45b44, 4) | (unique, 0x10000151, 4), (const, 0xa8, 4) | inferred |
| 133 | 0x651aa0 | (ram, 0xd45b48, 8) = indirect((unique, 0x10000155, 8), (const, 0xa8, 4)) | (ram, 0xd45b48, 8) | (unique, 0x10000155, 8), (const, 0xa8, 4) | inferred |
| 134 | 0x651aa0 | (unique, 0x10000209, 4) = copy((unique, 0x1000014d, 4)) | (unique, 0x10000209, 4) | (unique, 0x1000014d, 4) | inferred |
| 135 | 0x651aa4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x651aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 137 | 0x651ab0 | (ram, 0x319370, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 138 | 0x651ab0 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xaf, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xaf, 4) | inferred |
| 139 | 0x651ab0 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xaf, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xaf, 4) | inferred |
| 140 | 0x651ab0 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xaf, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xaf, 4) | inferred |
| 141 | 0x651ab0 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xaf, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xaf, 4) | inferred |
| 142 | 0x651ab0 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xaf, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xaf, 4) | inferred |
| 143 | 0x651abc | (register, 0x4040, 8) = int_zext((unique, 0x10000225, 4)) | (register, 0x4040, 8) | (unique, 0x10000225, 4) | inferred |
| 144 | 0x651abc | (unique, 0x100001e5, 8) = copy((ram, 0xd45b48, 8)) | (unique, 0x100001e5, 8) | (ram, 0xd45b48, 8) | inferred |
| 145 | 0x651abc | (unique, 0x10000225, 4) = cast((ram, 0xd45b44, 4)) | (unique, 0x10000225, 4) | (ram, 0xd45b44, 4) | inferred |
| 146 | 0x651ac0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 147 | 0x651ac0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x651ac0 | (register, 0x4050, 8) = phi((unique, 0x100001dd, 8), (unique, 0x100001e5, 8)) | (register, 0x4050, 8) | (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | inferred |
| 149 | 0x651ac0 | (register, 0x4048, 4) = phi((unique, 0x100001fd, 4), (ram, 0xd45b40, 4)) | (register, 0x4048, 4) | (unique, 0x100001fd, 4), (ram, 0xd45b40, 4) | inferred |
| 150 | 0x651ac0 | (ram, 0xd45b20, 4) = phi((unique, 0x10000141, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (unique, 0x10000141, 4), (ram, 0xd45b20, 4) | inferred |
| 151 | 0x651ac0 | (ram, 0xd45b38, 8) = phi((unique, 0x10000145, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (unique, 0x10000145, 8), (ram, 0xd45b38, 8) | inferred |
| 152 | 0x651ac0 | (ram, 0xd45b44, 4) = phi((unique, 0x10000151, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (unique, 0x10000151, 4), (ram, 0xd45b44, 4) | inferred |
| 153 | 0x651ac0 | (ram, 0xd45b48, 8) = phi((unique, 0x10000155, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (unique, 0x10000155, 8), (ram, 0xd45b48, 8) | inferred |
| 154 | 0x651ac8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 155 | 0x651ac8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 156 | 0x651ac8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 157 | 0x651ac8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 158 | 0x651ad0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x49a00, 4) | inferred |
| 159 | 0x651ad0 | if ((unique, 0x2400, 1)) goto (ram, 0x651a6c, 1) |  | (ram, 0x651a6c, 1), (unique, 0x2400, 1) | inferred |
| 160 | 0x651ad0 | (unique, 0x100001ed, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001ed, 8) | (register, 0x4050, 8) | inferred |
| 161 | 0x651af8 | (register, 0x4058, 8) = int_sext((ram, 0xd45b44, 4)) | (register, 0x4058, 8) | (ram, 0xd45b44, 4) | inferred |
| 162 | 0x651afc | *((unique, 0xe300, 8)) = (ram, 0xd45b40, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xd45b40, 4) | exact |
| 163 | 0x651afc | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x162, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x162, 4) | inferred |
| 164 | 0x651afc | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x162, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x162, 4) | inferred |
| 165 | 0x651afc | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x162, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x162, 4) | inferred |
| 166 | 0x651afc | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x162, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x162, 4) | inferred |
| 167 | 0x651afc | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x162, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x162, 4) | inferred |
| 168 | 0x651afc | (unique, 0xe300, 8) = ptradd((ram, 0xd45b48, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0xd45b48, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 169 | 0x651b00 | (unique, 0x10000205, 4) = copy((ram, 0xd45b44, 4)) | (unique, 0x10000205, 4) | (ram, 0xd45b44, 4) | inferred |
| 170 | 0x651b04 | (register, 0x4040, 4) = phi((unique, 0x10000201, 4), (unique, 0x10000205, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000201, 4), (unique, 0x10000205, 4), (register, 0x4040... | inferred |
| 171 | 0x651b04 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 172 | 0x651b04 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 173 | 0x651b04 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4), (unique, 0x22f00, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4), (unique, 0x22f00, 4) | inferred |
| 174 | 0x651b04 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 175 | 0x651b0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 176 | 0x651b14 | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 177 | 0x651b14 | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 178 | 0x651b14 | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 179 | 0x651b14 | (ram, 0xd45b44, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd45b44, 4) | (unique, 0x22f00, 4) | inferred |
| 180 | 0x651b14 | (ram, 0xd45b48, 8) = copy((ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8) | inferred |
| 181 | 0x651b2c | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x651b2c | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 183 | 0x651b2c | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 184 | 0x651b2c | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 185 | 0x651b2c | (ram, 0xd45b44, 4) = copy((ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4) | inferred |
| 186 | 0x651b2c | (ram, 0xd45b48, 8) = copy((ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8) | inferred |
| 187 | 0x651b2c | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 188 | 0x651b2c | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 189 | 0x651b2c | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 190 | 0x651b2c | (ram, 0xd45b44, 4) = copy((ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4) | inferred |
| 191 | 0x651b2c | (ram, 0xd45b48, 8) = copy((ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8) | inferred |
| 192 | 0x651b2c | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x651988\n0x6519b8"]
    BB1["Block 1\n0x651ad8\n0x651b00"]
    BB2["Block 2\n0x6519bc\n0x6519c0"]
    BB3["Block 3\n0x651b14\n0x651b2c"]
    BB4["Block 4\n0x6519c4\n0x6519f0"]
    BB5["Block 5\n0x651a6c\n0x651a7c"]
    BB6["Block 6\n0x651a10\n0x651a2c"]
    BB7["Block 7\n0x651a2c\n0x651a2c"]
    BB8["Block 8\n0x651a30\n0x651a4c"]
    BB9["Block 9\n0x651a84\n0x651a84"]
    BB10["Block 10\n0x651a50\n0x651a64"]
    BB11["Block 11\n0x651a64\n0x651a64"]
    BB12["Block 12\n0x651a8c\n0x651abc"]
    BB13["Block 13\n0x651ac0\n0x651ad0"]
    BB14["Block 14\n0x651b04\n0x651b2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651988 | 0x6519b8 | 0 | 2 |
| 1 | 0x651ad8 | 0x651b00 | 1 | 1 |
| 2 | 0x6519bc | 0x6519c0 | 1 | 2 |
| 3 | 0x651b14 | 0x651b2c | 1 | 0 |
| 4 | 0x6519c4 | 0x6519f0 | 1 | 2 |
| 5 | 0x651a6c | 0x651a7c | 2 | 2 |
| 6 | 0x651a10 | 0x651a2c | 1 | 1 |
| 7 | 0x651a2c | 0x651a2c | 2 | 2 |
| 8 | 0x651a30 | 0x651a4c | 1 | 1 |
| 9 | 0x651a84 | 0x651a84 | 2 | 2 |
| 10 | 0x651a50 | 0x651a64 | 1 | 1 |
| 11 | 0x651a64 | 0x651a64 | 2 | 2 |
| 12 | 0x651a8c | 0x651abc | 1 | 1 |
| 13 | 0x651ac0 | 0x651ad0 | 2 | 2 |
| 14 | 0x651b04 | 0x651b2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x651988\n0x6519bb"]
    BB1["Block 1\n0x6519bc\n0x6519c3"]
    BB2["Block 2\n0x6519c4\n0x6519f3"]
    BB3["Block 3\n0x6519f4\n0x651a0f"]
    BB4["Block 4\n0x651a10\n0x651a2f"]
    BB5["Block 5\n0x651a30\n0x651a4f"]
    BB6["Block 6\n0x651a50\n0x651a67"]
    BB7["Block 7\n0x651a68\n0x651a6b"]
    BB8["Block 8\n0x651a6c\n0x651a7f"]
    BB9["Block 9\n0x651a80\n0x651a83"]
    BB10["Block 10\n0x651a84\n0x651a87"]
    BB11["Block 11\n0x651a88\n0x651a8b"]
    BB12["Block 12\n0x651a8c\n0x651abf"]
    BB13["Block 13\n0x651ac0\n0x651ad3"]
    BB14["Block 14\n0x651ad4\n0x651ad7"]
    BB15["Block 15\n0x651ad8\n0x651b03"]
    BB16["Block 16\n0x651b04\n0x651b13"]
    BB17["Block 17\n0x651b14\n0x651b2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651988 | 0x6519bb | 13 |
| 1 | 0x6519bc | 0x6519c3 | 2 |
| 2 | 0x6519c4 | 0x6519f3 | 12 |
| 3 | 0x6519f4 | 0x651a0f | 7 |
| 4 | 0x651a10 | 0x651a2f | 8 |
| 5 | 0x651a30 | 0x651a4f | 8 |
| 6 | 0x651a50 | 0x651a67 | 6 |
| 7 | 0x651a68 | 0x651a6b | 1 |
| 8 | 0x651a6c | 0x651a7f | 5 |
| 9 | 0x651a80 | 0x651a83 | 1 |
| 10 | 0x651a84 | 0x651a87 | 1 |
| 11 | 0x651a88 | 0x651a8b | 1 |
| 12 | 0x651a8c | 0x651abf | 13 |
| 13 | 0x651ac0 | 0x651ad3 | 5 |
| 14 | 0x651ad4 | 0x651ad7 | 1 |
| 15 | 0x651ad8 | 0x651b03 | 11 |
| 16 | 0x651b04 | 0x651b13 | 4 |
| 17 | 0x651b14 | 0x651b2f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iListSize | typedef int32 sdword |
| parameter | ppListIn | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32dca0, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    cacheIPLSection["cacheIPLSection"]
    cacheIPLSection_caller["cacheIPLSection"]
    cacheIPLSection_caller --> cacheIPLSection
    DeleteCollisionModel_callee["DeleteCollisionModel"]
    cacheIPLSection -->|"call"| DeleteCollisionModel_callee
    SetColModel_callee["SetColModel"]
    cacheIPLSection -->|"call"| SetColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cacheIPLSection` | `CColAccel` | `0x31a5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x32dca0` | `0x651aa0` | No | Yes | DeleteCollisionModel |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x651ab0` | No | Yes | SetColModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e388` | — | — | DATA | No | Yes |
| `0x31a5bc` | CColAccel::cacheIPLSection | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b360` | — | — | INDIRECTION | No | Yes |
| `0x8dbb28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CColAccel::cacheIPLSection | CColAccel | WRITE | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

