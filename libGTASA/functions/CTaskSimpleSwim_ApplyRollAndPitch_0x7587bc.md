# Function: `ApplyRollAndPitch`

> **Qualified Name:** `CTaskSimpleSwim::ApplyRollAndPitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7587bc` |
| **Signature** | `void ApplyRollAndPitch(CTaskSimpleSwim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7587bc` .. `0x7588ab` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:2766
DWARF DIE: 103cb7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ApplyRollAndPitch(CTaskSimpleSwim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7587bc
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void ApplyRollAndPitch(CTaskSimpleSwim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RotateTorso @ 0x32ba20 | CPedIK
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetTranslate @ 0x31e220 | CMatrix
 * CALLEE: RotateY @ 0x31fcb0 | CMatrix
 * CALLEE: RotateX @ 0x31c330 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: /DWARF/PedIK.h/LimbOrientation
pack()
Structure LimbOrientation {
   0   float   4   yaw   ""
   4   | /DWARF/PedIK.h/LimbOrientation
pack()
Structure LimbOrientation {
   0   float   4   yaw   ""
   4   float   4   pitch   ""
}
Length: 8 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:2766
   DWARF DIE: 103cb7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ApplyRollAndPitch(CTaskSimpleSwim * this, CPed * pPed) */

void __thiscall CTaskSimpleSwim::ApplyRollAndPitch(CTaskSimpleSwim *this,CPed *pPed)

{
  RwMatrix *pRwMat;
  RwObject *pRVar1;
  CMatrix CStack_120;
  CMatrix CStack_d0;
  CMatrix CStack_80;
  LimbOrientation local_28;
  
                    /* Unresolved local var: LimbOrientation torso@[???]
                       Unresolved local var: CMatrix bodyMat@[???]
                       Unresolved local var: CMatrix rotMat@[???] */
  local_28.yaw = this->m_fRollTorso;
  local_28.pitch = this->m_fPitchTorso;
  CPedIK::RotateTorso(&pPed->m_ik,pPed->m_aPedFrames[1],&local_28,false);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
  pRVar1 = (pPed->super_CPhysical).super_CEntity.m_pRwObject;
  if (pRVar1 == (RwObject *)0x0) {
    pRwMat = (RwMatrix *)0x0;
  }
  else {
    pRwMat = (RwMatrix *)((long)pRVar1->parent + 0x20);
  }
  CMatrix::CMatrix(&CStack_d0,pRwMat,false);
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_120.m_pRwMat = (RwMatrix *)0x0;
  CStack_120.m_owner = 0;
  CMatrix::SetTranslate(&CStack_120,0.0,0.0,0.0);
  CMatrix::RotateY(&CStack_120,this->m_fRollAngle);
  CMatrix::RotateX(&CStack_120,this->m_fDiveAngle);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
  operator*(&CStack_80,&CStack_d0,&CStack_120);
  CMatrix::operator=(&CStack_d0,&CStack_80);
  CMatrix::~CMatrix(&CStack_80);
  CMatrix::UpdateRW(&CStack_d0);
  CEntity::UpdateRwFrame((CEntity *)pPed);
  CMatrix::~CMatrix(&CStack_120);
  CMatrix::~CMatrix(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7587bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7587bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7587bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7587bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7587bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7587d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7587d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7587dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7587e0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7587e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7587e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7587f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7587f4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7587f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7587f8` | **CALL** | `` | `(ram, 0x32ba20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 15 | `0x7587f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7587f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7587fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7587fc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7587fc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7587fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x758800` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x758800` | **CBRANCH** | `` | `(ram, 0x758810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x758804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x758804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x758808` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x20, 8)` | Integer addition |
| 26 | `0x758808` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x758808` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 28 | `0x75880c` | **BRANCH** | `` | `(ram, 0x758814, 1)` | Unconditional jump to target address |
| 29 | `0x758810` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x758814` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x758814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75881c` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 33 | `0x75881c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x75881c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x758830` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x758834` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x758838` | **CALL** | `` | `(ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 38 | `0x758838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x758838` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x758838` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x758838` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x75883c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x75883c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x758844` | **CALL** | `` | `(ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 45 | `0x758844` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x758844` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x758844` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x758844` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x758848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x758848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x758850` | **CALL** | `` | `(ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4)` | Direct function call |
| 52 | `0x758850` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x758850` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x758850` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x758850` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x758854` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x758858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x758860` | **CALL** | `` | `(ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 59 | `0x758860` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x758860` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x758860` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x758860` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x758864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x758868` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75886c` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x75886c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x75886c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x75886c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x75886c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x758870` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x758874` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x758874` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x758874` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x758874` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x758874` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x758878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x75887c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x75887c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x75887c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x75887c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x75887c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x758884` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10000184, 8)` | Direct function call |
| 83 | `0x758884` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x758884` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x758884` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x758884` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x758884` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x75888c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 89 | `0x75888c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x75888c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x75888c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x75888c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x758890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x758894` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 95 | `0x758894` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x758894` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x758894` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x758894` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7588a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 96 | 539 | 443 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 539 | 540 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 540 | 541 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 541 | 542 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 542 | 543 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 543 | 544 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 544 | 545 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 545 | 546 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 546 | 547 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 547 | 548 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 548 | 548 | 0 |
| local_28 | (unique, 0x48f00, 4) | ? | — | 24 | 573 | 549 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 573 | 574 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 574 | 575 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 575 | 576 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 576 | 577 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 577 | 578 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 578 | 579 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 579 | 580 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 580 | 581 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 581 | 582 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 582 | 583 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 583 | 584 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 584 | 584 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 656 | 680 | 24 |
| this | (register, 0x4000, 8) | ? | — | 655 | 666 | 11 |
| pRVar1 | (register, 0x4040, 8) | ? | — | 51 | 663 | 612 |
| pRwMat | (unique, 0x23700, 8) | ? | — | 306 | 679 | 373 |
| pRwMat | (register, 0x4008, 8) | ? | — | 74 | 306 | 232 |
| pRwMat | (register, 0x4008, 8) | ? | — | 191 | 306 | 115 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSwim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRwMat | (register, 0x4008, 8) | 0x758814 | CALL@0x75881c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 63

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7587bc | — |
| block_1 | BlockNode | B1 | 0x758810 | — |
| block_2 | BlockNode | B2 | 0x758804 | — |
| block_3 | BlockNode | B3 | 0x758814 | — |
| stmt_0 | StmtNode | assignment | 0x7587bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7587bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7587bc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7587bc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7587bc | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7587d4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7587d4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7587dc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x678, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7587e0 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7587e8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7587e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7587f4 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7587f4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7587f4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7587f8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32ba20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x7587f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7587f8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7587fc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7587fc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7587fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7587fc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758800 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x758800 | 22 |
| expr_45 | ExprNode | None (ram, 0x758810, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x758804 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758804 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x758808 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x758808 | 26 |
| expr_53 | ExprNode | (unique, 0x10000174, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x758808 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x75880c | 28 |
| expr_57 | ExprNode | None (ram, 0x758814, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x758810 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x758814 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x758814 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_64 | StmtNode | call | 0x75881c | 32 |
| expr_65 | ExprNode | None (ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x75881c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x75881c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x758830 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758834 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | call | 0x758838 | 37 |
| expr_75 | ExprNode | None (ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)... | — | — |
| stmt_76 | StmtNode | assignment | 0x758838 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x758838 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x758838 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x758838 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | load | 0x75883c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75883c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | call | 0x758844 | 44 |
| expr_89 | ExprNode | None (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x758844 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x758844 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x758844 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x758844 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | — | — |
| stmt_98 | StmtNode | load | 0x758848 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x758848 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | call | 0x758850 | 51 |
| expr_103 | ExprNode | None (ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x758850 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x758850 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x758850 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x758850 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x758854 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x758858 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_116 | StmtNode | call | 0x758860 | 58 |
| expr_117 | ExprNode | None (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_118 | StmtNode | assignment | 0x758860 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x82, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x758860 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x82, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x758860 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x758860 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x758864 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x758868 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_130 | StmtNode | call | 0x75886c | 65 |
| expr_131 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75886c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x75886c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75886c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75886c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x758870 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_142 | StmtNode | call | 0x758874 | 71 |
| expr_143 | ExprNode | None (ram, 0x320820, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x758874 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x758874 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x758874 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x758874 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x8f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x758878 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_154 | StmtNode | call | 0x75887c | 77 |
| expr_155 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75887c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75887c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x75887c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x75887c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | call | 0x758884 | 82 |
| expr_165 | ExprNode | None (ram, 0x329750, 8), (unique, 0x10000184, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x758884 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x9b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x758884 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x758884 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x758884 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x758884 | 87 |
| expr_175 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | call | 0x75888c | 88 |
| expr_177 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75888c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x75888c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x9e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x75888c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x75888c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x758890 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_188 | StmtNode | call | 0x758894 | 94 |
| expr_189 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x758894 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xa7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x758894 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xa7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x758894 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x758894 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | return | 0x7588a8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7587bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 1 | 0x7587bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 2 | 0x7587bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 3 | 0x7587bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 4 | 0x7587bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 5 | 0x7587d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7587d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x7587dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x678, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x678, 8) | inferred |
| 8 | 0x7587e0 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 9 | 0x7587e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7587e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x7587f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7587f4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 13 | 0x7587f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7587f8 | (ram, 0x32ba20, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 1)) |  | (ram, 0x32ba20, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 15 | 0x7587f8 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x31, 4) | inferred |
| 16 | 0x7587f8 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x48f00, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x48f00, 4), (const, 0x31, 4) | inferred |
| 17 | 0x7587fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7587fc | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7587fc | (unique, 0x1000015c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7587fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x20, 8) | inferred |
| 21 | 0x758800 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x758800 | if ((unique, 0x31600, 1)) goto (ram, 0x758810, 1) |  | (ram, 0x758810, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x758804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x758804 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x758808 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x20, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x20, 8) | exact |
| 26 | 0x758808 | (unique, 0x10000174, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000174, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x758808 | (unique, 0x23700, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017c, 8) | inferred |
| 28 | 0x75880c | branch((ram, 0x758814, 1)) |  | (ram, 0x758814, 1) | inferred |
| 29 | 0x758810 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x758814 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x758814 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 32 | 0x75881c | (ram, 0x320c40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 33 | 0x75881c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x75881c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x758830 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x758834 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x758838 | (ram, 0x31e220, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31e220, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 38 | 0x758838 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x65, 4) | inferred |
| 39 | 0x758838 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x65, 4) | inferred |
| 40 | 0x758838 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x65, 4) | inferred |
| 41 | 0x758838 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x65, 4) | inferred |
| 42 | 0x75883c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x75883c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 44 | 0x758844 | (ram, 0x31fcb0, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31fcb0, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 45 | 0x758844 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6e, 4) | inferred |
| 46 | 0x758844 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6e, 4) | inferred |
| 47 | 0x758844 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 48 | 0x758844 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x6e, 4) | inferred |
| 49 | 0x758848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x758848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x758850 | (ram, 0x31c330, 8)((register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x31c330, 8), (register, 0x8, 8), (register, 0x5000, 4) | inferred |
| 52 | 0x758850 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x77, 4) | inferred |
| 53 | 0x758850 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x77, 4) | inferred |
| 54 | 0x758850 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | inferred |
| 55 | 0x758850 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x77, 4) | inferred |
| 56 | 0x758854 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 57 | 0x758858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 58 | 0x758860 | (ram, 0x325af0, 8)((register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325af0, 8), (register, 0x4040, 8), (unique, 0x23700, 8), (r... | inferred |
| 59 | 0x758860 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x82, 4) | inferred |
| 60 | 0x758860 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x82, 4) | inferred |
| 61 | 0x758860 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x82, 4) | inferred |
| 62 | 0x758860 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x82, 4) | inferred |
| 63 | 0x758864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 64 | 0x758868 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 65 | 0x75886c | (ram, 0x323730, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x75886c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8c, 4) | inferred |
| 67 | 0x75886c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8c, 4) | inferred |
| 68 | 0x75886c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | inferred |
| 69 | 0x75886c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8c, 4) | inferred |
| 70 | 0x758870 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 71 | 0x758874 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x758874 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | inferred |
| 73 | 0x758874 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x758874 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x758874 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x8f, 4) | inferred |
| 76 | 0x758878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 77 | 0x75887c | (ram, 0x326b30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326b30, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x75887c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x98, 4) | inferred |
| 79 | 0x75887c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x98, 4) | inferred |
| 80 | 0x75887c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x98, 4) | inferred |
| 81 | 0x75887c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x98, 4) | inferred |
| 82 | 0x758884 | (ram, 0x329750, 8)((unique, 0x10000184, 8)) |  | (ram, 0x329750, 8), (unique, 0x10000184, 8) | inferred |
| 83 | 0x758884 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9b, 4) | inferred |
| 84 | 0x758884 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9b, 4) | inferred |
| 85 | 0x758884 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9b, 4) | inferred |
| 86 | 0x758884 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9b, 4) | inferred |
| 87 | 0x758884 | (unique, 0x10000184, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x75888c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 89 | 0x75888c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x9e, 4) | inferred |
| 90 | 0x75888c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9e, 4) | inferred |
| 91 | 0x75888c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x9e, 4) | inferred |
| 92 | 0x75888c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x9e, 4) | inferred |
| 93 | 0x758890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 94 | 0x758894 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x758894 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa7, 4) | inferred |
| 96 | 0x758894 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa7, 4) | inferred |
| 97 | 0x758894 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4) | inferred |
| 98 | 0x758894 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa7, 4) | inferred |
| 99 | 0x7588a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7587bc\n0x758800"]
    BB1["Block 1\n0x758810\n0x758810"]
    BB2["Block 2\n0x758804\n0x75880c"]
    BB3["Block 3\n0x758814\n0x7588a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7587bc | 0x758800 | 0 | 2 |
| 1 | 0x758810 | 0x758810 | 1 | 1 |
| 2 | 0x758804 | 0x75880c | 1 | 1 |
| 3 | 0x758814 | 0x7588a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7587bc\n0x758803"]
    BB1["Block 1\n0x758804\n0x75880f"]
    BB2["Block 2\n0x758810\n0x758813"]
    BB3["Block 3\n0x758814\n0x7588ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7587bc | 0x758803 | 18 |
| 1 | 0x758804 | 0x75880f | 3 |
| 2 | 0x758810 | 0x758813 | 1 |
| 3 | 0x758814 | 0x7588ab | 38 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ba20, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x31e220, 8) |
| call_arg | callee: (ram, 0x31fcb0, 8) |
| call_arg | callee: (ram, 0x31c330, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ApplyRollAndPitch["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller["ApplyRollAndPitch"]
    ApplyRollAndPitch_caller --> ApplyRollAndPitch
    RotateTorso_callee["RotateTorso"]
    ApplyRollAndPitch -->|"call"| RotateTorso_callee
    CMatrix_callee["CMatrix"]
    ApplyRollAndPitch -->|"call"| CMatrix_callee
    SetTranslate_callee["SetTranslate"]
    ApplyRollAndPitch -->|"call"| SetTranslate_callee
    RotateY_callee["RotateY"]
    ApplyRollAndPitch -->|"call"| RotateY_callee
    RotateX_callee["RotateX"]
    ApplyRollAndPitch -->|"call"| RotateX_callee
    operator__callee["operator*"]
    ApplyRollAndPitch -->|"call"| operator__callee
    operator__callee["operator="]
    ApplyRollAndPitch -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    ApplyRollAndPitch -->|"call"| _CMatrix_callee
    UpdateRW_callee["UpdateRW"]
    ApplyRollAndPitch -->|"call"| UpdateRW_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    ApplyRollAndPitch -->|"call"| UpdateRwFrame_callee
    _CMatrix_callee["~CMatrix"]
    ApplyRollAndPitch -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    ApplyRollAndPitch -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplyRollAndPitch` | `CTaskSimpleSwim` | `0x31dbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RotateTorso` | `CPedIK` | `0x32ba20` | `0x7587f8` | No | Yes | RotateTorso |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x75881c` | No | Yes | CMatrix |
| `SetTranslate` | `CMatrix` | `0x31e220` | `0x758838` | No | Yes | SetTranslate |
| `RotateY` | `CMatrix` | `0x31fcb0` | `0x758844` | No | Yes | RotateY |
| `RotateX` | `CMatrix` | `0x31c330` | `0x758850` | No | Yes | RotateX |
| `operator*` | `—` | `0x325af0` | `0x758860` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x75886c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x758874` | No | Yes | ~CMatrix |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x75887c` | No | Yes | UpdateRW |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x758884` | No | Yes | UpdateRwFrame |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x75888c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x758894` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe98` | — | — | DATA | No | Yes |
| `0x31dbdc` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | COMPUTED_CALL | Yes | Yes |
| `0x883c80` | — | — | INDIRECTION | No | Yes |
| `0x8ff3d0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
