# Function: `InterpolateInfoForCar`

> **Qualified Name:** `CVehicleRecording::InterpolateInfoForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec078` |
| **Signature** | `void InterpolateInfoForCar(CVehicle * pCar, CVehicleStateEachFrame * pCarState, float Interp)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x4ec078` .. `0x4ec2f3` |

## Function Metadata

**Comment:**

record.cpp:975
DWARF DIE: 5ca4d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec078
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void InterpolateInfoForCar(CVehicle * pCar, CVehicleStateEachFrame * pCarState, float Interp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: operator+ @ 0x318f80 | (global)
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: CVehicleStateEachFrame * | CVehicleStateEachFrame
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1[20] | undefined1[20
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:975
   DWARF DIE: 5ca4d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::InterpolateInfoForCar
               (CVehicle *pCar,CVehicleStateEachFrame *pCarState,float Interp)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CVector CVar4;
  CMatrix CStack_130;
  CMatrix local_e0;
  undefined1[20] local_90 [20];
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  RwMatrix *local_50;
  uint32 local_48;
  
                    /* Unresolved local var: CMatrix TempMatr2@[???]
                       Unresolved local var: CMatrix TempMatr@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  local_50 = (RwMatrix *)0x0;
  local_48 = 0;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  CMatrix::CMatrix(&local_e0,(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
                    /* Begin: inline void RestoreInfoForMatrix(CMatrix * mat, CVehicleStateEachFrame
                       * pCarState) */
  local_90._0_4_ = (float)(int)pCarState->Matrix_xx / 127.0;
  local_90._4_4_ = (float)(int)pCarState->Matrix_yx / 127.0;
  local_90._8_4_ = (float)(int)pCarState->Matrix_zx / 127.0;
  local_90._16_4_ = (float)(int)pCarState->Matrix_xy / 127.0;
  local_7c = (float)(int)pCarState->Matrix_yy / 127.0;
  local_78 = (float)(int)pCarState->Matrix_zy / 127.0;
  CVar4 = CrossProduct((CVector *)local_90,(CVector *)(local_90 + 0x10));
                    /* Begin: inline void Scale(CMatrix * this, float s) */
  fVar3 = 1.0 - Interp;
  local_e0.xx = fVar3 * local_e0.xx;
                    /* Begin: inline void Scale(CMatrix * this, float s) */
  local_70 = CVar4.super_RwV3d.x * Interp;
  local_e0.yx = fVar3 * local_e0.yx;
  local_90._0_4_ = (float)local_90._0_4_ * Interp;
  local_e0.zx = fVar3 * local_e0.zx;
  local_90._4_4_ = (float)local_90._4_4_ * Interp;
  local_e0.xy = fVar3 * local_e0.xy;
  local_90._8_4_ = (float)local_90._8_4_ * Interp;
  local_6c = CVar4.super_RwV3d.y * Interp;
  local_e0.yy = fVar3 * local_e0.yy;
  local_68 = CVar4.super_RwV3d.z * Interp;
  local_e0.zy = fVar3 * local_e0.zy;
  local_90._16_4_ = (float)local_90._16_4_ * Interp;
  local_e0.xz = fVar3 * local_e0.xz;
  local_e0.yz = fVar3 * local_e0.yz;
  local_7c = local_7c * Interp;
  local_e0.zz = fVar3 * local_e0.zz;
  local_78 = local_78 * Interp;
  local_e0.tx = fVar3 * local_e0.tx;
  local_60 = pCarState->CoorsX * Interp;
  local_5c = pCarState->CoorsY * Interp;
  local_e0.ty = fVar3 * local_e0.ty;
  local_58 = pCarState->CoorsZ * Interp;
  local_e0.tz = fVar3 * local_e0.tz;
  operator+(&CStack_130,(CMatrix *)local_90,&local_e0);
  CMatrix::operator=((pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&CStack_130);
  CMatrix::~CMatrix(&CStack_130);
                    /* Begin: inline float GetSpeedX(CVehicleStateEachFrame * this) */
  fVar2 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
       ((float)(int)pCarState->SpeedX / 16383.5) * Interp +
       (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * fVar3;
                    /* Begin: inline float GetSpeedY(CVehicleStateEachFrame * this) */
  fVar1 = (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y =
       ((float)(int)pCarState->SpeedY / 16383.5) * Interp + fVar2 * fVar3;
                    /* Begin: inline float GetSpeedZ(CVehicleStateEachFrame * this) */
  (pCar->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
       ((float)(int)pCarState->SpeedZ / 16383.5) * Interp + fVar1 * fVar3;
  CMatrix::~CMatrix(&local_e0);
  CMatrix::~CMatrix((CMatrix *)local_90);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ec078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ec078` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ec094` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4ec098` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ec09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4ec09c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ec09c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ec09c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ec09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ec0a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ec0b0` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4040, 8)` | Direct function call |
| 12 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ec0b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ec0b4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x4ec0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ec0c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 29 | `0x4ec0c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4ec0c8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ec0c8` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100002e5, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4ec0c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 33 | `0x4ec0cc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 34 | `0x4ec0d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x4ec0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ec0d8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ec0d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003fd, 8)` | Type cast without changing bit representation |
| 38 | `0x4ec0dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 39 | `0x4ec0dc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4ec0e0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 41 | `0x4ec0e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x4ec0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ec0ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 44 | `0x4ec0ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4ec0f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 46 | `0x4ec0f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4ec0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ec0fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 49 | `0x4ec0fc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4ec100` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 51 | `0x4ec108` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x4ec108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4ec10c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 54 | `0x4ec10c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4ec110` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 56 | `0x4ec118` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4ec118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ec11c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 59 | `0x4ec11c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x4ec120` | **FLOAT_DIV** | `(unique, 0x100000f7, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 61 | `0x4ec128` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x4ec128` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4ec128` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000f7, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ec128` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ec134` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 85 | `0x4ec138` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x4ec138` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x4ec138` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4ec138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4ec13c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point multiplication |
| 90 | `0x4ec140` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x4ec140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ec150` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000063, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x4ec150` | **SUBPIECE** | `(unique, 0x10000063, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4ec158` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 95 | `0x4ec164` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x10000405, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x4ec164` | **CAST** | `(unique, 0x10000405, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 97 | `0x4ec170` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point multiplication |
| 98 | `0x4ec17c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x10000409, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x4ec17c` | **CAST** | `(unique, 0x10000409, 4)` | `(stack, 0xffffffffffffff74, 4)` | Type cast without changing bit representation |
| 100 | `0x4ec188` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point multiplication |
| 101 | `0x4ec194` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x1000040d, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x4ec194` | **CAST** | `(unique, 0x1000040d, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| 103 | `0x4ec198` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x4ec1a0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point multiplication |
| 105 | `0x4ec1b4` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x4ec1b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point multiplication |
| 107 | `0x4ec1c4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(unique, 0x10000411, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x4ec1c4` | **CAST** | `(unique, 0x10000411, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| 109 | `0x4ec1d0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 110 | `0x4ec1e4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4ec1e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 112 | `0x4ec1e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 113 | `0x4ec1f4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x4ec200` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 115 | `0x4ec20c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 116 | `0x4ec210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ec218` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 118 | `0x4ec224` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x4ec22c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 120 | `0x4ec230` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 121 | `0x4ec240` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x4ec248` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 123 | `0x4ec250` | **CALL** | `` | `(ram, 0x318f80, 8), (register, 0x8, 8), (register, 0x4000, 8), (uniqu...` | Direct function call |
| 124 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x50a0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000010b, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000113, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000011b, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50e0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100000ff, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000103, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000107, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5020, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5020, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ec250` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ec254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x4ec254` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4ec254` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4ec254` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4ec254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4ec25c` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 156 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ec25c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ec264` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 183 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ec264` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ec268` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x4ec268` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4ec274` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 212 | `0x4ec274` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x4ec274` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4ec274` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4ec274` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4ec274` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4ec274` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000245, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4ec274` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000025d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4ec274` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4ec274` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4ec27c` | **INT2FLOAT** | `(unique, 0x10000123, 4)` | `(unique, 0x10000087, 4)` | P-code operation |
| 222 | `0x4ec27c` | **INT_SEXT** | `(unique, 0x10000087, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 223 | `0x4ec280` | **FLOAT_DIV** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 224 | `0x4ec284` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000127, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 225 | `0x4ec288` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 226 | `0x4ec288` | **FLOAT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x4ec28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x1000012f, 4)` | Store value to memory address |
| 228 | `0x4ec28c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4ec28c` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4ec28c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4ec28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4ec290` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 233 | `0x4ec290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4ec294` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x4ec294` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4ec294` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000028d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4ec294` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4ec294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4ec298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4ec2a0` | **INT2FLOAT** | `(unique, 0x10000137, 4)` | `(unique, 0x1000009b, 4)` | P-code operation |
| 241 | `0x4ec2a0` | **INT_SEXT** | `(unique, 0x1000009b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x4ec2a4` | **FLOAT_DIV** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 243 | `0x4ec2a8` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 244 | `0x4ec2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 245 | `0x4ec2ac` | **FLOAT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x1000013f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x4ec2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000143, 4)` | Store value to memory address |
| 247 | `0x4ec2b0` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4ec2b0` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002a5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4ec2b0` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4ec2b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4ec2b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 252 | `0x4ec2b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4ec2bc` | **INT2FLOAT** | `(unique, 0x1000014b, 4)` | `(unique, 0x100000af, 4)` | P-code operation |
| 254 | `0x4ec2bc` | **INT_SEXT** | `(unique, 0x100000af, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 255 | `0x4ec2c0` | **FLOAT_DIV** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000014b, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 256 | `0x4ec2c4` | **FLOAT_MULT** | `(unique, 0x10000153, 4)` | `(unique, 0x1000014f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 257 | `0x4ec2c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 258 | `0x4ec2c8` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x4ec2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000157, 4)` | Store value to memory address |
| 260 | `0x4ec2cc` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4ec2cc` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002bd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4ec2cc` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4ec2cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4ec2d0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 265 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4ec2d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4ec2d4` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4ec2d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 293 | `0x4ec2d8` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x4000, 8)` | Direct function call |
| 294 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4ec2d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4ec2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_e0 | (unique, 0x1000010b, 4) | ? | — | 418 | 1311 | 893 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1309 | 1309 | 0 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1309 | 1310 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 418 | 1310 | 892 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1311 | 1312 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1312 | 1313 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1313 | 1314 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1314 | 1315 | 1 |
| local_e0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1315 | 1315 | 0 |
| fVar2 | (register, 0x5060, 4) | ? | — | 502 | 574 | 72 |
| fVar1 | (register, 0x5040, 4) | ? | — | 540 | 606 | 66 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 158 | 762 | 604 |
| fVar3 | (register, 0x5120, 4) | ? | — | 170 | 606 | 436 |
| pCarState | (register, 0x4008, 8) | ? | — | 1486 | 1516 | 30 |
| pCar | (register, 0x4000, 8) | ? | — | 1483 | 1517 | 34 |
| Interp | (register, 0x5000, 4) | ? | — | 170 | 601 | 431 |
| local_90 | (register, 0x5020, 4) | ? | — | 74 | 1331 | 1257 |
| local_90 | (register, 0x50e0, 4) | ? | — | 232 | 1332 | 1100 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1331 | 1558 | 227 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1332 | 1333 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1333 | 1334 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1334 | 1335 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1335 | 1336 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1336 | 1336 | 0 |
| local_6c | (unique, 0x10000103, 4) | ? | — | 289 | 1381 | 1092 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1381 | 1382 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1382 | 1383 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1383 | 1384 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1384 | 1385 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1385 | 1385 | 0 |
| local_70 | (unique, 0x100000ff, 4) | ? | — | 212 | 1374 | 1162 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1374 | 1375 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1375 | 1376 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1376 | 1377 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1377 | 1378 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1378 | 1378 | 0 |
| local_78 | (unique, 0x100000f7, 4) | ? | — | 150 | 1366 | 1216 |
| local_78 | (register, 0x50e0, 4) | ? | — | 404 | 1367 | 963 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 404 | 1366 | 962 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1367 | 1368 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1368 | 1369 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1369 | 1370 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1370 | 1371 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1371 | 1371 | 0 |
| local_7c | (register, 0x5020, 4) | ? | — | 135 | 1359 | 1224 |
| local_7c | (register, 0x50e0, 4) | ? | — | 378 | 1360 | 982 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 378 | 1359 | 981 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1360 | 1361 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1361 | 1362 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1362 | 1363 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1363 | 1364 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1364 | 1364 | 0 |
| local_58 | (register, 0x5020, 4) | ? | — | 458 | 1409 | 951 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1409 | 1410 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1410 | 1411 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1411 | 1412 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1412 | 1413 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1413 | 1413 | 0 |
| local_5c | (register, 0x5020, 4) | ? | — | 438 | 1402 | 964 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1402 | 1403 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1403 | 1404 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1404 | 1405 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1405 | 1406 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1406 | 1406 | 0 |
| local_60 | (register, 0x5020, 4) | ? | — | 431 | 1395 | 964 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1395 | 1396 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1396 | 1397 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1397 | 1398 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1398 | 1399 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1399 | 1399 | 0 |
| local_68 | (unique, 0x10000107, 4) | ? | — | 317 | 1388 | 1071 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1388 | 1389 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1389 | 1390 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1390 | 1391 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1391 | 1392 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1392 | 1392 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 34 | 1421 | 1387 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1421 | 1422 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1422 | 1423 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1423 | 1424 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1424 | 1425 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1425 | 1426 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1426 | 1427 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1427 | 1427 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 30 | 1414 | 1384 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1414 | 1415 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1415 | 1416 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1416 | 1417 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1417 | 1418 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1418 | 1419 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1419 | 1420 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1420 | 1420 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCarState | CVehicleStateEachFrame * | 1 |
| pCar | CVehicle * | 1 |
| Interp | float | 1 |

### SSA Def-Use Graph

Nodes: 92 | Edges: 217

## Decompiler AST

Nodes: 644 | Edges: 643

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec078 | — |
| stmt_0 | StmtNode | assignment | 0x4ec078 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec078 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ec078 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec094 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec098 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4ec09c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec09c | 6 |
| expr_13 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec09c | 7 |
| expr_15 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec09c | 8 |
| expr_17 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ec09c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ec0a4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4ec0b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec0b0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec0b0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec0b0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec0b0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec0b0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec0b0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec0b0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ec0b0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec0b0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec0b0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ec0b0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec0b0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec0b0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec0b0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4ec0b4 | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ec0b4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec0c4 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec0c4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec0c8 | 30 |
| expr_61 | ExprNode | (unique, 0x100002e5, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec0c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100002e5, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x4ec0c8 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ec0cc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4ec0d4 | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ec0d4 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xb, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ec0d8 | 36 |
| expr_73 | ExprNode | (unique, 0x100003fd, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ec0d8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100003fd, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ec0dc | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ec0dc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ec0e0 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4ec0e8 | 41 |
| expr_83 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ec0e8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ec0ec | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ec0ec | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ec0f0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4ec0f8 | 46 |
| expr_93 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ec0f8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ec0fc | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ec0fc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ec100 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_102 | StmtNode | load | 0x4ec108 | 51 |
| expr_103 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ec108 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ec10c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ec10c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ec110 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x4ec118 | 56 |
| expr_113 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ec118 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xf, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ec11c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ec11c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ec120 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f7, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x4ec128 | 61 |
| expr_123 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_124 | StmtNode | assignment | 0x4ec128 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ec128 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ec128 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ec128 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x9e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ec128 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x9e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ec128 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ec128 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x9e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ec128 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ec128 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ec128 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x9e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ec128 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x9e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ec128 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ec128 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ec128 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ec128 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ec128 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ec128 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ec128 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ec128 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x9e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ec128 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100000f7, 4), (const, 0x9e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ec128 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ec128 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ec134 | 84 |
| expr_169 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4ec138 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4ec138 | 86 |
| expr_173 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ec138 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ec138 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ec13c | 89 |
| expr_179 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff20, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4ec140 | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ec140 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ec150 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x10000063, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ec150 | 93 |
| expr_187 | ExprNode | (unique, 0x10000063, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ec158 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ec164 | 95 |
| expr_191 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000405, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ec164 | 96 |
| expr_193 | ExprNode | (unique, 0x10000405, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ec170 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff28, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ec17c | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000409, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ec17c | 99 |
| expr_199 | ExprNode | (unique, 0x10000409, 4) (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ec188 | 100 |
| expr_201 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff30, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ec194 | 101 |
| expr_203 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000040d, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ec194 | 102 |
| expr_205 | ExprNode | (unique, 0x1000040d, 4) (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ec198 | 103 |
| expr_207 | ExprNode | (unique, 0x10000103, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ec1a0 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff34, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ec1b4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000107, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ec1b8 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ec1c4 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000411, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ec1c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000411, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ec1d0 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ec1e4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000415, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ec1e4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (unique, 0x10000415, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ec1e8 | 112 |
| expr_225 | ExprNode | (register, 0x50a0, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ec1f4 | 113 |
| expr_227 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ec200 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ec20c | 115 |
| expr_231 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ec210 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ec218 | 117 |
| expr_235 | ExprNode | (unique, 0x1000010b, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ec224 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ec22c | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ec230 | 120 |
| expr_241 | ExprNode | (unique, 0x10000113, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ec240 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ec248 | 122 |
| expr_245 | ExprNode | (unique, 0x1000011b, 4) (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4ec250 | 123 |
| expr_247 | ExprNode | None (ram, 0x318f80, 8), (register, 0x8, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_248 | StmtNode | assignment | 0x4ec250 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ec250 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ec250 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ec250 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ec250 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ec250 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ec250 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ec250 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x50a0, 4), (const, 0x1d9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ec250 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5020, 4), (const, 0x1d9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ec250 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000010b, 4), (const, 0x1d9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ec250 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000113, 4), (const, 0x1d9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ec250 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x1000011b, 4), (const, 0x1d9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ec250 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ec250 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ec250 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ec250 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ec250 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ec250 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x50e0, 4), (const, 0x1d9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ec250 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100000ff, 4), (const, 0x1d9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ec250 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000103, 4), (const, 0x1d9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ec250 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000107, 4), (const, 0x1d9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ec250 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5020, 4), (const, 0x1d9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ec250 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x1d9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ec250 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5020, 4), (const, 0x1d9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ec250 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ec250 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4) | — | — |
| stmt_300 | StmtNode | load | 0x4ec254 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ec254 | 151 |
| expr_303 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ec254 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ec254 | 153 |
| expr_307 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ec254 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | call | 0x4ec25c | 155 |
| expr_311 | ExprNode | None (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ec25c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1de, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ec25c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1de, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ec25c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1de, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ec25c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1de, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ec25c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1de, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ec25c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1de, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ec25c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1de, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ec25c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1de, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ec25c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1de, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ec25c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1de, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ec25c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1de, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ec25c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1de, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ec25c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1de, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ec25c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1de, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ec25c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1de, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ec25c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1de, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ec25c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1de, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ec25c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1de, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ec25c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1de, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ec25c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1de, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ec25c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1de, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ec25c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ec25c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ec25c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ec25c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1de, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ec25c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4) | — | — |
| stmt_364 | StmtNode | call | 0x4ec264 | 182 |
| expr_365 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ec264 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ec264 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ec264 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ec264 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ec264 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x1e1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ec264 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1e1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ec264 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ec264 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ec264 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ec264 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ec264 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ec264 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ec264 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1e1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ec264 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ec264 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ec264 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ec264 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1e1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ec264 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ec264 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1e1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4ec264 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1e1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ec264 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ec264 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ec264 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ec264 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ec264 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1e1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ec264 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4) | — | — |
| stmt_418 | StmtNode | load | 0x4ec268 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ec268 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4ec274 | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_424 | StmtNode | load | 0x4ec274 | 212 |
| expr_425 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ec274 | 213 |
| expr_427 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ec274 | 214 |
| expr_429 | ExprNode | (unique, 0x10000255, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ec274 | 215 |
| expr_431 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ec274 | 216 |
| expr_433 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ec274 | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000245, 8), (const, 0x68, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ec274 | 218 |
| expr_437 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000025d, 8), (const, 0x68, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ec274 | 219 |
| expr_439 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ec274 | 220 |
| expr_441 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000385, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4ec27c | 221 |
| expr_443 | ExprNode | (unique, 0x10000123, 4) (unique, 0x10000087, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ec27c | 222 |
| expr_445 | ExprNode | (unique, 0x10000087, 4) (register, 0x5000, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ec280 | 223 |
| expr_447 | ExprNode | (unique, 0x10000127, 4) (unique, 0x10000123, 4), (const, 0x467ffe00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ec284 | 224 |
| expr_449 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x10000127, 4), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ec288 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ec288 | 226 |
| expr_453 | ExprNode | (unique, 0x1000012f, 4) (unique, 0x1000012b, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | store | 0x4ec28c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x1000012f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ec28c | 228 |
| expr_457 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ec28c | 229 |
| expr_459 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ec28c | 230 |
| expr_461 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ec28c | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x68, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4ec290 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4ec290 | 233 |
| expr_467 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x6, 8) | — | — |
| stmt_468 | StmtNode | load | 0x4ec294 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4ec294 | 235 |
| expr_471 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4ec294 | 236 |
| expr_473 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000028d, 8), (const, 0x68, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4ec294 | 237 |
| expr_475 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4ec294 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4ec298 | 239 |
| expr_479 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4ec2a0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000137, 4) (unique, 0x1000009b, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4ec2a0 | 241 |
| expr_483 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5000, 2) | — | — |
| stmt_484 | StmtNode | assignment | 0x4ec2a4 | 242 |
| expr_485 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x10000137, 4), (const, 0x467ffe00, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4ec2a8 | 243 |
| expr_487 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x1000013b, 4), (register, 0x5000, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4ec2ac | 244 |
| expr_489 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4ec2ac | 245 |
| expr_491 | ExprNode | (unique, 0x10000143, 4) (unique, 0x1000013f, 4), (unique, 0x176400, 4) | — | — |
| stmt_492 | StmtNode | store | 0x4ec2b0 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000143, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x4ec2b0 | 247 |
| expr_495 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x4ec2b0 | 248 |
| expr_497 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002a5, 8), (const, 0x68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x4ec078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 2 | 0x4ec078 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 3 | 0x4ec094 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x4ec098 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4ec09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4ec09c | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4ec09c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ec09c | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4ec09c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4ec0a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 11 | 0x4ec0b0 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4040, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x4ec0b0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x32, 4) | inferred |
| 13 | 0x4ec0b0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x32, 4) | inferred |
| 14 | 0x4ec0b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x32, 4) | inferred |
| 15 | 0x4ec0b0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x32, 4) | inferred |
| 16 | 0x4ec0b0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x32, 4) | inferred |
| 17 | 0x4ec0b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x32, 4) | inferred |
| 18 | 0x4ec0b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x32, 4) | inferred |
| 19 | 0x4ec0b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x32, 4) | inferred |
| 20 | 0x4ec0b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x32, 4) | inferred |
| 21 | 0x4ec0b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x32, 4) | inferred |
| 22 | 0x4ec0b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x32, 4) | inferred |
| 23 | 0x4ec0b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | inferred |
| 24 | 0x4ec0b0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x32, 4) | inferred |
| 25 | 0x4ec0b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 26 | 0x4ec0b4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x4ec0b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 28 | 0x4ec0c4 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x4ec0c4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 30 | 0x4ec0c8 | (unique, 0x100002e5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100002e5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 31 | 0x4ec0c8 | (unique, 0x100003f5, 8) = ptradd((unique, 0x100002e5, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100002e5, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4ec0c8 | (unique, 0x23700, 8) = cast((unique, 0x100003f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f5, 8) | inferred |
| 33 | 0x4ec0cc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 34 | 0x4ec0d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x4ec0d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xb, 8) | inferred |
| 36 | 0x4ec0d8 | (unique, 0x100003fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 37 | 0x4ec0d8 | (register, 0x4000, 8) = cast((unique, 0x100003fd, 8)) | (register, 0x4000, 8) | (unique, 0x100003fd, 8) | inferred |
| 38 | 0x4ec0dc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 39 | 0x4ec0dc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x4ec0e0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 41 | 0x4ec0e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x4ec0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 43 | 0x4ec0ec | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x4ec0ec | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 45 | 0x4ec0f0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 46 | 0x4ec0f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4ec0f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 48 | 0x4ec0fc | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 49 | 0x4ec0fc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 50 | 0x4ec100 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 51 | 0x4ec108 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x4ec108 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 53 | 0x4ec10c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x4ec10c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 55 | 0x4ec110 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 56 | 0x4ec118 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4ec118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xf, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xf, 8) | inferred |
| 58 | 0x4ec11c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x4ec11c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 60 | 0x4ec120 | (unique, 0x100000f7, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (unique, 0x100000f7, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 61 | 0x4ec128 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x4ec128 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 63 | 0x4ec128 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 64 | 0x4ec128 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x4ec128 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x9e, 4) | inferred |
| 66 | 0x4ec128 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x9e, 4) | inferred |
| 67 | 0x4ec128 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x9e, 4) | inferred |
| 68 | 0x4ec128 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x9e, 4) | inferred |
| 69 | 0x4ec128 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9e, 4) | inferred |
| 70 | 0x4ec128 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x9e, 4) | inferred |
| 71 | 0x4ec128 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x9e, 4) | inferred |
| 72 | 0x4ec128 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x9e, 4) | inferred |
| 73 | 0x4ec128 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x9e, 4) | inferred |
| 74 | 0x4ec128 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9e, 4) | inferred |
| 75 | 0x4ec128 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9e, 4) | inferred |
| 76 | 0x4ec128 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 77 | 0x4ec128 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 78 | 0x4ec128 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 79 | 0x4ec128 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 80 | 0x4ec128 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x9e, 4) | inferred |
| 81 | 0x4ec128 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100000f7, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100000f7, 4), (const, 0x9e, 4) | inferred |
| 82 | 0x4ec128 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9e, 4) | inferred |
| 83 | 0x4ec128 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4) | inferred |
| 84 | 0x4ec134 | (register, 0x5120, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x4ec138 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x4ec138 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x4ec138 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 88 | 0x4ec138 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4ec13c | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff20, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 90 | 0x4ec140 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x4ec140 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x4ec150 | (unique, 0x100000ff, 4) = float_mult((unique, 0x10000063, 4), (register, 0x5000, 4)) | (unique, 0x100000ff, 4) | (unique, 0x10000063, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4ec150 | (unique, 0x10000063, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x10000063, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 94 | 0x4ec158 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 95 | 0x4ec164 | (register, 0x50e0, 4) = float_mult((unique, 0x10000405, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (unique, 0x10000405, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x4ec164 | (unique, 0x10000405, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000405, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 97 | 0x4ec170 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff28, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 98 | 0x4ec17c | (register, 0x50e0, 4) = float_mult((unique, 0x10000409, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (unique, 0x10000409, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4ec17c | (unique, 0x10000409, 4) = cast((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000409, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 100 | 0x4ec188 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 101 | 0x4ec194 | (register, 0x50e0, 4) = float_mult((unique, 0x1000040d, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (unique, 0x1000040d, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x4ec194 | (unique, 0x1000040d, 4) = cast((stack, 0xffffffffffffff78, 4)) | (unique, 0x1000040d, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 103 | 0x4ec198 | (unique, 0x10000103, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10000103, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4ec1a0 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 105 | 0x4ec1b4 | (unique, 0x10000107, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x10000107, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4ec1b8 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 107 | 0x4ec1c4 | (register, 0x50e0, 4) = float_mult((unique, 0x10000411, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (unique, 0x10000411, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4ec1c4 | (unique, 0x10000411, 4) = cast((stack, 0xffffffffffffff80, 4)) | (unique, 0x10000411, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 109 | 0x4ec1d0 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 110 | 0x4ec1e4 | (unique, 0x10000415, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x10000415, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 111 | 0x4ec1e4 | (register, 0x4000, 8) = cast((unique, 0x10000415, 8)) | (register, 0x4000, 8) | (unique, 0x10000415, 8) | inferred |
| 112 | 0x4ec1e8 | (register, 0x50a0, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 113 | 0x4ec1f4 | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x4ec200 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 115 | 0x4ec20c | (register, 0x50e0, 4) = float_mult((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x4ec210 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 117 | 0x4ec218 | (unique, 0x1000010b, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x1000010b, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 118 | 0x4ec224 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x4ec22c | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 120 | 0x4ec230 | (unique, 0x10000113, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000113, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 121 | 0x4ec240 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4ec248 | (unique, 0x1000011b, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x1000011b, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 123 | 0x4ec250 | (ram, 0x318f80, 8)((register, 0x8, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x318f80, 8), (register, 0x8, 8), (register, 0x4000, 8), (uni... | inferred |
| 124 | 0x4ec250 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 125 | 0x4ec250 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 126 | 0x4ec250 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 127 | 0x4ec250 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 128 | 0x4ec250 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 129 | 0x4ec250 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 130 | 0x4ec250 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 131 | 0x4ec250 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x50a0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x50a0, 4), (const, 0x1d9, 4) | inferred |
| 132 | 0x4ec250 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5020, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5020, 4), (const, 0x1d9, 4) | inferred |
| 133 | 0x4ec250 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000010b, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000010b, 4), (const, 0x1d9, 4) | inferred |
| 134 | 0x4ec250 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000113, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000113, 4), (const, 0x1d9, 4) | inferred |
| 135 | 0x4ec250 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000011b, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000011b, 4), (const, 0x1d9, 4) | inferred |
| 136 | 0x4ec250 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 137 | 0x4ec250 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 138 | 0x4ec250 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 139 | 0x4ec250 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 140 | 0x4ec250 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 141 | 0x4ec250 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50e0, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50e0, 4), (const, 0x1d9, 4) | inferred |
| 142 | 0x4ec250 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100000ff, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100000ff, 4), (const, 0x1d9, 4) | inferred |
| 143 | 0x4ec250 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000103, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000103, 4), (const, 0x1d9, 4) | inferred |
| 144 | 0x4ec250 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000107, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000107, 4), (const, 0x1d9, 4) | inferred |
| 145 | 0x4ec250 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5020, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5020, 4), (const, 0x1d9, 4) | inferred |
| 146 | 0x4ec250 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x1d9, 4) | inferred |
| 147 | 0x4ec250 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5020, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5020, 4), (const, 0x1d9, 4) | inferred |
| 148 | 0x4ec250 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1d9, 4) | inferred |
| 149 | 0x4ec250 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d9, 4) | inferred |
| 150 | 0x4ec254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x4ec254 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4ec254 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4ec254 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4ec254 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8), (const, 0x18, 8) | inferred |
| 155 | 0x4ec25c | (ram, 0x323730, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x323730, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 156 | 0x4ec25c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1de, 4) | inferred |
| 157 | 0x4ec25c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1de, 4) | inferred |
| 158 | 0x4ec25c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1de, 4) | inferred |
| 159 | 0x4ec25c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1de, 4) | inferred |
| 160 | 0x4ec25c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1de, 4) | inferred |
| 161 | 0x4ec25c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1de, 4) | inferred |
| 162 | 0x4ec25c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1de, 4) | inferred |
| 163 | 0x4ec25c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1de, 4) | inferred |
| 164 | 0x4ec25c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1de, 4) | inferred |
| 165 | 0x4ec25c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1de, 4) | inferred |
| 166 | 0x4ec25c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1de, 4) | inferred |
| 167 | 0x4ec25c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1de, 4) | inferred |
| 168 | 0x4ec25c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1de, 4) | inferred |
| 169 | 0x4ec25c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1de, 4) | inferred |
| 170 | 0x4ec25c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1de, 4) | inferred |
| 171 | 0x4ec25c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1de, 4) | inferred |
| 172 | 0x4ec25c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1de, 4) | inferred |
| 173 | 0x4ec25c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1de, 4) | inferred |
| 174 | 0x4ec25c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1de, 4) | inferred |
| 175 | 0x4ec25c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1de, 4) | inferred |
| 176 | 0x4ec25c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1de, 4) | inferred |
| 177 | 0x4ec25c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4) | inferred |
| 178 | 0x4ec25c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4) | inferred |
| 179 | 0x4ec25c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1de, 4) | inferred |
| 180 | 0x4ec25c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1de, 4) | inferred |
| 181 | 0x4ec25c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4) | inferred |
| 182 | 0x4ec264 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 183 | 0x4ec264 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4) | inferred |
| 184 | 0x4ec264 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4) | inferred |
| 185 | 0x4ec264 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4) | inferred |
| 186 | 0x4ec264 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e1, 4) | inferred |
| 187 | 0x4ec264 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e1, 4) | inferred |
| 188 | 0x4ec264 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e1, 4) | inferred |
| 189 | 0x4ec264 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4) | inferred |
| 190 | 0x4ec264 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4) | inferred |
| 191 | 0x4ec264 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4) | inferred |
| 192 | 0x4ec264 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4) | inferred |
| 193 | 0x4ec264 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4) | inferred |
| 194 | 0x4ec264 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4) | inferred |
| 195 | 0x4ec264 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e1, 4) | inferred |
| 196 | 0x4ec264 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e1, 4) | inferred |
| 197 | 0x4ec264 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e1, 4) | inferred |
| 198 | 0x4ec264 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e1, 4) | inferred |
| 199 | 0x4ec264 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e1, 4) | inferred |
| 200 | 0x4ec264 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e1, 4) | inferred |
| 201 | 0x4ec264 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e1, 4) | inferred |
| 202 | 0x4ec264 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e1, 4) | inferred |
| 203 | 0x4ec264 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e1, 4) | inferred |
| 204 | 0x4ec264 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e1, 4) | inferred |
| 205 | 0x4ec264 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e1, 4) | inferred |
| 206 | 0x4ec264 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4) | inferred |
| 207 | 0x4ec264 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1e1, 4) | inferred |
| 208 | 0x4ec264 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4) | inferred |
| 209 | 0x4ec268 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x4ec268 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 211 | 0x4ec274 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 212 | 0x4ec274 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x4ec274 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4ec274 | (unique, 0x10000255, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4ec274 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4ec274 | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4ec274 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000245, 8), (const, 0x68, 8) | inferred |
| 218 | 0x4ec274 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x68, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000025d, 8), (const, 0x68, 8) | inferred |
| 219 | 0x4ec274 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4ec274 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000385, 8), (const, 0x4, 8) | inferred |
| 221 | 0x4ec27c | (unique, 0x10000123, 4) = int2float((unique, 0x10000087, 4)) | (unique, 0x10000123, 4) | (unique, 0x10000087, 4) | inferred |
| 222 | 0x4ec27c | (unique, 0x10000087, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000087, 4) | (register, 0x5000, 2) | inferred |
| 223 | 0x4ec280 | (unique, 0x10000127, 4) = float_div((unique, 0x10000123, 4), (const, 0x467ffe00, 4)) | (unique, 0x10000127, 4) | (unique, 0x10000123, 4), (const, 0x467ffe00, 4) | inferred |
| 224 | 0x4ec284 | (unique, 0x1000012b, 4) = float_mult((unique, 0x10000127, 4), (register, 0x5000, 4)) | (unique, 0x1000012b, 4) | (unique, 0x10000127, 4), (register, 0x5000, 4) | inferred |
| 225 | 0x4ec288 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 226 | 0x4ec288 | (unique, 0x1000012f, 4) = float_add((unique, 0x1000012b, 4), (unique, 0x176400, 4)) | (unique, 0x1000012f, 4) | (unique, 0x1000012b, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x4ec28c | *((unique, 0x10000325, 8)) = (unique, 0x1000012f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (unique, 0x1000012f, 4) | exact |
| 228 | 0x4ec28c | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4ec28c | (unique, 0x1000027d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4ec28c | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4ec28c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x68, 8) | inferred |
| 232 | 0x4ec290 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 233 | 0x4ec290 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x6, 8) | inferred |
| 234 | 0x4ec294 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x4ec294 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4ec294 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x68, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000028d, 8), (const, 0x68, 8) | inferred |
| 237 | 0x4ec294 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4ec294 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 239 | 0x4ec298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 240 | 0x4ec2a0 | (unique, 0x10000137, 4) = int2float((unique, 0x1000009b, 4)) | (unique, 0x10000137, 4) | (unique, 0x1000009b, 4) | inferred |
| 241 | 0x4ec2a0 | (unique, 0x1000009b, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000009b, 4) | (register, 0x5000, 2) | inferred |
| 242 | 0x4ec2a4 | (unique, 0x1000013b, 4) = float_div((unique, 0x10000137, 4), (const, 0x467ffe00, 4)) | (unique, 0x1000013b, 4) | (unique, 0x10000137, 4), (const, 0x467ffe00, 4) | inferred |
| 243 | 0x4ec2a8 | (unique, 0x1000013f, 4) = float_mult((unique, 0x1000013b, 4), (register, 0x5000, 4)) | (unique, 0x1000013f, 4) | (unique, 0x1000013b, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x4ec2ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 245 | 0x4ec2ac | (unique, 0x10000143, 4) = float_add((unique, 0x1000013f, 4), (unique, 0x176400, 4)) | (unique, 0x10000143, 4) | (unique, 0x1000013f, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x4ec2b0 | *((unique, 0xc000, 8)) = (unique, 0x10000143, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000143, 4) | exact |
| 247 | 0x4ec2b0 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4ec2b0 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x68, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002a5, 8), (const, 0x68, 8) | inferred |
| 249 | 0x4ec2b0 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4ec2b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4ec2b4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 252 | 0x4ec2b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 253 | 0x4ec2bc | (unique, 0x1000014b, 4) = int2float((unique, 0x100000af, 4)) | (unique, 0x1000014b, 4) | (unique, 0x100000af, 4) | inferred |
| 254 | 0x4ec2bc | (unique, 0x100000af, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x100000af, 4) | (register, 0x5000, 2) | inferred |
| 255 | 0x4ec2c0 | (unique, 0x1000014f, 4) = float_div((unique, 0x1000014b, 4), (const, 0x467ffe00, 4)) | (unique, 0x1000014f, 4) | (unique, 0x1000014b, 4), (const, 0x467ffe00, 4) | inferred |
| 256 | 0x4ec2c4 | (unique, 0x10000153, 4) = float_mult((unique, 0x1000014f, 4), (register, 0x5000, 4)) | (unique, 0x10000153, 4) | (unique, 0x1000014f, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x4ec2c8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 258 | 0x4ec2c8 | (unique, 0x10000157, 4) = float_add((unique, 0x10000153, 4), (unique, 0x176400, 4)) | (unique, 0x10000157, 4) | (unique, 0x10000153, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x4ec2cc | *((unique, 0xc000, 8)) = (unique, 0x10000157, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000157, 4) | exact |
| 260 | 0x4ec2cc | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4ec2cc | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x68, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002bd, 8), (const, 0x68, 8) | inferred |
| 262 | 0x4ec2cc | (unique, 0x100003b5, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4ec2cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x8, 8) | inferred |
| 264 | 0x4ec2d0 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x4ec2d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x263, 4) | inferred |
| 266 | 0x4ec2d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x263, 4) | inferred |
| 267 | 0x4ec2d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x263, 4) | inferred |
| 268 | 0x4ec2d0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x263, 4) | inferred |
| 269 | 0x4ec2d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x263, 4) | inferred |
| 270 | 0x4ec2d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x263, 4) | inferred |
| 271 | 0x4ec2d0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x263, 4) | inferred |
| 272 | 0x4ec2d0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x263, 4) | inferred |
| 273 | 0x4ec2d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x263, 4) | inferred |
| 274 | 0x4ec2d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x263, 4) | inferred |
| 275 | 0x4ec2d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x263, 4) | inferred |
| 276 | 0x4ec2d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x263, 4) | inferred |
| 277 | 0x4ec2d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x263, 4) | inferred |
| 278 | 0x4ec2d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x263, 4) | inferred |
| 279 | 0x4ec2d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x263, 4) | inferred |
| 280 | 0x4ec2d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x263, 4) | inferred |
| 281 | 0x4ec2d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x263, 4) | inferred |
| 282 | 0x4ec2d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x263, 4) | inferred |
| 283 | 0x4ec2d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x263, 4) | inferred |
| 284 | 0x4ec2d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x263, 4) | inferred |
| 285 | 0x4ec2d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x263, 4) | inferred |
| 286 | 0x4ec2d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x263, 4) | inferred |
| 287 | 0x4ec2d0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x263, 4) | inferred |
| 288 | 0x4ec2d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x263, 4) | inferred |
| 289 | 0x4ec2d0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x263, 4) | inferred |
| 290 | 0x4ec2d0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x263, 4) | inferred |
| 291 | 0x4ec2d4 | (unique, 0x1000041d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x1000041d, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 292 | 0x4ec2d4 | (register, 0x4000, 8) = cast((unique, 0x1000041d, 8)) | (register, 0x4000, 8) | (unique, 0x1000041d, 8) | inferred |
| 293 | 0x4ec2d8 | (ram, 0x320820, 8)((register, 0x4000, 8)) |  | (ram, 0x320820, 8), (register, 0x4000, 8) | inferred |
| 294 | 0x4ec2d8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x266, 4) | inferred |
| 295 | 0x4ec2d8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x266, 4) | inferred |
| 296 | 0x4ec2d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x266, 4) | inferred |
| 297 | 0x4ec2d8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x266, 4) | inferred |
| 298 | 0x4ec2d8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x266, 4) | inferred |
| 299 | 0x4ec2d8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x266, 4) | inferred |
| 300 | 0x4ec2d8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x266, 4) | inferred |
| 301 | 0x4ec2d8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x266, 4) | inferred |
| 302 | 0x4ec2d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x266, 4) | inferred |
| 303 | 0x4ec2d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x266, 4) | inferred |
| 304 | 0x4ec2d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x266, 4) | inferred |
| 305 | 0x4ec2d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x266, 4) | inferred |
| 306 | 0x4ec2d8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x266, 4) | inferred |
| 307 | 0x4ec2d8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x266, 4) | inferred |
| 308 | 0x4ec2d8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x266, 4) | inferred |
| 309 | 0x4ec2d8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x266, 4) | inferred |
| 310 | 0x4ec2d8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x266, 4) | inferred |
| 311 | 0x4ec2d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x266, 4) | inferred |
| 312 | 0x4ec2d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x266, 4) | inferred |
| 313 | 0x4ec2d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x266, 4) | inferred |
| 314 | 0x4ec2d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x266, 4) | inferred |
| 315 | 0x4ec2d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x266, 4) | inferred |
| 316 | 0x4ec2d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x266, 4) | inferred |
| 317 | 0x4ec2d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x266, 4) | inferred |
| 318 | 0x4ec2d8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x266, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x266, 4) | inferred |
| 319 | 0x4ec2d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x266, 4) | inferred |
| 320 | 0x4ec2f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec078\n0x4ec2f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec078 | 0x4ec2f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec078\n0x4ec2f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec078 | 0x4ec2f3 | 159 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCarState | CVehicleStateEachFrame * |
| parameter | pCar | CVehicle * |
| parameter | Interp | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x318f80, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InterpolateInfoForCar["InterpolateInfoForCar"]
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> InterpolateInfoForCar
    CMatrix_callee["CMatrix"]
    InterpolateInfoForCar -->|"call"| CMatrix_callee
    CrossProduct_callee["CrossProduct"]
    InterpolateInfoForCar -->|"call"| CrossProduct_callee
    operator__callee["operator+"]
    InterpolateInfoForCar -->|"call"| operator__callee
    operator__callee["operator="]
    InterpolateInfoForCar -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    InterpolateInfoForCar -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    InterpolateInfoForCar -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    InterpolateInfoForCar -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x4ec0b0` | No | Yes | CMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x4ec128` | No | Yes | CrossProduct |
| `operator+` | `—` | `0x318f80` | `0x4ec250` | No | Yes | operator+ |
| `operator=` | `CMatrix` | `0x323730` | `0x4ec25c` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4ec264` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4ec2d0` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x4ec2d8` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872740` | — | — | INDIRECTION | No | Yes |
| `0x8b7ea8` | — | — | DATA | No | Yes |
| `0x4ebec8` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

