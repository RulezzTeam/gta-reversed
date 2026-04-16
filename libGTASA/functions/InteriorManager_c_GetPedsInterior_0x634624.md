# Function: `GetPedsInterior`

> **Qualified Name:** `InteriorManager_c::GetPedsInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634624` |
| **Signature** | `Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed)` |
| **Return Type** | `Interior_c *` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x634624` .. `0x634833` |

## Function Metadata

**Comment:**

InteriorManager.cpp:528
DWARF DIE: b64bdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634624
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPtInside @ 0x322290 | Interior_c
 * TYPE: CPed * | CPed
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ListItem_c * | ListItem_c
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:528
   DWARF DIE: b64bdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Interior_c * GetPedsInterior(InteriorManager_c * this, CPed * pPed) */

Interior_c * __thiscall InteriorManager_c::GetPedsInterior(InteriorManager_c *this,CPed *pPed)

{
  RwV3d *pRVar1;
  RwV3d *pos;
  bool8 bVar2;
  long lVar3;
  CMatrix *pCVar4;
  long lVar5;
  ListItem_c *pLVar6;
  ListItem_c *pLVar7;
  
                    /* Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
  pLVar6 = (this->m_interiorGroupList).m_head;
  do {
                    /* Begin: inline InteriorGroup_c * GetPedsInteriorGroup(InteriorManager_c *
                       this, CPed * pPed)
                       Unresolved local var: InteriorGroup_c * pInteriorGroup@[???] */
    if (pLVar6 == (ListItem_c *)0x0) {
      return (Interior_c *)0x0;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    lVar3 = (long)*(char *)((long)&pLVar6[6].m_next + 2);
    if (0 < lVar3) {
      lVar5 = 0;
      do {
        if ((CPed *)(&pLVar6[7].m_prev)[lVar5] == pPed) {
          pLVar7 = pLVar6 + 2;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
          pos = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if ((Interior_c *)pLVar7->m_prev != (Interior_c *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside((Interior_c *)pLVar7->m_prev,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = (ListItem_c *)&pLVar6[2].m_next;
          if (*(Interior_c **)pLVar7 != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside(*(Interior_c **)pLVar7,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = pLVar6 + 3;
          if ((Interior_c *)pLVar7->m_prev != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside((Interior_c *)pLVar7->m_prev,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = (ListItem_c *)&pLVar6[3].m_next;
          if (*(Interior_c **)pLVar7 != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside(*(Interior_c **)pLVar7,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = pLVar6 + 4;
          if ((Interior_c *)pLVar7->m_prev != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside((Interior_c *)pLVar7->m_prev,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = (ListItem_c *)&pLVar6[4].m_next;
          if (*(Interior_c **)pLVar7 != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside(*(Interior_c **)pLVar7,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = pLVar6 + 5;
          if ((Interior_c *)pLVar7->m_prev != (Interior_c *)0x0) {
            pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = pos;
            if (pCVar4 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar4->tx;
            }
            bVar2 = Interior_c::IsPtInside((Interior_c *)pLVar7->m_prev,pRVar1,0.0,0.0,0.0);
            if (bVar2 != '\0') goto LAB_00634820;
          }
          pLVar7 = (ListItem_c *)&pLVar6[5].m_next;
          if (*(Interior_c **)pLVar7 == (Interior_c *)0x0) {
            return (Interior_c *)0x0;
          }
          pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar4 != (CMatrix *)0x0) {
            pos = (RwV3d *)&pCVar4->tx;
          }
          bVar2 = Interior_c::IsPtInside(*(Interior_c **)pLVar7,pos,0.0,0.0,0.0);
          if (bVar2 == '\0') {
            return (Interior_c *)0x0;
          }
LAB_00634820:
          return (Interior_c *)pLVar7->m_prev;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < lVar3);
    }
    pLVar6 = pLVar6->m_next;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634634` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 1 | `0x634634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4dd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x634634` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63463c` | **INT_EQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x63463c` | **CBRANCH** | `` | `(ram, 0x634674, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 5 | `0x63463c` | **MULTIEQUAL** | `(unique, 0x100000b1, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x634640` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x634640` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x634640` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x634640` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634640` | **INT_ADD** | `(unique, 0x10000487, 8)` | `(unique, 0x1000047f, 8), (const, 0x2, 8)` | Integer addition |
| 11 | `0x634640` | **CAST** | `(unique, 0x1000047f, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 12 | `0x634640` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 13 | `0x634648` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x634648` | **CBRANCH** | `` | `(ram, 0x63466c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x63464c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x634654` | **LOAD** | `(unique, 0x1000048f, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x634654` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x634654` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000b1, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x634654` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x634654` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001cb, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x634654` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000048f, 8)` | Type cast without changing bit representation |
| 22 | `0x634658` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x63465c` | **CBRANCH** | `` | `(ram, 0x63467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x634660` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x634668` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x634668` | **CBRANCH** | `` | `(ram, 0x634654, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x63466c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x63466c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x634680` | **LOAD** | `(unique, 0x10000497, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 30 | `0x634680` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x634680` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x634680` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000497, 8)` | Type cast without changing bit representation |
| 33 | `0x634684` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x634684` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x634684` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x634684` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x634684` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000049f, 8)` | Type cast without changing bit representation |
| 38 | `0x634688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x634688` | **CBRANCH** | `` | `(ram, 0x6346b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x63468c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x63468c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63468c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63468c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63468c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63469c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6346a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6346a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6346a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046f, 8), (unique, 0x10000477, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6346a4` | **COPY** | `(unique, 0x1000046f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x6346a4` | **COPY** | `(unique, 0x10000477, 8)` | `(unique, 0x100004a7, 8)` | Direct copy/assignment of a value |
| 51 | `0x6346a4` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x6346a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 53 | `0x6346b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x6346b0` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6346b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 56 | `0x6346b8` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6346b8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000213, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6346b8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 59 | `0x6346b8` | **CAST** | `(unique, 0x100004b7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 60 | `0x6346bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6346bc` | **CBRANCH** | `` | `(ram, 0x6346e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6346c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6346c0` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6346c0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6346c0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6346c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6346d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6346d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6346d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6346d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000467, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6346d8` | **COPY** | `(unique, 0x1000045f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x6346d8` | **COPY** | `(unique, 0x10000467, 8)` | `(unique, 0x100004bf, 8)` | Direct copy/assignment of a value |
| 73 | `0x6346d8` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x6346dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 75 | `0x6346e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x6346e4` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6346ec` | **LOAD** | `(unique, 0x100004c7, 8)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 78 | `0x6346ec` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6346ec` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6346ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 81 | `0x6346f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x6346f0` | **CBRANCH** | `` | `(ram, 0x63471c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6346f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6346f4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6346f4` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6346f4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6346f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000353, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x634704` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x634708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x63470c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x63470c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000044f, 8), (unique, 0x10000457, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x63470c` | **COPY** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 93 | `0x63470c` | **COPY** | `(unique, 0x10000457, 8)` | `(unique, 0x100004cf, 8)` | Direct copy/assignment of a value |
| 94 | `0x63470c` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x634710` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 96 | `0x634718` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x634718` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x634720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 99 | `0x634720` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x634720` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x634720` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 102 | `0x634720` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 103 | `0x634724` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x634724` | **CBRANCH** | `` | `(ram, 0x634750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x634728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x634728` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x634728` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x634728` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x634728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000363, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x634738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63473c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x634740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x634740` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043f, 8), (unique, 0x10000447, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x634740` | **COPY** | `(unique, 0x1000043f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x634740` | **COPY** | `(unique, 0x10000447, 8)` | `(unique, 0x100004e7, 8)` | Direct copy/assignment of a value |
| 116 | `0x634740` | **CAST** | `(unique, 0x100004e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x634744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 118 | `0x63474c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x63474c` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x634754` | **LOAD** | `(unique, 0x100004ef, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 121 | `0x634754` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x634754` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x634754` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004ef, 8)` | Type cast without changing bit representation |
| 124 | `0x634758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x634758` | **CBRANCH** | `` | `(ram, 0x634784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x63475c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x63475c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63475c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63475c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63475c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63476c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x634770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 133 | `0x634774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x634774` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042f, 8), (unique, 0x10000437, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x634774` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x634774` | **COPY** | `(unique, 0x10000437, 8)` | `(unique, 0x100004f7, 8)` | Direct copy/assignment of a value |
| 137 | `0x634774` | **CAST** | `(unique, 0x100004f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 138 | `0x634778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 139 | `0x634780` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x634780` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x634788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 142 | `0x634788` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x634788` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x634788` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100004ff, 8)` | Type cast without changing bit representation |
| 145 | `0x634788` | **CAST** | `(unique, 0x10000507, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 146 | `0x63478c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x63478c` | **CBRANCH** | `` | `(ram, 0x6347b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x634790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x634790` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x634790` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x634790` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x634790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6347a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6347a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x6347a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6347a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6347a8` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x6347a8` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x1000050f, 8)` | Direct copy/assignment of a value |
| 159 | `0x6347a8` | **CAST** | `(unique, 0x1000050f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x6347ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 161 | `0x6347b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x6347b4` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6347bc` | **LOAD** | `(unique, 0x10000517, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 164 | `0x6347bc` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6347bc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6347bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 167 | `0x6347c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x6347c0` | **CBRANCH** | `` | `(ram, 0x6347ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6347c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6347c4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6347c4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6347c4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6347c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6347d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6347d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 176 | `0x6347dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6347dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6347dc` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 179 | `0x6347dc` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x1000051f, 8)` | Direct copy/assignment of a value |
| 180 | `0x6347dc` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x6347e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 182 | `0x6347e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x6347e8` | **CBRANCH** | `` | `(ram, 0x634820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6347ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 185 | `0x6347ec` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6347ec` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6347ec` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000527, 8)` | Type cast without changing bit representation |
| 188 | `0x6347ec` | **CAST** | `(unique, 0x1000052f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 189 | `0x6347f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x6347f0` | **CBRANCH** | `` | `(ram, 0x634824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6347f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6347f4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6347f4` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6347f4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6347f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x634804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x634808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x63480c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x63480c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ff, 8), (unique, 0x10000407, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x63480c` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 201 | `0x63480c` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x10000537, 8)` | Direct copy/assignment of a value |
| 202 | `0x63480c` | **CAST** | `(unique, 0x10000537, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x634810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (con...` | Direct function call |
| 204 | `0x634818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 205 | `0x634818` | **CBRANCH** | `` | `(ram, 0x634674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x634820` | **LOAD** | `(unique, 0x1000053f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 207 | `0x634820` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x634820` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x634820` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000053f, 8)` | Type cast without changing bit representation |
| 210 | `0x634824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x634824` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 212 | `0x634824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 213 | `0x634824` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x634830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x634830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 216 | `0x634830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 217 | `0x634830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 1507 | 1445 |
| this | (register, 0x4000, 8) | ? | — | 1482 | 1482 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 167 | 705 | 538 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 219 | 703 | 484 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 271 | 701 | 430 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 323 | 699 | 376 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 375 | 697 | 322 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 427 | 695 | 268 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 479 | 692 | 213 |
| pRVar1 | (unique, 0x1000040f, 8) | ? | — | 692 | 1597 | 905 |
| pRVar1 | (unique, 0x10000417, 8) | ? | — | 692 | 1598 | 906 |
| pRVar1 | (unique, 0x1000041f, 8) | ? | — | 695 | 1599 | 904 |
| pRVar1 | (unique, 0x10000427, 8) | ? | — | 695 | 1600 | 905 |
| pRVar1 | (unique, 0x1000042f, 8) | ? | — | 697 | 1601 | 904 |
| pRVar1 | (unique, 0x10000437, 8) | ? | — | 697 | 1602 | 905 |
| pRVar1 | (unique, 0x1000043f, 8) | ? | — | 699 | 1603 | 904 |
| pRVar1 | (unique, 0x10000447, 8) | ? | — | 699 | 1604 | 905 |
| pRVar1 | (unique, 0x1000044f, 8) | ? | — | 701 | 1605 | 904 |
| pRVar1 | (unique, 0x10000457, 8) | ? | — | 701 | 1606 | 905 |
| pRVar1 | (unique, 0x1000045f, 8) | ? | — | 703 | 1607 | 904 |
| pRVar1 | (unique, 0x10000467, 8) | ? | — | 703 | 1608 | 905 |
| pRVar1 | (unique, 0x1000046f, 8) | ? | — | 705 | 1609 | 904 |
| pRVar1 | (unique, 0x10000477, 8) | ? | — | 705 | 1610 | 905 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 126 | 1488 | 1362 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 178 | 1491 | 1313 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 230 | 1494 | 1264 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 282 | 1497 | 1215 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 334 | 1500 | 1166 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 386 | 1503 | 1117 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 438 | 1506 | 1068 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 489 | 1509 | 1020 |
| lVar3 | (register, 0x4040, 8) | ? | — | 32 | 84 | 52 |
| bVar2 | (register, 0x4000, 1) | ? | — | 167 | 170 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 219 | 222 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 271 | 274 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 323 | 326 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 375 | 378 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 427 | 430 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 479 | 482 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 530 | 533 | 3 |
| pos | (unique, 0x23700, 8) | ? | — | 1595 | 1615 | 20 |
| pos | (unique, 0x3b500, 8) | ? | — | 530 | 689 | 159 |
| pos | (unique, 0x100003ff, 8) | ? | — | 689 | 1595 | 906 |
| pos | (unique, 0x10000407, 8) | ? | — | 689 | 1596 | 907 |
| pLVar7 | (register, 0x40a0, 8) | ? | — | 1057 | 1633 | 576 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1556 | 499 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1519 | 462 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1618 | 561 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1530 | 473 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1623 | 566 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1539 | 482 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1628 | 571 |
| pLVar7 | (register, 0x40a8, 8) | ? | — | 1057 | 1548 | 491 |
| pLVar6 | (unique, 0x100000b1, 8) | ? | — | 28 | 1551 | 1523 |
| pLVar6 | (register, 0x40a0, 8) | ? | — | 26 | 1478 | 1452 |
| pLVar6 | (register, 0x40a0, 8) | ? | — | 87 | 1478 | 1391 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 71 | 1010 | 939 |
| lVar5 | (register, 0x4048, 8) | ? | — | 71 | 1557 | 1486 |
| lVar5 | (register, 0x4048, 8) | ? | — | 45 | 1010 | 965 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | InteriorManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | InteriorManager_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x6346a4 | CALL@0x6346a8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x6346d8 | CALL@0x6346dc |
| pRVar1 | (unique, 0x3b500, 8) | 0x63470c | CALL@0x634710 |
| pRVar1 | (unique, 0x3b500, 8) | 0x634740 | CALL@0x634744 |
| pRVar1 | (unique, 0x3b500, 8) | 0x634774 | CALL@0x634778 |
| pRVar1 | (unique, 0x3b500, 8) | 0x6347a8 | CALL@0x6347ac |
| pRVar1 | (unique, 0x3b500, 8) | 0x6347dc | CALL@0x6347e0 |
| pos | (unique, 0x3b500, 8) | 0x63480c | CALL@0x634810 |
| pLVar7 | (register, 0x40a8, 8) | 0x634820 | PTRSUB@0x634820 |
| pLVar6 | (unique, 0x100000b1, 8) | 0x63463c | INT_EQUAL@0x63463c, PTRADD@0x634640, PTRADD@0x634654, PTRADD@0x634680, PTRADD@0x6346b8,... |
| lVar5 | (register, 0x4048, 8) | 0x634654 | PTRADD@0x634654, INT_ADD@0x634660 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 162

## Decompiler AST

Nodes: 480 | Edges: 479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634624 | — |
| block_1 | BlockNode | B1 | 0x63463c | — |
| block_2 | BlockNode | B2 | 0x634674 | — |
| block_3 | BlockNode | B3 | 0x634640 | — |
| block_4 | BlockNode | B4 | 0x63464c | — |
| block_5 | BlockNode | B5 | 0x634654 | — |
| block_6 | BlockNode | B6 | 0x63467c | — |
| block_7 | BlockNode | B7 | 0x63468c | — |
| block_8 | BlockNode | B8 | 0x6346a4 | — |
| block_9 | BlockNode | B9 | 0x6346a4 | — |
| block_10 | BlockNode | B10 | 0x6346b4 | — |
| block_11 | BlockNode | B11 | 0x6346c0 | — |
| block_12 | BlockNode | B12 | 0x6346d8 | — |
| block_13 | BlockNode | B13 | 0x6346d8 | — |
| block_14 | BlockNode | B14 | 0x6346e8 | — |
| block_15 | BlockNode | B15 | 0x6346f4 | — |
| block_16 | BlockNode | B16 | 0x63470c | — |
| block_17 | BlockNode | B17 | 0x63470c | — |
| block_18 | BlockNode | B18 | 0x63471c | — |
| block_19 | BlockNode | B19 | 0x634728 | — |
| block_20 | BlockNode | B20 | 0x634740 | — |
| block_21 | BlockNode | B21 | 0x634740 | — |
| block_22 | BlockNode | B22 | 0x634750 | — |
| block_23 | BlockNode | B23 | 0x63475c | — |
| block_24 | BlockNode | B24 | 0x634774 | — |
| block_25 | BlockNode | B25 | 0x634774 | — |
| block_26 | BlockNode | B26 | 0x634784 | — |
| block_27 | BlockNode | B27 | 0x634790 | — |
| block_28 | BlockNode | B28 | 0x6347a8 | — |
| block_29 | BlockNode | B29 | 0x6347a8 | — |
| block_30 | BlockNode | B30 | 0x6347b8 | — |
| block_31 | BlockNode | B31 | 0x6347c4 | — |
| block_32 | BlockNode | B32 | 0x6347dc | — |
| block_33 | BlockNode | B33 | 0x6347dc | — |
| block_34 | BlockNode | B34 | 0x6347ec | — |
| block_35 | BlockNode | B35 | 0x634824 | — |
| block_36 | BlockNode | B36 | 0x6347f4 | — |
| block_37 | BlockNode | B37 | 0x63480c | — |
| block_38 | BlockNode | B38 | 0x63480c | — |
| block_39 | BlockNode | B39 | 0x634820 | — |
| block_40 | BlockNode | B40 | 0x634674 | — |
| block_41 | BlockNode | B41 | 0x634660 | — |
| block_42 | BlockNode | B42 | 0x63466c | — |
| stmt_0 | StmtNode | load | 0x634634 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x634634 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4dd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634634 | 2 |
| expr_5 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63463c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x63463c | 4 |
| expr_9 | ExprNode | None (ram, 0x634674, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x63463c | 5 |
| expr_11 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x634640 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x634640 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x634640 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | assignment | 0x634640 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x634640 | 10 |
| expr_21 | ExprNode | (unique, 0x10000487, 8) (unique, 0x1000047f, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x634640 | 11 |
| expr_23 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x634640 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000487, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x634648 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x634648 | 14 |
| expr_29 | ExprNode | None (ram, 0x63466c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x63464c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x634654 | 16 |
| expr_33 | ExprNode | (unique, 0x1000048f, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x634654 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634654 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000b1, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x634654 | 19 |
| expr_39 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634654 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cb, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x634654 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (unique, 0x1000048f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x634658 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x63465c | 23 |
| expr_47 | ExprNode | None (ram, 0x63467c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x634660 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x634668 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x634668 | 26 |
| expr_53 | ExprNode | None (ram, 0x634654, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x63466c | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63466c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x634680 | 29 |
| expr_59 | ExprNode | (unique, 0x10000497, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x634680 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x634680 | 31 |
| expr_63 | ExprNode | (unique, 0x100001eb, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x634680 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000497, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x634684 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x634684 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x634684 | 35 |
| expr_71 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x634684 | 36 |
| expr_73 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000323, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x634684 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634688 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x634688 | 39 |
| expr_79 | ExprNode | None (ram, 0x6346b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x63468c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63468c | 41 |
| expr_83 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63468c | 42 |
| expr_85 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63468c | 43 |
| expr_87 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63468c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63469c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6346a0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6346a4 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6346a4 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000046f, 8), (unique, 0x10000477, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6346a4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6346a4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000477, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6346a4 | 51 |
| expr_103 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6346a8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x6346b0 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6346b0 | 54 |
| expr_109 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6346b8 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004b7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6346b8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x6346b8 | 57 |
| expr_115 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000213, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6346b8 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004af, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6346b8 | 59 |
| expr_119 | ExprNode | (unique, 0x100004b7, 8) (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6346bc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6346bc | 61 |
| expr_123 | ExprNode | None (ram, 0x6346e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6346c0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6346c0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6346c0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6346c0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6346c0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6346d0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6346d4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6346d8 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6346d8 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000045f, 8), (unique, 0x10000467, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6346d8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6346d8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000467, 8) (unique, 0x100004bf, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6346d8 | 73 |
| expr_147 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6346dc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x6346e4 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x6346e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6346ec | 77 |
| expr_155 | ExprNode | (unique, 0x100004c7, 8) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6346ec | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6346ec | 79 |
| expr_159 | ExprNode | (unique, 0x10000243, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6346ec | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6346f0 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6346f0 | 82 |
| expr_165 | ExprNode | None (ram, 0x63471c, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6346f4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6346f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6346f4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6346f4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6346f4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000353, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x634704 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x634708 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x63470c | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x63470c | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63470c | 92 |
| expr_185 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63470c | 93 |
| expr_187 | ExprNode | (unique, 0x10000457, 8) (unique, 0x100004cf, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63470c | 94 |
| expr_189 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | call | 0x634710 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_192 | StmtNode | assignment | 0x634718 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x634718 | 97 |
| expr_195 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | load | 0x634720 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x634720 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x634720 | 100 |
| expr_201 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x634720 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x634720 | 102 |
| expr_205 | ExprNode | (unique, 0x100004df, 8) (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x634724 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x634724 | 104 |
| expr_209 | ExprNode | None (ram, 0x634750, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x634728 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x634728 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x634728 | 107 |
| expr_215 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x634728 | 108 |
| expr_217 | ExprNode | (unique, 0x10000363, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x634728 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000363, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x634738 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63473c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x634740 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x634740 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x634740 | 114 |
| expr_229 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x634740 | 115 |
| expr_231 | ExprNode | (unique, 0x10000447, 8) (unique, 0x100004e7, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x634740 | 116 |
| expr_233 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | call | 0x634744 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_236 | StmtNode | assignment | 0x63474c | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x63474c | 119 |
| expr_239 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x634754 | 120 |
| expr_241 | ExprNode | (unique, 0x100004ef, 8) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x634754 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x634754 | 122 |
| expr_245 | ExprNode | (unique, 0x1000028b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x634754 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x100004ef, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x634758 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x634758 | 125 |
| expr_251 | ExprNode | None (ram, 0x634784, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | load | 0x63475c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63475c | 127 |
| expr_255 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63475c | 128 |
| expr_257 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63475c | 129 |
| expr_259 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63475c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63476c | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x634770 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x634774 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x634774 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x634774 | 135 |
| expr_271 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x634774 | 136 |
| expr_273 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100004f7, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x634774 | 137 |
| expr_275 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | call | 0x634778 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_278 | StmtNode | assignment | 0x634780 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x634780 | 140 |
| expr_281 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | load | 0x634788 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x634788 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_286 | StmtNode | assignment | 0x634788 | 143 |
| expr_287 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x634788 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004ff, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x634788 | 145 |
| expr_291 | ExprNode | (unique, 0x10000507, 8) (register, 0x40a8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63478c | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x63478c | 147 |
| expr_295 | ExprNode | None (ram, 0x6347b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | load | 0x634790 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x634790 | 149 |
| expr_299 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x634790 | 150 |
| expr_301 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x634790 | 151 |
| expr_303 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x634790 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6347a0 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6347a4 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x6347a8 | 155 |
| expr_311 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6347a8 | 156 |
| expr_313 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6347a8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6347a8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000050f, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6347a8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | call | 0x6347ac | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_322 | StmtNode | assignment | 0x6347b4 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x6347b4 | 162 |
| expr_325 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6347bc | 163 |
| expr_327 | ExprNode | (unique, 0x10000517, 8) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6347bc | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6347bc | 165 |
| expr_331 | ExprNode | (unique, 0x100002d3, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6347bc | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (unique, 0x10000517, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6347c0 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6347c0 | 168 |
| expr_337 | ExprNode | None (ram, 0x6347ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6347c4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6347c4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6347c4 | 171 |
| expr_343 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6347c4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002db, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6347c4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6347d4 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6347d8 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x6347dc | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6347dc | 177 |
| expr_355 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6347dc | 178 |
| expr_357 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6347dc | 179 |
| expr_359 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000051f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6347dc | 180 |
| expr_361 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | call | 0x6347e0 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_364 | StmtNode | assignment | 0x6347e8 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x6347e8 | 183 |
| expr_367 | ExprNode | None (ram, 0x634820, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6347ec | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6347ec | 185 |
| expr_371 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_372 | StmtNode | assignment | 0x6347ec | 186 |
| expr_373 | ExprNode | (unique, 0x10000527, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6347ec | 187 |
| expr_375 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000527, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6347ec | 188 |
| expr_377 | ExprNode | (unique, 0x1000052f, 8) (register, 0x40a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6347f0 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6347f0 | 190 |
| expr_381 | ExprNode | None (ram, 0x634824, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | load | 0x6347f4 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6347f4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6347f4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6347f4 | 194 |
| expr_389 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6347f4 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x634804 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x634808 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x63480c | 198 |
| expr_397 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x63480c | 199 |
| expr_399 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ff, 8), (unique, 0x10000407, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63480c | 200 |
| expr_401 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63480c | 201 |
| expr_403 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000537, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63480c | 202 |
| expr_405 | ExprNode | (unique, 0x10000537, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | call | 0x634810 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_408 | StmtNode | assignment | 0x634818 | 204 |
| expr_409 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x634818 | 205 |
| expr_411 | ExprNode | None (ram, 0x634674, 1), (unique, 0x31500, 1) | — | — |
| stmt_412 | StmtNode | load | 0x634820 | 206 |
| expr_413 | ExprNode | (unique, 0x1000053f, 8) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x634820 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_416 | StmtNode | assignment | 0x634820 | 208 |
| expr_417 | ExprNode | (unique, 0x10000313, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x634820 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x1000053f, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x634824 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x634824 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x634824 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x634824 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | return | 0x634830 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | return | 0x634830 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | return | 0x634830 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | return | 0x634830 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634634 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 1 | 0x634634 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4dd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4dd8, 8) | inferred |
| 2 | 0x634634 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63463c | (unique, 0x100000b9, 1) = int_equal((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 1) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63463c | if ((unique, 0x100000b9, 1)) goto (ram, 0x634674, 1) |  | (ram, 0x634674, 1), (unique, 0x100000b9, 1) | inferred |
| 5 | 0x63463c | (unique, 0x100000b1, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x100000b1, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x634640 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x634640 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x634640 | (unique, 0x100001a3, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000b1, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 9 | 0x634640 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x634640 | (unique, 0x10000487, 8) = (unique, 0x1000047f, 8) + (const, 0x2, 8) | (unique, 0x10000487, 8) | (unique, 0x1000047f, 8), (const, 0x2, 8) | exact |
| 11 | 0x634640 | (unique, 0x1000047f, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100001ab, 8) | inferred |
| 12 | 0x634640 | (unique, 0xbc00, 8) = cast((unique, 0x10000487, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000487, 8) | inferred |
| 13 | 0x634648 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x634648 | if ((unique, 0x2400, 1)) goto (ram, 0x63466c, 1) |  | (ram, 0x63466c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x63464c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x634654 | (unique, 0x1000048f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000048f, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x634654 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x634654 | (unique, 0x100001c3, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000b1, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 19 | 0x634654 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x634654 | (unique, 0xe300, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cb, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x634654 | (register, 0x4058, 8) = cast((unique, 0x1000048f, 8)) | (register, 0x4058, 8) | (unique, 0x1000048f, 8) | inferred |
| 22 | 0x634658 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x63465c | if ((register, 0x108, 1)) goto (ram, 0x63467c, 1) |  | (ram, 0x63467c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x634660 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x634668 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x634668 | if ((unique, 0x2400, 1)) goto (ram, 0x634654, 1) |  | (ram, 0x634654, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x63466c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x63466c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x634680 | (unique, 0x10000497, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000497, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 30 | 0x634680 | (register, 0x40a8, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 31 | 0x634680 | (unique, 0x100001eb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x634680 | (register, 0x4000, 8) = cast((unique, 0x10000497, 8)) | (register, 0x4000, 8) | (unique, 0x10000497, 8) | inferred |
| 33 | 0x634684 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x634684 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 35 | 0x634684 | (unique, 0x10000323, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x634684 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x8, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000323, 8), (const, 0x8, 8) | inferred |
| 37 | 0x634684 | (unique, 0x23700, 8) = cast((unique, 0x1000049f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049f, 8) | inferred |
| 38 | 0x634688 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x634688 | if ((unique, 0x31600, 1)) goto (ram, 0x6346b4, 1) |  | (ram, 0x6346b4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x63468c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x63468c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63468c | (unique, 0x10000203, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 43 | 0x63468c | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 44 | 0x63468c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x18, 8) | inferred |
| 45 | 0x63469c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6346a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6346a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6346a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000046f, 8), (unique, 0x10000477, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046f, 8), (unique, 0x10000477, 8) | inferred |
| 49 | 0x6346a4 | (unique, 0x1000046f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046f, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x6346a4 | (unique, 0x10000477, 8) = copy((unique, 0x100004a7, 8)) | (unique, 0x10000477, 8) | (unique, 0x100004a7, 8) | inferred |
| 51 | 0x6346a4 | (unique, 0x100004a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a7, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6346a8 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 53 | 0x6346b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6346b0 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x6346b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004b7, 8) | exact |
| 56 | 0x6346b8 | (unique, 0x10000213, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6346b8 | (unique, 0x100004af, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x8, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000213, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6346b8 | (register, 0x40a8, 8) = cast((unique, 0x100004af, 8)) | (register, 0x40a8, 8) | (unique, 0x100004af, 8) | inferred |
| 59 | 0x6346b8 | (unique, 0x100004b7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004b7, 8) | (register, 0x40a8, 8) | inferred |
| 60 | 0x6346bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6346bc | if ((unique, 0x31600, 1)) goto (ram, 0x6346e8, 1) |  | (ram, 0x6346e8, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6346c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6346c0 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6346c0 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6346c0 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6346c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x18, 8) | inferred |
| 67 | 0x6346d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x6346d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6346d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x6346d8 | (unique, 0x3b500, 8) = phi((unique, 0x1000045f, 8), (unique, 0x10000467, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000045f, 8), (unique, 0x10000467, 8) | inferred |
| 71 | 0x6346d8 | (unique, 0x1000045f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045f, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x6346d8 | (unique, 0x10000467, 8) = copy((unique, 0x100004bf, 8)) | (unique, 0x10000467, 8) | (unique, 0x100004bf, 8) | inferred |
| 73 | 0x6346d8 | (unique, 0x100004bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004bf, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x6346dc | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 75 | 0x6346e4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 76 | 0x6346e4 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x6346ec | (unique, 0x100004c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004c7, 8) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 78 | 0x6346ec | (register, 0x40a8, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6346ec | (unique, 0x10000243, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6346ec | (register, 0x4000, 8) = cast((unique, 0x100004c7, 8)) | (register, 0x4000, 8) | (unique, 0x100004c7, 8) | inferred |
| 81 | 0x6346f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6346f0 | if ((unique, 0x31600, 1)) goto (ram, 0x63471c, 1) |  | (ram, 0x63471c, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x6346f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6346f4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6346f4 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6346f4 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6346f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000353, 8), (const, 0x18, 8) | inferred |
| 88 | 0x634704 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 89 | 0x634708 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x63470c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x63470c | (unique, 0x3b500, 8) = phi((unique, 0x1000044f, 8), (unique, 0x10000457, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | inferred |
| 92 | 0x63470c | (unique, 0x1000044f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 93 | 0x63470c | (unique, 0x10000457, 8) = copy((unique, 0x100004cf, 8)) | (unique, 0x10000457, 8) | (unique, 0x100004cf, 8) | inferred |
| 94 | 0x63470c | (unique, 0x100004cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cf, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x634710 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 96 | 0x634718 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 97 | 0x634718 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x634720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 99 | 0x634720 | (unique, 0x1000025b, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100000b1, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 100 | 0x634720 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 101 | 0x634720 | (register, 0x40a8, 8) = cast((unique, 0x100004d7, 8)) | (register, 0x40a8, 8) | (unique, 0x100004d7, 8) | inferred |
| 102 | 0x634720 | (unique, 0x100004df, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100004df, 8) | (register, 0x40a8, 8) | inferred |
| 103 | 0x634724 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x634724 | if ((unique, 0x31600, 1)) goto (ram, 0x634750, 1) |  | (ram, 0x634750, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x634728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x634728 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x634728 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 108 | 0x634728 | (unique, 0x10000363, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 109 | 0x634728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000363, 8), (const, 0x18, 8) | inferred |
| 110 | 0x634738 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 111 | 0x63473c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x634740 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x634740 | (unique, 0x3b500, 8) = phi((unique, 0x1000043f, 8), (unique, 0x10000447, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | inferred |
| 114 | 0x634740 | (unique, 0x1000043f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043f, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x634740 | (unique, 0x10000447, 8) = copy((unique, 0x100004e7, 8)) | (unique, 0x10000447, 8) | (unique, 0x100004e7, 8) | inferred |
| 116 | 0x634740 | (unique, 0x100004e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e7, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x634744 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 118 | 0x63474c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 119 | 0x63474c | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x634754 | (unique, 0x100004ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004ef, 8) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 121 | 0x634754 | (register, 0x40a8, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 122 | 0x634754 | (unique, 0x1000028b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 123 | 0x634754 | (register, 0x4000, 8) = cast((unique, 0x100004ef, 8)) | (register, 0x4000, 8) | (unique, 0x100004ef, 8) | inferred |
| 124 | 0x634758 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x634758 | if ((unique, 0x31600, 1)) goto (ram, 0x634784, 1) |  | (ram, 0x634784, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x63475c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x63475c | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x63475c | (unique, 0x10000293, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 129 | 0x63475c | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63475c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x18, 8) | inferred |
| 131 | 0x63476c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x634770 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x634774 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x634774 | (unique, 0x3b500, 8) = phi((unique, 0x1000042f, 8), (unique, 0x10000437, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | inferred |
| 135 | 0x634774 | (unique, 0x1000042f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x634774 | (unique, 0x10000437, 8) = copy((unique, 0x100004f7, 8)) | (unique, 0x10000437, 8) | (unique, 0x100004f7, 8) | inferred |
| 137 | 0x634774 | (unique, 0x100004f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f7, 8) | (unique, 0x23700, 8) | inferred |
| 138 | 0x634778 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 139 | 0x634780 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 140 | 0x634780 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x634788 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 142 | 0x634788 | (unique, 0x100002a3, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100000b1, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 143 | 0x634788 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 144 | 0x634788 | (register, 0x40a8, 8) = cast((unique, 0x100004ff, 8)) | (register, 0x40a8, 8) | (unique, 0x100004ff, 8) | inferred |
| 145 | 0x634788 | (unique, 0x10000507, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000507, 8) | (register, 0x40a8, 8) | inferred |
| 146 | 0x63478c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x63478c | if ((unique, 0x31600, 1)) goto (ram, 0x6347b8, 1) |  | (ram, 0x6347b8, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x634790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x634790 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 150 | 0x634790 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 151 | 0x634790 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 152 | 0x634790 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6347a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 154 | 0x6347a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6347a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 156 | 0x6347a8 | (unique, 0x3b500, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 157 | 0x6347a8 | (unique, 0x1000041f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x6347a8 | (unique, 0x10000427, 8) = copy((unique, 0x1000050f, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000050f, 8) | inferred |
| 159 | 0x6347a8 | (unique, 0x1000050f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050f, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x6347ac | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 161 | 0x6347b4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 162 | 0x6347b4 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x6347bc | (unique, 0x10000517, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000517, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 164 | 0x6347bc | (register, 0x40a8, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 165 | 0x6347bc | (unique, 0x100002d3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6347bc | (register, 0x4000, 8) = cast((unique, 0x10000517, 8)) | (register, 0x4000, 8) | (unique, 0x10000517, 8) | inferred |
| 167 | 0x6347c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6347c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6347ec, 1) |  | (ram, 0x6347ec, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x6347c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6347c4 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6347c4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6347c4 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002db, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6347c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8), (const, 0x18, 8) | inferred |
| 174 | 0x6347d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 175 | 0x6347d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6347dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 177 | 0x6347dc | (unique, 0x3b500, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | inferred |
| 178 | 0x6347dc | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x6347dc | (unique, 0x10000417, 8) = copy((unique, 0x1000051f, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000051f, 8) | inferred |
| 180 | 0x6347dc | (unique, 0x1000051f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051f, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x6347e0 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 182 | 0x6347e8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 183 | 0x6347e8 | if ((unique, 0x31300, 1)) goto (ram, 0x634820, 1) |  | (ram, 0x634820, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x6347ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 185 | 0x6347ec | (unique, 0x100002eb, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100000b1, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 186 | 0x6347ec | (unique, 0x10000527, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0x10000527, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 187 | 0x6347ec | (register, 0x40a0, 8) = cast((unique, 0x10000527, 8)) | (register, 0x40a0, 8) | (unique, 0x10000527, 8) | inferred |
| 188 | 0x6347ec | (unique, 0x1000052f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000052f, 8) | (register, 0x40a0, 8) | inferred |
| 189 | 0x6347f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6347f0 | if ((unique, 0x31600, 1)) goto (ram, 0x634824, 1) |  | (ram, 0x634824, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x6347f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6347f4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6347f4 | (unique, 0x10000303, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6347f4 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6347f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x18, 8) | inferred |
| 196 | 0x634804 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 197 | 0x634808 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x63480c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 199 | 0x63480c | (unique, 0x3b500, 8) = phi((unique, 0x100003ff, 8), (unique, 0x10000407, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ff, 8), (unique, 0x10000407, 8) | inferred |
| 200 | 0x63480c | (unique, 0x100003ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x63480c | (unique, 0x10000407, 8) = copy((unique, 0x10000537, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000537, 8) | inferred |
| 202 | 0x63480c | (unique, 0x10000537, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000537, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x634810 | (register, 0x4000, 1) = (ram, 0x322290, 8)((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x322290, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (c... | inferred |
| 204 | 0x634818 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 205 | 0x634818 | if ((unique, 0x31500, 1)) goto (ram, 0x634674, 1) |  | (ram, 0x634674, 1), (unique, 0x31500, 1) | inferred |
| 206 | 0x634820 | (unique, 0x1000053f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000053f, 8) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 207 | 0x634820 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a0, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 208 | 0x634820 | (unique, 0x10000313, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x634820 | (register, 0x4000, 8) = cast((unique, 0x1000053f, 8)) | (register, 0x4000, 8) | (unique, 0x1000053f, 8) | inferred |
| 210 | 0x634824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x634824 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 212 | 0x634824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 213 | 0x634824 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x634830 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x634830 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x634830 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x634830 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x634624\n0x63463c"]
    BB1["Block 1\n0x63463c\n0x63463c"]
    BB2["Block 2\n0x634674\n0x634830"]
    BB3["Block 3\n0x634640\n0x634648"]
    BB4["Block 4\n0x63464c\n0x634650"]
    BB5["Block 5\n0x634654\n0x63465c"]
    BB6["Block 6\n0x63467c\n0x634688"]
    BB7["Block 7\n0x63468c\n0x6346a4"]
    BB8["Block 8\n0x6346a4\n0x6346a4"]
    BB9["Block 9\n0x6346a4\n0x6346b0"]
    BB10["Block 10\n0x6346b4\n0x6346bc"]
    BB11["Block 11\n0x6346c0\n0x6346d8"]
    BB12["Block 12\n0x6346d8\n0x6346d8"]
    BB13["Block 13\n0x6346d8\n0x6346e4"]
    BB14["Block 14\n0x6346e8\n0x6346f0"]
    BB15["Block 15\n0x6346f4\n0x63470c"]
    BB16["Block 16\n0x63470c\n0x63470c"]
    BB17["Block 17\n0x63470c\n0x634718"]
    BB18["Block 18\n0x63471c\n0x634724"]
    BB19["Block 19\n0x634728\n0x634740"]
    BB20["Block 20\n0x634740\n0x634740"]
    BB21["Block 21\n0x634740\n0x63474c"]
    BB22["Block 22\n0x634750\n0x634758"]
    BB23["Block 23\n0x63475c\n0x634774"]
    BB24["Block 24\n0x634774\n0x634774"]
    BB25["Block 25\n0x634774\n0x634780"]
    BB26["Block 26\n0x634784\n0x63478c"]
    BB27["Block 27\n0x634790\n0x6347a8"]
    BB28["Block 28\n0x6347a8\n0x6347a8"]
    BB29["Block 29\n0x6347a8\n0x6347b4"]
    BB30["Block 30\n0x6347b8\n0x6347c0"]
    BB31["Block 31\n0x6347c4\n0x6347dc"]
    BB32["Block 32\n0x6347dc\n0x6347dc"]
    BB33["Block 33\n0x6347dc\n0x6347e8"]
    BB34["Block 34\n0x6347ec\n0x6347f0"]
    BB35["Block 35\n0x634824\n0x634830"]
    BB36["Block 36\n0x6347f4\n0x63480c"]
    BB37["Block 37\n0x63480c\n0x63480c"]
    BB38["Block 38\n0x63480c\n0x634818"]
    BB39["Block 39\n0x634820\n0x634830"]
    BB40["Block 40\n0x634674\n0x634830"]
    BB41["Block 41\n0x634660\n0x634668"]
    BB42["Block 42\n0x63466c\n0x634670"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB40
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB41
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB39
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB39
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB39
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB5
    BB42 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634624 | 0x63463c | 0 | 1 |
| 1 | 0x63463c | 0x63463c | 2 | 2 |
| 2 | 0x634674 | 0x634830 | 1 | 0 |
| 3 | 0x634640 | 0x634648 | 1 | 2 |
| 4 | 0x63464c | 0x634650 | 1 | 1 |
| 5 | 0x634654 | 0x63465c | 2 | 2 |
| 6 | 0x63467c | 0x634688 | 1 | 2 |
| 7 | 0x63468c | 0x6346a4 | 1 | 2 |
| 8 | 0x6346a4 | 0x6346a4 | 1 | 1 |
| 9 | 0x6346a4 | 0x6346b0 | 2 | 2 |
| 10 | 0x6346b4 | 0x6346bc | 2 | 2 |
| 11 | 0x6346c0 | 0x6346d8 | 1 | 2 |
| 12 | 0x6346d8 | 0x6346d8 | 1 | 1 |
| 13 | 0x6346d8 | 0x6346e4 | 2 | 2 |
| 14 | 0x6346e8 | 0x6346f0 | 2 | 2 |
| 15 | 0x6346f4 | 0x63470c | 1 | 2 |
| 16 | 0x63470c | 0x63470c | 1 | 1 |
| 17 | 0x63470c | 0x634718 | 2 | 2 |
| 18 | 0x63471c | 0x634724 | 2 | 2 |
| 19 | 0x634728 | 0x634740 | 1 | 2 |
| 20 | 0x634740 | 0x634740 | 1 | 1 |
| 21 | 0x634740 | 0x63474c | 2 | 2 |
| 22 | 0x634750 | 0x634758 | 2 | 2 |
| 23 | 0x63475c | 0x634774 | 1 | 2 |
| 24 | 0x634774 | 0x634774 | 1 | 1 |
| 25 | 0x634774 | 0x634780 | 2 | 2 |
| 26 | 0x634784 | 0x63478c | 2 | 2 |
| 27 | 0x634790 | 0x6347a8 | 1 | 2 |
| 28 | 0x6347a8 | 0x6347a8 | 1 | 1 |
| 29 | 0x6347a8 | 0x6347b4 | 2 | 2 |
| 30 | 0x6347b8 | 0x6347c0 | 2 | 2 |
| 31 | 0x6347c4 | 0x6347dc | 1 | 2 |
| 32 | 0x6347dc | 0x6347dc | 1 | 1 |
| 33 | 0x6347dc | 0x6347e8 | 2 | 2 |
| 34 | 0x6347ec | 0x6347f0 | 2 | 2 |
| 35 | 0x634824 | 0x634830 | 1 | 0 |
| 36 | 0x6347f4 | 0x63480c | 1 | 2 |
| 37 | 0x63480c | 0x63480c | 1 | 1 |
| 38 | 0x63480c | 0x634818 | 2 | 2 |
| 39 | 0x634820 | 0x634830 | 8 | 0 |
| 40 | 0x634674 | 0x634830 | 1 | 0 |
| 41 | 0x634660 | 0x634668 | 1 | 2 |
| 42 | 0x63466c | 0x634670 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x634624\n0x63463f"]
    BB1["Block 1\n0x634640\n0x63464b"]
    BB2["Block 2\n0x63464c\n0x634653"]
    BB3["Block 3\n0x634654\n0x63465f"]
    BB4["Block 4\n0x634660\n0x63466b"]
    BB5["Block 5\n0x63466c\n0x634673"]
    BB6["Block 6\n0x634674\n0x63467b"]
    BB7["Block 7\n0x63467c\n0x63468b"]
    BB8["Block 8\n0x63468c\n0x6346b3"]
    BB9["Block 9\n0x6346b4\n0x6346bf"]
    BB10["Block 10\n0x6346c0\n0x6346e7"]
    BB11["Block 11\n0x6346e8\n0x6346f3"]
    BB12["Block 12\n0x6346f4\n0x63471b"]
    BB13["Block 13\n0x63471c\n0x634727"]
    BB14["Block 14\n0x634728\n0x63474f"]
    BB15["Block 15\n0x634750\n0x63475b"]
    BB16["Block 16\n0x63475c\n0x634783"]
    BB17["Block 17\n0x634784\n0x63478f"]
    BB18["Block 18\n0x634790\n0x6347b7"]
    BB19["Block 19\n0x6347b8\n0x6347c3"]
    BB20["Block 20\n0x6347c4\n0x6347eb"]
    BB21["Block 21\n0x6347ec\n0x6347f3"]
    BB22["Block 22\n0x6347f4\n0x63481b"]
    BB23["Block 23\n0x63481c\n0x63481f"]
    BB24["Block 24\n0x634820\n0x634823"]
    BB25["Block 25\n0x634824\n0x634833"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634624 | 0x63463f | 7 |
| 1 | 0x634640 | 0x63464b | 3 |
| 2 | 0x63464c | 0x634653 | 2 |
| 3 | 0x634654 | 0x63465f | 3 |
| 4 | 0x634660 | 0x63466b | 3 |
| 5 | 0x63466c | 0x634673 | 2 |
| 6 | 0x634674 | 0x63467b | 2 |
| 7 | 0x63467c | 0x63468b | 4 |
| 8 | 0x63468c | 0x6346b3 | 10 |
| 9 | 0x6346b4 | 0x6346bf | 3 |
| 10 | 0x6346c0 | 0x6346e7 | 10 |
| 11 | 0x6346e8 | 0x6346f3 | 3 |
| 12 | 0x6346f4 | 0x63471b | 10 |
| 13 | 0x63471c | 0x634727 | 3 |
| 14 | 0x634728 | 0x63474f | 10 |
| 15 | 0x634750 | 0x63475b | 3 |
| 16 | 0x63475c | 0x634783 | 10 |
| 17 | 0x634784 | 0x63478f | 3 |
| 18 | 0x634790 | 0x6347b7 | 10 |
| 19 | 0x6347b8 | 0x6347c3 | 3 |
| 20 | 0x6347c4 | 0x6347eb | 10 |
| 21 | 0x6347ec | 0x6347f3 | 2 |
| 22 | 0x6347f4 | 0x63481b | 10 |
| 23 | 0x63481c | 0x63481f | 1 |
| 24 | 0x634820 | 0x634823 | 1 |
| 25 | 0x634824 | 0x634833 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 10 | 11 |
| 14 | 15 |
| 18 | 19 |
| 22 | 23 |
| 26 | 27 |
| 30 | 31 |
| 34 | 35 |
| 34 | 36 |
| 5 | 41 |
| 3 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| call_arg | callee: (ram, 0x322290, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedsInterior["GetPedsInterior"]
    GetPedsInterior_caller["GetPedsInterior"]
    GetPedsInterior_caller --> GetPedsInterior
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
    IsPtInside_callee["IsPtInside"]
    GetPedsInterior -->|"call"| IsPtInside_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedsInterior` | `InteriorManager_c` | `0x330670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6346a8` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6346dc` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634710` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634744` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634778` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6347ac` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x6347e0` | No | Yes | IsPtInside |
| `IsPtInside` | `Interior_c` | `0x322290` | `0x634810` | No | Yes | IsPtInside |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493e8` | — | — | DATA | No | Yes |
| `0x33067c` | InteriorManager_c::GetPedsInterior | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a890` | — | — | INDIRECTION | No | Yes |
| `0x8d8bd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::GetPedsInterior | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

