# Function: `ProcessImpact`

> **Qualified Name:** `CDoor::ProcessImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791578` |
| **Signature** | `bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x791578` .. `0x79176f` |

## Function Metadata

**Comment:**

door.cpp:210
DWARF DIE: 1129506
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791578
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: float | float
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CDoor * | CDoor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* door.cpp:210
   DWARF DIE: 1129506
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector *
   vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset) */

bool __thiscall
CDoor::ProcessImpact
          (CDoor *this,CVehicle *pVehicle,CVector *vecOldMoveSpeed,CVector *vecOldTurnSpeed,
          CVector *vecOffset)

{
  uint8 uVar1;
  int iVar2;
  CMatrix *pCVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector CVar9;
  RwV3d local_c0;
  CMatrix CStack_b0;
  CVector local_60;
  
                    /* Unresolved local var: float POP_OPEN_DOOR_ACCEL_LIMIT@[???]
                       Unresolved local var: CMatrix mat@[???]
                       Unresolved local var: CVector vecDirection@[???]
                       Unresolved local var: CVector vecAcceleration@[???]
                       Unresolved local var: float fAngVel@[???]
                       Unresolved local var: float fLimit@[???]
                       Unresolved local var: bool bPosOpenRotation@[???]
                       Unresolved local var: CVector vecVelocity@[???]
                       Unresolved local var: CVector vecOldVelocity@[???]
                       Unresolved local var: uint8 nDirn@[???] */
  CVar8 = CPhysical::GetSpeed(&pVehicle->super_CPhysical,vecOffset->super_RwV3d);
  fVar5 = CVar8.super_RwV3d.x;
  CVar9 = CrossProduct(vecOldTurnSpeed,vecOffset);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_60.super_RwV3d.x = fVar5 - ((vecOldMoveSpeed->super_RwV3d).x + CVar9.super_RwV3d.x);
  local_60.super_RwV3d.y =
       CVar8.super_RwV3d.y - (CVar9.super_RwV3d.y + (vecOldMoveSpeed->super_RwV3d).y);
  local_60.super_RwV3d.z =
       CVar8.super_RwV3d.z - (CVar9.super_RwV3d.z + (vecOldMoveSpeed->super_RwV3d).z);
  CMatrix::CMatrix(&CStack_b0,(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
  switch(this->m_nDirn & 0xf) {
  case 0:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_c0.z = pCVar3->zx;
    local_c0.x = pCVar3->xx;
    local_c0.y = pCVar3->yx;
    break;
  case 1:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_c0.z = pCVar3->zy;
    local_c0.x = pCVar3->xy;
    local_c0.y = pCVar3->yy;
    break;
  case 2:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    local_c0.z = pCVar3->zz;
    local_c0.x = pCVar3->xz;
    local_c0.y = pCVar3->yz;
    break;
  case 3:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar7 = pCVar3->xx;
    fVar6 = pCVar3->yx;
    local_c0.z = pCVar3->zx;
    goto LAB_007916b4;
  case 4:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar7 = pCVar3->xy;
    fVar6 = pCVar3->yy;
    local_c0.z = pCVar3->zy;
    goto LAB_007916b4;
  case 5:
    pCVar3 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar7 = pCVar3->xz;
    fVar6 = pCVar3->yz;
    local_c0.z = pCVar3->zz;
LAB_007916b4:
    local_c0.z = -local_c0.z;
    local_c0.y = -fVar6;
    local_c0.x = -fVar7;
switchD_0079162c_default:
    uVar1 = this->m_nAxis;
    goto joined_r0x007916cc;
  default:
    goto switchD_0079162c_default;
  }
  uVar1 = this->m_nAxis;
joined_r0x007916cc:
  if (uVar1 == '\0') {
    CVar8 = CrossProduct(&local_60,(CVector *)&local_c0);
    fVar5 = CVar8.super_RwV3d.x;
  }
  else if (uVar1 == '\x02') {
    CVar8 = CrossProduct(&local_60,(CVector *)&local_c0);
    fVar5 = CVar8.super_RwV3d.z;
  }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar2 = rand();
  fVar7 = ((float)iVar2 * 4.656613e-10 * 0.75 + 0.75) * 0.1;
  if ((this->m_fOpenAngle < this->m_fClosedAngle) || (fVar5 <= fVar7)) {
    bVar4 = fVar5 < -fVar7 && this->m_fOpenAngle < this->m_fClosedAngle;
  }
  else {
    bVar4 = true;
  }
  CMatrix::~CMatrix(&CStack_b0);
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x791578` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7915a0` | **LOAD** | `(unique, 0x100000ce, 12)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 3 | `0x7915a0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7915b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (unique, 0x100003c7, 8), (unique, 0x100000ce, 12)` | Direct function call |
| 5 | `0x7915b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7915b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7915b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7915b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7915b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7915b8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7915d0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4020, 8)` | Direct function call |
| 12 | `0x7915d0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7915d0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7915d0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7915d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7915d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7915d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000265, 8)` | Load value from memory address |
| 18 | `0x7915d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x7915d4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7915d4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7915d4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7915d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7915d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7915d8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7915d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7915dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7915e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 28 | `0x7915e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 29 | `0x7915e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 30 | `0x7915ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x7915f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 32 | `0x7915f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 33 | `0x791600` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x791600` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x791600` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x791600` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x791600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x791604` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x791604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x791604` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x791604` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x791604` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x791604` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x791608` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x791608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79161c` | **INT_AND** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 47 | `0x79162c` | **BRANCHIND** | `` | `(register, 0x4040, 2)` | Indirect (computed) branch; target from register/memory |
| 48 | `0x791630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x791630` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x791630` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x791630` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x791630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x791634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x791634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x79163c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79163c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79163c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 58 | `0x79163c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 59 | `0x79163c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 60 | `0x791640` | **BRANCH** | `` | `(ram, 0x791668, 1)` | Unconditional jump to target address |
| 61 | `0x791644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x791644` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x791644` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x791644` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x791644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x791648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x791648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x791650` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x791650` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x791650` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 71 | `0x791650` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 72 | `0x791650` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 73 | `0x791654` | **BRANCH** | `` | `(ram, 0x791668, 1)` | Unconditional jump to target address |
| 74 | `0x791658` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x791658` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x791658` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x791658` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x791658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79165c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x79165c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x791664` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x791664` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x791664` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 84 | `0x791664` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 85 | `0x791664` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 86 | `0x791668` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x791668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x79166c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x79166c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x791674` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79167c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8)` | Direct function call |
| 92 | `0x79167c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x79167c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100000f1, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x79167c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100000f9, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79167c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x79167c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x79167c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x79167c` | **CAST** | `(unique, 0x100003d7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 99 | `0x791684` | **BRANCH** | `` | `(ram, 0x7916e8, 1)` | Unconditional jump to target address |
| 100 | `0x791688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x791688` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x791688` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x791688` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x791688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x79168c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 106 | `0x79168c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x79168c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x79168c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x791690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x791690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x791694` | **BRANCH** | `` | `(ram, 0x7916b4, 1)` | Unconditional jump to target address |
| 112 | `0x791698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x791698` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x791698` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x791698` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x791698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79169c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 118 | `0x79169c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 119 | `0x79169c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x79169c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7916a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7916a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7916a4` | **BRANCH** | `` | `(ram, 0x7916b4, 1)` | Unconditional jump to target address |
| 124 | `0x7916a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x7916a8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7916a8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7916a8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7916a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7916ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 130 | `0x7916ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x7916ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7916ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7916b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7916b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7916b4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 136 | `0x7916b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7916b4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7916b4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7916b8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 140 | `0x7916bc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 141 | `0x7916c0` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 142 | `0x7916c0` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 143 | `0x7916c0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x7916c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x7916c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7916c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7916c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7916cc` | **INT_EQUAL** | `(unique, 0x100000f0, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x7916cc` | **CBRANCH** | `` | `(ram, 0x791674, 1), (unique, 0x100000f0, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7916cc` | **MULTIEQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7916cc` | **MULTIEQUAL** | `(unique, 0x100000f1, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7916cc` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7916d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000ef, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 154 | `0x7916d4` | **CBRANCH** | `` | `(ram, 0x7916e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7916d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7916e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8)` | Direct function call |
| 157 | `0x7916e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x7916e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100000f1, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7916e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100000f9, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7916e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7916e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7916e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7916e0` | **CAST** | `(unique, 0x100003cf, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 164 | `0x7916e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 165 | `0x7916e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7916e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7916e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100000f1, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7916e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7916e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100000f9, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7916e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7916e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7916e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7916e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7916e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7916e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7916f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 177 | `0x7916f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 178 | `0x7916f8` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7916f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x791700` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 181 | `0x791708` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 182 | `0x79170c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 183 | `0x79170c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 184 | `0x791710` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 185 | `0x791714` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 186 | `0x791718` | **CBRANCH** | `` | `(ram, 0x79172c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 187 | `0x791720` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 188 | `0x791720` | **CBRANCH** | `` | `(ram, 0x79172c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x791724` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x791728` | **BRANCH** | `` | `(ram, 0x791744, 1)` | Unconditional jump to target address |
| 191 | `0x79172c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 192 | `0x791730` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 193 | `0x791738` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 194 | `0x791740` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean AND |
| 195 | `0x791744` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x24900, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x791744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x791748` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 198 | `0x791748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x791748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x791748` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x791748` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x791748` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x79176c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 204 | `0x79176c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_c0 | (unique, 0x100000f1, 8) | ? | — | 1309 | 1456 | 147 |
| local_c0 | (register, 0x4040, 8) | ? | — | 822 | 1456 | 634 |
| local_c0 | (register, 0x4040, 8) | ? | — | 822 | 1557 | 735 |
| local_c0 | (register, 0x4040, 8) | ? | — | 822 | 1552 | 730 |
| local_c0 | (register, 0x4040, 8) | ? | — | 822 | 1547 | 725 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1306 | 1306 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1306 | 1307 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1307 | 1308 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1308 | 1316 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1310 | 1313 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1305 | 1316 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1316 | 1456 | 140 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1309 | 1313 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1311 | 1312 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1311 | 1313 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1312 | 1312 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 1469 | 1562 | 93 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 1284 | 1286 | 2 |
| bVar4 | (register, 0x4098, 1) | ? | — | 757 | 1286 | 529 |
| bVar4 | (register, 0x4098, 1) | ? | — | 1286 | 1289 | 3 |
| vecOldTurnSpeed | (register, 0x4018, 8) | ? | — | 72 | 72 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 113 | 1244 | 1131 |
| fVar5 | (register, 0x5000, 4) | ? | — | 527 | 1244 | 717 |
| fVar5 | (register, 0x5040, 4) | ? | — | 528 | 1244 | 716 |
| fVar5 | (register, 0x5100, 4) | ? | — | 281 | 1293 | 1012 |
| vecOldMoveSpeed | (register, 0x4010, 8) | ? | — | 1463 | 1466 | 3 |
| fVar6 | (register, 0x5020, 4) | ? | — | 407 | 923 | 516 |
| fVar6 | (register, 0x5020, 4) | ? | — | 391 | 923 | 532 |
| fVar6 | (register, 0x5020, 4) | ? | — | 432 | 923 | 491 |
| fVar6 | (register, 0x5020, 4) | ? | — | 453 | 923 | 470 |
| local_60 | (register, 0x5000, 4) | ? | — | 113 | 1331 | 1218 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1331 | 1336 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1333 | 1336 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1332 | 1336 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1334 | 1335 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1334 | 1336 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1335 | 1335 | 0 |
| fVar7 | (register, 0x5000, 4) | ? | — | 402 | 858 | 456 |
| fVar7 | (register, 0x5000, 4) | ? | — | 385 | 858 | 473 |
| fVar7 | (register, 0x5000, 4) | ? | — | 426 | 858 | 432 |
| fVar7 | (register, 0x5000, 4) | ? | — | 447 | 858 | 411 |
| fVar7 | (register, 0x5040, 4) | ? | — | 261 | 351 | 90 |
| vecOffset | (register, 0x4020, 8) | ? | — | 72 | 1462 | 1390 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 181 | 1454 | 1273 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 477 | 1454 | 977 |
| uVar1 | (unique, 0x100000ef, 1) | ? | — | 183 | 1454 | 1271 |
| iVar2 | (register, 0x4000, 4) | ? | — | 205 | 232 | 27 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 383 | 1499 | 1116 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 424 | 1494 | 1070 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 445 | 1489 | 1044 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 466 | 1556 | 1090 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 482 | 1551 | 1069 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 492 | 1546 | 1054 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 59 | 519 | 460 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 200 | 528 | 328 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 377 | 527 | 150 |
| this | (register, 0x4000, 8) | ? | — | 1471 | 1503 | 32 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 72 | 523 | 451 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| vecOldTurnSpeed | CVector * | 1 |
| vecOldMoveSpeed | CVector * | 1 |
| vecOffset | CVector * | 1 |
| this | CDoor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_c0 | (unique, 0x100000f1, 8) | 0x7916cc | INDIRECT@0x7916e0, INDIRECT@0x79167c, MULTIEQUAL@0x7916e8 |
| local_c0 | (register, 0x4040, 8) | 0x791668 | MULTIEQUAL@0x7916cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7916c8 | MULTIEQUAL@0x7916cc |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x7916e8 | INDIRECT@0x7916e8 |
| bVar4 | (register, 0x4098, 1) | 0x791744 | COPY@0x79176c |
| fVar5 | (register, 0x5100, 4) | 0x7916e8 | FLOAT_LESSEQUAL@0x791720, FLOAT_LESS@0x791738 |
| fVar6 | (register, 0x5020, 4) | 0x7916b4 | FLOAT_NEG@0x7916b8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7916e8 | INDIRECT@0x7916e8 |
| fVar7 | (register, 0x5000, 4) | 0x7916b4 | FLOAT_NEG@0x7916b4 |
| uVar1 | (unique, 0x100000ef, 1) | 0x7916cc | INT_EQUAL@0x7916cc, INT_EQUAL@0x7916d0 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 146

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791578 | — |
| block_1 | BlockNode | B1 | 0x7916a8 | — |
| block_2 | BlockNode | B2 | 0x791698 | — |
| block_3 | BlockNode | B3 | 0x791688 | — |
| block_4 | BlockNode | B4 | 0x7916b4 | — |
| block_5 | BlockNode | B5 | 0x7916c8 | — |
| block_6 | BlockNode | B6 | 0x791658 | — |
| block_7 | BlockNode | B7 | 0x791644 | — |
| block_8 | BlockNode | B8 | 0x791630 | — |
| block_9 | BlockNode | B9 | 0x791668 | — |
| block_10 | BlockNode | B10 | 0x7916cc | — |
| block_11 | BlockNode | B11 | 0x7916d0 | — |
| block_12 | BlockNode | B12 | 0x7916d8 | — |
| block_13 | BlockNode | B13 | 0x791674 | — |
| block_14 | BlockNode | B14 | 0x7916e8 | — |
| block_15 | BlockNode | B15 | 0x79171c | — |
| block_16 | BlockNode | B16 | 0x791724 | — |
| block_17 | BlockNode | B17 | 0x79172c | — |
| block_18 | BlockNode | B18 | 0x791744 | — |
| stmt_0 | StmtNode | assignment | 0x791578 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x791578 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7915a0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ce, 12) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7915a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7915b8 | 4 |
| expr_9 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x324de0, 8), (unique, 0x100003c7, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x7915b8 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7915b8 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7915b8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7915b8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7915b8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7915b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7915d0 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4... | — | — |
| stmt_24 | StmtNode | assignment | 0x7915d0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7915d0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7915d0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7915d0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7915d0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x48, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7915d4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000265, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7915d4 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7915d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7915d4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7915d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7915d4 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011d, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7915d8 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7915d8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7915d8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7915dc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7915e0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7915e4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7915e8 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7915ec | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7915f0 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7915f4 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | load | 0x791600 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x791600 | 34 |
| expr_69 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x791600 | 35 |
| expr_71 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x791600 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x791600 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | call | 0x791604 | 38 |
| expr_77 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x791604 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x791604 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x791604 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x791604 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x791604 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | load | 0x791608 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x791608 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79161c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x79162c | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 2) | — | — |
| stmt_96 | StmtNode | load | 0x791630 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x791630 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x791630 | 50 |
| expr_101 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x791630 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x791630 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ff, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | load | 0x791634 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x791634 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x79163c | 55 |
| expr_111 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79163c | 56 |
| expr_113 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79163c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | load | 0x79163c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_118 | StmtNode | load | 0x79163c | 59 |
| expr_119 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x791640 | 60 |
| expr_121 | ExprNode | None (ram, 0x791668, 1) | — | — |
| stmt_122 | StmtNode | load | 0x791644 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x791644 | 62 |
| expr_125 | ExprNode | (unique, 0x10000175, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x791644 | 63 |
| expr_127 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x791644 | 64 |
| expr_129 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x791644 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030f, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x791648 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x791648 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x791650 | 68 |
| expr_137 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x791650 | 69 |
| expr_139 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x791650 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | load | 0x791650 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003a7, 8) | — | — |
| stmt_144 | StmtNode | load | 0x791650 | 72 |
| expr_145 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003af, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x791654 | 73 |
| expr_147 | ExprNode | None (ram, 0x791668, 1) | — | — |
| stmt_148 | StmtNode | load | 0x791658 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x791658 | 75 |
| expr_151 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x791658 | 76 |
| expr_153 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x791658 | 77 |
| expr_155 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x791658 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031f, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | load | 0x79165c | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79165c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x791664 | 81 |
| expr_163 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x791664 | 82 |
| expr_165 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x791664 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | load | 0x791664 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100003b7, 8) | — | — |
| stmt_170 | StmtNode | load | 0x791664 | 85 |
| expr_171 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x791668 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_174 | StmtNode | assignment | 0x791668 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (u... | — | — |
| stmt_176 | StmtNode | load | 0x79166c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79166c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x791674 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x79167c | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_184 | StmtNode | assignment | 0x79167c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x79167c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100000f1, 8), (const, 0x179, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79167c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100000f9, 4), (const, 0x179, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79167c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x179, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79167c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x179, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x79167c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x179, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x79167c | 98 |
| expr_197 | ExprNode | (unique, 0x100003d7, 8) (register, 0x8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x791684 | 99 |
| expr_199 | ExprNode | None (ram, 0x7916e8, 1) | — | — |
| stmt_200 | StmtNode | load | 0x791688 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x791688 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x791688 | 102 |
| expr_205 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x791688 | 103 |
| expr_207 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x791688 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | load | 0x79168c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_212 | StmtNode | load | 0x79168c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x79168c | 107 |
| expr_215 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x79168c | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x791690 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x791690 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x791694 | 111 |
| expr_223 | ExprNode | None (ram, 0x7916b4, 1) | — | — |
| stmt_224 | StmtNode | load | 0x791698 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x791698 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x791698 | 114 |
| expr_229 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x791698 | 115 |
| expr_231 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x791698 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x79169c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_236 | StmtNode | load | 0x79169c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79169c | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x79169c | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7916a0 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7916a0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7916a4 | 123 |
| expr_247 | ExprNode | None (ram, 0x7916b4, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7916a8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7916a8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7916a8 | 126 |
| expr_253 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7916a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7916a8 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034f, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x7916ac | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7916ac | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7916ac | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7916ac | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7916b0 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7916b0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7916b4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7916b4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x7916b4 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_276 | StmtNode | assignment | 0x7916b4 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_278 | StmtNode | assignment | 0x7916b8 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7916bc | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7916c0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x7916c0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7916c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | load | 0x7916c8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7916c8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x7916c8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5... | — | — |
| stmt_294 | StmtNode | assignment | 0x7916c8 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7916cc | 148 |
| expr_297 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100000ef, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x7916cc | 149 |
| expr_299 | ExprNode | None (ram, 0x791674, 1), (unique, 0x100000f0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7916cc | 150 |
| expr_301 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7916cc | 151 |
| expr_303 | ExprNode | (unique, 0x100000f1, 8) (stack, 0xffffffffffffff40, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7916cc | 152 |
| expr_305 | ExprNode | (unique, 0x100000f9, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x7916d0 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x100000ef, 1), (const, 0x2, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x7916d4 | 154 |
| expr_309 | ExprNode | None (ram, 0x7916e8, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7916d8 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_312 | StmtNode | call | 0x7916e0 | 156 |
| expr_313 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_314 | StmtNode | assignment | 0x7916e0 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7916e0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100000f1, 8), (const, 0xc8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7916e0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100000f9, 4), (const, 0xc8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7916e0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7916e0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7916e0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7916e0 | 163 |
| expr_327 | ExprNode | (unique, 0x100003cf, 8) (register, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x7916e8 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7916e8 | 165 |
| expr_331 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x7916e8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7916e8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff40, 8) (unique, 0x100000f1, 8), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7916e8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xcd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7916e8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x100000f9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7916e8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7916e8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7916e8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7916e8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7916e8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7916e8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | load | 0x7916f8 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_354 | StmtNode | load | 0x7916f8 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7916f8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7916f8 | 179 |
| expr_359 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x791700 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x791708 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x79170c | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79170c | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f400000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x791710 | 184 |
| expr_369 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x791714 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x791718 | 186 |
| expr_373 | ExprNode | None (ram, 0x79172c, 1), (register, 0x100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x791720 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x791720 | 188 |
| expr_377 | ExprNode | None (ram, 0x79172c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x791724 | 189 |
| expr_379 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x791728 | 190 |
| expr_381 | ExprNode | None (ram, 0x791744, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x79172c | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x791730 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x791738 | 193 |
| expr_387 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x791740 | 194 |
| expr_389 | ExprNode | (unique, 0x24900, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x791744 | 195 |
| expr_391 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (unique, 0x24900, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x791744 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_394 | StmtNode | call | 0x791748 | 197 |
| expr_395 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x791748 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x125, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x791748 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x125, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x791748 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x125, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x791748 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x125, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x791748 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x125, 4) | — | — |
| stmt_406 | StmtNode | return | 0x79176c | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x79176c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x791578 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x7915a0 | (unique, 0x100000ce, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ce, 12) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 3 | 0x7915a0 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7915b8 | (VARIABLE, 0x0, 12) = (ram, 0x324de0, 8)((unique, 0x100003c7, 8), (unique, 0x100000ce, 12)) | (VARIABLE, 0x0, 12) | (ram, 0x324de0, 8), (unique, 0x100003c7, 8), (unique, 0x100000ce, 12) | inferred |
| 5 | 0x7915b8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 6 | 0x7915b8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 7 | 0x7915b8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 8 | 0x7915b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3b, 4) | inferred |
| 9 | 0x7915b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x7915b8 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003c7, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7915d0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4018, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4018, 8), (register, 0x4020, 8) | inferred |
| 12 | 0x7915d0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 13 | 0x7915d0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 14 | 0x7915d0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 15 | 0x7915d0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x48, 4) | inferred |
| 16 | 0x7915d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x48, 4) | inferred |
| 17 | 0x7915d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000265, 8) | exact |
| 18 | 0x7915d4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x7915d4 | (unique, 0x10000115, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7915d4 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7915d4 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7915d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011d, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7915d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7915d8 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7915d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7915dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 27 | 0x7915e0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x7915e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 29 | 0x7915e8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x7915ec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x7915f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7915f4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x791600 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x791600 | (unique, 0x10000145, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x791600 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 36 | 0x791600 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 37 | 0x791600 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x18, 8) | inferred |
| 38 | 0x791604 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x791604 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x89, 4) | inferred |
| 40 | 0x791604 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x89, 4) | inferred |
| 41 | 0x791604 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x89, 4) | inferred |
| 42 | 0x791604 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x89, 4) | inferred |
| 43 | 0x791604 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x89, 4) | inferred |
| 44 | 0x791608 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x791608 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x79161c | (register, 0x4040, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 47 | 0x79162c | goto *((register, 0x4040, 2)) |  | (register, 0x4040, 2) | inferred |
| 48 | 0x791630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x791630 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x791630 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x791630 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 52 | 0x791630 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8), (const, 0x18, 8) | inferred |
| 53 | 0x791634 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x791634 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 55 | 0x79163c | (unique, 0x10000397, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79163c | (unique, 0x1000039f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 57 | 0x79163c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x79163c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 59 | 0x79163c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 60 | 0x791640 | branch((ram, 0x791668, 1)) |  | (ram, 0x791668, 1) | inferred |
| 61 | 0x791644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x791644 | (unique, 0x10000175, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x791644 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 64 | 0x791644 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x791644 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x18, 8) | inferred |
| 66 | 0x791648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x791648 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 68 | 0x791650 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100003a7, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 69 | 0x791650 | (unique, 0x100003af, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 70 | 0x791650 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x791650 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 72 | 0x791650 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 73 | 0x791654 | branch((ram, 0x791668, 1)) |  | (ram, 0x791668, 1) | inferred |
| 74 | 0x791658 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x791658 | (unique, 0x10000195, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x791658 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 77 | 0x791658 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 78 | 0x791658 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x18, 8) | inferred |
| 79 | 0x79165c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x79165c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 81 | 0x791664 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100003b7, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 82 | 0x791664 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100003bf, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 83 | 0x791664 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 84 | 0x791664 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100003b7, 8) | exact |
| 85 | 0x791664 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 86 | 0x791668 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x791668 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 88 | 0x79166c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x79166c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 90 | 0x791674 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 91 | 0x79167c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4000, 8), (unique, 0x100003d7, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100003d7, 8) | inferred |
| 92 | 0x79167c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 93 | 0x79167c | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100000f1, 8), (const, 0x179, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100000f1, 8), (const, 0x179, 4) | inferred |
| 94 | 0x79167c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100000f9, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100000f9, 4), (const, 0x179, 4) | inferred |
| 95 | 0x79167c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x179, 4) | inferred |
| 96 | 0x79167c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x179, 4) | inferred |
| 97 | 0x79167c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x179, 4) | inferred |
| 98 | 0x79167c | (unique, 0x100003d7, 8) = cast((register, 0x8, 8)) | (unique, 0x100003d7, 8) | (register, 0x8, 8) | inferred |
| 99 | 0x791684 | branch((ram, 0x7916e8, 1)) |  | (ram, 0x7916e8, 1) | inferred |
| 100 | 0x791688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x791688 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x791688 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 103 | 0x791688 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 104 | 0x791688 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x18, 8) | inferred |
| 105 | 0x79168c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 106 | 0x79168c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x79168c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x79168c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 109 | 0x791690 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x791690 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 111 | 0x791694 | branch((ram, 0x7916b4, 1)) |  | (ram, 0x7916b4, 1) | inferred |
| 112 | 0x791698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x791698 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x791698 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 115 | 0x791698 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 116 | 0x791698 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x18, 8) | inferred |
| 117 | 0x79169c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 118 | 0x79169c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 119 | 0x79169c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 120 | 0x79169c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 121 | 0x7916a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7916a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 123 | 0x7916a4 | branch((ram, 0x7916b4, 1)) |  | (ram, 0x7916b4, 1) | inferred |
| 124 | 0x7916a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x7916a8 | (unique, 0x10000215, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7916a8 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7916a8 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7916a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7916ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 130 | 0x7916ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x7916ac | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 132 | 0x7916ac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 133 | 0x7916b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7916b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 135 | 0x7916b4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x7916b4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x7916b4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x7916b4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x7916b8 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x7916bc | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 141 | 0x7916c0 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 142 | 0x7916c0 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x7916c0 | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x7916c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x7916c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 146 | 0x7916c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4) | inferred |
| 147 | 0x7916c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 148 | 0x7916cc | (unique, 0x100000f0, 1) = int_equal((unique, 0x100000ef, 1), (const, 0x0, 1)) | (unique, 0x100000f0, 1) | (unique, 0x100000ef, 1), (const, 0x0, 1) | inferred |
| 149 | 0x7916cc | if ((unique, 0x100000f0, 1)) goto (ram, 0x791674, 1) |  | (ram, 0x791674, 1), (unique, 0x100000f0, 1) | inferred |
| 150 | 0x7916cc | (unique, 0x100000ef, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100000ef, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 151 | 0x7916cc | (unique, 0x100000f1, 8) = phi((stack, 0xffffffffffffff40, 8), (register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (stack, 0xffffffffffffff40, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x7916cc | (unique, 0x100000f9, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x100000f9, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 153 | 0x7916d0 | (register, 0x108, 1) = int_equal((unique, 0x100000ef, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x100000ef, 1), (const, 0x2, 1) | inferred |
| 154 | 0x7916d4 | if ((register, 0x108, 1)) goto (ram, 0x7916e8, 1) |  | (ram, 0x7916e8, 1), (register, 0x108, 1) | inferred |
| 155 | 0x7916d8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 156 | 0x7916e0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4000, 8), (unique, 0x100003cf, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x100003cf, 8) | inferred |
| 157 | 0x7916e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 158 | 0x7916e0 | (stack, 0xffffffffffffff40, 8) = indirect((unique, 0x100000f1, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100000f1, 8), (const, 0xc8, 4) | inferred |
| 159 | 0x7916e0 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100000f9, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100000f9, 4), (const, 0xc8, 4) | inferred |
| 160 | 0x7916e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4) | inferred |
| 161 | 0x7916e0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4) | inferred |
| 162 | 0x7916e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4) | inferred |
| 163 | 0x7916e0 | (unique, 0x100003cf, 8) = cast((register, 0x8, 8)) | (unique, 0x100003cf, 8) | (register, 0x8, 8) | inferred |
| 164 | 0x7916e8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 165 | 0x7916e8 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7916e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcd, 4) | inferred |
| 167 | 0x7916e8 | (stack, 0xffffffffffffff40, 8) = phi((unique, 0x100000f1, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (unique, 0x100000f1, 8), (stack, 0xffffffffffffff40, 8), (stack, 0x... | inferred |
| 168 | 0x7916e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xcd, 4) | inferred |
| 169 | 0x7916e8 | (stack, 0xffffffffffffff48, 4) = phi((unique, 0x100000f9, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100000f9, 4), (stack, 0xffffffffffffff48, 4), (stack, 0x... | inferred |
| 170 | 0x7916e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcd, 4) | inferred |
| 171 | 0x7916e8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 172 | 0x7916e8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xcd, 4) | inferred |
| 173 | 0x7916e8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 174 | 0x7916e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcd, 4) | inferred |
| 175 | 0x7916e8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 176 | 0x7916f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 177 | 0x7916f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 178 | 0x7916f8 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7916f8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 180 | 0x791700 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 181 | 0x791708 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 182 | 0x79170c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 183 | 0x79170c | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f400000, 4) | inferred |
| 184 | 0x791710 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x791714 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 186 | 0x791718 | if ((register, 0x100, 1)) goto (ram, 0x79172c, 1) |  | (ram, 0x79172c, 1), (register, 0x100, 1) | inferred |
| 187 | 0x791720 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x791720 | if ((unique, 0x2b00, 1)) goto (ram, 0x79172c, 1) |  | (ram, 0x79172c, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x791724 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x791728 | branch((ram, 0x791744, 1)) |  | (ram, 0x791744, 1) | inferred |
| 191 | 0x79172c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x791730 | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 193 | 0x791738 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x791740 | (unique, 0x24900, 1) = bool_and((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x24900, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 195 | 0x791744 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x24900, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x24900, 1) | inferred |
| 196 | 0x791744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 197 | 0x791748 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 198 | 0x791748 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x125, 4) | inferred |
| 199 | 0x791748 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x125, 4) | inferred |
| 200 | 0x791748 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x125, 4) | inferred |
| 201 | 0x791748 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x125, 4) | inferred |
| 202 | 0x791748 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x125, 4) | inferred |
| 203 | 0x79176c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 204 | 0x79176c | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x791578\n0x79162c"]
    BB1["Block 1\n0x7916a8\n0x7916b0"]
    BB2["Block 2\n0x791698\n0x7916a4"]
    BB3["Block 3\n0x791688\n0x791694"]
    BB4["Block 4\n0x7916b4\n0x7916c4"]
    BB5["Block 5\n0x7916c8\n0x7916cc"]
    BB6["Block 6\n0x791658\n0x791664"]
    BB7["Block 7\n0x791644\n0x791654"]
    BB8["Block 8\n0x791630\n0x791640"]
    BB9["Block 9\n0x791668\n0x791670"]
    BB10["Block 10\n0x7916cc\n0x7916cc"]
    BB11["Block 11\n0x7916d0\n0x7916d4"]
    BB12["Block 12\n0x7916d8\n0x7916e4"]
    BB13["Block 13\n0x791674\n0x791684"]
    BB14["Block 14\n0x7916e8\n0x791718"]
    BB15["Block 15\n0x79171c\n0x791720"]
    BB16["Block 16\n0x791724\n0x791728"]
    BB17["Block 17\n0x79172c\n0x791740"]
    BB18["Block 18\n0x791744\n0x79176c"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791578 | 0x79162c | 0 | 7 |
| 1 | 0x7916a8 | 0x7916b0 | 1 | 1 |
| 2 | 0x791698 | 0x7916a4 | 1 | 1 |
| 3 | 0x791688 | 0x791694 | 1 | 1 |
| 4 | 0x7916b4 | 0x7916c4 | 3 | 1 |
| 5 | 0x7916c8 | 0x7916cc | 2 | 1 |
| 6 | 0x791658 | 0x791664 | 1 | 1 |
| 7 | 0x791644 | 0x791654 | 1 | 1 |
| 8 | 0x791630 | 0x791640 | 1 | 1 |
| 9 | 0x791668 | 0x791670 | 3 | 1 |
| 10 | 0x7916cc | 0x7916cc | 2 | 2 |
| 11 | 0x7916d0 | 0x7916d4 | 1 | 2 |
| 12 | 0x7916d8 | 0x7916e4 | 1 | 1 |
| 13 | 0x791674 | 0x791684 | 1 | 1 |
| 14 | 0x7916e8 | 0x791718 | 3 | 2 |
| 15 | 0x79171c | 0x791720 | 1 | 2 |
| 16 | 0x791724 | 0x791728 | 1 | 1 |
| 17 | 0x79172c | 0x791740 | 2 | 1 |
| 18 | 0x791744 | 0x79176c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x791578\n0x791617"]
    BB1["Block 1\n0x791618\n0x79162b"]
    BB2["Block 2\n0x79162c\n0x79162f"]
    BB3["Block 3\n0x791630\n0x791643"]
    BB4["Block 4\n0x791644\n0x791657"]
    BB5["Block 5\n0x791658\n0x791667"]
    BB6["Block 6\n0x791668\n0x791673"]
    BB7["Block 7\n0x791674\n0x791687"]
    BB8["Block 8\n0x791688\n0x791697"]
    BB9["Block 9\n0x791698\n0x7916a7"]
    BB10["Block 10\n0x7916a8\n0x7916b3"]
    BB11["Block 11\n0x7916b4\n0x7916c7"]
    BB12["Block 12\n0x7916c8\n0x7916cf"]
    BB13["Block 13\n0x7916d0\n0x7916d7"]
    BB14["Block 14\n0x7916d8\n0x7916e7"]
    BB15["Block 15\n0x7916e8\n0x79171b"]
    BB16["Block 16\n0x79171c\n0x791723"]
    BB17["Block 17\n0x791724\n0x79172b"]
    BB18["Block 18\n0x79172c\n0x791743"]
    BB19["Block 19\n0x791744\n0x79176f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791578 | 0x791617 | 40 |
| 1 | 0x791618 | 0x79162b | 5 |
| 2 | 0x79162c | 0x79162f | 1 |
| 3 | 0x791630 | 0x791643 | 5 |
| 4 | 0x791644 | 0x791657 | 5 |
| 5 | 0x791658 | 0x791667 | 4 |
| 6 | 0x791668 | 0x791673 | 3 |
| 7 | 0x791674 | 0x791687 | 5 |
| 8 | 0x791688 | 0x791697 | 4 |
| 9 | 0x791698 | 0x7916a7 | 4 |
| 10 | 0x7916a8 | 0x7916b3 | 3 |
| 11 | 0x7916b4 | 0x7916c7 | 5 |
| 12 | 0x7916c8 | 0x7916cf | 2 |
| 13 | 0x7916d0 | 0x7916d7 | 2 |
| 14 | 0x7916d8 | 0x7916e7 | 4 |
| 15 | 0x7916e8 | 0x79171b | 13 |
| 16 | 0x79171c | 0x791723 | 2 |
| 17 | 0x791724 | 0x79172b | 2 |
| 18 | 0x79172c | 0x791743 | 6 |
| 19 | 0x791744 | 0x79176f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 8, 7, 6, 3, 2, 1, 5 | out_edges=7 |
| jump_table_candidate | 0 | 0x79162c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | vecOldTurnSpeed | CVector * |
| parameter | vecOldMoveSpeed | CVector * |
| parameter | vecOffset | CVector * |
| parameter | this | CDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324de0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessImpact["ProcessImpact"]
    ProcessImpact_caller["ProcessImpact"]
    ProcessImpact_caller --> ProcessImpact
    GetSpeed_callee["GetSpeed"]
    ProcessImpact -->|"call"| GetSpeed_callee
    CrossProduct_callee["CrossProduct"]
    ProcessImpact -->|"call"| CrossProduct_callee
    CMatrix_callee["CMatrix"]
    ProcessImpact -->|"call"| CMatrix_callee
    CrossProduct_callee["CrossProduct"]
    ProcessImpact -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    ProcessImpact -->|"call"| CrossProduct_callee
    rand_callee["rand"]
    ProcessImpact -->|"call"| rand_callee
    _CMatrix_callee["~CMatrix"]
    ProcessImpact -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessImpact` | `CDoor` | `0x31c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7915b8` | No | Yes | GetSpeed |
| `CrossProduct` | `—` | `0x31aad0` | `0x7915d0` | No | Yes | CrossProduct |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x791604` | No | Yes | CMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x79167c` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x7916e0` | No | Yes | CrossProduct |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7916e8` | No | Yes | rand |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x791748` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f208` | — | — | DATA | No | Yes |
| `0x31c2bc` | CDoor::ProcessImpact | CDoor | COMPUTED_CALL | Yes | Yes |
| `0x885180` | — | — | INDIRECTION | No | Yes |
| `0x904c80` | — | — | DATA | No | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

