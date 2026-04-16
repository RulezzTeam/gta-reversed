# Function: `GetPlaneOrdnancePosition`

> **Qualified Name:** `CVehicle::GetPlaneOrdnancePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3820` |
| **Signature** | `CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType iType)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7b3820` .. `0x7b3927` |

## Function Metadata

**Comment:**

Vehicle.cpp:9423
DWARF DIE: 11cf5f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3820
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eOrdnanceType | eOrdnanceType
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwV3d * | RwV3d
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: short | short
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
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9423
   DWARF DIE: 11cf5f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetPlaneOrdnancePosition(CVehicle * this, eOrdnanceType iType)
    */

CVector __thiscall CVehicle::GetPlaneOrdnancePosition(CVehicle *this,eOrdnanceType iType)

{
  RwV3d *pRVar1;
  short sVar2;
  CVector *pCVar3;
  _func_int **pp_Var4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  CVector CVar8;
  
                    /* Unresolved local var: CVehicleModelInfo * mi@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  pp_Var4 = CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo;
  pRVar1 = (RwV3d *)((long)pp_Var4 + 0x9c);
  RVar7 = pRVar1->x;
  RVar5 = *(RwReal *)(pp_Var4 + 0x14);
  RVar6 = *(float *)((long)pp_Var4 + 0xa4);
  if (RVar7 != 0.0) {
    return (CVector)*pRVar1;
  }
  if (RVar5 != 0.0) {
    return (CVector)*pRVar1;
  }
  if (RVar6 != 0.0) {
    return (CVector)*pRVar1;
  }
  if (sVar2 < 0x1dc) {
    if (sVar2 == 0x1a9) {
      pCVar3 = &s_HunterOrdnancePos;
    }
    else if (sVar2 == 0x1bf) {
      pCVar3 = &s_SeaSparrowOrdnancePos;
    }
    else {
      RVar5 = 0.0;
      RVar6 = 0.0;
      RVar7 = 0.0;
      if (sVar2 != 0x1d0) goto LAB_007b3924;
      pCVar3 = &s_RCBaronOrdnancePos;
    }
  }
  else if (sVar2 == 0x1dc) {
    pCVar3 = &s_MustangOrdnancePos;
  }
  else if (sVar2 == 0x208) {
    if (iType == ORDNANCE_TYPE_SECONDARY) {
      pCVar3 = &s_HarrierOrdnancePos2;
    }
    else {
      if (iType != ORDNANCE_TYPE_PRIMARY) goto LAB_007b3924;
      pCVar3 = &s_HarrierOrdnancePos1;
    }
  }
  else {
    RVar5 = 0.0;
    RVar6 = 0.0;
    RVar7 = 0.0;
    if (sVar2 != 0x240) goto LAB_007b3924;
    pCVar3 = &s_TornadoOrdnancePos;
  }
  RVar5 = (pCVar3->super_RwV3d).y;
  RVar6 = (pCVar3->super_RwV3d).z;
  RVar7 = (pCVar3->super_RwV3d).x;
LAB_007b3924:
  CVar8.super_RwV3d.y = RVar5;
  CVar8.super_RwV3d.x = RVar7;
  CVar8.super_RwV3d.z = RVar6;
  return (CVector)CVar8.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3824` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b3824` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7b3824` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b3824` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b3824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000110, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b382c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7b382c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b382c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7b3830` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 9 | `0x7b3830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7b3830` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b3834` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x9c, 8)` | Integer addition |
| 12 | `0x7b3834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 13 | `0x7b3834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 14 | `0x7b3834` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b3834` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b3834` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x7b3834` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 18 | `0x7b3834` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 19 | `0x7b3838` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0xa4, 8)` | Integer addition |
| 20 | `0x7b3838` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x7b3838` | **LOAD** | `(unique, 0x100000b1, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x7b3838` | **LOAD** | `(unique, 0x100000bd, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x7b3838` | **LOAD** | `(unique, 0x100000c9, 12)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x7b3838` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 25 | `0x7b3838` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 26 | `0x7b383c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 27 | `0x7b3840` | **CBRANCH** | `` | `(ram, 0x7b38c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b3844` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 29 | `0x7b3848` | **CBRANCH** | `` | `(ram, 0x7b38c8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b384c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 31 | `0x7b3850` | **CBRANCH** | `` | `(ram, 0x7b388c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b3858` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b3858` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b385c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Signed integer less-than (<) |
| 35 | `0x7b385c` | **CBRANCH** | `` | `(ram, 0x7b3894, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7b3860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1a9, 2)` | Integer equality comparison (==) |
| 37 | `0x7b3864` | **CBRANCH** | `` | `(ram, 0x7b38d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b3868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1bf, 2)` | Integer equality comparison (==) |
| 39 | `0x7b386c` | **CBRANCH** | `` | `(ram, 0x7b38e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7b3870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1d0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x7b3874` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x7b3878` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b387c` | **CBRANCH** | `` | `(ram, 0x7b3924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7b387c` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 45 | `0x7b3884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb33d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b3888` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 47 | `0x7b3890` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001cc, 12)` | Return from current function |
| 48 | `0x7b3890` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100000b1, 12)` | Direct copy/assignment of a value |
| 49 | `0x7b3890` | **CAST** | `(unique, 0x100001cc, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 50 | `0x7b3894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1dc, 2)` | Integer equality comparison (==) |
| 51 | `0x7b3898` | **CBRANCH** | `` | `(ram, 0x7b38dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7b389c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 53 | `0x7b38a0` | **CBRANCH** | `` | `(ram, 0x7b38f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7b38a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x240, 2)` | Integer inequality comparison (!=) |
| 55 | `0x7b38a8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b38ac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x7b38b0` | **CBRANCH** | `` | `(ram, 0x7b3924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b38b0` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 59 | `0x7b38b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33c4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b38bc` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 61 | `0x7b38c4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b4, 12)` | Return from current function |
| 62 | `0x7b38c4` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100000bd, 12)` | Direct copy/assignment of a value |
| 63 | `0x7b38c4` | **CAST** | `(unique, 0x100001b4, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 64 | `0x7b38cc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001c0, 12)` | Return from current function |
| 65 | `0x7b38cc` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100000c9, 12)` | Direct copy/assignment of a value |
| 66 | `0x7b38cc` | **CAST** | `(unique, 0x100001c0, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 67 | `0x7b38d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb3388, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b38d8` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 69 | `0x7b38e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33a0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b38e4` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 71 | `0x7b38ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xdb3394, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7b38f0` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 73 | `0x7b38f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 74 | `0x7b38f8` | **CBRANCH** | `` | `(ram, 0x7b3914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7b38fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 76 | `0x7b3904` | **CBRANCH** | `` | `(ram, 0x7b3924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7b390c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33ac, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7b3910` | **BRANCH** | `` | `(ram, 0x7b391c, 1)` | Unconditional jump to target address |
| 79 | `0x7b3918` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdb33b8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7b391c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 81 | `0x7b391c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x7b391c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7b391c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b391c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b391c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b391c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b3920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7b3920` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7b3920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7b3920` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 91 | `0x7b3924` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001d8, 12)` | Return from current function |
| 92 | `0x7b3924` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 93 | `0x7b3924` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 94 | `0x7b3924` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7b3924` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7b3924` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x10000188...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7b3924` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 98 | `0x7b3924` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 99 | `0x7b3924` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7b3924` | **CAST** | `(unique, 0x100001d8, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 249 | 260 | 11 |
| RVar7 | (unique, 0x10000180, 4) | ? | — | 487 | 543 | 56 |
| RVar7 | (unique, 0x10000184, 4) | ? | — | 487 | 544 | 57 |
| RVar7 | (unique, 0x10000188, 4) | ? | — | 487 | 545 | 58 |
| RVar7 | (register, 0x5000, 4) | ? | — | 487 | 542 | 55 |
| RVar7 | (register, 0x5060, 4) | ? | — | 14 | 487 | 473 |
| pRVar1 | (unique, 0xef00, 8) | ? | — | 512 | 547 | 35 |
| this | (register, 0x4000, 8) | ? | — | 520 | 520 | 0 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 146 | 415 | 269 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 175 | 415 | 240 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 415 | 533 | 118 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 187 | 415 | 228 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 242 | 415 | 173 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 277 | 415 | 138 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 286 | 415 | 129 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 294 | 415 | 121 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 2 | 216 | 214 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 312 | 554 | 242 |
| pp_Var4 | (register, 0x4048, 8) | ? | — | 12 | 549 | 537 |
| RVar6 | (register, 0x5040, 4) | ? | — | 455 | 540 | 85 |
| RVar6 | (register, 0x5040, 4) | ? | — | 135 | 455 | 320 |
| RVar6 | (register, 0x5040, 4) | ? | — | 164 | 455 | 291 |
| RVar6 | (register, 0x5040, 4) | ? | — | 228 | 455 | 227 |
| RVar6 | (register, 0x5040, 4) | ? | — | 26 | 479 | 453 |
| RVar5 | (register, 0x5020, 4) | ? | — | 445 | 541 | 96 |
| RVar5 | (register, 0x5020, 4) | ? | — | 129 | 445 | 316 |
| RVar5 | (register, 0x5020, 4) | ? | — | 158 | 445 | 287 |
| RVar5 | (register, 0x5020, 4) | ? | — | 222 | 445 | 223 |
| RVar5 | (register, 0x5020, 4) | ? | — | 20 | 475 | 455 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | eOrdnanceType | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar7 | (register, 0x5000, 4) | 0x7b3924 | COPY@0x7b3924 |
| pCVar3 | (register, 0x4040, 8) | 0x7b391c | PTRSUB@0x7b391c, PTRSUB@0x7b391c, PTRSUB@0x7b3920 |
| RVar6 | (register, 0x5040, 4) | 0x7b3924 | COPY@0x7b3924 |
| RVar5 | (register, 0x5020, 4) | 0x7b3924 | COPY@0x7b3924 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 74

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3820 | — |
| block_1 | BlockNode | B1 | 0x7b38c0 | — |
| block_2 | BlockNode | B2 | 0x7b3844 | — |
| block_3 | BlockNode | B3 | 0x7b38c8 | — |
| block_4 | BlockNode | B4 | 0x7b384c | — |
| block_5 | BlockNode | B5 | 0x7b388c | — |
| block_6 | BlockNode | B6 | 0x7b3854 | — |
| block_7 | BlockNode | B7 | 0x7b3894 | — |
| block_8 | BlockNode | B8 | 0x7b38dc | — |
| block_9 | BlockNode | B9 | 0x7b389c | — |
| block_10 | BlockNode | B10 | 0x7b38f4 | — |
| block_11 | BlockNode | B11 | 0x7b3914 | — |
| block_12 | BlockNode | B12 | 0x7b38fc | — |
| block_13 | BlockNode | B13 | 0x7b3908 | — |
| block_14 | BlockNode | B14 | 0x7b38a4 | — |
| block_15 | BlockNode | B15 | 0x7b38b4 | — |
| block_16 | BlockNode | B16 | 0x7b3860 | — |
| block_17 | BlockNode | B17 | 0x7b38d0 | — |
| block_18 | BlockNode | B18 | 0x7b3868 | — |
| block_19 | BlockNode | B19 | 0x7b38e8 | — |
| block_20 | BlockNode | B20 | 0x7b3870 | — |
| block_21 | BlockNode | B21 | 0x7b3880 | — |
| block_22 | BlockNode | B22 | 0x7b391c | — |
| block_23 | BlockNode | B23 | 0x7b3924 | — |
| stmt_0 | StmtNode | load | 0x7b3824 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3824 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3824 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3824 | 3 |
| expr_7 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3824 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000110, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7b382c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b382c | 6 |
| expr_13 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b382c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | load | 0x7b3830 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3830 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3830 | 10 |
| expr_21 | ExprNode | (unique, 0x10000128, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3834 | 11 |
| expr_23 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x9c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7b3834 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7b3834 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3834 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b3834 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b3834 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3834 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3834 | 18 |
| expr_37 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b3838 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0xa4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7b3838 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7b3838 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7b3838 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bd, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7b3838 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 12) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3838 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b3838 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b383c | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b3840 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b38c0, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b3844 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b3848 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b38c8, 1), (register, 0x101, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b384c | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7b3850 | 31 |
| expr_63 | ExprNode | None (ram, 0x7b388c, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b3858 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b3858 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b385c | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (unique, 0x4c100, 2), (const, 0x1dc, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x7b385c | 35 |
| expr_71 | ExprNode | None (ram, 0x7b3894, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b3860 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1a9, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7b3864 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b38d0, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b3868 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1bf, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x7b386c | 39 |
| expr_79 | ExprNode | None (ram, 0x7b38e8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b3870 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1d0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b3874 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b3878 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7b387c | 43 |
| expr_87 | ExprNode | None (ram, 0x7b3924, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b387c | 44 |
| expr_89 | ExprNode | (unique, 0x10000180, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b3884 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb33d0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7b3888 | 46 |
| expr_93 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_94 | StmtNode | return | 0x7b3890 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (unique, 0x100001cc, 12) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b3890 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100000b1, 12) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b3890 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cc, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b3894 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1dc, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x7b3898 | 51 |
| expr_103 | ExprNode | None (ram, 0x7b38dc, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b389c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x208, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x7b38a0 | 53 |
| expr_107 | ExprNode | None (ram, 0x7b38f4, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b38a4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x240, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b38a8 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b38ac | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7b38b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x7b3924, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b38b0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000188, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b38b8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33c4, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7b38bc | 60 |
| expr_121 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_122 | StmtNode | return | 0x7b38c4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b4, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b38c4 | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100000bd, 12) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b38c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b4, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_128 | StmtNode | return | 0x7b38cc | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (unique, 0x100001c0, 12) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b38cc | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100000c9, 12) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b38cc | 66 |
| expr_133 | ExprNode | (unique, 0x100001c0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b38d4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb3388, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7b38d8 | 68 |
| expr_137 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b38e0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33a0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x7b38e4 | 70 |
| expr_141 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b38ec | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xdb3394, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7b38f0 | 72 |
| expr_145 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b38f4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7b38f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x7b3914, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b38fc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b3904 | 76 |
| expr_153 | ExprNode | None (ram, 0x7b3924, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b390c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33ac, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x7b3910 | 78 |
| expr_157 | ExprNode | None (ram, 0x7b391c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b3918 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdb33b8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x7b391c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7b391c | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b391c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_166 | StmtNode | assignment | 0x7b391c | 83 |
| expr_167 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b391c | 84 |
| expr_169 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b391c | 85 |
| expr_171 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b391c | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7b3920 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b3920 | 88 |
| expr_177 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b3920 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b3920 | 90 |
| expr_181 | ExprNode | (unique, 0x10000184, 4) (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | return | 0x7b3924 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (unique, 0x100001d8, 12) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b3924 | 92 |
| expr_185 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b3924 | 93 |
| expr_187 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b3924 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x7b3924 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x7b3924 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (unique, 0x10000180, 4), (unique, 0x10000184, 4), (uniq... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b3924 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b3924 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b3924 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b3924 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d8, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3824 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b3824 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7b3824 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b3824 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b3824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000110, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7b382c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7b382c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 7 | 0x7b382c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7b3830 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 9 | 0x7b3830 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 10 | 0x7b3830 | (unique, 0x10000128, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b3834 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0x9c, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x9c, 8) | exact |
| 12 | 0x7b3834 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 13 | 0x7b3834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 14 | 0x7b3834 | (unique, 0x100000f8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b3834 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7b3834 | (unique, 0x1000018c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000018c, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x7b3834 | (unique, 0xef00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8) | inferred |
| 18 | 0x7b3834 | (unique, 0x1000019c, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1a2300, 8) | inferred |
| 19 | 0x7b3838 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0xa4, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0xa4, 8) | exact |
| 20 | 0x7b3838 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x7b3838 | (unique, 0x100000b1, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b1, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x7b3838 | (unique, 0x100000bd, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000bd, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x7b3838 | (unique, 0x100000c9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000c9, 12) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x7b3838 | (unique, 0x100001a4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a4, 8) | (register, 0x4048, 8) | inferred |
| 25 | 0x7b3838 | (unique, 0xc000, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ac, 8) | inferred |
| 26 | 0x7b383c | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7b3840 | if ((register, 0x101, 1)) goto (ram, 0x7b38c0, 1) |  | (ram, 0x7b38c0, 1), (register, 0x101, 1) | inferred |
| 28 | 0x7b3844 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 29 | 0x7b3848 | if ((register, 0x101, 1)) goto (ram, 0x7b38c8, 1) |  | (ram, 0x7b38c8, 1), (register, 0x101, 1) | inferred |
| 30 | 0x7b384c | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 31 | 0x7b3850 | if ((register, 0x101, 1)) goto (ram, 0x7b388c, 1) |  | (ram, 0x7b388c, 1), (register, 0x101, 1) | inferred |
| 32 | 0x7b3858 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7b3858 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7b385c | (unique, 0x2800, 1) = int_sless((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (unique, 0x2800, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 35 | 0x7b385c | if ((unique, 0x2800, 1)) goto (ram, 0x7b3894, 1) |  | (ram, 0x7b3894, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x7b3860 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1a9, 2) | inferred |
| 37 | 0x7b3864 | if ((register, 0x108, 1)) goto (ram, 0x7b38d0, 1) |  | (ram, 0x7b38d0, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7b3868 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1bf, 2) | inferred |
| 39 | 0x7b386c | if ((register, 0x108, 1)) goto (ram, 0x7b38e8, 1) |  | (ram, 0x7b38e8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7b3870 | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0x1d0, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1d0, 2) | inferred |
| 41 | 0x7b3874 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x7b3878 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x7b387c | if ((register, 0x108, 1)) goto (ram, 0x7b3924, 1) |  | (ram, 0x7b3924, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7b387c | (unique, 0x10000180, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000180, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x7b3884 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb33d0, 8) | inferred |
| 46 | 0x7b3888 | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 47 | 0x7b3890 | return (unique, 0x100001cc, 12) |  | (const, 0x0, 8), (unique, 0x100001cc, 12) | inferred |
| 48 | 0x7b3890 | (VARIABLE, 0x0, 12) = copy((unique, 0x100000b1, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x100000b1, 12) | inferred |
| 49 | 0x7b3890 | (unique, 0x100001cc, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001cc, 12) | (VARIABLE, 0x0, 12) | inferred |
| 50 | 0x7b3894 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1dc, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1dc, 2) | inferred |
| 51 | 0x7b3898 | if ((register, 0x108, 1)) goto (ram, 0x7b38dc, 1) |  | (ram, 0x7b38dc, 1), (register, 0x108, 1) | inferred |
| 52 | 0x7b389c | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x208, 2) | inferred |
| 53 | 0x7b38a0 | if ((register, 0x108, 1)) goto (ram, 0x7b38f4, 1) |  | (ram, 0x7b38f4, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7b38a4 | (register, 0x108, 1) = int_notequal((unique, 0x4c100, 2), (const, 0x240, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x240, 2) | inferred |
| 55 | 0x7b38a8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7b38ac | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x7b38b0 | if ((register, 0x108, 1)) goto (ram, 0x7b3924, 1) |  | (ram, 0x7b3924, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7b38b0 | (unique, 0x10000188, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000188, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x7b38b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33c4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33c4, 8) | inferred |
| 60 | 0x7b38bc | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 61 | 0x7b38c4 | return (unique, 0x100001b4, 12) |  | (const, 0x0, 8), (unique, 0x100001b4, 12) | inferred |
| 62 | 0x7b38c4 | (VARIABLE, 0x0, 12) = copy((unique, 0x100000bd, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x100000bd, 12) | inferred |
| 63 | 0x7b38c4 | (unique, 0x100001b4, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001b4, 12) | (VARIABLE, 0x0, 12) | inferred |
| 64 | 0x7b38cc | return (unique, 0x100001c0, 12) |  | (const, 0x0, 8), (unique, 0x100001c0, 12) | inferred |
| 65 | 0x7b38cc | (VARIABLE, 0x0, 12) = copy((unique, 0x100000c9, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x100000c9, 12) | inferred |
| 66 | 0x7b38cc | (unique, 0x100001c0, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001c0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 67 | 0x7b38d4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3388, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb3388, 8) | inferred |
| 68 | 0x7b38d8 | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 69 | 0x7b38e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33a0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33a0, 8) | inferred |
| 70 | 0x7b38e4 | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 71 | 0x7b38ec | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3394, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xdb3394, 8) | inferred |
| 72 | 0x7b38f0 | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 73 | 0x7b38f4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 74 | 0x7b38f8 | if ((register, 0x108, 1)) goto (ram, 0x7b3914, 1) |  | (ram, 0x7b3914, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7b38fc | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 76 | 0x7b3904 | if ((register, 0x108, 1)) goto (ram, 0x7b3924, 1) |  | (ram, 0x7b3924, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7b390c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33ac, 8) | inferred |
| 78 | 0x7b3910 | branch((ram, 0x7b391c, 1)) |  | (ram, 0x7b391c, 1) | inferred |
| 79 | 0x7b3918 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33b8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdb33b8, 8) | inferred |
| 80 | 0x7b391c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 81 | 0x7b391c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x7b391c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), ... | inferred |
| 83 | 0x7b391c | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7b391c | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7b391c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7b391c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7b3920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7b3920 | (unique, 0x10000148, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7b3920 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7b3920 | (unique, 0x10000184, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000184, 4) | (register, 0x5000, 4) | inferred |
| 91 | 0x7b3924 | return (unique, 0x100001d8, 12) |  | (const, 0x0, 8), (unique, 0x100001d8, 12) | inferred |
| 92 | 0x7b3924 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 93 | 0x7b3924 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x7b3924 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 95 | 0x7b3924 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 96 | 0x7b3924 | (register, 0x5000, 4) = phi((unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x10000188, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x100001... | inferred |
| 97 | 0x7b3924 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 98 | 0x7b3924 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 99 | 0x7b3924 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x7b3924 | (unique, 0x100001d8, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001d8, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3820\n0x7b3840"]
    BB1["Block 1\n0x7b38c0\n0x7b38c4"]
    BB2["Block 2\n0x7b3844\n0x7b3848"]
    BB3["Block 3\n0x7b38c8\n0x7b38cc"]
    BB4["Block 4\n0x7b384c\n0x7b3850"]
    BB5["Block 5\n0x7b388c\n0x7b3890"]
    BB6["Block 6\n0x7b3854\n0x7b385c"]
    BB7["Block 7\n0x7b3894\n0x7b3898"]
    BB8["Block 8\n0x7b38dc\n0x7b38e4"]
    BB9["Block 9\n0x7b389c\n0x7b38a0"]
    BB10["Block 10\n0x7b38f4\n0x7b38f8"]
    BB11["Block 11\n0x7b3914\n0x7b3918"]
    BB12["Block 12\n0x7b38fc\n0x7b3904"]
    BB13["Block 13\n0x7b3908\n0x7b3910"]
    BB14["Block 14\n0x7b38a4\n0x7b38b0"]
    BB15["Block 15\n0x7b38b4\n0x7b38bc"]
    BB16["Block 16\n0x7b3860\n0x7b3864"]
    BB17["Block 17\n0x7b38d0\n0x7b38d8"]
    BB18["Block 18\n0x7b3868\n0x7b386c"]
    BB19["Block 19\n0x7b38e8\n0x7b38f0"]
    BB20["Block 20\n0x7b3870\n0x7b387c"]
    BB21["Block 21\n0x7b3880\n0x7b3888"]
    BB22["Block 22\n0x7b391c\n0x7b3920"]
    BB23["Block 23\n0x7b3924\n0x7b3924"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3820 | 0x7b3840 | 0 | 2 |
| 1 | 0x7b38c0 | 0x7b38c4 | 1 | 0 |
| 2 | 0x7b3844 | 0x7b3848 | 1 | 2 |
| 3 | 0x7b38c8 | 0x7b38cc | 1 | 0 |
| 4 | 0x7b384c | 0x7b3850 | 1 | 2 |
| 5 | 0x7b388c | 0x7b3890 | 1 | 0 |
| 6 | 0x7b3854 | 0x7b385c | 1 | 2 |
| 7 | 0x7b3894 | 0x7b3898 | 1 | 2 |
| 8 | 0x7b38dc | 0x7b38e4 | 1 | 1 |
| 9 | 0x7b389c | 0x7b38a0 | 1 | 2 |
| 10 | 0x7b38f4 | 0x7b38f8 | 1 | 2 |
| 11 | 0x7b3914 | 0x7b3918 | 1 | 1 |
| 12 | 0x7b38fc | 0x7b3904 | 1 | 2 |
| 13 | 0x7b3908 | 0x7b3910 | 1 | 1 |
| 14 | 0x7b38a4 | 0x7b38b0 | 1 | 2 |
| 15 | 0x7b38b4 | 0x7b38bc | 1 | 1 |
| 16 | 0x7b3860 | 0x7b3864 | 1 | 2 |
| 17 | 0x7b38d0 | 0x7b38d8 | 1 | 1 |
| 18 | 0x7b3868 | 0x7b386c | 1 | 2 |
| 19 | 0x7b38e8 | 0x7b38f0 | 1 | 1 |
| 20 | 0x7b3870 | 0x7b387c | 1 | 2 |
| 21 | 0x7b3880 | 0x7b3888 | 1 | 1 |
| 22 | 0x7b391c | 0x7b3920 | 7 | 1 |
| 23 | 0x7b3924 | 0x7b3924 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3820\n0x7b3843"]
    BB1["Block 1\n0x7b3844\n0x7b384b"]
    BB2["Block 2\n0x7b384c\n0x7b3853"]
    BB3["Block 3\n0x7b3854\n0x7b385f"]
    BB4["Block 4\n0x7b3860\n0x7b3867"]
    BB5["Block 5\n0x7b3868\n0x7b386f"]
    BB6["Block 6\n0x7b3870\n0x7b387f"]
    BB7["Block 7\n0x7b3880\n0x7b388b"]
    BB8["Block 8\n0x7b388c\n0x7b3893"]
    BB9["Block 9\n0x7b3894\n0x7b389b"]
    BB10["Block 10\n0x7b389c\n0x7b38a3"]
    BB11["Block 11\n0x7b38a4\n0x7b38b3"]
    BB12["Block 12\n0x7b38b4\n0x7b38bf"]
    BB13["Block 13\n0x7b38c0\n0x7b38c7"]
    BB14["Block 14\n0x7b38c8\n0x7b38cf"]
    BB15["Block 15\n0x7b38d0\n0x7b38db"]
    BB16["Block 16\n0x7b38dc\n0x7b38e7"]
    BB17["Block 17\n0x7b38e8\n0x7b38f3"]
    BB18["Block 18\n0x7b38f4\n0x7b38fb"]
    BB19["Block 19\n0x7b38fc\n0x7b3907"]
    BB20["Block 20\n0x7b3908\n0x7b3913"]
    BB21["Block 21\n0x7b3914\n0x7b391b"]
    BB22["Block 22\n0x7b391c\n0x7b3923"]
    BB23["Block 23\n0x7b3924\n0x7b3927"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3820 | 0x7b3843 | 9 |
| 1 | 0x7b3844 | 0x7b384b | 2 |
| 2 | 0x7b384c | 0x7b3853 | 2 |
| 3 | 0x7b3854 | 0x7b385f | 3 |
| 4 | 0x7b3860 | 0x7b3867 | 2 |
| 5 | 0x7b3868 | 0x7b386f | 2 |
| 6 | 0x7b3870 | 0x7b387f | 4 |
| 7 | 0x7b3880 | 0x7b388b | 3 |
| 8 | 0x7b388c | 0x7b3893 | 2 |
| 9 | 0x7b3894 | 0x7b389b | 2 |
| 10 | 0x7b389c | 0x7b38a3 | 2 |
| 11 | 0x7b38a4 | 0x7b38b3 | 4 |
| 12 | 0x7b38b4 | 0x7b38bf | 3 |
| 13 | 0x7b38c0 | 0x7b38c7 | 2 |
| 14 | 0x7b38c8 | 0x7b38cf | 2 |
| 15 | 0x7b38d0 | 0x7b38db | 3 |
| 16 | 0x7b38dc | 0x7b38e7 | 3 |
| 17 | 0x7b38e8 | 0x7b38f3 | 3 |
| 18 | 0x7b38f4 | 0x7b38fb | 2 |
| 19 | 0x7b38fc | 0x7b3907 | 3 |
| 20 | 0x7b3908 | 0x7b3913 | 3 |
| 21 | 0x7b3914 | 0x7b391b | 2 |
| 22 | 0x7b391c | 0x7b3923 | 2 |
| 23 | 0x7b3924 | 0x7b3927 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 6 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 6 | 22 |
| 6 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | eOrdnanceType |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100001cc |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b4 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001c0 |
| return | ['(const, 0x0, 8)', '(unique, 0x100001d8 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c28` | — | — | INDIRECTION | No | Yes |
| `0x907a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVehicle::GetPlaneOrdnancePosition | CVehicle | DATA | Yes | Yes |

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
