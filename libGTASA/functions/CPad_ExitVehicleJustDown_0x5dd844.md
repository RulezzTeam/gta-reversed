# Function: `ExitVehicleJustDown`

> **Qualified Name:** `CPad::ExitVehicleJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd844` |
| **Signature** | `bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle * pVehicle, bool bEntering, CVector * vecVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x5dd844` .. `0x5dd943` |

## Function Metadata

**Comment:**

Pad.cpp:2879
DWARF DIE: a1338c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle * pVehicle, bool bEntering, CVector * vecVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd844
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle * pVehicle, bool bEntering, CVector * vecVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: SetEnterCarVehicleType @ 0x31a960 | CWidgetButtonEnterCar
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonEnterCar": ignoring overlapping field "m_fRadians" */
/* Pad.cpp:2879
   DWARF DIE: a1338c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ExitVehicleJustDown(CPad * this, bool bCheckTouch, CVehicle *
   pVehicle, bool bEntering, CVector * vecVehicle) */

bool __thiscall
CPad::ExitVehicleJustDown
          (CPad *this,bool bCheckTouch,CVehicle *pVehicle,bool bEntering,CVector *vecVehicle)

{
  bool bVar1;
  bool bVar2;
  int nVehicleType;
  uint32 hFlagsLocal;
  int nModelIndex;
  
  if ((((this->DisablePlayerControls == 0) && (this->bDisablePlayerEnterCar == '\0')) &&
      (this->bRhythm == '\0')) && (this->bDoorsLocked == '\0')) {
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
    if (CTouchInterface::m_pWidgets[0xe] == (CWidget *)0x0) {
      if (!bCheckTouch) goto LAB_005dd888;
    }
    else {
      bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xe]);
      if (bVar1) {
        return false;
      }
      if (!bCheckTouch) {
        return false;
      }
    }
    if (pVehicle == (CVehicle *)0x0) {
      nVehicleType = -1;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int nVehicleType@[???]
                       Begin: inline int32 GetVehicleType(CVehicle * this) */
      nVehicleType = pVehicle->m_vehicleType;
    }
    if (CWorld::Players[0].pRemoteVehicle != (CVehicle *)0x0) {
      nVehicleType = (CWorld::Players[0].pRemoteVehicle)->m_vehicleType;
    }
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: CWidgetButtonEnterCar * pWidgetButtonEnterCar@[???] */
    if (CTouchInterface::m_pWidgets[0] != (CWidget *)0x0) {
      if (pVehicle == (CVehicle *)0x0) {
        hFlagsLocal = 0;
        nModelIndex = -1;
      }
      else {
        hFlagsLocal = pVehicle->hFlagsLocal;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
        nModelIndex = (int)(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
      }
      CWidgetButtonEnterCar::SetEnterCarVehicleType
                ((CWidgetButtonEnterCar *)CTouchInterface::m_pWidgets[0],nVehicleType,hFlagsLocal,
                 bEntering,vecVehicle,nModelIndex);
    }
    bVar2 = CTouchInterface::IsReleased(WIDGET_ENTER_CAR,(CVector2D *)0x0,1);
    bVar1 = false;
    if (bVar2) {
      bVar1 = true;
      CWidgetHelpText::ConditionSatisfied(1);
    }
  }
  else {
LAB_005dd888:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd86c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd86c` | **CBRANCH** | `` | `(ram, 0x5dd888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12d, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd874` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd874` | **CBRANCH** | `` | `(ram, 0x5dd888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5dd878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd87c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5dd87c` | **CBRANCH** | `` | `(ram, 0x5dd888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd880` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dd880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dd884` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5dd884` | **CBRANCH** | `` | `(ram, 0x5dd8a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd888` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x5dd88c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5dd88c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5dd88c` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5dd88c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5dd8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5dd8a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 23 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 24 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 25 | `0x5dd8a0` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 26 | `0x5dd8a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 28 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 29 | `0x5dd8a0` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 30 | `0x5dd8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5dd8a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 33 | `0x5dd8a0` | **COPY** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8)` | Direct copy/assignment of a value |
| 34 | `0x5dd8a0` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 35 | `0x5dd8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x5dd8b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x5dd8b0` | **CBRANCH** | `` | `(ram, 0x5dd8c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5dd8b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2080, 8)` | Direct function call |
| 39 | `0x5dd8b4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dd8b4` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dd8b4` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5dd8bc` | **CBRANCH** | `` | `(ram, 0x5dd88c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dd8c0` | **CBRANCH** | `` | `(ram, 0x5dd8cc, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5dd8c0` | **BOOL_NEGATE** | `(unique, 0x10000037, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 45 | `0x5dd8c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 46 | `0x5dd8c8` | **CBRANCH** | `` | `(ram, 0x5dd888, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5dd8cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x5dd8cc` | **CBRANCH** | `` | `(ram, 0x5dd8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5dd8cc` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5dd8cc` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5dd8cc` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5dd8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5dd8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5dd8d4` | **BRANCH** | `` | `(ram, 0x5dd8dc, 1)` | Unconditional jump to target address |
| 55 | `0x5dd8d8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 56 | `0x5dd8dc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5dd8e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x5dd8e8` | **CBRANCH** | `` | `(ram, 0x5dd8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5dd8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5dd8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcdc818, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5dd8f0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5dd8f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x5dd8f4` | **CBRANCH** | `` | `(ram, 0x5dd91c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5dd8f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x5dd8f8` | **CBRANCH** | `` | `(ram, 0x5dd908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5dd8fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5dd8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5dd900` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5dd900` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5dd900` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5dd900` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5dd900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5dd904` | **BRANCH** | `` | `(ram, 0x5dd910, 1)` | Unconditional jump to target address |
| 74 | `0x5dd908` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5dd90c` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x5dd910` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5dd910` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5dd918` | **CALL** | `` | `(ram, 0x31a960, 8), (unique, 0x1000009b, 8), (register, 0x4008, 4), (...` | Direct function call |
| 79 | `0x5dd918` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5dd918` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dd918` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5dd918` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x9d2010, 8)` | Type cast without changing bit representation |
| 83 | `0x5dd91c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5dd91c` | **MULTIEQUAL** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (ram, 0x9d2080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5dd91c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5dd928` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 87 | `0x5dd928` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5dd928` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5dd928` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5dd92c` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0x5dd930` | **CBRANCH** | `` | `(ram, 0x5dd88c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5dd938` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 93 | `0x5dd93c` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x1, 4)` | Direct function call |
| 94 | `0x5dd93c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5dd93c` | **INDIRECT** | `(ram, 0x9d2080, 8)` | `(ram, 0x9d2080, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5dd93c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5dd940` | **BRANCH** | `` | `(ram, 0x5dd88c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4010, 8) | ? | — | 107 | 479 | 372 |
| bCheckTouch | (register, 0x4008, 1) | ? | — | 165 | 444 | 279 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 100 | 7 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 263 | 443 | 180 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 438 | 443 | 5 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 441 | 443 | 2 |
| bVar1 | (register, 0x40b8, 1) | ? | — | 442 | 443 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 146 | 153 | 7 |
| vecVehicle | (register, 0x4020, 8) | ? | — | 140 | 140 | 0 |
| bEntering | (register, 0x4018, 1) | ? | — | 140 | 140 | 0 |
| nVehicleType | (unique, 0x48f00, 4) | ? | — | 110 | 368 | 258 |
| nVehicleType | (unique, 0x48f00, 4) | ? | — | 121 | 369 | 248 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 140 | 369 | 229 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 368 | 369 | 1 |
| nVehicleType | (register, 0x4008, 4) | ? | — | 368 | 371 | 3 |
| hFlagsLocal | (unique, 0x48f00, 4) | ? | — | 130 | 373 | 243 |
| hFlagsLocal | (register, 0x4010, 4) | ? | — | 140 | 373 | 233 |
| hFlagsLocal | (register, 0x4010, 4) | ? | — | 373 | 374 | 1 |
| nModelIndex | (register, 0x4028, 4) | ? | — | 140 | 377 | 237 |
| nModelIndex | (register, 0x4028, 4) | ? | — | 375 | 377 | 2 |
| nModelIndex | (register, 0x4028, 4) | ? | — | 376 | 377 | 1 |
| this | (register, 0x4000, 8) | ? | — | 472 | 475 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| bCheckTouch | bool | 1 |
| vecVehicle | CVector * | 1 |
| bEntering | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40b8, 1) | 0x5dd88c | COPY@0x5dd8a0 |
| nVehicleType | (register, 0x4008, 4) | 0x5dd8f0 | CALL@0x5dd918 |
| nVehicleType | (register, 0x4008, 4) | 0x5dd8dc | MULTIEQUAL@0x5dd8f0 |
| hFlagsLocal | (register, 0x4010, 4) | 0x5dd910 | CALL@0x5dd918 |
| nModelIndex | (register, 0x4028, 4) | 0x5dd910 | CALL@0x5dd918 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 47

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd844 | — |
| block_1 | BlockNode | B1 | 0x5dd870 | — |
| block_2 | BlockNode | B2 | 0x5dd878 | — |
| block_3 | BlockNode | B3 | 0x5dd880 | — |
| block_4 | BlockNode | B4 | 0x5dd8a4 | — |
| block_5 | BlockNode | B5 | 0x5dd8c8 | — |
| block_6 | BlockNode | B6 | 0x5dd888 | — |
| block_7 | BlockNode | B7 | 0x5dd8b4 | — |
| block_8 | BlockNode | B8 | 0x5dd88c | — |
| block_9 | BlockNode | B9 | 0x5dd8c0 | — |
| block_10 | BlockNode | B10 | 0x5dd88c | — |
| block_11 | BlockNode | B11 | 0x5dd8cc | — |
| block_12 | BlockNode | B12 | 0x5dd8d8 | — |
| block_13 | BlockNode | B13 | 0x5dd8d0 | — |
| block_14 | BlockNode | B14 | 0x5dd8dc | — |
| block_15 | BlockNode | B15 | 0x5dd8ec | — |
| block_16 | BlockNode | B16 | 0x5dd8f0 | — |
| block_17 | BlockNode | B17 | 0x5dd8f8 | — |
| block_18 | BlockNode | B18 | 0x5dd908 | — |
| block_19 | BlockNode | B19 | 0x5dd8fc | — |
| block_20 | BlockNode | B20 | 0x5dd910 | — |
| block_21 | BlockNode | B21 | 0x5dd91c | — |
| block_22 | BlockNode | B22 | 0x5dd934 | — |
| block_23 | BlockNode | B23 | 0x5dd88c | — |
| stmt_0 | StmtNode | load | 0x5dd858 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd858 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd86c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd86c | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd888, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd870 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd870 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd874 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd874 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd888, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5dd878 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd878 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd87c | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd87c | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd888, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dd880 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd880 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x123, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd884 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd884 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd8a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd888 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd88c | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd88c | 18 |
| expr_37 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd88c | 19 |
| expr_39 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd88c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_42 | StmtNode | return | 0x5dd8a0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dd8a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x40b8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dd8a0 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd8a0 | 24 |
| expr_49 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd8a0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dd8a0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd8a0 | 27 |
| expr_55 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dd8a0 | 28 |
| expr_57 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dd8a0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5dd8a0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dd8a0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dd8a0 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd8a0 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dd8a0 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_70 | StmtNode | return | 0x5dd8a0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dd8b0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2080, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5dd8b0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5dd8c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5dd8b4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dd8b4 | 39 |
| expr_79 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd8b4 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dd8b4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5dd8bc | 42 |
| expr_85 | ExprNode | None (ram, 0x5dd88c, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x5dd8c0 | 43 |
| expr_87 | ExprNode | None (ram, 0x5dd8cc, 1), (unique, 0x10000037, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dd8c0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000037, 1) (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dd8c8 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5dd8c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5dd888, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dd8cc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5dd8cc | 48 |
| expr_97 | ExprNode | None (ram, 0x5dd8d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dd8cc | 49 |
| expr_99 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dd8cc | 50 |
| expr_101 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dd8cc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5dd8d0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dd8d0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x738, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5dd8d4 | 54 |
| expr_109 | ExprNode | None (ram, 0x5dd8dc, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dd8d8 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dd8dc | 56 |
| expr_113 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dd8e8 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5dd8e8 | 58 |
| expr_117 | ExprNode | None (ram, 0x5dd8f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5dd8ec | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dd8ec | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (ram, 0xcdc818, 8), (const, 0x738, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dd8f0 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dd8f4 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5dd8f4 | 63 |
| expr_127 | ExprNode | None (ram, 0x5dd91c, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5dd8f8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5dd8f8 | 65 |
| expr_131 | ExprNode | None (ram, 0x5dd908, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x5dd8fc | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dd8fc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4b8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5dd900 | 68 |
| expr_137 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5dd900 | 69 |
| expr_139 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dd900 | 70 |
| expr_141 | ExprNode | (unique, 0x10000073, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dd900 | 71 |
| expr_143 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dd900 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x32, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x5dd904 | 73 |
| expr_147 | ExprNode | None (ram, 0x5dd910, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dd908 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dd90c | 75 |
| expr_151 | ExprNode | (register, 0x4028, 4) (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dd910 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5dd910 | 77 |
| expr_155 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_156 | StmtNode | call | 0x5dd918 | 78 |
| expr_157 | ExprNode | None (ram, 0x31a960, 8), (unique, 0x1000009b, 8), (register, 0x4008, 4), (reg... | — | — |
| stmt_158 | StmtNode | assignment | 0x5dd918 | 79 |
| expr_159 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x8c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dd918 | 80 |
| expr_161 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dd918 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x8c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5dd918 | 82 |
| expr_165 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x9d2010, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dd91c | 83 |
| expr_167 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5dd91c | 84 |
| expr_169 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dd91c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_172 | StmtNode | call | 0x5dd928 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x0, 4), (const, 0x0, 8), (... | — | — |
| stmt_174 | StmtNode | assignment | 0x5dd928 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x92, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dd928 | 88 |
| expr_177 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5dd928 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x92, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5dd92c | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x5dd930 | 91 |
| expr_183 | ExprNode | None (ram, 0x5dd88c, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dd938 | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | call | 0x5dd93c | 93 |
| expr_187 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dd93c | 94 |
| expr_189 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x9d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dd93c | 95 |
| expr_191 | ExprNode | (ram, 0x9d2080, 8) (ram, 0x9d2080, 8), (const, 0x9d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dd93c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x9d, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5dd940 | 97 |
| expr_195 | ExprNode | None (ram, 0x5dd88c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd858 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd86c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd86c | if ((unique, 0x31300, 1)) goto (ram, 0x5dd888, 1) |  | (ram, 0x5dd888, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12d, 8) | inferred |
| 6 | 0x5dd874 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd874 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd888, 1) |  | (ram, 0x5dd888, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x5dd878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5dd878 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 10 | 0x5dd87c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5dd87c | if ((unique, 0x31300, 1)) goto (ram, 0x5dd888, 1) |  | (ram, 0x5dd888, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x5dd880 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dd880 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x123, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x123, 8) | inferred |
| 14 | 0x5dd884 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dd884 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd8a4, 1) |  | (ram, 0x5dd8a4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5dd888 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x5dd88c | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 18 | 0x5dd88c | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 19 | 0x5dd88c | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 20 | 0x5dd88c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 21 | 0x5dd8a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5dd8a0 | (register, 0x4000, 1) = copy((register, 0x40b8, 1)) | (register, 0x4000, 1) | (register, 0x40b8, 1) | inferred |
| 23 | 0x5dd8a0 | (ram, 0x9d2010, 8) = copy((ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8) | inferred |
| 24 | 0x5dd8a0 | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |
| 25 | 0x5dd8a0 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 26 | 0x5dd8a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5dd8a0 | (ram, 0x9d2010, 8) = copy((ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8) | inferred |
| 28 | 0x5dd8a0 | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |
| 29 | 0x5dd8a0 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 30 | 0x5dd8a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5dd8a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x5dd8a0 | (ram, 0x9d2010, 8) = copy((ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8) | inferred |
| 33 | 0x5dd8a0 | (ram, 0x9d2080, 8) = copy((ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8) | inferred |
| 34 | 0x5dd8a0 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 35 | 0x5dd8a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x5dd8b0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2080, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5dd8b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd8c8, 1) |  | (ram, 0x5dd8c8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5dd8b4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2080, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2080, 8) | inferred |
| 39 | 0x5dd8b4 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x5d, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x5d, 4) | inferred |
| 40 | 0x5dd8b4 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x5d, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x5d, 4) | inferred |
| 41 | 0x5dd8b4 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x5d, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x5d, 4) | inferred |
| 42 | 0x5dd8bc | if ((register, 0x4000, 1)) goto (ram, 0x5dd88c, 1) |  | (ram, 0x5dd88c, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x5dd8c0 | if ((unique, 0x10000037, 1)) goto (ram, 0x5dd8cc, 1) |  | (ram, 0x5dd8cc, 1), (unique, 0x10000037, 1) | inferred |
| 44 | 0x5dd8c0 | (unique, 0x10000037, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000037, 1) | (register, 0x4008, 1) | inferred |
| 45 | 0x5dd8c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 46 | 0x5dd8c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd888, 1) |  | (ram, 0x5dd888, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x5dd8cc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5dd8cc | if ((unique, 0x31600, 1)) goto (ram, 0x5dd8d8, 1) |  | (ram, 0x5dd8d8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5dd8cc | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 50 | 0x5dd8cc | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 51 | 0x5dd8cc | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 52 | 0x5dd8d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5dd8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x738, 8) | inferred |
| 54 | 0x5dd8d4 | branch((ram, 0x5dd8dc, 1)) |  | (ram, 0x5dd8dc, 1) | inferred |
| 55 | 0x5dd8d8 | (register, 0x4008, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4008, 4) | (const, 0xffffffff, 4) | inferred |
| 56 | 0x5dd8dc | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x5dd8e8 | (unique, 0x31600, 1) = int_notequal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5dd8e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd8f0, 1) |  | (ram, 0x5dd8f0, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x5dd8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5dd8ec | (unique, 0xc000, 8) = ptrsub((ram, 0xcdc818, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (ram, 0xcdc818, 8), (const, 0x738, 8) | inferred |
| 61 | 0x5dd8f0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x5dd8f4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5dd8f4 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd91c, 1) |  | (ram, 0x5dd91c, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x5dd8f8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5dd8f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd908, 1) |  | (ram, 0x5dd908, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5dd8fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5dd8fc | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4b8, 8) | inferred |
| 68 | 0x5dd900 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5dd900 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x5dd900 | (unique, 0x10000073, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5dd900 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5dd900 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x32, 8) | inferred |
| 73 | 0x5dd904 | branch((ram, 0x5dd910, 1)) |  | (ram, 0x5dd910, 1) | inferred |
| 74 | 0x5dd908 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x5dd90c | (register, 0x4028, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4028, 4) | (const, 0xffffffff, 4) | inferred |
| 76 | 0x5dd910 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 77 | 0x5dd910 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 78 | 0x5dd918 | (ram, 0x31a960, 8)((unique, 0x1000009b, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x31a960, 8), (unique, 0x1000009b, 8), (register, 0x4008, 4),... | inferred |
| 79 | 0x5dd918 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x8c, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x8c, 4) | inferred |
| 80 | 0x5dd918 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x8c, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x8c, 4) | inferred |
| 81 | 0x5dd918 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x8c, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x8c, 4) | inferred |
| 82 | 0x5dd918 | (unique, 0x1000009b, 8) = cast((ram, 0x9d2010, 8)) | (unique, 0x1000009b, 8) | (ram, 0x9d2010, 8) | inferred |
| 83 | 0x5dd91c | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 84 | 0x5dd91c | (ram, 0x9d2080, 8) = phi((ram, 0x9d2080, 8), (ram, 0x9d2080, 8)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (ram, 0x9d2080, 8) | inferred |
| 85 | 0x5dd91c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 86 | 0x5dd928 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x0, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 87 | 0x5dd928 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x92, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x92, 4) | inferred |
| 88 | 0x5dd928 | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x92, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x92, 4) | inferred |
| 89 | 0x5dd928 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x92, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x92, 4) | inferred |
| 90 | 0x5dd92c | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 91 | 0x5dd930 | if ((register, 0x4000, 1)) goto (ram, 0x5dd88c, 1) |  | (ram, 0x5dd88c, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x5dd938 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 93 | 0x5dd93c | (ram, 0x31ae10, 8)((const, 0x1, 4)) |  | (ram, 0x31ae10, 8), (const, 0x1, 4) | inferred |
| 94 | 0x5dd93c | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x9d, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x9d, 4) | inferred |
| 95 | 0x5dd93c | (ram, 0x9d2080, 8) = indirect((ram, 0x9d2080, 8), (const, 0x9d, 4)) | (ram, 0x9d2080, 8) | (ram, 0x9d2080, 8), (const, 0x9d, 4) | inferred |
| 96 | 0x5dd93c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x9d, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x9d, 4) | inferred |
| 97 | 0x5dd940 | branch((ram, 0x5dd88c, 1)) |  | (ram, 0x5dd88c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd844\n0x5dd86c"]
    BB1["Block 1\n0x5dd870\n0x5dd874"]
    BB2["Block 2\n0x5dd878\n0x5dd87c"]
    BB3["Block 3\n0x5dd880\n0x5dd884"]
    BB4["Block 4\n0x5dd8a4\n0x5dd8b0"]
    BB5["Block 5\n0x5dd8c8\n0x5dd8c8"]
    BB6["Block 6\n0x5dd888\n0x5dd888"]
    BB7["Block 7\n0x5dd8b4\n0x5dd8bc"]
    BB8["Block 8\n0x5dd88c\n0x5dd8a0"]
    BB9["Block 9\n0x5dd8c0\n0x5dd8c0"]
    BB10["Block 10\n0x5dd88c\n0x5dd8a0"]
    BB11["Block 11\n0x5dd8cc\n0x5dd8cc"]
    BB12["Block 12\n0x5dd8d8\n0x5dd8d8"]
    BB13["Block 13\n0x5dd8d0\n0x5dd8d4"]
    BB14["Block 14\n0x5dd8dc\n0x5dd8e8"]
    BB15["Block 15\n0x5dd8ec\n0x5dd8ec"]
    BB16["Block 16\n0x5dd8f0\n0x5dd8f4"]
    BB17["Block 17\n0x5dd8f8\n0x5dd8f8"]
    BB18["Block 18\n0x5dd908\n0x5dd90c"]
    BB19["Block 19\n0x5dd8fc\n0x5dd904"]
    BB20["Block 20\n0x5dd910\n0x5dd918"]
    BB21["Block 21\n0x5dd91c\n0x5dd930"]
    BB22["Block 22\n0x5dd934\n0x5dd940"]
    BB23["Block 23\n0x5dd88c\n0x5dd8a0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB23
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB23
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB23
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd844 | 0x5dd86c | 0 | 2 |
| 1 | 0x5dd870 | 0x5dd874 | 1 | 2 |
| 2 | 0x5dd878 | 0x5dd87c | 1 | 2 |
| 3 | 0x5dd880 | 0x5dd884 | 1 | 2 |
| 4 | 0x5dd8a4 | 0x5dd8b0 | 1 | 2 |
| 5 | 0x5dd8c8 | 0x5dd8c8 | 1 | 2 |
| 6 | 0x5dd888 | 0x5dd888 | 5 | 1 |
| 7 | 0x5dd8b4 | 0x5dd8bc | 1 | 2 |
| 8 | 0x5dd88c | 0x5dd8a0 | 1 | 0 |
| 9 | 0x5dd8c0 | 0x5dd8c0 | 1 | 2 |
| 10 | 0x5dd88c | 0x5dd8a0 | 1 | 0 |
| 11 | 0x5dd8cc | 0x5dd8cc | 2 | 2 |
| 12 | 0x5dd8d8 | 0x5dd8d8 | 1 | 1 |
| 13 | 0x5dd8d0 | 0x5dd8d4 | 1 | 1 |
| 14 | 0x5dd8dc | 0x5dd8e8 | 2 | 2 |
| 15 | 0x5dd8ec | 0x5dd8ec | 1 | 1 |
| 16 | 0x5dd8f0 | 0x5dd8f4 | 2 | 2 |
| 17 | 0x5dd8f8 | 0x5dd8f8 | 1 | 2 |
| 18 | 0x5dd908 | 0x5dd90c | 1 | 1 |
| 19 | 0x5dd8fc | 0x5dd904 | 1 | 1 |
| 20 | 0x5dd910 | 0x5dd918 | 2 | 1 |
| 21 | 0x5dd91c | 0x5dd930 | 2 | 2 |
| 22 | 0x5dd934 | 0x5dd940 | 1 | 1 |
| 23 | 0x5dd88c | 0x5dd8a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd844\n0x5dd86f"]
    BB1["Block 1\n0x5dd870\n0x5dd877"]
    BB2["Block 2\n0x5dd878\n0x5dd87f"]
    BB3["Block 3\n0x5dd880\n0x5dd887"]
    BB4["Block 4\n0x5dd888\n0x5dd88b"]
    BB5["Block 5\n0x5dd88c\n0x5dd8a3"]
    BB6["Block 6\n0x5dd8a4\n0x5dd8b3"]
    BB7["Block 7\n0x5dd8b4\n0x5dd8bf"]
    BB8["Block 8\n0x5dd8c0\n0x5dd8c3"]
    BB9["Block 9\n0x5dd8c4\n0x5dd8c7"]
    BB10["Block 10\n0x5dd8c8\n0x5dd8cb"]
    BB11["Block 11\n0x5dd8cc\n0x5dd8cf"]
    BB12["Block 12\n0x5dd8d0\n0x5dd8d7"]
    BB13["Block 13\n0x5dd8d8\n0x5dd8db"]
    BB14["Block 14\n0x5dd8dc\n0x5dd8eb"]
    BB15["Block 15\n0x5dd8ec\n0x5dd8ef"]
    BB16["Block 16\n0x5dd8f0\n0x5dd8f7"]
    BB17["Block 17\n0x5dd8f8\n0x5dd8fb"]
    BB18["Block 18\n0x5dd8fc\n0x5dd907"]
    BB19["Block 19\n0x5dd908\n0x5dd90f"]
    BB20["Block 20\n0x5dd910\n0x5dd91b"]
    BB21["Block 21\n0x5dd91c\n0x5dd933"]
    BB22["Block 22\n0x5dd934\n0x5dd943"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB5
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd844 | 0x5dd86f | 11 |
| 1 | 0x5dd870 | 0x5dd877 | 2 |
| 2 | 0x5dd878 | 0x5dd87f | 2 |
| 3 | 0x5dd880 | 0x5dd887 | 2 |
| 4 | 0x5dd888 | 0x5dd88b | 1 |
| 5 | 0x5dd88c | 0x5dd8a3 | 6 |
| 6 | 0x5dd8a4 | 0x5dd8b3 | 4 |
| 7 | 0x5dd8b4 | 0x5dd8bf | 3 |
| 8 | 0x5dd8c0 | 0x5dd8c3 | 1 |
| 9 | 0x5dd8c4 | 0x5dd8c7 | 1 |
| 10 | 0x5dd8c8 | 0x5dd8cb | 1 |
| 11 | 0x5dd8cc | 0x5dd8cf | 1 |
| 12 | 0x5dd8d0 | 0x5dd8d7 | 2 |
| 13 | 0x5dd8d8 | 0x5dd8db | 1 |
| 14 | 0x5dd8dc | 0x5dd8eb | 4 |
| 15 | 0x5dd8ec | 0x5dd8ef | 1 |
| 16 | 0x5dd8f0 | 0x5dd8f7 | 2 |
| 17 | 0x5dd8f8 | 0x5dd8fb | 1 |
| 18 | 0x5dd8fc | 0x5dd907 | 3 |
| 19 | 0x5dd908 | 0x5dd90f | 2 |
| 20 | 0x5dd910 | 0x5dd91b | 3 |
| 21 | 0x5dd91c | 0x5dd933 | 6 |
| 22 | 0x5dd934 | 0x5dd943 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |
| 7 | 9 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 16 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | bCheckTouch | bool |
| parameter | vecVehicle | CVector * |
| parameter | bEntering | bool |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x31a960, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |

## Call Graph

```mermaid
flowchart LR
    ExitVehicleJustDown["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller["ExitVehicleJustDown"]
    ExitVehicleJustDown_caller --> ExitVehicleJustDown
    GetEnabled_callee["GetEnabled"]
    ExitVehicleJustDown -->|"call"| GetEnabled_callee
    SetEnterCarVehicleType_callee["SetEnterCarVehicleType"]
    ExitVehicleJustDown -->|"call"| SetEnterCarVehicleType_callee
    IsReleased_callee["IsReleased"]
    ExitVehicleJustDown -->|"call"| IsReleased_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    ExitVehicleJustDown -->|"call"| ConditionSatisfied_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExitVehicleJustDown` | `CPad` | `0x31a450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x5dd8b4` | No | Yes | GetEnabled |
| `SetEnterCarVehicleType` | `CWidgetButtonEnterCar` | `0x31a960` | `0x5dd918` | No | Yes | SetEnterCarVehicleType |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dd928` | No | Yes | IsReleased |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5dd93c` | No | Yes | ConditionSatisfied |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e2d8` | — | — | DATA | No | Yes |
| `0x31a45c` | CPad::ExitVehicleJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b78` | — | — | INDIRECTION | No | Yes |
| `0x8d0e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPad::ExitVehicleJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

