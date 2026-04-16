# Function: `IsStaticPlayerCarEntirelyInside`

> **Qualified Name:** `CGarage::IsStaticPlayerCarEntirelyInside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d779c` |
| **Signature** | `bool IsStaticPlayerCarEntirelyInside(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4d779c` .. `0x4d78db` |

## Function Metadata

**Comment:**

garages.cpp:2692
DWARF DIE: 58784a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsStaticPlayerCarEntirelyInside(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d779c
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsStaticPlayerCarEntirelyInside(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsEntityEntirelyInside3D @ 0x4d7438 | CGarage
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: CGarage * | CGarage
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2692
   DWARF DIE: 58784a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsStaticPlayerCarEntirelyInside(CGarage * this) */

bool __thiscall CGarage::IsStaticPlayerCarEntirelyInside(CGarage *this)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CPlayerPed *pCVar4;
  CTask *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CAutomobile * pCar@[???]
                       Unresolved local var: float SpeedX@[???]
                       Unresolved local var: float SpeedY@[???]
                       Unresolved local var: float SpeedZ@[???]
                       Unresolved local var: float SpeedSqr@[???] */
  pCVar3 = FindPlayerVehicle(-1,false);
  if ((pCVar3 != (CVehicle *)0x0) &&
     ((pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_baseVehicleType == 0 ||
      (pCVar3 = FindPlayerVehicle(-1,false), pCVar3->m_baseVehicleType == 9)))) {
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType
                       (&((pCVar4->super_CPed).m_pPedIntelligence)->m_taskManager,0x2c0);
    if (pCVar5 == (CTask *)0x0) {
      pCVar3 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar3->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar7 = (pCVar1->m_translate).super_RwV3d.x;
      if (((((this->MinX <= fVar7) && (fVar7 <= this->MaxX)) &&
           (fVar7 = (pCVar1->m_translate).super_RwV3d.y, this->MinY <= fVar7)) &&
          ((fVar7 <= this->MaxY &&
           (fVar7 = ABS((pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x), fVar7 <= 0.01))))
         && ((fVar8 = ABS((pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y), fVar8 <= 0.01 &&
             ((fVar9 = ABS((pCVar3->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z), fVar9 <= 0.01 &&
              (fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 <= 0.0001)))))) {
        bVar2 = IsEntityEntirelyInside3D(this,(CEntity *)pCVar3,0.0);
        return bVar2;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d77b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4d77b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4d77b8` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4d77c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x4d77c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4d77c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d77cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x4d77cc` | **CBRANCH** | `` | `(ram, 0x4d77e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d77d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9 | `0x4d77dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4d77dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d77e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 12 | `0x4d77e4` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4d77ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 14 | `0x4d77f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4d77f0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d77f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d77f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d77fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 19 | `0x4d7800` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x4d7800` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d780c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 22 | `0x4d7814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4d7814` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d7814` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d7814` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d7814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d7818` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d7818` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d7818` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d7818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d781c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4d781c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d7820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d7824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4d7828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d7828` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000238, 8), (unique, 0x10000240, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4d7828` | **COPY** | `(unique, 0x10000238, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x4d7828` | **COPY** | `(unique, 0x10000240, 8)` | `(unique, 0x10000248, 8)` | Direct copy/assignment of a value |
| 39 | `0x4d7828` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x4d782c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8)` | Load value from memory address |
| 41 | `0x4d782c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d782c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d782c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d7830` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4d7834` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4d7838` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x4d7838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d7840` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4d7840` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4d7844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4d7844` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4d7844` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d7844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d7848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4d7848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d784c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 57 | `0x4d7850` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d7854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x4d7854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d785c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 61 | `0x4d785c` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4d7860` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 63 | `0x4d7860` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d7860` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d7860` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d7860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d786c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 68 | `0x4d7874` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 69 | `0x4d7874` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4d7878` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x4d7878` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d7878` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000138, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d7878` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d7878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d787c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 76 | `0x4d7884` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 77 | `0x4d7884` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4d7888` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x4d7888` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d7888` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000148, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d7888` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d7888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000208, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d788c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 84 | `0x4d7894` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 85 | `0x4d7894` | **CBRANCH** | `` | `(ram, 0x4d78b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4d78a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 87 | `0x4d78a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x4d78a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x4d78a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x4d78a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x4d78b0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 92 | `0x4d78b0` | **CBRANCH** | `` | `(ram, 0x4d78c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4d78c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x4d78c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x4d78d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x10000250, 8), (...` | Direct function call |
| 96 | `0x4d78d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 97 | `0x4d78d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 98 | `0x4d78d8` | **CAST** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4048, 8) | ? | — | 78 | 900 | 822 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 68 | 69 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 243 | 298 | 55 |
| fVar7 | (register, 0x5000, 4) | ? | — | 114 | 772 | 658 |
| fVar7 | (register, 0x5000, 4) | ? | — | 156 | 784 | 628 |
| fVar7 | (register, 0x5000, 4) | ? | — | 216 | 303 | 87 |
| fVar9 | (register, 0x5060, 4) | ? | — | 270 | 305 | 35 |
| this | (register, 0x4000, 8) | ? | — | 352 | 906 | 554 |
| bVar2 | (register, 0x4000, 1) | ? | — | 352 | 515 | 163 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 396 | 903 | 507 |
| pCVar1 | (unique, 0x10000238, 8) | ? | — | 396 | 942 | 546 |
| pCVar1 | (unique, 0x10000240, 8) | ? | — | 396 | 943 | 547 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 892 | 836 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 28 | 890 | 862 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 38 | 891 | 853 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 75 | 945 | 870 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d7828 | PTRSUB@0x4d782c, PTRSUB@0x4d7844 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d779c | — |
| block_1 | BlockNode | B1 | 0x4d77bc | — |
| block_2 | BlockNode | B2 | 0x4d77d0 | — |
| block_3 | BlockNode | B3 | 0x4d77e8 | — |
| block_4 | BlockNode | B4 | 0x4d7804 | — |
| block_5 | BlockNode | B5 | 0x4d7828 | — |
| block_6 | BlockNode | B6 | 0x4d7828 | — |
| block_7 | BlockNode | B7 | 0x4d7838 | — |
| block_8 | BlockNode | B8 | 0x4d7844 | — |
| block_9 | BlockNode | B9 | 0x4d7854 | — |
| block_10 | BlockNode | B10 | 0x4d7860 | — |
| block_11 | BlockNode | B11 | 0x4d7878 | — |
| block_12 | BlockNode | B12 | 0x4d7888 | — |
| block_13 | BlockNode | B13 | 0x4d7898 | — |
| block_14 | BlockNode | B14 | 0x4d78c4 | — |
| block_15 | BlockNode | B15 | 0x4d78b4 | — |
| stmt_0 | StmtNode | call | 0x4d77b4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4d77b8 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4d77b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4d77c4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_8 | StmtNode | load | 0x4d77c8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d77c8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d77cc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4d77cc | 7 |
| expr_15 | ExprNode | None (ram, 0x4d77e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4d77d8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_18 | StmtNode | load | 0x4d77dc | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d77dc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d77e0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4d77e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4d78b4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4d77ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4d77f0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d77f0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d77f0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x538, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d77f8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4d77fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7800 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4d7800 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4d780c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_44 | StmtNode | load | 0x4d7814 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7814 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7814 | 24 |
| expr_49 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7814 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d7814 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7818 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7818 | 28 |
| expr_57 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7818 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7818 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4d781c | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d781c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d7820 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7824 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4d7828 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d7828 | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000238, 8), (unique, 0x10000240, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d7828 | 37 |
| expr_75 | ExprNode | (unique, 0x10000238, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7828 | 38 |
| expr_77 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000248, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d7828 | 39 |
| expr_79 | ExprNode | (unique, 0x10000248, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4d782c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001e8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d782c | 41 |
| expr_83 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d782c | 42 |
| expr_85 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d782c | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7830 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4d7834 | 45 |
| expr_91 | ExprNode | None (ram, 0x4d78b4, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4d7838 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d7838 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7840 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4d7840 | 49 |
| expr_99 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | load | 0x4d7844 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d7844 | 51 |
| expr_103 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d7844 | 52 |
| expr_105 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d7844 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4d7848 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d7848 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d784c | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d7850 | 57 |
| expr_115 | ExprNode | None (ram, 0x4d78b4, 1), (register, 0x100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4d7854 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d7854 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d785c | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4d785c | 61 |
| expr_123 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | load | 0x4d7860 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d7860 | 63 |
| expr_127 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7860 | 64 |
| expr_129 | ExprNode | (unique, 0x10000130, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d7860 | 65 |
| expr_131 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d7860 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d786c | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7874 | 68 |
| expr_137 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4d7874 | 69 |
| expr_139 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_140 | StmtNode | load | 0x4d7878 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d7878 | 71 |
| expr_143 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d7878 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000138, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7878 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d7878 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d787c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d7884 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4d7884 | 77 |
| expr_155 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | load | 0x4d7888 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d7888 | 79 |
| expr_159 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d7888 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000148, 8), (const, 0x68, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d7888 | 81 |
| expr_163 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d7888 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000208, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d788c | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d7894 | 84 |
| expr_169 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4d7894 | 85 |
| expr_171 | ExprNode | None (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d78a0 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d78a4 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d78a4 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d78a8 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d78a8 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d78b0 | 91 |
| expr_183 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4d78b0 | 92 |
| expr_185 | ExprNode | None (ram, 0x4d78c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_186 | StmtNode | return | 0x4d78c0 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d78c0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | call | 0x4d78d8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_192 | StmtNode | return | 0x4d78d8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d78d8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d78d8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d77b4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4d77b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d77b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4d77c4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x4d77c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4d77c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 6 | 0x4d77cc | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4d77cc | if ((unique, 0x31500, 1)) goto (ram, 0x4d77e8, 1) |  | (ram, 0x4d77e8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x4d77d8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 9 | 0x4d77dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4d77dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 11 | 0x4d77e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 12 | 0x4d77e4 | if ((register, 0x108, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4d77ec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4d77f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4d77f0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4d77f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x538, 8) | inferred |
| 17 | 0x4d77f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4d77fc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 19 | 0x4d7800 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d7800 | if ((unique, 0x31400, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x4d780c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 22 | 0x4d7814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4d7814 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4d7814 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4d7814 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d7814 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x18, 8) | inferred |
| 27 | 0x4d7818 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d7818 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4d7818 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d7818 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4d781c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4d781c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x4d7820 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4d7824 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4d7828 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4d7828 | (unique, 0x3b500, 8) = phi((unique, 0x10000238, 8), (unique, 0x10000240, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000238, 8), (unique, 0x10000240, 8) | inferred |
| 37 | 0x4d7828 | (unique, 0x10000238, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000238, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x4d7828 | (unique, 0x10000240, 8) = copy((unique, 0x10000248, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000248, 8) | inferred |
| 39 | 0x4d7828 | (unique, 0x10000248, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000248, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x4d782c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001e8, 8) | exact |
| 41 | 0x4d782c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4d782c | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d782c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d7830 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4d7834 | if ((register, 0x100, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (register, 0x100, 1) | inferred |
| 46 | 0x4d7838 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x4d7838 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x4d7840 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x4d7840 | if ((unique, 0x2800, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x4d7844 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4d7844 | (unique, 0x10000100, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4d7844 | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d7844 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4d7848 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4d7848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x4d784c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x4d7850 | if ((register, 0x100, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (register, 0x100, 1) | inferred |
| 58 | 0x4d7854 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x4d7854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 60 | 0x4d785c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x4d785c | if ((unique, 0x2800, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x4d7860 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 63 | 0x4d7860 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4d7860 | (unique, 0x10000130, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4d7860 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4d7860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x68, 8) | inferred |
| 67 | 0x4d786c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x4d7874 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 69 | 0x4d7874 | if ((unique, 0x2800, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | inferred |
| 70 | 0x4d7878 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x4d7878 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4d7878 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x68, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000138, 8), (const, 0x68, 8) | inferred |
| 73 | 0x4d7878 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d7878 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4d787c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x4d7884 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 77 | 0x4d7884 | if ((unique, 0x2800, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x4d7888 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x4d7888 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d7888 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x68, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000148, 8), (const, 0x68, 8) | inferred |
| 81 | 0x4d7888 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4d7888 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000208, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4d788c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 84 | 0x4d7894 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 85 | 0x4d7894 | if ((unique, 0x2800, 1)) goto (ram, 0x4d78b4, 1) |  | (ram, 0x4d78b4, 1), (unique, 0x2800, 1) | inferred |
| 86 | 0x4d78a0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x4d78a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4d78a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x4d78a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x4d78a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x4d78b0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 92 | 0x4d78b0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d78c4, 1) |  | (ram, 0x4d78c4, 1), (unique, 0x2b00, 1) | inferred |
| 93 | 0x4d78c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x4d78c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x4d78d8 | (register, 0x4000, 1) = (ram, 0x4d7438, 8)((register, 0x4000, 8), (unique, 0x10000250, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x4d7438, 8), (register, 0x4000, 8), (unique, 0x10000250, 8),... | inferred |
| 96 | 0x4d78d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 97 | 0x4d78d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x4d78d8 | (unique, 0x10000250, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d779c\n0x4d77b8"]
    BB1["Block 1\n0x4d77bc\n0x4d77cc"]
    BB2["Block 2\n0x4d77d0\n0x4d77e4"]
    BB3["Block 3\n0x4d77e8\n0x4d7800"]
    BB4["Block 4\n0x4d7804\n0x4d7828"]
    BB5["Block 5\n0x4d7828\n0x4d7828"]
    BB6["Block 6\n0x4d7828\n0x4d7834"]
    BB7["Block 7\n0x4d7838\n0x4d7840"]
    BB8["Block 8\n0x4d7844\n0x4d7850"]
    BB9["Block 9\n0x4d7854\n0x4d785c"]
    BB10["Block 10\n0x4d7860\n0x4d7874"]
    BB11["Block 11\n0x4d7878\n0x4d7884"]
    BB12["Block 12\n0x4d7888\n0x4d7894"]
    BB13["Block 13\n0x4d7898\n0x4d78b0"]
    BB14["Block 14\n0x4d78c4\n0x4d78d8"]
    BB15["Block 15\n0x4d78b4\n0x4d78c0"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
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
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d779c | 0x4d77b8 | 0 | 2 |
| 1 | 0x4d77bc | 0x4d77cc | 1 | 2 |
| 2 | 0x4d77d0 | 0x4d77e4 | 1 | 2 |
| 3 | 0x4d77e8 | 0x4d7800 | 2 | 2 |
| 4 | 0x4d7804 | 0x4d7828 | 1 | 2 |
| 5 | 0x4d7828 | 0x4d7828 | 1 | 1 |
| 6 | 0x4d7828 | 0x4d7834 | 2 | 2 |
| 7 | 0x4d7838 | 0x4d7840 | 1 | 2 |
| 8 | 0x4d7844 | 0x4d7850 | 1 | 2 |
| 9 | 0x4d7854 | 0x4d785c | 1 | 2 |
| 10 | 0x4d7860 | 0x4d7874 | 1 | 2 |
| 11 | 0x4d7878 | 0x4d7884 | 1 | 2 |
| 12 | 0x4d7888 | 0x4d7894 | 1 | 2 |
| 13 | 0x4d7898 | 0x4d78b0 | 1 | 2 |
| 14 | 0x4d78c4 | 0x4d78d8 | 1 | 0 |
| 15 | 0x4d78b4 | 0x4d78c0 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4d779c\n0x4d77bb"]
    BB1["Block 1\n0x4d77bc\n0x4d77cf"]
    BB2["Block 2\n0x4d77d0\n0x4d77e7"]
    BB3["Block 3\n0x4d77e8\n0x4d7803"]
    BB4["Block 4\n0x4d7804\n0x4d7837"]
    BB5["Block 5\n0x4d7838\n0x4d7843"]
    BB6["Block 6\n0x4d7844\n0x4d7853"]
    BB7["Block 7\n0x4d7854\n0x4d785f"]
    BB8["Block 8\n0x4d7860\n0x4d7877"]
    BB9["Block 9\n0x4d7878\n0x4d7887"]
    BB10["Block 10\n0x4d7888\n0x4d7897"]
    BB11["Block 11\n0x4d7898\n0x4d78b3"]
    BB12["Block 12\n0x4d78b4\n0x4d78c3"]
    BB13["Block 13\n0x4d78c4\n0x4d78db"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d779c | 0x4d77bb | 8 |
| 1 | 0x4d77bc | 0x4d77cf | 5 |
| 2 | 0x4d77d0 | 0x4d77e7 | 6 |
| 3 | 0x4d77e8 | 0x4d7803 | 7 |
| 4 | 0x4d7804 | 0x4d7837 | 13 |
| 5 | 0x4d7838 | 0x4d7843 | 3 |
| 6 | 0x4d7844 | 0x4d7853 | 4 |
| 7 | 0x4d7854 | 0x4d785f | 3 |
| 8 | 0x4d7860 | 0x4d7877 | 6 |
| 9 | 0x4d7878 | 0x4d7887 | 4 |
| 10 | 0x4d7888 | 0x4d7897 | 4 |
| 11 | 0x4d7898 | 0x4d78b3 | 7 |
| 12 | 0x4d78b4 | 0x4d78c3 | 4 |
| 13 | 0x4d78c4 | 0x4d78db | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x4d7438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsStaticPlayerCarEntirelyInside["IsStaticPlayerCarEntirelyInside"]
    Update_caller["Update"]
    Update_caller --> IsStaticPlayerCarEntirelyInside
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindActiveTaskByType_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    IsStaticPlayerCarEntirelyInside -->|"call"| FindPlayerVehicle_callee
    IsEntityEntirelyInside3D_callee["IsEntityEntirelyInside3D"]
    IsStaticPlayerCarEntirelyInside -->|"call"| IsEntityEntirelyInside3D_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d77b4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d77c4` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d77d8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4d77ec` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x4d77fc` | No | Yes | FindActiveTaskByType |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4d780c` | No | Yes | FindPlayerVehicle |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` | `0x4d78d8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f60` | — | — | INDIRECTION | No | Yes |
| `0x8b5de0` | — | — | DATA | No | Yes |
| `0x4d5238` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d58f8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5050` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

