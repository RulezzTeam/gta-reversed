# Function: `GetTowHitchPos`

> **Qualified Name:** `CTrailer::GetTowHitchPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79f56c` |
| **Signature** | `bool GetTowHitchPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CTrailer` |
| **Class** | `CTrailer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x79f56c` .. `0x79f62f` |

## Function Metadata

**Comment:**

Trailer.cpp:481
DWARF DIE: 1183295
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetTowHitchPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79f56c
 * Qualified namespace: CTrailer
 * Class / struct (namespace): CTrailer
 * Signature: bool GetTowHitchPos(CTrailer * this, CVector * vecResult, bool bGenericPosOk, CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTrailer * | CTrailer
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: undefined8 | undefined8
 * TYPE: _func_int * * | _func_int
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
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Trailer.cpp:481
   DWARF DIE: 1183295
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetTowHitchPos(CTrailer * this, CVector * vecResult, bool
   bGenericPosOk, CVehicle * pVeh) */

bool __thiscall
CTrailer::GetTowHitchPos(CTrailer *this,CVector *vecResult,bool bGenericPosOk,CVehicle *pVeh)

{
  bool bVar1;
  CBaseModelInfo *pCVar2;
  _func_int **pp_Var3;
  undefined8 uVar4;
  CVector CVar5;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  pp_Var3 = pCVar2[2]._vptr_CBaseModelInfo;
  (vecResult->super_RwV3d).z = *(RwReal *)((long)pp_Var3 + 0x74);
  uVar4 = *(undefined8 *)((long)pp_Var3 + 0x6c);
  (vecResult->super_RwV3d).x = (RwReal)(int)uVar4;
  (vecResult->super_RwV3d).y = (RwReal)(int)((ulong)uVar4 >> 0x20);
  if ((pVeh == (CVehicle *)0x0) || ((pVeh->super_CPhysical).super_CEntity.m_nModelIndex != 0x20d)) {
    if (((vecResult->super_RwV3d).x == 0.0 && (vecResult->super_RwV3d).y == 0.0) &&
       ((vecResult->super_RwV3d).z == 0.0)) {
      if (!bGenericPosOk) goto LAB_0079f5b0;
      (vecResult->super_RwV3d).x = 0.0;
      (vecResult->super_RwV3d).y =
           (pCVar2->m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y + 1.0;
      (vecResult->super_RwV3d).z = 0.5 - (this->super_CAutomobile).m_fHeightAboveRoad;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    CVar5 = operator*((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_pMat,vecResult);
    bVar1 = true;
    (vecResult->super_RwV3d).x = CVar5.super_RwV3d.x;
    (vecResult->super_RwV3d).y = CVar5.super_RwV3d.y;
    (vecResult->super_RwV3d).z = CVar5.super_RwV3d.z;
  }
  else {
LAB_0079f5b0:
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79f57c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x79f57c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x79f57c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79f57c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79f57c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79f57c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79f57c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x79f588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x79f588` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79f588` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x79f58c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 11 | `0x79f58c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x79f58c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x79f590` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x74, 8)` | Integer addition |
| 14 | `0x79f590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x79f590` | **CAST** | `(unique, 0x10000288, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x79f590` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 17 | `0x79f594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x79f594` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x79f594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x79f598` | **INT_ADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x6c, 8)` | Integer addition |
| 21 | `0x79f598` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x79f598` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 23 | `0x79f598` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a0, 8)` | Type cast without changing bit representation |
| 24 | `0x79f59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x100002b0, 4)` | Store value to memory address |
| 25 | `0x79f59c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x79f59c` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x79f59c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x79f59c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79f59c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79f59c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79f59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002b4, 4)` | Store value to memory address |
| 32 | `0x79f59c` | **INT_RIGHT** | `(unique, 0x10000280, 8)` | `(unique, 0x100002a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x79f59c` | **CAST** | `(unique, 0x100002a8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 34 | `0x79f59c` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 35 | `0x79f59c` | **CAST** | `(unique, 0x100002b4, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 36 | `0x79f5a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x79f5a0` | **CBRANCH** | `` | `(ram, 0x79f5b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x79f5a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x79f5a4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x79f5a4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79f5a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79f5a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x20d, 2)` | Integer inequality comparison (!=) |
| 43 | `0x79f5ac` | **CBRANCH** | `` | `(ram, 0x79f5b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x79f5b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x79f5b4` | **BRANCH** | `` | `(ram, 0x79f624, 1)` | Unconditional jump to target address |
| 46 | `0x79f5b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 47 | `0x79f5b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x79f5b8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79f5b8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79f5b8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79f5b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x79f5bc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 53 | `0x79f5c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 54 | `0x79f5d0` | **CBRANCH** | `` | `(ram, 0x79f60c, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 55 | `0x79f5d0` | **BOOL_AND** | `(unique, 0x1000002b, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean AND |
| 56 | `0x79f5d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x79f5d4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79f5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79f5d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 60 | `0x79f5dc` | **CBRANCH** | `` | `(ram, 0x79f60c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x79f5e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 62 | `0x79f5e0` | **CBRANCH** | `` | `(ram, 0x79f5b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x79f5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x79f5e4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79f5e4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79f5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x79f5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x79f5f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x79f5f0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x79f5f0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x79f5f0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x79f5f0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x79f5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79f5f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 75 | `0x79f5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x79f5f8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79f5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79f5fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x79f5fc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79f5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0xab4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79f604` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 82 | `0x79f608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 83 | `0x79f608` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x79f608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x79f60c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x79f60c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x79f60c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x79f60c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x79f60c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x79f60c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x79f60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x79f614` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 93 | `0x79f614` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x79f614` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x79f614` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x79f618` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x79f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 98 | `0x79f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 99 | `0x79f61c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79f61c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79f61c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x79f61c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79f620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 104 | `0x79f620` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x79f620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x79f624` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x79f62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x79f62c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4018, 8) | ? | — | 39 | 431 | 392 |
| bGenericPosOk | (register, 0x4010, 1) | ? | — | 142 | 142 | 0 |
| this | (register, 0x4000, 8) | ? | — | 425 | 445 | 20 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 27 | 463 | 436 |
| bVar1 | (register, 0x4000, 1) | ? | — | 314 | 423 | 109 |
| bVar1 | (register, 0x4000, 1) | ? | — | 421 | 423 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 422 | 423 | 1 |
| uVar4 | (register, 0x4048, 8) | ? | — | 36 | 506 | 470 |
| pp_Var3 | (register, 0x4048, 8) | ? | — | 29 | 504 | 475 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 190 | 204 | 14 |
| vecResult | (register, 0x4008, 8) | ? | — | 190 | 498 | 308 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |
| bGenericPosOk | bool | 1 |
| this | CTrailer * | 1 |
| vecResult | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x79f624 | COPY@0x79f62c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 38

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79f56c | — |
| block_1 | BlockNode | B1 | 0x79f5a4 | — |
| block_2 | BlockNode | B2 | 0x79f5b8 | — |
| block_3 | BlockNode | B3 | 0x79f5d4 | — |
| block_4 | BlockNode | B4 | 0x79f5e0 | — |
| block_5 | BlockNode | B5 | 0x79f5e4 | — |
| block_6 | BlockNode | B6 | 0x79f60c | — |
| block_7 | BlockNode | B7 | 0x79f5b0 | — |
| block_8 | BlockNode | B8 | 0x79f624 | — |
| stmt_0 | StmtNode | load | 0x79f57c | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79f57c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x79f57c | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79f57c | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79f57c | 4 |
| expr_9 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79f57c | 5 |
| expr_11 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79f57c | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f8, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x79f588 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79f588 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79f588 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x79f58c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79f58c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79f58c | 12 |
| expr_25 | ExprNode | (unique, 0x10000128, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79f590 | 13 |
| expr_27 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x74, 8) | — | — |
| stmt_28 | StmtNode | load | 0x79f590 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79f590 | 15 |
| expr_31 | ExprNode | (unique, 0x10000288, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79f590 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8) | — | — |
| stmt_34 | StmtNode | store | 0x79f594 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x79f594 | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79f594 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79f598 | 20 |
| expr_41 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x6c, 8) | — | — |
| stmt_42 | StmtNode | load | 0x79f598 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x79f598 | 22 |
| expr_45 | ExprNode | (unique, 0x10000298, 8) (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x79f598 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x79f59c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x100002b0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79f59c | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x79f59c | 26 |
| expr_53 | ExprNode | (register, 0x404c, 4) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x79f59c | 27 |
| expr_55 | ExprNode | (unique, 0x10000260, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x79f59c | 28 |
| expr_57 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79f59c | 29 |
| expr_59 | ExprNode | (unique, 0x10000270, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79f59c | 30 |
| expr_61 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x79f59c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002b4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79f59c | 32 |
| expr_65 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100002a8, 8), (const, 0x20, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79f59c | 33 |
| expr_67 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79f59c | 34 |
| expr_69 | ExprNode | (unique, 0x100002b0, 4) (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x79f59c | 35 |
| expr_71 | ExprNode | (unique, 0x100002b4, 4) (register, 0x404c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x79f5a0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x79f5a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x79f5b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x79f5a4 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79f5a4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000068, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79f5a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79f5a4 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0x32, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79f5a8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x20d, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x79f5ac | 43 |
| expr_87 | ExprNode | None (ram, 0x79f5b8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x79f5b0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x79f5b4 | 45 |
| expr_91 | ExprNode | None (ram, 0x79f624, 1) | — | — |
| stmt_92 | StmtNode | load | 0x79f5b8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_94 | StmtNode | load | 0x79f5b8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79f5b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79f5b8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000080, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79f5b8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x79f5b8 | 51 |
| expr_103 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000080, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x79f5bc | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79f5c4 | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x79f5d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x79f60c, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x79f5d0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000002b, 1) (register, 0x101, 1), (register, 0x101, 1) | — | — |
| stmt_112 | StmtNode | load | 0x79f5d4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79f5d4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000090, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79f5d4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79f5d8 | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x79f5dc | 60 |
| expr_121 | ExprNode | None (ram, 0x79f60c, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x79f5e0 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x79f5e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x79f5b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | store | 0x79f5e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79f5e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79f5e4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x79f5e8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x79f5e8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | load | 0x79f5f0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x79f5f0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x79f5f0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x79f5f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001d8, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x79f5f0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x79f5f0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79f5f4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_150 | StmtNode | store | 0x79f5f8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x79f5f8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79f5f8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x79f5fc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79f5fc | 79 |
| expr_159 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79f5fc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0xab4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79f604 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | store | 0x79f608 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x79f608 | 83 |
| expr_167 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x79f608 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x79f60c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x79f60c | 86 |
| expr_173 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79f60c | 87 |
| expr_175 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x79f60c | 88 |
| expr_177 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x79f60c | 89 |
| expr_179 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x79f60c | 90 |
| expr_181 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x79f60c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | call | 0x79f614 | 92 |
| expr_185 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_186 | StmtNode | assignment | 0x79f614 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79f614 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79f614 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79f618 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | store | 0x79f61c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | store | 0x79f61c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x79f61c | 99 |
| expr_199 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79f61c | 100 |
| expr_201 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x79f61c | 101 |
| expr_203 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79f61c | 102 |
| expr_205 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000f0, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | store | 0x79f620 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x79f620 | 104 |
| expr_209 | ExprNode | (unique, 0x10000100, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x79f620 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x79f624 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_214 | StmtNode | return | 0x79f62c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x79f62c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79f57c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x79f57c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x79f57c | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79f57c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79f57c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79f57c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x79f57c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f8, 8), (const, 0x32, 8) | inferred |
| 7 | 0x79f588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x79f588 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x79f588 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x79f58c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 11 | 0x79f58c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 12 | 0x79f58c | (unique, 0x10000128, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x79f590 | (unique, 0x10000290, 8) = (unique, 0x10000288, 8) + (const, 0x74, 8) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x74, 8) | exact |
| 14 | 0x79f590 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x79f590 | (unique, 0x10000288, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000288, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x79f590 | (unique, 0xc000, 8) = cast((unique, 0x10000290, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8) | inferred |
| 17 | 0x79f594 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x79f594 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x79f594 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 20 | 0x79f598 | (unique, 0x100002a0, 8) = (unique, 0x10000298, 8) + (const, 0x6c, 8) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x6c, 8) | exact |
| 21 | 0x79f598 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x79f598 | (unique, 0x10000298, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000298, 8) | (register, 0x4048, 8) | inferred |
| 23 | 0x79f598 | (unique, 0xcb00, 8) = cast((unique, 0x100002a0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a0, 8) | inferred |
| 24 | 0x79f59c | *((unique, 0x10000268, 8)) = (unique, 0x100002b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x100002b0, 4) | exact |
| 25 | 0x79f59c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 26 | 0x79f59c | (register, 0x404c, 4) = subpiece((unique, 0x10000280, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 27 | 0x79f59c | (unique, 0x10000260, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x79f59c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79f59c | (unique, 0x10000270, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79f59c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 31 | 0x79f59c | *((unique, 0x10000278, 8)) = (unique, 0x100002b4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x100002b4, 4) | exact |
| 32 | 0x79f59c | (unique, 0x10000280, 8) = int_right((unique, 0x100002a8, 8), (const, 0x20, 4)) | (unique, 0x10000280, 8) | (unique, 0x100002a8, 8), (const, 0x20, 4) | inferred |
| 33 | 0x79f59c | (unique, 0x100002a8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002a8, 8) | (register, 0x4048, 8) | inferred |
| 34 | 0x79f59c | (unique, 0x100002b0, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002b0, 4) | (register, 0x4048, 4) | inferred |
| 35 | 0x79f59c | (unique, 0x100002b4, 4) = cast((register, 0x404c, 4)) | (unique, 0x100002b4, 4) | (register, 0x404c, 4) | inferred |
| 36 | 0x79f5a0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 37 | 0x79f5a0 | if ((unique, 0x31600, 1)) goto (ram, 0x79f5b8, 1) |  | (ram, 0x79f5b8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x79f5a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x79f5a4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 40 | 0x79f5a4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79f5a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0x32, 8) | inferred |
| 42 | 0x79f5a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x20d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x20d, 2) | inferred |
| 43 | 0x79f5ac | if ((register, 0x108, 1)) goto (ram, 0x79f5b8, 1) |  | (ram, 0x79f5b8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x79f5b0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x79f5b4 | branch((ram, 0x79f624, 1)) |  | (ram, 0x79f624, 1) | inferred |
| 46 | 0x79f5b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 47 | 0x79f5b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x79f5b8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x79f5b8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79f5b8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 51 | 0x79f5b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000080, 8), (const, 0x4, 8) | inferred |
| 52 | 0x79f5bc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x79f5c4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 54 | 0x79f5d0 | if ((unique, 0x1000002b, 1)) goto (ram, 0x79f60c, 1) |  | (ram, 0x79f60c, 1), (unique, 0x1000002b, 1) | inferred |
| 55 | 0x79f5d0 | (unique, 0x1000002b, 1) = bool_and((register, 0x101, 1), (register, 0x101, 1)) | (unique, 0x1000002b, 1) | (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 56 | 0x79f5d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x79f5d4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79f5d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 59 | 0x79f5d8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 60 | 0x79f5dc | if ((register, 0x101, 1)) goto (ram, 0x79f60c, 1) |  | (ram, 0x79f60c, 1), (register, 0x101, 1) | inferred |
| 61 | 0x79f5e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1) | inferred |
| 62 | 0x79f5e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x79f5b0, 1) |  | (ram, 0x79f5b0, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x79f5e4 | *((unique, 0x10000160, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 4) | exact |
| 64 | 0x79f5e4 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x79f5e4 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79f5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x79f5e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 68 | 0x79f5f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x79f5f0 | (unique, 0x10000170, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x79f5f0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 71 | 0x79f5f0 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xc, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001d8, 8), (const, 0xc, 8) | inferred |
| 72 | 0x79f5f0 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 73 | 0x79f5f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 74 | 0x79f5f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 75 | 0x79f5f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x79f5f8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x79f5f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8) | inferred |
| 78 | 0x79f5fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x79f5fc | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79f5fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0xab4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0xab4, 8) | inferred |
| 81 | 0x79f604 | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x79f608 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 83 | 0x79f608 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x79f608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 85 | 0x79f60c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x79f60c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x79f60c | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 88 | 0x79f60c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 89 | 0x79f60c | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x79f60c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 91 | 0x79f60c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x18, 8) | inferred |
| 92 | 0x79f614 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 93 | 0x79f614 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 94 | 0x79f614 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 95 | 0x79f614 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 96 | 0x79f618 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x79f61c | *((unique, 0x100001a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (register, 0x5000, 4) | exact |
| 98 | 0x79f61c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 99 | 0x79f61c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79f61c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x79f61c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 102 | 0x79f61c | (unique, 0x282500, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000f0, 8), (const, 0x4, 8) | inferred |
| 103 | 0x79f620 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 104 | 0x79f620 | (unique, 0x10000100, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x79f620 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 106 | 0x79f624 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 107 | 0x79f62c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x79f62c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x79f56c\n0x79f5a0"]
    BB1["Block 1\n0x79f5a4\n0x79f5ac"]
    BB2["Block 2\n0x79f5b8\n0x79f5d0"]
    BB3["Block 3\n0x79f5d4\n0x79f5dc"]
    BB4["Block 4\n0x79f5e0\n0x79f5e0"]
    BB5["Block 5\n0x79f5e4\n0x79f608"]
    BB6["Block 6\n0x79f60c\n0x79f620"]
    BB7["Block 7\n0x79f5b0\n0x79f5b4"]
    BB8["Block 8\n0x79f624\n0x79f62c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79f56c | 0x79f5a0 | 0 | 2 |
| 1 | 0x79f5a4 | 0x79f5ac | 1 | 2 |
| 2 | 0x79f5b8 | 0x79f5d0 | 2 | 2 |
| 3 | 0x79f5d4 | 0x79f5dc | 1 | 2 |
| 4 | 0x79f5e0 | 0x79f5e0 | 1 | 2 |
| 5 | 0x79f5e4 | 0x79f608 | 1 | 1 |
| 6 | 0x79f60c | 0x79f620 | 3 | 1 |
| 7 | 0x79f5b0 | 0x79f5b4 | 2 | 1 |
| 8 | 0x79f624 | 0x79f62c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x79f56c\n0x79f5a3"]
    BB1["Block 1\n0x79f5a4\n0x79f5af"]
    BB2["Block 2\n0x79f5b0\n0x79f5b7"]
    BB3["Block 3\n0x79f5b8\n0x79f5d3"]
    BB4["Block 4\n0x79f5d4\n0x79f5df"]
    BB5["Block 5\n0x79f5e0\n0x79f5e3"]
    BB6["Block 6\n0x79f5e4\n0x79f60b"]
    BB7["Block 7\n0x79f60c\n0x79f623"]
    BB8["Block 8\n0x79f624\n0x79f62f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79f56c | 0x79f5a3 | 14 |
| 1 | 0x79f5a4 | 0x79f5af | 3 |
| 2 | 0x79f5b0 | 0x79f5b7 | 2 |
| 3 | 0x79f5b8 | 0x79f5d3 | 7 |
| 4 | 0x79f5d4 | 0x79f5df | 3 |
| 5 | 0x79f5e0 | 0x79f5e3 | 1 |
| 6 | 0x79f5e4 | 0x79f60b | 10 |
| 7 | 0x79f60c | 0x79f623 | 6 |
| 8 | 0x79f624 | 0x79f62f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |
| parameter | bGenericPosOk | bool |
| parameter | this | CTrailer * |
| parameter | vecResult | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTowHitchPos["GetTowHitchPos"]
    operator__callee["operator*"]
    GetTowHitchPos -->|"call"| operator__callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x79f614` | No | Yes | operator* |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885540` | — | — | INDIRECTION | No | Yes |
| `0x905d50` | — | — | DATA | No | Yes |
| `0x93cfe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrailer::GetTowHitchPos | CTrailer | WRITE | Yes | Yes |

## Class Context: `CTrailer`

```mermaid
classDiagram
    class CTrailer {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTrailer()
        CTrailer()
        virtual ~CTrailer()
        virtual ~CTrailer()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cdf8`
