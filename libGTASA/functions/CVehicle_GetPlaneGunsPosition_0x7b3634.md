# Function: `GetPlaneGunsPosition`

> **Qualified Name:** `CVehicle::GetPlaneGunsPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3634` |
| **Signature** | `CVector GetPlaneGunsPosition(CVehicle * this, int num)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7b3634` .. `0x7b3773` |

## Function Metadata

**Comment:**

Vehicle.cpp:9323
DWARF DIE: 11cf477
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetPlaneGunsPosition(CVehicle * this, int num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3634
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CVector GetPlaneGunsPosition(CVehicle * this, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVector * | CVector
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
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9323
   DWARF DIE: 11cf477
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetPlaneGunsPosition(CVehicle * this, int num) */

CVector __thiscall CVehicle::GetPlaneGunsPosition(CVehicle *this,int num)

{
  short sVar1;
  int iVar2;
  _func_int **pp_Var3;
  CVector *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  
                    /* Unresolved local var: CVehicleModelInfo * mi@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  pp_Var3 = CModelInfo::ms_modelInfoPtrs[sVar1][2]._vptr_CBaseModelInfo;
  fVar5 = *(float *)((long)pp_Var3 + 0x9c);
  fVar6 = *(float *)(pp_Var3 + 0x14);
  fVar7 = *(float *)((long)pp_Var3 + 0xa4);
  iVar2 = (int)sVar1;
  if (((fVar5 == 0.0) && (fVar6 == 0.0)) && (fVar7 == 0.0)) {
    fVar5 = 0.0;
    if (sVar1 < 0x208) {
      fVar6 = 0.0;
      fVar7 = 0.0;
      switch(iVar2) {
      case 0x1d0:
        pCVar4 = &s_RCBaronGunPos;
        break;
      case 0x1d1:
      case 0x1d2:
      case 0x1d3:
      case 0x1d4:
      case 0x1d5:
      case 0x1d6:
      case 0x1d7:
      case 0x1d8:
      case 0x1d9:
      case 0x1da:
      case 0x1db:
      case 0x1dd:
      case 0x1de:
      case 0x1df:
      case 0x1e0:
      case 0x1e1:
      case 0x1e2:
      case 0x1e3:
      case 0x1e4:
      case 0x1e5:
      case 0x1e6:
      case 0x1e8:
      case 0x1e9:
      case 0x1ea:
      case 0x1eb:
      case 0x1ec:
      case 0x1ed:
      case 0x1ee:
      case 0x1ef:
      case 0x1f0:
        goto switchD_007b3698_caseD_1d1;
      case 0x1dc:
        pCVar4 = &s_MustangGunPos1;
        break;
      case 0x1e7:
        pCVar4 = &s_MaverickGunPos;
        break;
      case 0x1f1:
        pCVar4 = &s_PoliceMaverickGunPos;
        break;
      default:
        if (iVar2 == 0x1a9) {
          pCVar4 = &s_HunterGunPos;
        }
        else {
          fVar6 = 0.0;
          fVar7 = 0.0;
          if (iVar2 != 0x1bf) goto switchD_007b3698_caseD_1d1;
          pCVar4 = &s_SeaSparrowGunPos;
        }
      }
    }
    else if (iVar2 == 0x208) {
      pCVar4 = &s_HarrierGunPos;
    }
    else if (iVar2 == 0x224) {
      pCVar4 = &s_CargoBobGunPos;
    }
    else {
      fVar6 = 0.0;
      fVar7 = 0.0;
      if (iVar2 != 0x240) goto switchD_007b3698_caseD_1d1;
      pCVar4 = &s_TornadoGunPos;
    }
    fVar5 = (pCVar4->super_RwV3d).x;
    fVar6 = (pCVar4->super_RwV3d).y;
    fVar7 = (pCVar4->super_RwV3d).z;
  }
switchD_007b3698_caseD_1d1:
  if (iVar2 == 0x1dc) {
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar8 = (float)(num + -1);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar5 = fVar5 + fVar8 * s_MustangGunOffset.super_RwV3d.x;
    fVar6 = fVar6 + fVar8 * s_MustangGunOffset.super_RwV3d.y;
    fVar7 = fVar7 + fVar8 * s_MustangGunOffset.super_RwV3d.z;
  }
  CVar9.super_RwV3d.y = fVar6;
  CVar9.super_RwV3d.x = fVar5;
  CVar9.super_RwV3d.z = fVar7;
  return (CVector)CVar9.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3638` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b3638` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7b3638` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b3638` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b3638` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000078, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b3640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7b3640` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b3640` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b3644` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 9 | `0x7b3644` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b3644` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b3648` | **INT_ADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x9c, 8)` | Integer addition |
| 12 | `0x7b3648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x7b3648` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 14 | `0x7b3648` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7b3648` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x7b3648` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 17 | `0x7b3648` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 18 | `0x7b364c` | **INT_ADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0xa4, 8)` | Integer addition |
| 19 | `0x7b364c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7b364c` | **CAST** | `(unique, 0x10000100, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 21 | `0x7b364c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 22 | `0x7b3650` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 23 | `0x7b3654` | **CBRANCH** | `` | `(ram, 0x7b3744, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b3654` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7b3658` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 26 | `0x7b365c` | **CBRANCH** | `` | `(ram, 0x7b3744, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7b3660` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 28 | `0x7b3664` | **CBRANCH** | `` | `(ram, 0x7b3744, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7b366c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x7b3670` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4c100, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 31 | `0x7b3670` | **CBRANCH** | `` | `(ram, 0x7b36a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b368c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b3690` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b3698` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 35 | `0x7b36a0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb337c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7b36a4` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 37 | `0x7b36a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x208, 4)` | Integer equality comparison (==) |
| 38 | `0x7b36ac` | **CBRANCH** | `` | `(ram, 0x7b371c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7b36b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x224, 4)` | Integer equality comparison (==) |
| 40 | `0x7b36b4` | **CBRANCH** | `` | `(ram, 0x7b3728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7b36b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7b36bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b36c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x7b36c4` | **CBRANCH** | `` | `(ram, 0x7b3744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7b36cc` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb3370, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b36d0` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 47 | `0x7b36d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 48 | `0x7b36d8` | **CBRANCH** | `` | `(ram, 0x7b3734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7b36dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bf, 4)` | Integer inequality comparison (!=) |
| 50 | `0x7b36e0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7b36e4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7b36e8` | **CBRANCH** | `` | `(ram, 0x7b3744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b36f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3334, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7b36f4` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 55 | `0x7b36fc` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb334c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b3700` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 57 | `0x7b3708` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb331c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b370c` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 59 | `0x7b3714` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb3328, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b3718` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 61 | `0x7b3720` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb3364, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7b3724` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 63 | `0x7b372c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xdb3340, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7b3730` | **BRANCH** | `` | `(ram, 0x7b373c, 1)` | Unconditional jump to target address |
| 65 | `0x7b3738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3310, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7b373c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 67 | `0x7b373c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x7b373c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7b373c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b373c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b373c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b373c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7b3740` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7b3740` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7b3740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b3744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1dc, 4)` | Integer equality comparison (==) |
| 77 | `0x7b3744` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7b3744` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7b3744` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7b3748` | **CBRANCH** | `` | `(ram, 0x7b3770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7b375c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 82 | `0x7b3760` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 83 | `0x7b3764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xdb3358, 4)` | Floating-point multiplication |
| 84 | `0x7b3764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x7b3768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xdb335c, 4)` | Floating-point multiplication |
| 86 | `0x7b3768` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x7b376c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xdb3360, 4)` | Floating-point multiplication |
| 88 | `0x7b376c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7b3770` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000110, 12)` | Return from current function |
| 90 | `0x7b3770` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 91 | `0x7b3770` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 92 | `0x7b3770` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7b3770` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b3770` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7b3770` | **COPY** | `(ram, 0xdb3358, 4)` | `(ram, 0xdb3358, 4)` | Direct copy/assignment of a value |
| 96 | `0x7b3770` | **COPY** | `(ram, 0xdb335c, 4)` | `(ram, 0xdb335c, 4)` | Direct copy/assignment of a value |
| 97 | `0x7b3770` | **COPY** | `(ram, 0xdb3360, 4)` | `(ram, 0xdb3360, 4)` | Direct copy/assignment of a value |
| 98 | `0x7b3770` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 99 | `0x7b3770` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 100 | `0x7b3770` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7b3770` | **CAST** | `(unique, 0x10000110, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | ? | — | 501 | 608 | 107 |
| fVar5 | (register, 0x5000, 4) | ? | — | 254 | 501 | 247 |
| fVar5 | (register, 0x5000, 4) | ? | — | 14 | 550 | 536 |
| fVar5 | (register, 0x5000, 4) | ? | — | 87 | 500 | 413 |
| fVar5 | (register, 0x5000, 4) | ? | — | 191 | 500 | 309 |
| fVar5 | (register, 0x5000, 4) | ? | — | 254 | 501 | 247 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 185 | 495 | 310 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 265 | 495 | 230 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 495 | 599 | 104 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 322 | 495 | 173 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 331 | 495 | 164 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 340 | 495 | 155 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 349 | 495 | 146 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 358 | 495 | 137 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 367 | 495 | 128 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 376 | 495 | 119 |
| fVar6 | (register, 0x5020, 4) | ? | — | 508 | 607 | 99 |
| fVar6 | (register, 0x5020, 4) | ? | — | 256 | 508 | 252 |
| fVar6 | (register, 0x5020, 4) | ? | — | 20 | 554 | 534 |
| fVar6 | (register, 0x5020, 4) | ? | — | 126 | 506 | 380 |
| fVar6 | (register, 0x5020, 4) | ? | — | 168 | 506 | 338 |
| fVar6 | (register, 0x5020, 4) | ? | — | 197 | 506 | 309 |
| fVar6 | (register, 0x5020, 4) | ? | — | 302 | 506 | 204 |
| fVar6 | (register, 0x5020, 4) | ? | — | 256 | 508 | 252 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 379 | 614 | 235 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 2 | 564 | 562 |
| this | (register, 0x4000, 8) | ? | — | 587 | 587 | 0 |
| pp_Var3 | (register, 0x4048, 8) | ? | — | 12 | 612 | 600 |
| iVar2 | (register, 0x4040, 4) | ? | — | 145 | 564 | 419 |
| num | (register, 0x4008, 4) | ? | — | 246 | 246 | 0 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 248 | 257 | 9 |
| fVar7 | (register, 0x5040, 4) | ? | — | 519 | 606 | 87 |
| fVar7 | (register, 0x5040, 4) | ? | — | 258 | 519 | 261 |
| fVar7 | (register, 0x5040, 4) | ? | — | 26 | 558 | 532 |
| fVar7 | (register, 0x5040, 4) | ? | — | 132 | 517 | 385 |
| fVar7 | (register, 0x5040, 4) | ? | — | 174 | 517 | 343 |
| fVar7 | (register, 0x5040, 4) | ? | — | 203 | 517 | 314 |
| fVar7 | (register, 0x5040, 4) | ? | — | 308 | 517 | 209 |
| fVar7 | (register, 0x5040, 4) | ? | — | 258 | 519 | 261 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| num | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x7b3770 | COPY@0x7b3770 |
| fVar5 | (register, 0x5000, 4) | 0x7b3744 | FLOAT_ADD@0x7b3764, MULTIEQUAL@0x7b3770 |
| pCVar4 | (register, 0x4048, 8) | 0x7b373c | PTRSUB@0x7b373c, PTRSUB@0x7b373c, PTRSUB@0x7b3740 |
| fVar6 | (register, 0x5020, 4) | 0x7b3770 | COPY@0x7b3770 |
| fVar6 | (register, 0x5020, 4) | 0x7b3744 | FLOAT_ADD@0x7b3768, MULTIEQUAL@0x7b3770 |
| fVar7 | (register, 0x5040, 4) | 0x7b3770 | COPY@0x7b3770 |
| fVar7 | (register, 0x5040, 4) | 0x7b3744 | FLOAT_ADD@0x7b376c, MULTIEQUAL@0x7b3770 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 104

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3634 | — |
| block_1 | BlockNode | B1 | 0x7b3658 | — |
| block_2 | BlockNode | B2 | 0x7b3660 | — |
| block_3 | BlockNode | B3 | 0x7b3668 | — |
| block_4 | BlockNode | B4 | 0x7b36a8 | — |
| block_5 | BlockNode | B5 | 0x7b371c | — |
| block_6 | BlockNode | B6 | 0x7b36b0 | — |
| block_7 | BlockNode | B7 | 0x7b3728 | — |
| block_8 | BlockNode | B8 | 0x7b36b8 | — |
| block_9 | BlockNode | B9 | 0x7b36c8 | — |
| block_10 | BlockNode | B10 | 0x7b3674 | — |
| block_11 | BlockNode | B11 | 0x7b36d4 | — |
| block_12 | BlockNode | B12 | 0x7b3734 | — |
| block_13 | BlockNode | B13 | 0x7b36dc | — |
| block_14 | BlockNode | B14 | 0x7b36ec | — |
| block_15 | BlockNode | B15 | 0x7b3710 | — |
| block_16 | BlockNode | B16 | 0x7b3704 | — |
| block_17 | BlockNode | B17 | 0x7b36f8 | — |
| block_18 | BlockNode | B18 | 0x7b369c | — |
| block_19 | BlockNode | B19 | 0x7b373c | — |
| block_20 | BlockNode | B20 | 0x7b3744 | — |
| block_21 | BlockNode | B21 | 0x7b374c | — |
| block_22 | BlockNode | B22 | 0x7b3770 | — |
| stmt_0 | StmtNode | load | 0x7b3638 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3638 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3638 | 2 |
| expr_5 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3638 | 3 |
| expr_7 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3638 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000078, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7b3640 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3640 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3640 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x7b3644 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3644 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3644 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3648 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x9c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7b3648 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7b3648 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3648 | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3648 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3648 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3648 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b364c | 18 |
| expr_37 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0xa4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7b364c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b364c | 20 |
| expr_41 | ExprNode | (unique, 0x10000100, 8) (register, 0x4048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b364c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b3650 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7b3654 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b3744, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3654 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b3658 | 25 |
| expr_51 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7b365c | 26 |
| expr_53 | ExprNode | None (ram, 0x7b3744, 1), (register, 0x101, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b3660 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7b3664 | 28 |
| expr_57 | ExprNode | None (ram, 0x7b3744, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b366c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b3670 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (unique, 0x4c100, 2), (const, 0x208, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x7b3670 | 31 |
| expr_63 | ExprNode | None (ram, 0x7b36a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b368c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b3690 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7b3698 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b36a0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb337c, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7b36a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b36a8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x208, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7b36ac | 38 |
| expr_77 | ExprNode | None (ram, 0x7b371c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b36b0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x224, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7b36b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x7b3728, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b36b8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x240, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b36bc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b36c0 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x7b36c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x7b3744, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b36cc | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb3370, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7b36d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b36d4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1a9, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7b36d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x7b3734, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b36dc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b36e0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b36e4 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7b36e8 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b3744, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b36f0 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3334, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7b36f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b36fc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb334c, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7b3700 | 56 |
| expr_113 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b3708 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb331c, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7b370c | 58 |
| expr_117 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b3714 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb3328, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7b3718 | 60 |
| expr_121 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b3720 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb3364, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7b3724 | 62 |
| expr_125 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b372c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xdb3340, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x7b3730 | 64 |
| expr_129 | ExprNode | None (ram, 0x7b373c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b3738 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3310, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7b373c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7b373c | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b373c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x7b373c | 69 |
| expr_139 | ExprNode | (unique, 0x10000098, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b373c | 70 |
| expr_141 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b373c | 71 |
| expr_143 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b373c | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a0, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7b3740 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b3740 | 74 |
| expr_149 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b3740 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b3744 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1dc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b3744 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x7b3744 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_158 | StmtNode | assignment | 0x7b3744 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_160 | StmtNode | branch | 0x7b3748 | 80 |
| expr_161 | ExprNode | None (ram, 0x7b3770, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b375c | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b3760 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b3764 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xdb3358, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b3764 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b3768 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xdb335c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b3768 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b376c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (ram, 0xdb3360, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b376c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | return | 0x7b3770 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (unique, 0x10000110, 12) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b3770 | 90 |
| expr_181 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b3770 | 91 |
| expr_183 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b3770 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b3770 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b3770 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b3770 | 95 |
| expr_191 | ExprNode | (ram, 0xdb3358, 4) (ram, 0xdb3358, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b3770 | 96 |
| expr_193 | ExprNode | (ram, 0xdb335c, 4) (ram, 0xdb335c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b3770 | 97 |
| expr_195 | ExprNode | (ram, 0xdb3360, 4) (ram, 0xdb3360, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b3770 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b3770 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b3770 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b3770 | 101 |
| expr_203 | ExprNode | (unique, 0x10000110, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3638 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b3638 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7b3638 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b3638 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b3638 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000078, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7b3640 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7b3640 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x7b3640 | (unique, 0xe300, 8) = ptradd((unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7b3644 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 9 | 0x7b3644 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 10 | 0x7b3644 | (unique, 0x10000090, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b3648 | (unique, 0x100000f0, 8) = (unique, 0x100000e8, 8) + (const, 0x9c, 8) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x9c, 8) | exact |
| 12 | 0x7b3648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x7b3648 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 14 | 0x7b3648 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7b3648 | (unique, 0x100000e8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x7b3648 | (unique, 0xef00, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f0, 8) | inferred |
| 17 | 0x7b3648 | (unique, 0x100000f8, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100000f8, 8) | (unique, 0x1a2300, 8) | inferred |
| 18 | 0x7b364c | (unique, 0x10000108, 8) = (unique, 0x10000100, 8) + (const, 0xa4, 8) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0xa4, 8) | exact |
| 19 | 0x7b364c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7b364c | (unique, 0x10000100, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000100, 8) | (register, 0x4048, 8) | inferred |
| 21 | 0x7b364c | (unique, 0xc000, 8) = cast((unique, 0x10000108, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8) | inferred |
| 22 | 0x7b3650 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7b3654 | if ((register, 0x101, 1)) goto (ram, 0x7b3744, 1) |  | (ram, 0x7b3744, 1), (register, 0x101, 1) | inferred |
| 24 | 0x7b3654 | (register, 0x4040, 4) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 4) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x7b3658 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 26 | 0x7b365c | if ((register, 0x101, 1)) goto (ram, 0x7b3744, 1) |  | (ram, 0x7b3744, 1), (register, 0x101, 1) | inferred |
| 27 | 0x7b3660 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7b3664 | if ((register, 0x101, 1)) goto (ram, 0x7b3744, 1) |  | (ram, 0x7b3744, 1), (register, 0x101, 1) | inferred |
| 29 | 0x7b366c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x7b3670 | (unique, 0x2800, 1) = int_sless((unique, 0x4c100, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4c100, 2), (const, 0x208, 2) | inferred |
| 31 | 0x7b3670 | if ((unique, 0x2800, 1)) goto (ram, 0x7b36a8, 1) |  | (ram, 0x7b36a8, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x7b368c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7b3690 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7b3698 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 35 | 0x7b36a0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb337c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb337c, 8) | inferred |
| 36 | 0x7b36a4 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 37 | 0x7b36a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x208, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x208, 4) | inferred |
| 38 | 0x7b36ac | if ((register, 0x108, 1)) goto (ram, 0x7b371c, 1) |  | (ram, 0x7b371c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7b36b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x224, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x224, 4) | inferred |
| 40 | 0x7b36b4 | if ((register, 0x108, 1)) goto (ram, 0x7b3728, 1) |  | (ram, 0x7b3728, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7b36b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x240, 4) | inferred |
| 42 | 0x7b36bc | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7b36c0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x7b36c4 | if ((register, 0x108, 1)) goto (ram, 0x7b3744, 1) |  | (ram, 0x7b3744, 1), (register, 0x108, 1) | inferred |
| 45 | 0x7b36cc | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3370, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb3370, 8) | inferred |
| 46 | 0x7b36d0 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 47 | 0x7b36d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1a9, 4) | inferred |
| 48 | 0x7b36d8 | if ((register, 0x108, 1)) goto (ram, 0x7b3734, 1) |  | (ram, 0x7b3734, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7b36dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bf, 4) | inferred |
| 50 | 0x7b36e0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x7b36e4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7b36e8 | if ((register, 0x108, 1)) goto (ram, 0x7b3744, 1) |  | (ram, 0x7b3744, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7b36f0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3334, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3334, 8) | inferred |
| 54 | 0x7b36f4 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 55 | 0x7b36fc | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb334c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb334c, 8) | inferred |
| 56 | 0x7b3700 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 57 | 0x7b3708 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb331c, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb331c, 8) | inferred |
| 58 | 0x7b370c | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 59 | 0x7b3714 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3328, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb3328, 8) | inferred |
| 60 | 0x7b3718 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 61 | 0x7b3720 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3364, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb3364, 8) | inferred |
| 62 | 0x7b3724 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 63 | 0x7b372c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3340, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xdb3340, 8) | inferred |
| 64 | 0x7b3730 | branch((ram, 0x7b373c, 1)) |  | (ram, 0x7b373c, 1) | inferred |
| 65 | 0x7b3738 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3310, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3310, 8) | inferred |
| 66 | 0x7b373c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 67 | 0x7b373c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x7b373c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4048, 8), ... | inferred |
| 69 | 0x7b373c | (unique, 0x10000098, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7b373c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7b373c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7b373c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a0, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7b3740 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7b3740 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7b3740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 76 | 0x7b3744 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1dc, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1dc, 4) | inferred |
| 77 | 0x7b3744 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 78 | 0x7b3744 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 79 | 0x7b3744 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 80 | 0x7b3748 | if ((register, 0x108, 1)) goto (ram, 0x7b3770, 1) |  | (ram, 0x7b3770, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7b375c | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 82 | 0x7b3760 | (register, 0x50c0, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x50c0, 4) | (unique, 0x78c00, 4) | inferred |
| 83 | 0x7b3764 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xdb3358, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xdb3358, 4) | inferred |
| 84 | 0x7b3764 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x7b3768 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xdb335c, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xdb335c, 4) | inferred |
| 86 | 0x7b3768 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x7b376c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (ram, 0xdb3360, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (ram, 0xdb3360, 4) | inferred |
| 88 | 0x7b376c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7b3770 | return (unique, 0x10000110, 12) |  | (const, 0x0, 8), (unique, 0x10000110, 12) | inferred |
| 90 | 0x7b3770 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 91 | 0x7b3770 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7b3770 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x7b3770 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x7b3770 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7b3770 | (ram, 0xdb3358, 4) = copy((ram, 0xdb3358, 4)) | (ram, 0xdb3358, 4) | (ram, 0xdb3358, 4) | inferred |
| 96 | 0x7b3770 | (ram, 0xdb335c, 4) = copy((ram, 0xdb335c, 4)) | (ram, 0xdb335c, 4) | (ram, 0xdb335c, 4) | inferred |
| 97 | 0x7b3770 | (ram, 0xdb3360, 4) = copy((ram, 0xdb3360, 4)) | (ram, 0xdb3360, 4) | (ram, 0xdb3360, 4) | inferred |
| 98 | 0x7b3770 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 99 | 0x7b3770 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x7b3770 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x7b3770 | (unique, 0x10000110, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000110, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3634\n0x7b3654"]
    BB1["Block 1\n0x7b3658\n0x7b365c"]
    BB2["Block 2\n0x7b3660\n0x7b3664"]
    BB3["Block 3\n0x7b3668\n0x7b3670"]
    BB4["Block 4\n0x7b36a8\n0x7b36ac"]
    BB5["Block 5\n0x7b371c\n0x7b3724"]
    BB6["Block 6\n0x7b36b0\n0x7b36b4"]
    BB7["Block 7\n0x7b3728\n0x7b3730"]
    BB8["Block 8\n0x7b36b8\n0x7b36c4"]
    BB9["Block 9\n0x7b36c8\n0x7b36d0"]
    BB10["Block 10\n0x7b3674\n0x7b3698"]
    BB11["Block 11\n0x7b36d4\n0x7b36d8"]
    BB12["Block 12\n0x7b3734\n0x7b3738"]
    BB13["Block 13\n0x7b36dc\n0x7b36e8"]
    BB14["Block 14\n0x7b36ec\n0x7b36f4"]
    BB15["Block 15\n0x7b3710\n0x7b3718"]
    BB16["Block 16\n0x7b3704\n0x7b370c"]
    BB17["Block 17\n0x7b36f8\n0x7b3700"]
    BB18["Block 18\n0x7b369c\n0x7b36a4"]
    BB19["Block 19\n0x7b373c\n0x7b3740"]
    BB20["Block 20\n0x7b3744\n0x7b3748"]
    BB21["Block 21\n0x7b374c\n0x7b376c"]
    BB22["Block 22\n0x7b3770\n0x7b3770"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB20
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3634 | 0x7b3654 | 0 | 2 |
| 1 | 0x7b3658 | 0x7b365c | 1 | 2 |
| 2 | 0x7b3660 | 0x7b3664 | 1 | 2 |
| 3 | 0x7b3668 | 0x7b3670 | 1 | 2 |
| 4 | 0x7b36a8 | 0x7b36ac | 1 | 2 |
| 5 | 0x7b371c | 0x7b3724 | 1 | 1 |
| 6 | 0x7b36b0 | 0x7b36b4 | 1 | 2 |
| 7 | 0x7b3728 | 0x7b3730 | 1 | 1 |
| 8 | 0x7b36b8 | 0x7b36c4 | 1 | 2 |
| 9 | 0x7b36c8 | 0x7b36d0 | 1 | 1 |
| 10 | 0x7b3674 | 0x7b3698 | 1 | 6 |
| 11 | 0x7b36d4 | 0x7b36d8 | 1 | 2 |
| 12 | 0x7b3734 | 0x7b3738 | 1 | 1 |
| 13 | 0x7b36dc | 0x7b36e8 | 1 | 2 |
| 14 | 0x7b36ec | 0x7b36f4 | 1 | 1 |
| 15 | 0x7b3710 | 0x7b3718 | 1 | 1 |
| 16 | 0x7b3704 | 0x7b370c | 1 | 1 |
| 17 | 0x7b36f8 | 0x7b3700 | 1 | 1 |
| 18 | 0x7b369c | 0x7b36a4 | 1 | 1 |
| 19 | 0x7b373c | 0x7b3740 | 9 | 1 |
| 20 | 0x7b3744 | 0x7b3748 | 7 | 2 |
| 21 | 0x7b374c | 0x7b376c | 1 | 1 |
| 22 | 0x7b3770 | 0x7b3770 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3634\n0x7b3657"]
    BB1["Block 1\n0x7b3658\n0x7b365f"]
    BB2["Block 2\n0x7b3660\n0x7b3667"]
    BB3["Block 3\n0x7b3668\n0x7b3673"]
    BB4["Block 4\n0x7b3674\n0x7b367f"]
    BB5["Block 5\n0x7b3680\n0x7b3697"]
    BB6["Block 6\n0x7b3698\n0x7b369b"]
    BB7["Block 7\n0x7b369c\n0x7b36a7"]
    BB8["Block 8\n0x7b36a8\n0x7b36af"]
    BB9["Block 9\n0x7b36b0\n0x7b36b7"]
    BB10["Block 10\n0x7b36b8\n0x7b36c7"]
    BB11["Block 11\n0x7b36c8\n0x7b36d3"]
    BB12["Block 12\n0x7b36d4\n0x7b36db"]
    BB13["Block 13\n0x7b36dc\n0x7b36eb"]
    BB14["Block 14\n0x7b36ec\n0x7b36f7"]
    BB15["Block 15\n0x7b36f8\n0x7b3703"]
    BB16["Block 16\n0x7b3704\n0x7b370f"]
    BB17["Block 17\n0x7b3710\n0x7b371b"]
    BB18["Block 18\n0x7b371c\n0x7b3727"]
    BB19["Block 19\n0x7b3728\n0x7b3733"]
    BB20["Block 20\n0x7b3734\n0x7b373b"]
    BB21["Block 21\n0x7b373c\n0x7b3743"]
    BB22["Block 22\n0x7b3744\n0x7b374b"]
    BB23["Block 23\n0x7b374c\n0x7b376f"]
    BB24["Block 24\n0x7b3770\n0x7b3773"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB22
    BB6 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"COMPUTED JUMP"| BB16
    BB6 -->|"COMPUTED JUMP"| BB17
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3634 | 0x7b3657 | 9 |
| 1 | 0x7b3658 | 0x7b365f | 2 |
| 2 | 0x7b3660 | 0x7b3667 | 2 |
| 3 | 0x7b3668 | 0x7b3673 | 3 |
| 4 | 0x7b3674 | 0x7b367f | 3 |
| 5 | 0x7b3680 | 0x7b3697 | 6 |
| 6 | 0x7b3698 | 0x7b369b | 1 |
| 7 | 0x7b369c | 0x7b36a7 | 3 |
| 8 | 0x7b36a8 | 0x7b36af | 2 |
| 9 | 0x7b36b0 | 0x7b36b7 | 2 |
| 10 | 0x7b36b8 | 0x7b36c7 | 4 |
| 11 | 0x7b36c8 | 0x7b36d3 | 3 |
| 12 | 0x7b36d4 | 0x7b36db | 2 |
| 13 | 0x7b36dc | 0x7b36eb | 4 |
| 14 | 0x7b36ec | 0x7b36f7 | 3 |
| 15 | 0x7b36f8 | 0x7b3703 | 3 |
| 16 | 0x7b3704 | 0x7b370f | 3 |
| 17 | 0x7b3710 | 0x7b371b | 3 |
| 18 | 0x7b371c | 0x7b3727 | 3 |
| 19 | 0x7b3728 | 0x7b3733 | 3 |
| 20 | 0x7b3734 | 0x7b373b | 2 |
| 21 | 0x7b373c | 0x7b3743 | 2 |
| 22 | 0x7b3744 | 0x7b374b | 2 |
| 23 | 0x7b374c | 0x7b376f | 9 |
| 24 | 0x7b3770 | 0x7b3773 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 10 | 16 |
| 10 | 17 |
| 10 | 18 |
| 3 | 19 |
| 0 | 20 |
| 20 | 21 |
| 20 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 6 | 0..5 | 18, 20, 17, 16, 15, 11 | out_edges=6 |
| indirect_branch | 10 | 0x7b3698 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000110 |

## Call Graph

```mermaid
flowchart LR
    GetPlaneGunsPosition["GetPlaneGunsPosition"]
    FirePlaneGuns_caller["FirePlaneGuns"]
    FirePlaneGuns_caller --> GetPlaneGunsPosition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FirePlaneGuns` | `CVehicle` | `0x7b2550` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c18` | — | — | INDIRECTION | No | Yes |
| `0x907a48` | — | — | DATA | No | Yes |
| `0x7b276c` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2804` | CVehicle::FirePlaneGuns | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVehicle::GetPlaneGunsPosition | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
