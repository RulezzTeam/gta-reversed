# Function: `ConeCastCollisionResolve`

> **Qualified Name:** `CCamera::ConeCastCollisionResolve`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2f50` |
| **Signature** | `bool ConeCastCollisionResolve(CCamera * this, CVector * pPos, CVector * pLookAt, CVector * pDest, float rad, float minDist, float * pDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x5b2f50` .. `0x5b3073` |

## Function Metadata

**Comment:**

Camera.cpp:16444
DWARF DIE: 97dea8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ConeCastCollisionResolve(CCamera * this, CVector * pPos, CVector * pLookAt, CVector * pDest, float rad, float minDist, float * pDist)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b2f50
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool ConeCastCollisionResolve(CCamera * this, CVector * pPos, CVector * pLookAt, CVector * pDest, float rad, float minDist, float * pDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: CameraConeCastVsWorldCollision @ 0x322110 | CCollision
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16444
   DWARF DIE: 97dea8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ConeCastCollisionResolve(CCamera * this, CVector * pPos, CVector *
   pLookAt, CVector * pDest, float rad, float minDist, float * pDist) */

bool __thiscall
CCamera::ConeCastCollisionResolve
          (CCamera *this,CVector *pPos,CVector *pLookAt,CVector *pDest,float rad,float minDist,
          float *pDist)

{
  RwReal RVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CColSphere CStack_70;
  CColSphere CStack_58;
  
                    /* Unresolved local var: CColSphere lookAt@[???]
                       Unresolved local var: CColSphere cam@[???]
                       Unresolved local var: bool bCollided@[???] */
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
  if ((((pPos->super_RwV3d).x == (pLookAt->super_RwV3d).x) &&
      ((pPos->super_RwV3d).y == (pLookAt->super_RwV3d).y)) &&
     ((pPos->super_RwV3d).z == (pLookAt->super_RwV3d).z)) {
    bVar2 = false;
  }
  else {
    CColSphere::Set(&CStack_58,rad,pLookAt,'\0','\0',0xff);
    CColSphere::Set(&CStack_70,rad,pPos,'\0','\0',0xff);
    bVar2 = CCollision::CameraConeCastVsWorldCollision(&CStack_58,&CStack_70,pDist,minDist);
    if (bVar2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector d@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar3 = (pPos->super_RwV3d).y;
      fVar4 = (pLookAt->super_RwV3d).x;
      fVar5 = (pLookAt->super_RwV3d).y;
      fVar6 = (pPos->super_RwV3d).z;
      fVar7 = (pLookAt->super_RwV3d).z;
      fVar8 = *pDist;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      (pDest->super_RwV3d).x = fVar4 + fVar8 * ((pPos->super_RwV3d).x - fVar4);
      (pDest->super_RwV3d).y = fVar5 + fVar8 * (fVar3 - fVar5);
      (pDest->super_RwV3d).z = fVar7 + fVar8 * (fVar6 - fVar7);
    }
    else {
      (pDest->super_RwV3d).z = (pPos->super_RwV3d).z;
      RVar1 = (pPos->super_RwV3d).y;
      (pDest->super_RwV3d).x = (pPos->super_RwV3d).x;
      (pDest->super_RwV3d).y = RVar1;
      *pDist = 1.0;
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2f50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5b2f50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b2f78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 3 | `0x5b2f78` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5b2f78` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2f7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 6 | `0x5b2f7c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b2f7c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b2f88` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 9 | `0x5b2f8c` | **CBRANCH** | `` | `(ram, 0x5b2fb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5b2f90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x5b2f90` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b2f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b2f94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5b2f94` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b2f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b2f98` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 17 | `0x5b2f9c` | **CBRANCH** | `` | `(ram, 0x5b2fb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5b2fa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5b2fa0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b2fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b2fa4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5b2fa4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b2fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2fa8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 25 | `0x5b2fac` | **CBRANCH** | `` | `(ram, 0x5b2fb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5b2fb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5b2fb4` | **BRANCH** | `` | `(ram, 0x5b3058, 1)` | Unconditional jump to target address |
| 28 | `0x5b2fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2fd0` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 30 | `0x5b2fec` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x8, 8), (register, 0x5000, 4), (regis...` | Direct function call |
| 31 | `0x5b2ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b3000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322110, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 33 | `0x5b3004` | **CBRANCH** | `` | `(ram, 0x5b3040, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5b3008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 35 | `0x5b3008` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5b3008` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b3008` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b3008` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5b3008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b300c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 41 | `0x5b300c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x5b300c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b300c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b300c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b300c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b3010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5b3010` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b3010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b3014` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x5b3014` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b3014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b3018` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 53 | `0x5b301c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x5b3020` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 55 | `0x5b3024` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 56 | `0x5b3028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x5b3028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x5b302c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 59 | `0x5b302c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5b3030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 61 | `0x5b3030` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 62 | `0x5b3034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x5b3034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x5b3034` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b3034` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b3034` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b3034` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b3038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x5b3038` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b3038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b303c` | **BRANCH** | `` | `(ram, 0x5b3058, 1)` | Unconditional jump to target address |
| 72 | `0x5b3040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x5b3040` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b3040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b3048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x5b3048` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b3048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b304c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b304c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b304c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b304c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b304c` | **LOAD** | `(unique, 0x10000203, 4)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 83 | `0x5b304c` | **LOAD** | `(unique, 0x10000207, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 84 | `0x5b3050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000203, 4)` | Store value to memory address |
| 85 | `0x5b3050` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b3050` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5b3050` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b3050` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b3050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000207, 4)` | Store value to memory address |
| 90 | `0x5b3054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 91 | `0x5b3058` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5b3070` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 93 | `0x5b3070` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLookAt | (register, 0x4010, 8) | ? | — | 179 | 752 | 573 |
| pPos | (register, 0x4008, 8) | ? | — | 193 | 787 | 594 |
| rad | (register, 0x5000, 4) | ? | — | 179 | 193 | 14 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 250 | 274 | 24 |
| pDest | (register, 0x4018, 8) | ? | — | 754 | 793 | 39 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pDist | (register, 0x4020, 8) | ? | — | 207 | 296 | 89 |
| minDist | (register, 0x5020, 4) | ? | — | 207 | 207 | 0 |
| fVar3 | (register, 0x5020, 4) | ? | — | 220 | 260 | 40 |
| bVar2 | (register, 0x4000, 1) | ? | — | 392 | 729 | 337 |
| bVar2 | (register, 0x4000, 1) | ? | — | 727 | 729 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 207 | 729 | 522 |
| RVar1 | (unique, 0x10000207, 4) | ? | — | 790 | 795 | 5 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 244 | 275 | 31 |
| fVar6 | (register, 0x5080, 4) | ? | — | 238 | 265 | 27 |
| fVar5 | (register, 0x5060, 4) | ? | — | 232 | 273 | 41 |
| fVar4 | (register, 0x5040, 4) | ? | — | 226 | 271 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLookAt | CVector * | 1 |
| pPos | CVector * | 1 |
| rad | float | 1 |
| pDest | CVector * | 1 |
| this | CCamera * | 1 |
| pDist | float * | 1 |
| minDist | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5b3058 | COPY@0x5b3070 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 56

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b2f50 | — |
| block_1 | BlockNode | B1 | 0x5b2f90 | — |
| block_2 | BlockNode | B2 | 0x5b2fa0 | — |
| block_3 | BlockNode | B3 | 0x5b2fb0 | — |
| block_4 | BlockNode | B4 | 0x5b2fb8 | — |
| block_5 | BlockNode | B5 | 0x5b3040 | — |
| block_6 | BlockNode | B6 | 0x5b3008 | — |
| block_7 | BlockNode | B7 | 0x5b3058 | — |
| stmt_0 | StmtNode | assignment | 0x5b2f50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b2f50 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5b2f78 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b2f78 | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2f78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5b2f7c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2f7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2f7c | 7 |
| expr_15 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b2f88 | 8 |
| expr_17 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5b2f8c | 9 |
| expr_19 | ExprNode | None (ram, 0x5b2fb8, 1), (register, 0x101, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5b2f90 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2f90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b2f90 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5b2f94 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b2f94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b2f94 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b2f98 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5b2f9c | 17 |
| expr_35 | ExprNode | None (ram, 0x5b2fb8, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5b2fa0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2fa0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2fa0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000080, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5b2fa4 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2fa4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000090, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2fa4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2fa8 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5b2fac | 25 |
| expr_51 | ExprNode | None (ram, 0x5b2fb8, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2fb0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5b2fb4 | 27 |
| expr_55 | ExprNode | None (ram, 0x5b3058, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2fb8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5b2fd0 | 29 |
| expr_59 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_60 | StmtNode | call | 0x5b2fec | 30 |
| expr_61 | ExprNode | None (ram, 0x32b450, 8), (register, 0x8, 8), (register, 0x5000, 4), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x5b2ff0 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5b3000 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x322110, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_66 | StmtNode | branch | 0x5b3004 | 33 |
| expr_67 | ExprNode | None (ram, 0x5b3040, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x5b3008 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5b3008 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b3008 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b3008 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b3008 | 38 |
| expr_77 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b3008 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b8, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5b300c | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5b300c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b300c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b300c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b300c | 44 |
| expr_89 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b300c | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d0, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5b3010 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b3010 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b3010 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x5b3014 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b3014 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b3014 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5b3018 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b301c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b3020 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b3024 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b3028 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b3028 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b302c | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b302c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3030 | 60 |
| expr_121 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b3030 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5b3034 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x5b3034 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b3034 | 64 |
| expr_129 | ExprNode | (unique, 0x10000100, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b3034 | 65 |
| expr_131 | ExprNode | (unique, 0x10000108, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b3034 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b3034 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5b3038 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b3038 | 69 |
| expr_139 | ExprNode | (unique, 0x10000118, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b3038 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5b303c | 71 |
| expr_143 | ExprNode | None (ram, 0x5b3058, 1) | — | — |
| stmt_144 | StmtNode | load | 0x5b3040 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3040 | 73 |
| expr_147 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b3040 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5b3048 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b3048 | 76 |
| expr_153 | ExprNode | (unique, 0x10000138, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b3048 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b304c | 78 |
| expr_157 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b304c | 79 |
| expr_159 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b304c | 80 |
| expr_161 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b304c | 81 |
| expr_163 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5b304c | 82 |
| expr_165 | ExprNode | (unique, 0x10000203, 4) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5b304c | 83 |
| expr_167 | ExprNode | (unique, 0x10000207, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5b3050 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000203, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b3050 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b3050 | 86 |
| expr_173 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b3050 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b3050 | 88 |
| expr_177 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5b3050 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000207, 4) | — | — |
| stmt_180 | StmtNode | store | 0x5b3054 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b3058 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_184 | StmtNode | return | 0x5b3070 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b3070 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b2f50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5b2f50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x5b2f78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 3 | 0x5b2f78 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b2f78 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b2f7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 6 | 0x5b2f7c | (unique, 0x10000058, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b2f7c | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b2f88 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x5b2f8c | if ((register, 0x101, 1)) goto (ram, 0x5b2fb8, 1) |  | (ram, 0x5b2fb8, 1), (register, 0x101, 1) | inferred |
| 10 | 0x5b2f90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x5b2f90 | (unique, 0x10000060, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b2f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 13 | 0x5b2f94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5b2f94 | (unique, 0x10000070, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5b2f94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x4, 8) | inferred |
| 16 | 0x5b2f98 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x5b2f9c | if ((register, 0x101, 1)) goto (ram, 0x5b2fb8, 1) |  | (ram, 0x5b2fb8, 1), (register, 0x101, 1) | inferred |
| 18 | 0x5b2fa0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5b2fa0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b2fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000080, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5b2fa4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5b2fa4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b2fa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5b2fa8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x5b2fac | if ((register, 0x101, 1)) goto (ram, 0x5b2fb8, 1) |  | (ram, 0x5b2fb8, 1), (register, 0x101, 1) | inferred |
| 26 | 0x5b2fb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5b2fb4 | branch((ram, 0x5b3058, 1)) |  | (ram, 0x5b3058, 1) | inferred |
| 28 | 0x5b2fb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 29 | 0x5b2fd0 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x4010, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 30 | 0x5b2fec | (ram, 0x32b450, 8)((register, 0x8, 8), (register, 0x5000, 4), (register, 0x4008, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x8, 8), (register, 0x5000, 4), (reg... | inferred |
| 31 | 0x5b2ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 32 | 0x5b3000 | (register, 0x4000, 1) = (ram, 0x322110, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x4020, 8), (register, 0x5020, 4)) | (register, 0x4000, 1) | (ram, 0x322110, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 33 | 0x5b3004 | if ((register, 0x4000, 1)) goto (ram, 0x5b3040, 1) |  | (ram, 0x5b3040, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x5b3008 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 35 | 0x5b3008 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5b3008 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b3008 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b3008 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5b3008 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8) | inferred |
| 40 | 0x5b300c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 41 | 0x5b300c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x5b300c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5b300c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5b300c | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5b300c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5b3010 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5b3010 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5b3010 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5b3014 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x5b3014 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b3014 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5b3018 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 53 | 0x5b301c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x5b3020 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 55 | 0x5b3024 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 56 | 0x5b3028 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x5b3028 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x5b302c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x5b302c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5b3030 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 61 | 0x5b3030 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 62 | 0x5b3034 | *((unique, 0x100001b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (register, 0x5000, 4) | exact |
| 63 | 0x5b3034 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 64 | 0x5b3034 | (unique, 0x10000100, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5b3034 | (unique, 0x10000108, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5b3034 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b3034 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5b3038 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 69 | 0x5b3038 | (unique, 0x10000118, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5b3038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 71 | 0x5b303c | branch((ram, 0x5b3058, 1)) |  | (ram, 0x5b3058, 1) | inferred |
| 72 | 0x5b3040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x5b3040 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b3040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5b3048 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x5b3048 | (unique, 0x10000138, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b3048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5b304c | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5b304c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b304c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5b304c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5b304c | (unique, 0x10000203, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000203, 4) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 83 | 0x5b304c | (unique, 0x10000207, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000207, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 84 | 0x5b3050 | *((unique, 0x10000213, 8)) = (unique, 0x10000203, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (unique, 0x10000203, 4) | exact |
| 85 | 0x5b3050 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5b3050 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5b3050 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5b3050 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5b3050 | *((unique, 0x10000223, 8)) = (unique, 0x10000207, 4) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (unique, 0x10000207, 4) | exact |
| 90 | 0x5b3054 | *((register, 0x4020, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x3f800000, 4) | exact |
| 91 | 0x5b3058 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x5b3070 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 93 | 0x5b3070 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2f50\n0x5b2f8c"]
    BB1["Block 1\n0x5b2f90\n0x5b2f9c"]
    BB2["Block 2\n0x5b2fa0\n0x5b2fac"]
    BB3["Block 3\n0x5b2fb0\n0x5b2fb4"]
    BB4["Block 4\n0x5b2fb8\n0x5b3004"]
    BB5["Block 5\n0x5b3040\n0x5b3054"]
    BB6["Block 6\n0x5b3008\n0x5b303c"]
    BB7["Block 7\n0x5b3058\n0x5b3070"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2f50 | 0x5b2f8c | 0 | 2 |
| 1 | 0x5b2f90 | 0x5b2f9c | 1 | 2 |
| 2 | 0x5b2fa0 | 0x5b2fac | 1 | 2 |
| 3 | 0x5b2fb0 | 0x5b2fb4 | 1 | 1 |
| 4 | 0x5b2fb8 | 0x5b3004 | 3 | 2 |
| 5 | 0x5b3040 | 0x5b3054 | 1 | 1 |
| 6 | 0x5b3008 | 0x5b303c | 1 | 1 |
| 7 | 0x5b3058 | 0x5b3070 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2f50\n0x5b2f8f"]
    BB1["Block 1\n0x5b2f90\n0x5b2f9f"]
    BB2["Block 2\n0x5b2fa0\n0x5b2faf"]
    BB3["Block 3\n0x5b2fb0\n0x5b2fb7"]
    BB4["Block 4\n0x5b2fb8\n0x5b3007"]
    BB5["Block 5\n0x5b3008\n0x5b303f"]
    BB6["Block 6\n0x5b3040\n0x5b3057"]
    BB7["Block 7\n0x5b3058\n0x5b3073"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b2f50 | 0x5b2f8f | 16 |
| 1 | 0x5b2f90 | 0x5b2f9f | 4 |
| 2 | 0x5b2fa0 | 0x5b2faf | 4 |
| 3 | 0x5b2fb0 | 0x5b2fb7 | 2 |
| 4 | 0x5b2fb8 | 0x5b3007 | 20 |
| 5 | 0x5b3008 | 0x5b303f | 14 |
| 6 | 0x5b3040 | 0x5b3057 | 6 |
| 7 | 0x5b3058 | 0x5b3073 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLookAt | CVector * |
| parameter | pPos | CVector * |
| parameter | rad | float |
| parameter | pDest | CVector * |
| parameter | this | CCamera * |
| parameter | pDist | float * |
| parameter | minDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x322110, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConeCastCollisionResolve["ConeCastCollisionResolve"]
    Process_Fixed_caller["Process_Fixed"]
    Process_Fixed_caller --> ConeCastCollisionResolve
    CameraColDetAndReact_caller["CameraColDetAndReact"]
    CameraColDetAndReact_caller --> ConeCastCollisionResolve
    Set_callee["Set"]
    ConeCastCollisionResolve -->|"call"| Set_callee
    Set_callee["Set"]
    ConeCastCollisionResolve -->|"call"| Set_callee
    CameraConeCastVsWorldCollision_callee["CameraConeCastVsWorldCollision"]
    ConeCastCollisionResolve -->|"call"| CameraConeCastVsWorldCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Fixed` | `CCam` | `0x5a7c58` |
| `CameraColDetAndReact` | `CCamera` | `0x5b09b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x5b2fd0` | No | Yes | Set |
| `Set` | `CColSphere` | `0x32b450` | `0x5b2fec` | No | Yes | Set |
| `CameraConeCastVsWorldCollision` | `CCollision` | `0x322110` | `0x5b3000` | No | Yes | CameraConeCastVsWorldCollision |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b70` | — | — | INDIRECTION | No | Yes |
| `0x8cce48` | — | — | DATA | No | Yes |
| `0x5b0bb4` | CCamera::CameraColDetAndReact | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7ea8` | CCam::Process_Fixed | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
