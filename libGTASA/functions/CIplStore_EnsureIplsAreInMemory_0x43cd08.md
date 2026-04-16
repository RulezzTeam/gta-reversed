# Function: `EnsureIplsAreInMemory`

> **Qualified Name:** `CIplStore::EnsureIplsAreInMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43cd08` |
| **Signature** | `void EnsureIplsAreInMemory(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x43cd08` .. `0x43cebb` |

## Function Metadata

**Comment:**

IplStore.cpp:1020
DWARF DIE: 274efd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43cd08
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void EnsureIplsAreInMemory(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetIplsRequired @ 0x43c938 | CIplStore
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: GetScreenFadeStatus @ 0x3300c0 | CCamera
 * CALLEE: MessageScreen @ 0x32f5a0 | CMenuManager
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IplStore.cpp:1020
   DWARF DIE: 274efd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIplStore::EnsureIplsAreInMemory(CVector *posn)

{
  int iVar1;
  CPlayerPed *pCVar2;
  StorageType *pauVar3;
  long lVar4;
  long lVar5;
  uint8 *puVar6;
  float fVar7;
  
                    /* Unresolved local var: CEntity * pPlayer@[???]
                       Unresolved local var: int32 areaCode@[???] */
                    /* Begin: inline bool IsStreamingDisabled(void) */
  if ((!CStreaming::ms_disableStreaming) &&
     ((pCVar2 = FindPlayerPed(-1), pCVar2 == (CPlayerPed *)0x0 ||
      (pCVar2 = FindPlayerPed(-1),
      CGame::currArea == (pCVar2->super_CPed).super_CPhysical.super_CEntity.m_areaCode)))) {
    SetIplsRequired(posn,-1);
    lVar4 = 1;
    lVar5 = 99;
    puVar6 = &CStreaming::ms_aInfoForModel[0x62a8].m_status;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if (((-1 < (char)ms_pPool->m_aFlags[lVar4]) &&
          (pauVar3 = ms_pPool->m_aStorage, (*pauVar3)[lVar5] == '\0')) &&
         (pauVar3[-1][lVar5 + 0x33] != '\0')) {
                    /* Begin: inline bool DoesIntersect(CRect * this, CVector2D * v, float radius)
                        */
                    /* Begin: inline void CVector2D(CVector2D * this, CVector * v) */
        fVar7 = (posn->super_RwV3d).x;
        if (((*(float *)(pauVar3[-1] + lVar5 + 5) + 190.0 <= fVar7) &&
            (fVar7 <= *(float *)(pauVar3[-1] + lVar5 + 0xd) + -190.0)) &&
           ((fVar7 = (posn->super_RwV3d).y, *(float *)(pauVar3[-1] + lVar5 + 0x11) + 190.0 <= fVar7
            && ((fVar7 <= *(float *)(pauVar3[-1] + lVar5 + 9) + -190.0 && (*puVar6 != '\x01')))))) {
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
          CStreaming::RequestModel((int)lVar4 + 0x62a7,0x18);
          iVar1 = CCamera::GetScreenFadeStatus(&TheCamera);
          if (iVar1 == 0) {
            CMenuManager::MessageScreen(&FrontEndMenuManager,"LOADCOL",false,false);
          }
          CTimer::Suspend();
          CStreaming::LoadAllRequestedModels(true);
          CTimer::Resume();
        }
        pauVar3[-1][lVar5 + 0x33] = '\0';
      }
      lVar4 = lVar4 + 1;
      puVar6 = puVar6 + 0x14;
      lVar5 = lVar5 + 0x34;
    } while (lVar4 != 0x100);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43cd38` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9f2180, 1)` | Boolean NOT (logical negation) |
| 1 | `0x43cd38` | **CBRANCH** | `` | `(ram, 0x43ce9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x43cd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x43cd40` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x43cd40` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43cd40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43cd44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x43cd44` | **CBRANCH** | `` | `(ram, 0x43cd68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43cd4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x43cd4c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43cd4c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43cd4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43cd54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x43cd54` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43cd54` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x43cd54` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x43cd54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000216, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x43cd60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 18 | `0x43cd60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x43cd64` | **CBRANCH** | `` | `(ram, 0x43ce9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43cd68` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x43cd68` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x43cd68` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x43cd70` | **CALL** | `` | `(ram, 0x43c938, 8), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x43cd70` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43cd70` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43cd70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43cdb0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 28 | `0x43cdb4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x63, 8)` | Direct copy/assignment of a value |
| 29 | `0x43cdb8` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43cdb8` | **PTRADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000096, 8), (const, 0x62a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x43cdb8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43cdc4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x43cdc4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x43cdc4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x43cdc4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x43cdc4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x43cdc4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x43cdc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x43cdc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x43cdcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x43cdcc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x43cdd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000022e, 1)` | Signed integer less-than (<) |
| 43 | `0x43cdd0` | **CBRANCH** | `` | `(ram, 0x43ce88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x43cdd0` | **CAST** | `(unique, 0x1000022e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 45 | `0x43cdd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 46 | `0x43cdd4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x43cdd8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x43cdd8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x43cdd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x43cddc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x43cddc` | **CBRANCH** | `` | `(ram, 0x43ce88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x43cde4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x43cde4` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(register, 0x40c0, 8), (const, 0x33, 8)` | Integer addition |
| 54 | `0x43cde4` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x43cde4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x43cde4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013e, 8), (unique, 0x1000012e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x43cde8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x43cde8` | **CBRANCH** | `` | `(ram, 0x43ce88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x43cdec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 60 | `0x43cdec` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8)` | Integer addition |
| 61 | `0x43cdec` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x43cdec` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x43cdec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015e, 8), (unique, 0x1000014e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x43cdec` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x43cdf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 66 | `0x43cdf0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x43cdf0` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x43cdf4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 69 | `0x43cdf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x43cdfc` | **CBRANCH** | `` | `(ram, 0x43ce84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x43ce04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 72 | `0x43ce04` | **INT_ADD** | `(unique, 0x10000186, 8)` | `(register, 0x40c0, 8), (const, 0xd, 8)` | Integer addition |
| 73 | `0x43ce04` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x43ce04` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x43ce04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000196, 8), (unique, 0x10000186, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x43ce04` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 77 | `0x43ce08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 78 | `0x43ce10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 79 | `0x43ce10` | **CBRANCH** | `` | `(ram, 0x43ce84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x43ce14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 81 | `0x43ce14` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(register, 0x40c0, 8), (const, 0x11, 8)` | Integer addition |
| 82 | `0x43ce14` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x43ce14` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x43ce14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b6, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x43ce14` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 86 | `0x43ce18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x43ce18` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x43ce18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43ce1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| 90 | `0x43ce20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 91 | `0x43ce24` | **CBRANCH** | `` | `(ram, 0x43ce84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x43ce2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 93 | `0x43ce2c` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(register, 0x40c0, 8), (const, 0x9, 8)` | Integer addition |
| 94 | `0x43ce2c` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x43ce2c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x43ce2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001d6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x43ce2c` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 98 | `0x43ce30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc33e0000, 4)` | Floating-point addition |
| 99 | `0x43ce38` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 100 | `0x43ce38` | **CBRANCH** | `` | `(ram, 0x43ce84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x43ce3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 102 | `0x43ce40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 103 | `0x43ce44` | **CBRANCH** | `` | `(ram, 0x43ce84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x43ce48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (const, 0x62a7, 4)` | Integer addition |
| 105 | `0x43ce48` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x43ce50` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4)` | Direct function call |
| 107 | `0x43ce50` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43ce50` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43ce50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43ce58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x1000009e, 8)` | Direct function call |
| 111 | `0x43ce58` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43ce58` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x43ce58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x43ce58` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x43ce5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x43ce5c` | **CBRANCH** | `` | `(ram, 0x43ce74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x43ce70` | **CALL** | `` | `(ram, 0x32f5a0, 8), (unique, 0x100000a6, 8), (unique, 0x1000008e, 8),...` | Direct function call |
| 118 | `0x43ce70` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43ce70` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43ce70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43ce70` | **COPY** | `(unique, 0x1000008e, 8)` | `(const, 0x839134, 8)` | Direct copy/assignment of a value |
| 122 | `0x43ce70` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x43ce74` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 124 | `0x43ce74` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43ce74` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x43ce74` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43ce74` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x43ce74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43ce74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x43ce7c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 131 | `0x43ce7c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x43ce7c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x43ce7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x43ce80` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 135 | `0x43ce80` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43ce80` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43ce80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x43ce84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x43ce84` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43ce84` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x43ce84` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x43ce84` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x43ce84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43ce84` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x43ce84` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(register, 0x40c0, 8), (const, 0x33, 8)` | Integer addition |
| 146 | `0x43ce84` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x43ce84` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x43ce84` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000206, 8), (unique, 0x100001f6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x43ce88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x43ce88` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x43ce88` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x43ce88` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x43ce8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x43ce90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 155 | `0x43ce94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x34, 8)` | Integer addition |
| 156 | `0x43ce98` | **CBRANCH** | `` | `(ram, 0x43cdc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x43ce9c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x43ce9c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x43ce9c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x43ceb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 161 | `0x43ceb8` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 162 | `0x43ceb8` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 163 | `0x43ceb8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 180 | 1184 | 1004 |
| fVar7 | (register, 0x5000, 4) | ? | — | 245 | 1196 | 951 |
| posn | (register, 0x4000, 8) | ? | — | 87 | 1513 | 1426 |
| pauVar3 | (register, 0x4040, 8) | ? | — | 152 | 1548 | 1396 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 356 | 906 | 550 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 143 | 906 | 763 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 119 | 906 | 787 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 380 | 908 | 528 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 380 | 1547 | 1167 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 120 | 908 | 788 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 363 | 911 | 548 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 911 | 1509 | 598 |
| puVar6 | (register, 0x40d0, 8) | ? | — | 304 | 911 | 607 |
| iVar1 | (register, 0x4000, 4) | ? | — | 331 | 332 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 1506 | 1443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x43cdc4 | PTRADD@0x43cdcc, SUBPIECE@0x43ce48, INT_ADD@0x43ce88 |
| lVar5 | (register, 0x40c0, 8) | 0x43cdc4 | PTRADD@0x43cdd8, INT_ADD@0x43cde4, INT_ADD@0x43cdec, INT_ADD@0x43ce04, INT_ADD@0x43ce14... |
| puVar6 | (register, 0x40d0, 8) | 0x43cdc4 | LOAD@0x43ce3c, PTRADD@0x43ce8c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 347 | Edges: 346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43cd08 | — |
| block_1 | BlockNode | B1 | 0x43cd3c | — |
| block_2 | BlockNode | B2 | 0x43cd48 | — |
| block_3 | BlockNode | B3 | 0x43cd68 | — |
| block_4 | BlockNode | B4 | 0x43cdc4 | — |
| block_5 | BlockNode | B5 | 0x43cdd4 | — |
| block_6 | BlockNode | B6 | 0x43cde0 | — |
| block_7 | BlockNode | B7 | 0x43cdec | — |
| block_8 | BlockNode | B8 | 0x43ce00 | — |
| block_9 | BlockNode | B9 | 0x43ce14 | — |
| block_10 | BlockNode | B10 | 0x43ce28 | — |
| block_11 | BlockNode | B11 | 0x43ce3c | — |
| block_12 | BlockNode | B12 | 0x43ce48 | — |
| block_13 | BlockNode | B13 | 0x43ce60 | — |
| block_14 | BlockNode | B14 | 0x43ce74 | — |
| block_15 | BlockNode | B15 | 0x43ce84 | — |
| block_16 | BlockNode | B16 | 0x43ce88 | — |
| block_17 | BlockNode | B17 | 0x43ce9c | — |
| stmt_0 | StmtNode | assignment | 0x43cd38 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x43cd38 | 1 |
| expr_3 | ExprNode | None (ram, 0x43ce9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x43cd40 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43cd40 | 3 |
| expr_7 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43cd40 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43cd40 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43cd44 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x43cd44 | 7 |
| expr_15 | ExprNode | None (ram, 0x43cd68, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x43cd4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43cd4c | 9 |
| expr_19 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43cd4c | 10 |
| expr_21 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43cd4c | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | load | 0x43cd54 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43cd54 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43cd54 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43cd54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43cd54 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000216, 8), (const, 0x4b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43cd60 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43cd60 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x43cd64 | 19 |
| expr_39 | ExprNode | None (ram, 0x43ce9c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43cd68 | 20 |
| expr_41 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43cd68 | 21 |
| expr_43 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x43cd68 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_46 | StmtNode | call | 0x43cd70 | 23 |
| expr_47 | ExprNode | None (ram, 0x43c938, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43cd70 | 24 |
| expr_49 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43cd70 | 25 |
| expr_51 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43cd70 | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43cdb0 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43cdb4 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 8) (const, 0x63, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43cdb8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43cdb8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000096, 8), (const, 0x62a8, 8), (const, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x43cdb8 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000be, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43cdc4 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43cdc4 | 33 |
| expr_67 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x43cdc4 | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x43cdc4 | 35 |
| expr_71 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43cdc4 | 36 |
| expr_73 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x43cdc4 | 37 |
| expr_75 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_76 | StmtNode | load | 0x43cdc8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43cdc8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43cdcc | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | load | 0x43cdcc | 41 |
| expr_83 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43cdd0 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000022e, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x43cdd0 | 43 |
| expr_87 | ExprNode | None (ram, 0x43ce88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x43cdd0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_90 | StmtNode | load | 0x43cdd4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x43cdd4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d6, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x43cdd8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x43cdd8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000106, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43cdd8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x43cddc | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x43cddc | 51 |
| expr_103 | ExprNode | None (ram, 0x43ce88, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | load | 0x43cde4 | 52 |
| expr_105 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43cde4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40c0, 8), (const, 0x33, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43cde4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000136, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x43cde4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43cde4 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013e, 8), (unique, 0x1000012e, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x43cde8 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x43cde8 | 58 |
| expr_117 | ExprNode | None (ram, 0x43ce88, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x43cdec | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000022f, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x43cdec | 60 |
| expr_121 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40c0, 8), (const, 0x5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x43cdec | 61 |
| expr_123 | ExprNode | (unique, 0x10000156, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_124 | StmtNode | assignment | 0x43cdec | 62 |
| expr_125 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x43cdec | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015e, 8), (unique, 0x1000014e, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x43cdec | 64 |
| expr_129 | ExprNode | (unique, 0x1000022f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x43cdf0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43cdf0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43cdf0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43cdf4 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x433e0000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43cdf8 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x43cdfc | 70 |
| expr_141 | ExprNode | None (ram, 0x43ce84, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x43ce04 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43ce04 | 72 |
| expr_145 | ExprNode | (unique, 0x10000186, 8) (register, 0x40c0, 8), (const, 0xd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43ce04 | 73 |
| expr_147 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_148 | StmtNode | assignment | 0x43ce04 | 74 |
| expr_149 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43ce04 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000196, 8), (unique, 0x10000186, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x43ce04 | 76 |
| expr_153 | ExprNode | (unique, 0x10000237, 8) (unique, 0xcb00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43ce08 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43ce10 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x43ce10 | 79 |
| expr_159 | ExprNode | None (ram, 0x43ce84, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | load | 0x43ce14 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x43ce14 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40c0, 8), (const, 0x11, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x43ce14 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x43ce14 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x43ce14 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b6, 8), (unique, 0x100001a6, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x43ce14 | 85 |
| expr_171 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x43ce18 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x43ce18 | 87 |
| expr_175 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43ce18 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x43ce1c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x433e0000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x43ce20 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x43ce24 | 91 |
| expr_183 | ExprNode | None (ram, 0x43ce84, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | load | 0x43ce2c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000247, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x43ce2c | 93 |
| expr_187 | ExprNode | (unique, 0x100001d6, 8) (register, 0x40c0, 8), (const, 0x9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x43ce2c | 94 |
| expr_189 | ExprNode | (unique, 0x100001de, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_190 | StmtNode | assignment | 0x43ce2c | 95 |
| expr_191 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43ce2c | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e6, 8), (unique, 0x100001d6, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x43ce2c | 97 |
| expr_195 | ExprNode | (unique, 0x10000247, 8) (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43ce30 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc33e0000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43ce38 | 99 |
| expr_199 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x43ce38 | 100 |
| expr_201 | ExprNode | None (ram, 0x43ce84, 1), (unique, 0x2800, 1) | — | — |
| stmt_202 | StmtNode | load | 0x43ce3c | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x43ce40 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x43ce44 | 103 |
| expr_207 | ExprNode | None (ram, 0x43ce84, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x43ce48 | 104 |
| expr_209 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b8, 4), (const, 0x62a7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x43ce48 | 105 |
| expr_211 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x43ce50 | 106 |
| expr_213 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43ce50 | 107 |
| expr_215 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x148, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43ce50 | 108 |
| expr_217 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x148, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43ce50 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x148, 4) | — | — |
| stmt_220 | StmtNode | call | 0x43ce58 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x3300c0, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x43ce58 | 111 |
| expr_223 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x14b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43ce58 | 112 |
| expr_225 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x14b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43ce58 | 113 |
| expr_227 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x14b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x43ce58 | 114 |
| expr_229 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x43ce5c | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x43ce5c | 116 |
| expr_233 | ExprNode | None (ram, 0x43ce74, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | call | 0x43ce70 | 117 |
| expr_235 | ExprNode | None (ram, 0x32f5a0, 8), (unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (c... | — | — |
| stmt_236 | StmtNode | assignment | 0x43ce70 | 118 |
| expr_237 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x155, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43ce70 | 119 |
| expr_239 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x155, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43ce70 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x155, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43ce70 | 121 |
| expr_243 | ExprNode | (unique, 0x1000008e, 8) (const, 0x839134, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x43ce70 | 122 |
| expr_245 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_246 | StmtNode | call | 0x43ce74 | 123 |
| expr_247 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x43ce74 | 124 |
| expr_249 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x157, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43ce74 | 125 |
| expr_251 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x43ce74 | 126 |
| expr_253 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x157, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43ce74 | 127 |
| expr_255 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x43ce74 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x157, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43ce74 | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_260 | StmtNode | call | 0x43ce7c | 130 |
| expr_261 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x43ce7c | 131 |
| expr_263 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x15a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43ce7c | 132 |
| expr_265 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x15a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x43ce7c | 133 |
| expr_267 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15a, 4) | — | — |
| stmt_268 | StmtNode | call | 0x43ce80 | 134 |
| expr_269 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x43ce80 | 135 |
| expr_271 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x15c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43ce80 | 136 |
| expr_273 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x15c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43ce80 | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15c, 4) | — | — |
| stmt_276 | StmtNode | store | 0x43ce84 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x43ce84 | 139 |
| expr_279 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x160, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43ce84 | 140 |
| expr_281 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_282 | StmtNode | assignment | 0x43ce84 | 141 |
| expr_283 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x160, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x43ce84 | 142 |
| expr_285 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_286 | StmtNode | assignment | 0x43ce84 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x160, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43ce84 | 144 |
| expr_289 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_290 | StmtNode | assignment | 0x43ce84 | 145 |
| expr_291 | ExprNode | (unique, 0x100001f6, 8) (register, 0x40c0, 8), (const, 0x33, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43ce84 | 146 |
| expr_293 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x43ce84 | 147 |
| expr_295 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43ce84 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000206, 8), (unique, 0x100001f6, 8), (const,... | — | — |
| stmt_298 | StmtNode | assignment | 0x43ce88 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x43ce88 | 150 |
| expr_301 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x43ce88 | 151 |
| expr_303 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_304 | StmtNode | assignment | 0x43ce88 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x43ce8c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x43ce90 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x43ce94 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x34, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x43ce98 | 156 |
| expr_313 | ExprNode | None (ram, 0x43cdc4, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x43ce9c | 157 |
| expr_315 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x43ce9c | 158 |
| expr_317 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x43ce9c | 159 |
| expr_319 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_320 | StmtNode | return | 0x43ceb8 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x43ceb8 | 161 |
| expr_323 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x43ceb8 | 162 |
| expr_325 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x43ceb8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43cd38 | (unique, 0x31300, 1) = bool_negate((ram, 0x9f2180, 1)) | (unique, 0x31300, 1) | (ram, 0x9f2180, 1) | inferred |
| 1 | 0x43cd38 | if ((unique, 0x31300, 1)) goto (ram, 0x43ce9c, 1) |  | (ram, 0x43ce9c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x43cd40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x43cd40 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3a, 4) | inferred |
| 4 | 0x43cd40 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x3a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x3a, 4) | inferred |
| 5 | 0x43cd40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x43cd44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43cd44 | if ((unique, 0x31600, 1)) goto (ram, 0x43cd68, 1) |  | (ram, 0x43cd68, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x43cd4c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x43cd4c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x43cd4c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x3f, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x3f, 4) | inferred |
| 11 | 0x43cd4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f, 4) | inferred |
| 12 | 0x43cd54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x43cd54 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x43cd54 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 15 | 0x43cd54 | (unique, 0x10000216, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x43cd54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000216, 8), (const, 0x4b, 8) | inferred |
| 17 | 0x43cd60 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4040, 4) | inferred |
| 18 | 0x43cd60 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x43cd64 | if ((register, 0x108, 1)) goto (ram, 0x43ce9c, 1) |  | (ram, 0x43ce9c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x43cd68 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 21 | 0x43cd68 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 22 | 0x43cd68 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 23 | 0x43cd70 | (ram, 0x43c938, 8)((register, 0x4000, 8), (const, 0xffffffff, 4)) |  | (ram, 0x43c938, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x43cd70 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x57, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x57, 4) | inferred |
| 25 | 0x43cd70 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x57, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x57, 4) | inferred |
| 26 | 0x43cd70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x57, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x57, 4) | inferred |
| 27 | 0x43cdb0 | (register, 0x40b8, 8) = copy((const, 0x1, 8)) | (register, 0x40b8, 8) | (const, 0x1, 8) | inferred |
| 28 | 0x43cdb4 | (register, 0x40c0, 8) = copy((const, 0x63, 8)) | (register, 0x40c0, 8) | (const, 0x63, 8) | inferred |
| 29 | 0x43cdb8 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 30 | 0x43cdb8 | (unique, 0x100000be, 8) = ptradd((unique, 0x10000096, 8), (const, 0x62a8, 8), (const, 0x14, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000096, 8), (const, 0x62a8, 8), (const, 0x14, 8) | inferred |
| 31 | 0x43cdb8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000be, 8), (const, 0x10, 8) | inferred |
| 32 | 0x43cdc4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x43cdc4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x43cdc4 | (register, 0x40d0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x43cdc4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 36 | 0x43cdc4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 37 | 0x43cdc4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 38 | 0x43cdc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x43cdc8 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x43cdcc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x43cdcc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x43cdd0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000022e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000022e, 1) | inferred |
| 43 | 0x43cdd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x43ce88, 1) |  | (ram, 0x43ce88, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x43cdd0 | (unique, 0x1000022e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000022e, 1) | (unique, 0x4b700, 1) | inferred |
| 45 | 0x43cdd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 46 | 0x43cdd4 | (unique, 0x100000d6, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 47 | 0x43cdd8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x43cdd8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x43cdd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000106, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 50 | 0x43cddc | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 51 | 0x43cddc | if ((unique, 0x31300, 1)) goto (ram, 0x43ce88, 1) |  | (ram, 0x43ce88, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x43cde4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x43cde4 | (unique, 0x1000012e, 8) = (register, 0x40c0, 8) + (const, 0x33, 8) | (unique, 0x1000012e, 8) | (register, 0x40c0, 8), (const, 0x33, 8) | exact |
| 54 | 0x43cde4 | (unique, 0x10000136, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000136, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 55 | 0x43cde4 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 56 | 0x43cde4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0x1000012e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013e, 8), (unique, 0x1000012e, 8), (const, 0x1, 8) | inferred |
| 57 | 0x43cde8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 58 | 0x43cde8 | if ((unique, 0x31500, 1)) goto (ram, 0x43ce88, 1) |  | (ram, 0x43ce88, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x43cdec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 60 | 0x43cdec | (unique, 0x1000014e, 8) = (register, 0x40c0, 8) + (const, 0x5, 8) | (unique, 0x1000014e, 8) | (register, 0x40c0, 8), (const, 0x5, 8) | exact |
| 61 | 0x43cdec | (unique, 0x10000156, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x10000156, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 62 | 0x43cdec | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 63 | 0x43cdec | (unique, 0xcb00, 8) = ptradd((unique, 0x1000015e, 8), (unique, 0x1000014e, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015e, 8), (unique, 0x1000014e, 8), (const, 0x1, 8) | inferred |
| 64 | 0x43cdec | (unique, 0x1000022f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000022f, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x43cdf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 66 | 0x43cdf0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x43cdf0 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 68 | 0x43cdf4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x433e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x433e0000, 4) | inferred |
| 69 | 0x43cdf8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x43cdfc | if ((register, 0x100, 1)) goto (ram, 0x43ce84, 1) |  | (ram, 0x43ce84, 1), (register, 0x100, 1) | inferred |
| 71 | 0x43ce04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 72 | 0x43ce04 | (unique, 0x10000186, 8) = (register, 0x40c0, 8) + (const, 0xd, 8) | (unique, 0x10000186, 8) | (register, 0x40c0, 8), (const, 0xd, 8) | exact |
| 73 | 0x43ce04 | (unique, 0x1000018e, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 74 | 0x43ce04 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 75 | 0x43ce04 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000196, 8), (unique, 0x10000186, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000196, 8), (unique, 0x10000186, 8), (const, 0x1, 8) | inferred |
| 76 | 0x43ce04 | (unique, 0x10000237, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000237, 8) | (unique, 0xcb00, 8) | inferred |
| 77 | 0x43ce08 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc33e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc33e0000, 4) | inferred |
| 78 | 0x43ce10 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x43ce10 | if ((unique, 0x2800, 1)) goto (ram, 0x43ce84, 1) |  | (ram, 0x43ce84, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x43ce14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 81 | 0x43ce14 | (unique, 0x100001a6, 8) = (register, 0x40c0, 8) + (const, 0x11, 8) | (unique, 0x100001a6, 8) | (register, 0x40c0, 8), (const, 0x11, 8) | exact |
| 82 | 0x43ce14 | (unique, 0x100001ae, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x100001ae, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 83 | 0x43ce14 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 84 | 0x43ce14 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001b6, 8), (unique, 0x100001a6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b6, 8), (unique, 0x100001a6, 8), (const, 0x1, 8) | inferred |
| 85 | 0x43ce14 | (unique, 0x1000023f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023f, 8) | (unique, 0xcb00, 8) | inferred |
| 86 | 0x43ce18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x43ce18 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x43ce18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 89 | 0x43ce1c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x433e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x433e0000, 4) | inferred |
| 90 | 0x43ce20 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x43ce24 | if ((register, 0x100, 1)) goto (ram, 0x43ce84, 1) |  | (ram, 0x43ce84, 1), (register, 0x100, 1) | inferred |
| 92 | 0x43ce2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 93 | 0x43ce2c | (unique, 0x100001d6, 8) = (register, 0x40c0, 8) + (const, 0x9, 8) | (unique, 0x100001d6, 8) | (register, 0x40c0, 8), (const, 0x9, 8) | exact |
| 94 | 0x43ce2c | (unique, 0x100001de, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x100001de, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 95 | 0x43ce2c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 96 | 0x43ce2c | (unique, 0xcb00, 8) = ptradd((unique, 0x100001e6, 8), (unique, 0x100001d6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e6, 8), (unique, 0x100001d6, 8), (const, 0x1, 8) | inferred |
| 97 | 0x43ce2c | (unique, 0x10000247, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000247, 8) | (unique, 0xcb00, 8) | inferred |
| 98 | 0x43ce30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc33e0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc33e0000, 4) | inferred |
| 99 | 0x43ce38 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x43ce38 | if ((unique, 0x2800, 1)) goto (ram, 0x43ce84, 1) |  | (ram, 0x43ce84, 1), (unique, 0x2800, 1) | inferred |
| 101 | 0x43ce3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 102 | 0x43ce40 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 103 | 0x43ce44 | if ((register, 0x108, 1)) goto (ram, 0x43ce84, 1) |  | (ram, 0x43ce84, 1), (register, 0x108, 1) | inferred |
| 104 | 0x43ce48 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (const, 0x62a7, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (const, 0x62a7, 4) | exact |
| 105 | 0x43ce48 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 106 | 0x43ce50 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x18, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x18, 4) | inferred |
| 107 | 0x43ce50 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x148, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x148, 4) | inferred |
| 108 | 0x43ce50 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x148, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x148, 4) | inferred |
| 109 | 0x43ce50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x148, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x148, 4) | inferred |
| 110 | 0x43ce58 | (register, 0x4000, 4) = (ram, 0x3300c0, 8)((unique, 0x1000009e, 8)) | (register, 0x4000, 4) | (ram, 0x3300c0, 8), (unique, 0x1000009e, 8) | inferred |
| 111 | 0x43ce58 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x14b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x14b, 4) | inferred |
| 112 | 0x43ce58 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x14b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x14b, 4) | inferred |
| 113 | 0x43ce58 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14b, 4) | inferred |
| 114 | 0x43ce58 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 115 | 0x43ce5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x43ce5c | if ((unique, 0x31300, 1)) goto (ram, 0x43ce74, 1) |  | (ram, 0x43ce74, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x43ce70 | (ram, 0x32f5a0, 8)((unique, 0x100000a6, 8), (unique, 0x1000008e, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x32f5a0, 8), (unique, 0x100000a6, 8), (unique, 0x1000008e, 8... | inferred |
| 118 | 0x43ce70 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x155, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x155, 4) | inferred |
| 119 | 0x43ce70 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x155, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x155, 4) | inferred |
| 120 | 0x43ce70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x155, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x155, 4) | inferred |
| 121 | 0x43ce70 | (unique, 0x1000008e, 8) = copy((const, 0x839134, 8)) | (unique, 0x1000008e, 8) | (const, 0x839134, 8) | inferred |
| 122 | 0x43ce70 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 123 | 0x43ce74 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 124 | 0x43ce74 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x157, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x157, 4) | inferred |
| 125 | 0x43ce74 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 126 | 0x43ce74 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x157, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x157, 4) | inferred |
| 127 | 0x43ce74 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 128 | 0x43ce74 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x157, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x157, 4) | inferred |
| 129 | 0x43ce74 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 130 | 0x43ce7c | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 131 | 0x43ce7c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x15a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x15a, 4) | inferred |
| 132 | 0x43ce7c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x15a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x15a, 4) | inferred |
| 133 | 0x43ce7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15a, 4) | inferred |
| 134 | 0x43ce80 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 135 | 0x43ce80 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x15c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x15c, 4) | inferred |
| 136 | 0x43ce80 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x15c, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x15c, 4) | inferred |
| 137 | 0x43ce80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15c, 4) | inferred |
| 138 | 0x43ce84 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 139 | 0x43ce84 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x160, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x160, 4) | inferred |
| 140 | 0x43ce84 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 141 | 0x43ce84 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x160, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x160, 4) | inferred |
| 142 | 0x43ce84 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 143 | 0x43ce84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x160, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x160, 4) | inferred |
| 144 | 0x43ce84 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 145 | 0x43ce84 | (unique, 0x100001f6, 8) = (register, 0x40c0, 8) + (const, 0x33, 8) | (unique, 0x100001f6, 8) | (register, 0x40c0, 8), (const, 0x33, 8) | exact |
| 146 | 0x43ce84 | (unique, 0x100001fe, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x34... | inferred |
| 147 | 0x43ce84 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 148 | 0x43ce84 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x100001f6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000206, 8), (unique, 0x100001f6, 8), (const, 0x1, 8) | inferred |
| 149 | 0x43ce88 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 150 | 0x43ce88 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 151 | 0x43ce88 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 152 | 0x43ce88 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 153 | 0x43ce8c | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 154 | 0x43ce90 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 155 | 0x43ce94 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x34, 8) | exact |
| 156 | 0x43ce98 | if ((register, 0x108, 1)) goto (ram, 0x43cdc4, 1) |  | (ram, 0x43cdc4, 1), (register, 0x108, 1) | inferred |
| 157 | 0x43ce9c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 158 | 0x43ce9c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 159 | 0x43ce9c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 160 | 0x43ceb8 | return  |  | (const, 0x0, 8) | inferred |
| 161 | 0x43ceb8 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 162 | 0x43ceb8 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 163 | 0x43ceb8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x43cd08\n0x43cd38"]
    BB1["Block 1\n0x43cd3c\n0x43cd44"]
    BB2["Block 2\n0x43cd48\n0x43cd64"]
    BB3["Block 3\n0x43cd68\n0x43cdc0"]
    BB4["Block 4\n0x43cdc4\n0x43cdd0"]
    BB5["Block 5\n0x43cdd4\n0x43cddc"]
    BB6["Block 6\n0x43cde0\n0x43cde8"]
    BB7["Block 7\n0x43cdec\n0x43cdfc"]
    BB8["Block 8\n0x43ce00\n0x43ce10"]
    BB9["Block 9\n0x43ce14\n0x43ce24"]
    BB10["Block 10\n0x43ce28\n0x43ce38"]
    BB11["Block 11\n0x43ce3c\n0x43ce44"]
    BB12["Block 12\n0x43ce48\n0x43ce5c"]
    BB13["Block 13\n0x43ce60\n0x43ce70"]
    BB14["Block 14\n0x43ce74\n0x43ce80"]
    BB15["Block 15\n0x43ce84\n0x43ce84"]
    BB16["Block 16\n0x43ce88\n0x43ce98"]
    BB17["Block 17\n0x43ce9c\n0x43ceb8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43cd08 | 0x43cd38 | 0 | 2 |
| 1 | 0x43cd3c | 0x43cd44 | 1 | 2 |
| 2 | 0x43cd48 | 0x43cd64 | 1 | 2 |
| 3 | 0x43cd68 | 0x43cdc0 | 2 | 1 |
| 4 | 0x43cdc4 | 0x43cdd0 | 2 | 2 |
| 5 | 0x43cdd4 | 0x43cddc | 1 | 2 |
| 6 | 0x43cde0 | 0x43cde8 | 1 | 2 |
| 7 | 0x43cdec | 0x43cdfc | 1 | 2 |
| 8 | 0x43ce00 | 0x43ce10 | 1 | 2 |
| 9 | 0x43ce14 | 0x43ce24 | 1 | 2 |
| 10 | 0x43ce28 | 0x43ce38 | 1 | 2 |
| 11 | 0x43ce3c | 0x43ce44 | 1 | 2 |
| 12 | 0x43ce48 | 0x43ce5c | 1 | 2 |
| 13 | 0x43ce60 | 0x43ce70 | 1 | 1 |
| 14 | 0x43ce74 | 0x43ce80 | 2 | 1 |
| 15 | 0x43ce84 | 0x43ce84 | 6 | 1 |
| 16 | 0x43ce88 | 0x43ce98 | 4 | 2 |
| 17 | 0x43ce9c | 0x43ceb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x43cd08\n0x43cd3b"]
    BB1["Block 1\n0x43cd3c\n0x43cd47"]
    BB2["Block 2\n0x43cd48\n0x43cd67"]
    BB3["Block 3\n0x43cd68\n0x43cdc3"]
    BB4["Block 4\n0x43cdc4\n0x43cdd3"]
    BB5["Block 5\n0x43cdd4\n0x43cddf"]
    BB6["Block 6\n0x43cde0\n0x43cdeb"]
    BB7["Block 7\n0x43cdec\n0x43cdff"]
    BB8["Block 8\n0x43ce00\n0x43ce13"]
    BB9["Block 9\n0x43ce14\n0x43ce27"]
    BB10["Block 10\n0x43ce28\n0x43ce3b"]
    BB11["Block 11\n0x43ce3c\n0x43ce47"]
    BB12["Block 12\n0x43ce48\n0x43ce5f"]
    BB13["Block 13\n0x43ce60\n0x43ce73"]
    BB14["Block 14\n0x43ce74\n0x43ce83"]
    BB15["Block 15\n0x43ce84\n0x43ce87"]
    BB16["Block 16\n0x43ce88\n0x43ce9b"]
    BB17["Block 17\n0x43ce9c\n0x43cebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB4
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43cd08 | 0x43cd3b | 13 |
| 1 | 0x43cd3c | 0x43cd47 | 3 |
| 2 | 0x43cd48 | 0x43cd67 | 8 |
| 3 | 0x43cd68 | 0x43cdc3 | 23 |
| 4 | 0x43cdc4 | 0x43cdd3 | 4 |
| 5 | 0x43cdd4 | 0x43cddf | 3 |
| 6 | 0x43cde0 | 0x43cdeb | 3 |
| 7 | 0x43cdec | 0x43cdff | 5 |
| 8 | 0x43ce00 | 0x43ce13 | 5 |
| 9 | 0x43ce14 | 0x43ce27 | 5 |
| 10 | 0x43ce28 | 0x43ce3b | 5 |
| 11 | 0x43ce3c | 0x43ce47 | 3 |
| 12 | 0x43ce48 | 0x43ce5f | 6 |
| 13 | 0x43ce60 | 0x43ce73 | 5 |
| 14 | 0x43ce74 | 0x43ce83 | 4 |
| 15 | 0x43ce84 | 0x43ce87 | 1 |
| 16 | 0x43ce88 | 0x43ce9b | 5 |
| 17 | 0x43ce9c | 0x43cebb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 4 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x43c938, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x32f5a0, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnsureIplsAreInMemory["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller["EnsureIplsAreInMemory"]
    EnsureIplsAreInMemory_caller --> EnsureIplsAreInMemory
    FindPlayerPed_callee["FindPlayerPed"]
    EnsureIplsAreInMemory -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    EnsureIplsAreInMemory -->|"call"| FindPlayerPed_callee
    SetIplsRequired_callee["SetIplsRequired"]
    EnsureIplsAreInMemory -->|"call"| SetIplsRequired_callee
    RequestModel_callee["RequestModel"]
    EnsureIplsAreInMemory -->|"call"| RequestModel_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    EnsureIplsAreInMemory -->|"call"| GetScreenFadeStatus_callee
    MessageScreen_callee["MessageScreen"]
    EnsureIplsAreInMemory -->|"call"| MessageScreen_callee
    Suspend_callee["Suspend"]
    EnsureIplsAreInMemory -->|"call"| Suspend_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    EnsureIplsAreInMemory -->|"call"| LoadAllRequestedModels_callee
    Resume_callee["Resume"]
    EnsureIplsAreInMemory -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnsureIplsAreInMemory` | `CIplStore` | `0x330930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43cd40` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x43cd4c` | No | Yes | FindPlayerPed |
| `SetIplsRequired` | `CIplStore` | `0x43c938` | `0x43cd70` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43ce50` | No | Yes | RequestModel |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x43ce58` | No | Yes | GetScreenFadeStatus |
| `MessageScreen` | `CMenuManager` | `0x32f5a0` | `0x43ce70` | No | Yes | MessageScreen |
| `Suspend` | `CTimer` | `0x326440` | `0x43ce74` | No | Yes | Suspend |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x43ce7c` | No | Yes | LoadAllRequestedModels |
| `Resume` | `CTimer` | `0x32f900` | `0x43ce80` | No | Yes | Resume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949548` | — | — | DATA | No | Yes |
| `0x33093c` | CIplStore::EnsureIplsAreInMemory | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1e0` | — | — | INDIRECTION | No | Yes |
| `0x8a5948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CIplStore::EnsureIplsAreInMemory | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

