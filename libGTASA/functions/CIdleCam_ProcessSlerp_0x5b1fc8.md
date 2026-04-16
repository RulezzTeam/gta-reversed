# Function: `ProcessSlerp`

> **Qualified Name:** `CIdleCam::ProcessSlerp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1fc8` |
| **Signature** | `float ProcessSlerp(CIdleCam * this, float * pAngX, float * pAngZ)` |
| **Return Type** | `float` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x5b1fc8` .. `0x5b21df` |

## Function Metadata

**Comment:**

Camera.cpp:2935
DWARF DIE: 97cfe9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float ProcessSlerp(CIdleCam * this, float * pAngX, float * pAngZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1fc8
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: float ProcessSlerp(CIdleCam * this, float * pAngX, float * pAngZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCam * | CCam
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2935
   DWARF DIE: 97cfe9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float ProcessSlerp(CIdleCam * this, float * pAngX, float * pAngZ) */

float __thiscall CIdleCam::ProcessSlerp(CIdleCam *this,float *pAngX,float *pAngZ)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  CEntity *pCVar4;
  CCam *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float X;
  float Y;
  float fVar13;
  
                    /* Unresolved local var: float SlerpFromRotAngZ@[???]
                       Unresolved local var: float SlerpFromRotAngX@[???]
                       Unresolved local var: float SlerpToRotAngZ@[???]
                       Unresolved local var: float SlerpToRotAngX@[???]
                       Unresolved local var: float time@[???]
                       Unresolved local var: float timeDeltaSlerp@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: CVector targetToLookAtPos@[???]
                       Unresolved local var: CVector rvFrom@[???]
                       Unresolved local var: CVector rvTo@[???] */
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pCVar4 = this->pTarget;
                    /* Begin: inline void GetLookAtPositionOnTarget(CIdleCam * this, CEntity *
                       pTest, CVector * pVec)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar4->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  pCVar1 = &(pCVar4->super_CPlaceable).m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar7 = (pCVar1->m_translate).super_RwV3d.x;
  fVar8 = (pCVar1->m_translate).super_RwV3d.y;
  fVar9 = (pCVar1->m_translate).super_RwV3d.z;
  if (((byte)pCVar4->m_info & 7) == 3) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline int32 GetPedType(CPed * this) */
    iVar2 = *(int *)&pCVar4[0x13].super_CPlaceable._vptr_CPlaceable;
    fVar10 = 0.1;
                    /* Begin: inline bool IsFemaleType(int32 PedTypeIndex) */
    if (iVar2 != 5 && iVar2 != 0x16) {
      fVar10 = 0.5;
    }
    fVar9 = fVar9 + fVar10;
  }
  if (this->targetLOSFramestoReject <= this->targetLOSCounter) {
    fVar7 = (this->lastIdlePos).super_RwV3d.x;
    fVar8 = (this->lastIdlePos).super_RwV3d.y;
    fVar9 = (this->lastIdlePos).super_RwV3d.z;
  }
  pCVar5 = this->pCam;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar11 = (this->positionToSlerpFrom).super_RwV3d.z;
  fVar10 = (pCVar5->Source).super_RwV3d.x;
  fVar12 = (pCVar5->Source).super_RwV3d.y;
  fVar13 = (pCVar5->Source).super_RwV3d.z;
  X = (this->positionToSlerpFrom).super_RwV3d.x - fVar10;
  Y = (this->positionToSlerpFrom).super_RwV3d.y - fVar12;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = fVar7 - fVar10;
  fVar8 = fVar8 - fVar12;
                    /* Begin: inline void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV,
                       float * pA, float * pB)
                       Unresolved local var: float gd@[???] */
  fVar10 = CGeneral::GetATanOfXY(X,Y);
  fVar10 = fVar10 + 3.1415927;
                    /* Begin: inline float Sqrt(float f) */
  fVar11 = CGeneral::GetATanOfXY(SQRT(Y * Y + X * X),fVar11 - fVar13);
                    /* Begin: inline void VectorToAnglesRotXRotZ(CIdleCam * this, CVector * pV,
                       float * pA, float * pB)
                       Unresolved local var: float gd@[???] */
  fVar12 = CGeneral::GetATanOfXY(fVar7,fVar8);
  fVar12 = fVar12 + 3.1415927;
  fVar7 = CGeneral::GetATanOfXY(SQRT(fVar8 * fVar8 + fVar7 * fVar7),fVar9 - fVar13);
  if (fVar7 - fVar11 <= 3.1415927) {
    if (fVar7 - fVar11 < -3.1415927) {
      fVar8 = 6.2831855;
      goto LAB_005b2124;
    }
  }
  else {
    fVar8 = -6.2831855;
LAB_005b2124:
    fVar7 = fVar7 + fVar8;
  }
  fVar8 = (float)NEON_ucvtf(uVar3);
  if (fVar12 - fVar10 <= 3.1415927) {
    if (-3.1415927 <= fVar12 - fVar10) goto LAB_005b2164;
    fVar9 = 6.2831855;
  }
  else {
    fVar9 = -6.2831855;
  }
  fVar12 = fVar12 + fVar9;
LAB_005b2164:
  fVar9 = (float)NEON_fminnm((fVar8 - this->timeLastTargetSelected) / this->slerpDuration,0x3f800000
                            );
  fVar8 = sinf(((270.0 - fVar9 * 180.0) * 3.1415927) / 180.0);
  fVar8 = fVar8 * 0.5 + 0.5;
  *pAngX = fVar11 + fVar8 * (fVar7 - fVar11);
  *pAngZ = fVar10 + fVar8 * (fVar12 - fVar10);
  return fVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1fc8` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5b1ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 2 | `0x5b1ff0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b2000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5b2000` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b2008` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b2008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b200c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x5b2014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x5b2014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b2018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b201c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b201c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a7, 8), (unique, 0x100002af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5b201c` | **COPY** | `(unique, 0x100002a7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x5b201c` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x100002b7, 8)` | Direct copy/assignment of a value |
| 16 | `0x5b201c` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x5b2020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 18 | `0x5b2020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x5b2020` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b2020` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b2020` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b2020` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b2020` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b2020` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b2024` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x5b2024` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b2024` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b2024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b2028` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002bf, 1), (const, 0x7, 1)` | Bitwise AND |
| 30 | `0x5b2028` | **CAST** | `(unique, 0x100002bf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x5b202c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 32 | `0x5b2030` | **CBRANCH** | `` | `(ram, 0x5b2054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b2034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 34 | `0x5b2034` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5b2034` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b2034` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b2034` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 38 | `0x5b203c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 39 | `0x5b2044` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 40 | `0x5b2048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5b204c` | **CBRANCH** | `` | `(ram, 0x5b2050, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5b204c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 43 | `0x5b204c` | **BOOL_AND** | `(unique, 0x1000005a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 44 | `0x5b2050` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 45 | `0x5b2050` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5b2054` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 47 | `0x5b2054` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x5b2054` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5b2054` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b2054` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b205c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 52 | `0x5b205c` | **CBRANCH** | `` | `(ram, 0x5b2068, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5b2060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 54 | `0x5b2060` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x5b2060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b2060` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5b2060` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b2060` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b2060` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b2060` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5b2064` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x5b2064` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b2064` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b2064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b2068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5b2068` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5b2068` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5b2068` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5b2068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b206c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 71 | `0x5b206c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x5b206c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5b206c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5b206c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5b206c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5b206c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5b206c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b2070` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x5b2070` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b2070` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b2070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b2074` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 83 | `0x5b2074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b2074` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5b2074` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b2078` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x5b2078` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b2078` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b2078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b207c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5b207c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5b207c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5b207c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5b2080` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 95 | `0x5b2084` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 96 | `0x5b2088` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 97 | `0x5b208c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 98 | `0x5b2098` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 99 | `0x5b209c` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 100 | `0x5b20a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 101 | `0x5b20a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5b20ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 103 | `0x5b20b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 104 | `0x5b20b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x5b20b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 106 | `0x5b20bc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 107 | `0x5b20c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5140, 4)` | Direct function call |
| 108 | `0x5b20c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5b20d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0x5180, 4)` | Direct function call |
| 110 | `0x5b20d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5b20d8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 112 | `0x5b20dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 113 | `0x5b20e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 114 | `0x5b20e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x5b20e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 116 | `0x5b20ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x51a0, 4)` | Direct function call |
| 117 | `0x5b20ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5b20f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x5b20fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 120 | `0x5b20fc` | **CBRANCH** | `` | `(ram, 0x5b210c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5b2104` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 122 | `0x5b2108` | **BRANCH** | `` | `(ram, 0x5b2124, 1)` | Unconditional jump to target address |
| 123 | `0x5b2114` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 124 | `0x5b2118` | **CBRANCH** | `` | `(ram, 0x5b2128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5b2120` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 126 | `0x5b2124` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 127 | `0x5b2124` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5b2128` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x5b212c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 130 | `0x5b2134` | **CALLOTHER** | `(unique, 0x100002c8, 4)` | `(const, 0x10a, 4), (unique, 0x100002a3, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x5b2134` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| 132 | `0x5b2138` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 133 | `0x5b2138` | **CBRANCH** | `` | `(ram, 0x5b2148, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5b2140` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 135 | `0x5b2144` | **BRANCH** | `` | `(ram, 0x5b2160, 1)` | Unconditional jump to target address |
| 136 | `0x5b2150` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 137 | `0x5b2154` | **CBRANCH** | `` | `(ram, 0x5b2164, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5b215c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 139 | `0x5b2160` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 140 | `0x5b2160` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5b2164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5b2164` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5b2164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5b2168` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x5b2168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5b217c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 147 | `0x5b2180` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 148 | `0x5b2188` | **CALLOTHER** | `(unique, 0x100002cc, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x5b2188` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| 150 | `0x5b218c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 151 | `0x5b218c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43870000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 152 | `0x5b2190` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 153 | `0x5b2194` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 154 | `0x5b2198` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 155 | `0x5b2198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5b21a0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 157 | `0x5b21a4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 158 | `0x5b21a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 159 | `0x5b21a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 160 | `0x5b21ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 161 | `0x5b21ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x5b21b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 163 | `0x5b21b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x5b21b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 165 | `0x5b21b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5b21b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 167 | `0x5b21b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5b21dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 169 | `0x5b21dc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 170 | `0x5b21dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_AND | Boolean AND |
| FLOAT_ADD | Floating-point addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5000, 4) | ? | — | 336 | 337 | 1 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 246 | 272 | 26 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 507 | 1580 | 1073 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 436 | 1580 | 1144 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 337 | 1580 | 1243 |
| fVar11 | (register, 0x5000, 4) | ? | — | 325 | 515 | 190 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 234 | 283 | 49 |
| Y | (register, 0x5120, 4) | ? | — | 262 | 302 | 40 |
| X | (register, 0x5100, 4) | ? | — | 257 | 307 | 50 |
| fVar8 | (register, 0x5000, 4) | ? | — | 390 | 1605 | 1215 |
| fVar8 | (register, 0x5000, 4) | ? | — | 384 | 1605 | 1221 |
| fVar8 | (register, 0x5000, 4) | ? | — | 633 | 1605 | 972 |
| fVar8 | (register, 0x5000, 4) | ? | — | 467 | 1845 | 1378 |
| fVar8 | (register, 0x5000, 4) | ? | — | 496 | 512 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 513 | 516 | 3 |
| fVar8 | (register, 0x5020, 4) | ? | — | 272 | 1533 | 1261 |
| fVar8 | (register, 0x5020, 4) | ? | — | 93 | 1533 | 1440 |
| fVar8 | (register, 0x5020, 4) | ? | — | 208 | 1533 | 1325 |
| fVar8 | (register, 0x5180, 4) | ? | — | 272 | 342 | 70 |
| fVar7 | (register, 0x5000, 4) | ? | — | 267 | 1529 | 1262 |
| fVar7 | (register, 0x5000, 4) | ? | — | 87 | 1529 | 1442 |
| fVar7 | (register, 0x5000, 4) | ? | — | 202 | 1529 | 1327 |
| fVar7 | (register, 0x5000, 4) | ? | — | 358 | 1589 | 1231 |
| fVar7 | (register, 0x5120, 4) | ? | — | 502 | 1589 | 1087 |
| fVar7 | (register, 0x5120, 4) | ? | — | 390 | 1589 | 1199 |
| fVar7 | (register, 0x5160, 4) | ? | — | 267 | 347 | 80 |
| fVar10 | (register, 0x5000, 4) | ? | — | 309 | 517 | 208 |
| fVar10 | (register, 0x5000, 4) | ? | — | 294 | 309 | 15 |
| fVar10 | (register, 0x5060, 4) | ? | — | 177 | 1158 | 981 |
| fVar10 | (register, 0x5060, 4) | ? | — | 123 | 1158 | 1035 |
| fVar10 | (register, 0x5060, 4) | ? | — | 172 | 1158 | 986 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 240 | 267 | 27 |
| fVar9 | (register, 0x5020, 4) | ? | — | 436 | 1635 | 1199 |
| fVar9 | (register, 0x5020, 4) | ? | — | 430 | 1635 | 1205 |
| fVar9 | (register, 0x5020, 4) | ? | — | 605 | 1635 | 1030 |
| fVar9 | (register, 0x5040, 4) | ? | — | 288 | 1116 | 828 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1115 | 1116 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 99 | 1115 | 1016 |
| fVar9 | (register, 0x5040, 4) | ? | — | 177 | 1115 | 938 |
| fVar9 | (register, 0x5040, 4) | ? | — | 214 | 1116 | 902 |
| fVar9 | (register, 0x5140, 4) | ? | — | 483 | 1846 | 1363 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 40 | 1805 | 1765 |
| uVar3 | (unique, 0x100002a3, 4) | ? | — | 424 | 1839 | 1415 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 46 | 1799 | 1753 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 220 | 1790 | 1570 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 119 | 1662 | 1543 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 701 | 1803 | 1102 |
| pCVar1 | (unique, 0x100002a7, 8) | ? | — | 701 | 1840 | 1139 |
| pCVar1 | (unique, 0x100002af, 8) | ? | — | 701 | 1841 | 1140 |
| pAngX | (register, 0x4008, 8) | ? | — | 519 | 519 | 0 |
| pAngZ | (register, 0x4010, 8) | ? | — | 521 | 521 | 0 |
| fVar13 | (register, 0x5200, 4) | ? | — | 252 | 288 | 36 |
| this | (register, 0x4000, 8) | ? | — | 1768 | 1793 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAngX | float * | 1 |
| pAngZ | float * | 1 |
| this | CIdleCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar12 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x51e0, 4) | 0x5b2164 | FLOAT_SUB@0x5b21a4 |
| fVar8 | (register, 0x5000, 4) | 0x5b2124 | FLOAT_ADD@0x5b2124 |
| fVar8 | (register, 0x5020, 4) | 0x5b2068 | FLOAT_SUB@0x5b208c |
| fVar7 | (register, 0x5000, 4) | 0x5b2068 | FLOAT_SUB@0x5b2088 |
| fVar7 | (register, 0x5120, 4) | 0x5b2128 | FLOAT_SUB@0x5b21a0 |
| fVar10 | (register, 0x5060, 4) | 0x5b2050 | FLOAT_ADD@0x5b2050 |
| fVar9 | (register, 0x5020, 4) | 0x5b2160 | FLOAT_ADD@0x5b2160 |
| fVar9 | (register, 0x5040, 4) | 0x5b2068 | FLOAT_SUB@0x5b209c |
| fVar9 | (register, 0x5040, 4) | 0x5b2054 | MULTIEQUAL@0x5b2068 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b201c | PTRSUB@0x5b2020, PTRSUB@0x5b2020, PTRSUB@0x5b2024 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 145

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1fc8 | — |
| block_1 | BlockNode | B1 | 0x5b201c | — |
| block_2 | BlockNode | B2 | 0x5b201c | — |
| block_3 | BlockNode | B3 | 0x5b2034 | — |
| block_4 | BlockNode | B4 | 0x5b204c | — |
| block_5 | BlockNode | B5 | 0x5b2050 | — |
| block_6 | BlockNode | B6 | 0x5b2054 | — |
| block_7 | BlockNode | B7 | 0x5b2060 | — |
| block_8 | BlockNode | B8 | 0x5b2068 | — |
| block_9 | BlockNode | B9 | 0x5b210c | — |
| block_10 | BlockNode | B10 | 0x5b211c | — |
| block_11 | BlockNode | B11 | 0x5b2100 | — |
| block_12 | BlockNode | B12 | 0x5b2124 | — |
| block_13 | BlockNode | B13 | 0x5b2128 | — |
| block_14 | BlockNode | B14 | 0x5b2148 | — |
| block_15 | BlockNode | B15 | 0x5b2158 | — |
| block_16 | BlockNode | B16 | 0x5b213c | — |
| block_17 | BlockNode | B17 | 0x5b2160 | — |
| block_18 | BlockNode | B18 | 0x5b2164 | — |
| stmt_0 | StmtNode | assignment | 0x5b1fc8 | 0 |
| expr_1 | ExprNode | (unique, 0x100002a3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5b1ff0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1ff0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5b2000 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b2000 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b2000 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b2008 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b2008 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b200c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5b2014 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b2014 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b2018 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5b201c | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b201c | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b201c | 14 |
| expr_29 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b201c | 15 |
| expr_31 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b201c | 16 |
| expr_33 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5b2020 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5b2020 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b2020 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b2020 | 20 |
| expr_41 | ExprNode | (unique, 0x10000173, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b2020 | 21 |
| expr_43 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b2020 | 22 |
| expr_45 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b2020 | 23 |
| expr_47 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b2020 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5b2024 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b2024 | 26 |
| expr_53 | ExprNode | (unique, 0x10000183, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b2024 | 27 |
| expr_55 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b2024 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b2028 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002bf, 1), (const, 0x7, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b2028 | 30 |
| expr_61 | ExprNode | (unique, 0x100002bf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b202c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5b2030 | 32 |
| expr_65 | ExprNode | None (ram, 0x5b2054, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5b2034 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b2034 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b2034 | 35 |
| expr_71 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b2034 | 36 |
| expr_73 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b2034 | 37 |
| expr_75 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000253, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b203c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b2044 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b2048 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5b204c | 41 |
| expr_83 | ExprNode | None (ram, 0x5b2050, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b204c | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x3f000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b204c | 43 |
| expr_87 | ExprNode | (unique, 0x1000005a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b2050 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b2050 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | load | 0x5b2054 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5b2054 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b2054 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b2054 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b2054 | 50 |
| expr_101 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b205c | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5b205c | 52 |
| expr_105 | ExprNode | None (ram, 0x5b2068, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5b2060 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5b2060 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b2060 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b2060 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b2060 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b2060 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b2060 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b2060 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5b2064 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b2064 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b2064 | 63 |
| expr_127 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b2064 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5b2068 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b2068 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b2068 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b2068 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b2068 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5b206c | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5b206c | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b206c | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b206c | 73 |
| expr_147 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b206c | 74 |
| expr_149 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b206c | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b206c | 76 |
| expr_153 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b206c | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5b2070 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b2070 | 79 |
| expr_159 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b2070 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b2070 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5b2074 | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b2074 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b2074 | 84 |
| expr_169 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b2074 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5b2078 | 86 |
| expr_173 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b2078 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b2078 | 88 |
| expr_177 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b2078 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5b207c | 90 |
| expr_181 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b207c | 91 |
| expr_183 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b207c | 92 |
| expr_185 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b207c | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b2080 | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b2084 | 95 |
| expr_191 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b2088 | 96 |
| expr_193 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5b208c | 97 |
| expr_195 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b2098 | 98 |
| expr_197 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b209c | 99 |
| expr_199 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_200 | StmtNode | call | 0x5b20a0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x5b20a0 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b20ac | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b20b0 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b20b0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b20b4 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b20bc | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | call | 0x5b20c4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x5b20c4 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_218 | StmtNode | call | 0x5b20d4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x5b20d4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5b20d8 | 111 |
| expr_223 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b20dc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b20e0 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5b20e0 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b20e4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | call | 0x5b20ec | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x5b20ec | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x166, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b20f4 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b20fc | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x5b20fc | 120 |
| expr_241 | ExprNode | None (ram, 0x5b210c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b2104 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5b2108 | 122 |
| expr_245 | ExprNode | None (ram, 0x5b2124, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b2114 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5b2118 | 124 |
| expr_249 | ExprNode | None (ram, 0x5b2128, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b2120 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b2124 | 126 |
| expr_253 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b2124 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b2128 | 128 |
| expr_257 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b212c | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x5b2134 | 130 |
| expr_261 | ExprNode | (unique, 0x100002c8, 4) (const, 0x10a, 4), (unique, 0x100002a3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5b2134 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5b2138 | 132 |
| expr_265 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5b2138 | 133 |
| expr_267 | ExprNode | None (ram, 0x5b2148, 1), (unique, 0x2b00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b2140 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x5b2144 | 135 |
| expr_271 | ExprNode | None (ram, 0x5b2160, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b2150 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x5b2154 | 137 |
| expr_275 | ExprNode | None (ram, 0x5b2164, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b215c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b2160 | 139 |
| expr_279 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b2160 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5b2164 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5b2164 | 142 |
| expr_285 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5b2164 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5b2168 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b2168 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b217c | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b2180 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | call | 0x5b2188 | 148 |
| expr_297 | ExprNode | (unique, 0x100002cc, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_298 | StmtNode | assignment | 0x5b2188 | 149 |
| expr_299 | ExprNode | (register, 0x5140, 4) (unique, 0x100002cc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b218c | 150 |
| expr_301 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (const, 0x43340000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b218c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x43870000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b2190 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b2194 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_308 | StmtNode | call | 0x5b2198 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b2198 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b21a0 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b21a4 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b21a8 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b21a8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b21ac | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b21ac | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5b21b0 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b21b0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | store | 0x5b21b4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b21b4 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x207, 4) | — | — |
| stmt_332 | StmtNode | store | 0x5b21b8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b21b8 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x209, 4) | — | — |
| stmt_336 | StmtNode | return | 0x5b21dc | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b21dc | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b21dc | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1fc8 | (unique, 0x100002a3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002a3, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b1ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 2 | 0x5b1ff0 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b2000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5b2000 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5b2000 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x18, 8) | inferred |
| 6 | 0x5b2008 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b2008 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5b200c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b2014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x5b2014 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 11 | 0x5b2018 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5b201c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5b201c | (unique, 0x3b500, 8) = phi((unique, 0x100002a7, 8), (unique, 0x100002af, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a7, 8), (unique, 0x100002af, 8) | inferred |
| 14 | 0x5b201c | (unique, 0x100002a7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a7, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5b201c | (unique, 0x100002af, 8) = copy((unique, 0x100002b7, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002b7, 8) | inferred |
| 16 | 0x5b201c | (unique, 0x100002b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b7, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5b2020 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 18 | 0x5b2020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x5b2020 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5b2020 | (unique, 0x10000173, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b2020 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5b2020 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5b2020 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b2020 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5b2024 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x5b2024 | (unique, 0x10000183, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b2024 | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5b2024 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5b2028 | (unique, 0x24300, 1) = int_and((unique, 0x100002bf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002bf, 1), (const, 0x7, 1) | inferred |
| 30 | 0x5b2028 | (unique, 0x100002bf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002bf, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x5b202c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 32 | 0x5b2030 | if ((register, 0x108, 1)) goto (ram, 0x5b2054, 1) |  | (ram, 0x5b2054, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5b2034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 34 | 0x5b2034 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x60, 8) | inferred |
| 35 | 0x5b2034 | (unique, 0x1000019b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5b2034 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b2034 | (unique, 0x100002c0, 8) = cast((unique, 0x10000253, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000253, 8) | inferred |
| 38 | 0x5b203c | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 39 | 0x5b2044 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 40 | 0x5b2048 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 41 | 0x5b204c | if ((unique, 0x1000005a, 1)) goto (ram, 0x5b2050, 1) |  | (ram, 0x5b2050, 1), (unique, 0x1000005a, 1) | inferred |
| 42 | 0x5b204c | (register, 0x5060, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5060, 4) | (const, 0x3f000000, 4) | inferred |
| 43 | 0x5b204c | (unique, 0x1000005a, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000005a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 44 | 0x5b2050 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x5b2050 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 46 | 0x5b2054 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 47 | 0x5b2054 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x5b2054 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x5b2054 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 50 | 0x5b2054 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 51 | 0x5b205c | (unique, 0x2400, 1) = int_slessequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 52 | 0x5b205c | if ((unique, 0x2400, 1)) goto (ram, 0x5b2068, 1) |  | (ram, 0x5b2068, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x5b2060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 54 | 0x5b2060 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x5b2060 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x5b2060 | (unique, 0x1000009b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5b2060 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x5b2060 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b2060 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5b2060 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | inferred |
| 61 | 0x5b2064 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x5b2064 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x5b2064 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5b2064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5b2068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5b2068 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 67 | 0x5b2068 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x5b2068 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x5b2068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 70 | 0x5b206c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 71 | 0x5b206c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x5b206c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5b206c | (unique, 0x100000d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5b206c | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5b206c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5b206c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5b206c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 78 | 0x5b2070 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x5b2070 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5b2070 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5b2070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5b2074 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 83 | 0x5b2074 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 84 | 0x5b2074 | (unique, 0x10000103, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5b2074 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5b2078 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x5b2078 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x1000010b, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 88 | 0x5b2078 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5b2078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5b207c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5b207c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 92 | 0x5b207c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5b207c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 94 | 0x5b2080 | (register, 0x5100, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x5b2084 | (register, 0x5120, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 96 | 0x5b2088 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 97 | 0x5b208c | (register, 0x5180, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 98 | 0x5b2098 | (register, 0x5140, 4) = float_sub((register, 0x50a0, 4), (register, 0x5200, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 99 | 0x5b209c | (register, 0x51a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 100 | 0x5b20a0 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 101 | 0x5b20a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 102 | 0x5b20ac | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 103 | 0x5b20b0 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 104 | 0x5b20b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x5b20b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 106 | 0x5b20bc | (register, 0x5000, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 107 | 0x5b20c4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 108 | 0x5b20c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 109 | 0x5b20d4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 110 | 0x5b20d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 111 | 0x5b20d8 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 112 | 0x5b20dc | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 113 | 0x5b20e0 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 114 | 0x5b20e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x5b20e4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x5b20ec | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 117 | 0x5b20ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 118 | 0x5b20f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x5b20fc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 120 | 0x5b20fc | if ((unique, 0x2b00, 1)) goto (ram, 0x5b210c, 1) |  | (ram, 0x5b210c, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x5b2104 | (register, 0x5000, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 122 | 0x5b2108 | branch((ram, 0x5b2124, 1)) |  | (ram, 0x5b2124, 1) | inferred |
| 123 | 0x5b2114 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 124 | 0x5b2118 | if ((register, 0x100, 1)) goto (ram, 0x5b2128, 1) |  | (ram, 0x5b2128, 1), (register, 0x100, 1) | inferred |
| 125 | 0x5b2120 | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 126 | 0x5b2124 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x5b2124 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x5b2128 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x5b212c | (register, 0x5020, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x5b2134 | (unique, 0x100002c8, 4) = (const, 0x10a, 4)((unique, 0x100002a3, 4)) | (unique, 0x100002c8, 4) | (const, 0x10a, 4), (unique, 0x100002a3, 4) | inferred |
| 131 | 0x5b2134 | (register, 0x5000, 4) = cast((unique, 0x100002c8, 4)) | (register, 0x5000, 4) | (unique, 0x100002c8, 4) | inferred |
| 132 | 0x5b2138 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 133 | 0x5b2138 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b2148, 1) |  | (ram, 0x5b2148, 1), (unique, 0x2b00, 1) | inferred |
| 134 | 0x5b2140 | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 135 | 0x5b2144 | branch((ram, 0x5b2160, 1)) |  | (ram, 0x5b2160, 1) | inferred |
| 136 | 0x5b2150 | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x5b2154 | if ((register, 0x100, 1)) goto (ram, 0x5b2164, 1) |  | (ram, 0x5b2164, 1), (register, 0x100, 1) | inferred |
| 138 | 0x5b215c | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 139 | 0x5b2160 | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x5b2160 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x5b2164 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5b2164 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 143 | 0x5b2164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 144 | 0x5b2168 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x5b2168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x5b217c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x5b2180 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x5b2188 | (unique, 0x100002cc, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100002cc, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 149 | 0x5b2188 | (register, 0x5140, 4) = cast((unique, 0x100002cc, 4)) | (register, 0x5140, 4) | (unique, 0x100002cc, 4) | inferred |
| 150 | 0x5b218c | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (const, 0x43340000, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (const, 0x43340000, 4) | inferred |
| 151 | 0x5b218c | (register, 0x5000, 4) = float_sub((const, 0x43870000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43870000, 4), (unique, 0x190f00, 4) | inferred |
| 152 | 0x5b2190 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 153 | 0x5b2194 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 154 | 0x5b2198 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 155 | 0x5b2198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 156 | 0x5b21a0 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x5b21a4 | (register, 0x5060, 4) = float_sub((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x5b21a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 159 | 0x5b21a8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 160 | 0x5b21ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x5b21ac | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x5b21b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 163 | 0x5b21b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x5b21b4 | *((register, 0x4008, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4) | exact |
| 165 | 0x5b21b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x207, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x207, 4) | inferred |
| 166 | 0x5b21b8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 167 | 0x5b21b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x209, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x209, 4) | inferred |
| 168 | 0x5b21dc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 169 | 0x5b21dc | (register, 0x5000, 4) = copy((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 170 | 0x5b21dc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1fc8\n0x5b201c"]
    BB1["Block 1\n0x5b201c\n0x5b201c"]
    BB2["Block 2\n0x5b201c\n0x5b2030"]
    BB3["Block 3\n0x5b2034\n0x5b204c"]
    BB4["Block 4\n0x5b204c\n0x5b204c"]
    BB5["Block 5\n0x5b2050\n0x5b2050"]
    BB6["Block 6\n0x5b2054\n0x5b205c"]
    BB7["Block 7\n0x5b2060\n0x5b2064"]
    BB8["Block 8\n0x5b2068\n0x5b20fc"]
    BB9["Block 9\n0x5b210c\n0x5b2118"]
    BB10["Block 10\n0x5b211c\n0x5b2120"]
    BB11["Block 11\n0x5b2100\n0x5b2108"]
    BB12["Block 12\n0x5b2124\n0x5b2124"]
    BB13["Block 13\n0x5b2128\n0x5b2138"]
    BB14["Block 14\n0x5b2148\n0x5b2154"]
    BB15["Block 15\n0x5b2158\n0x5b215c"]
    BB16["Block 16\n0x5b213c\n0x5b2144"]
    BB17["Block 17\n0x5b2160\n0x5b2160"]
    BB18["Block 18\n0x5b2164\n0x5b21dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1fc8 | 0x5b201c | 0 | 2 |
| 1 | 0x5b201c | 0x5b201c | 1 | 1 |
| 2 | 0x5b201c | 0x5b2030 | 2 | 2 |
| 3 | 0x5b2034 | 0x5b204c | 1 | 2 |
| 4 | 0x5b204c | 0x5b204c | 1 | 1 |
| 5 | 0x5b2050 | 0x5b2050 | 2 | 1 |
| 6 | 0x5b2054 | 0x5b205c | 2 | 2 |
| 7 | 0x5b2060 | 0x5b2064 | 1 | 1 |
| 8 | 0x5b2068 | 0x5b20fc | 2 | 2 |
| 9 | 0x5b210c | 0x5b2118 | 1 | 2 |
| 10 | 0x5b211c | 0x5b2120 | 1 | 1 |
| 11 | 0x5b2100 | 0x5b2108 | 1 | 1 |
| 12 | 0x5b2124 | 0x5b2124 | 2 | 1 |
| 13 | 0x5b2128 | 0x5b2138 | 2 | 2 |
| 14 | 0x5b2148 | 0x5b2154 | 1 | 2 |
| 15 | 0x5b2158 | 0x5b215c | 1 | 1 |
| 16 | 0x5b213c | 0x5b2144 | 1 | 1 |
| 17 | 0x5b2160 | 0x5b2160 | 2 | 1 |
| 18 | 0x5b2164 | 0x5b21dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1fc8\n0x5b2033"]
    BB1["Block 1\n0x5b2034\n0x5b2053"]
    BB2["Block 2\n0x5b2054\n0x5b205f"]
    BB3["Block 3\n0x5b2060\n0x5b2067"]
    BB4["Block 4\n0x5b2068\n0x5b20ff"]
    BB5["Block 5\n0x5b2100\n0x5b210b"]
    BB6["Block 6\n0x5b210c\n0x5b211b"]
    BB7["Block 7\n0x5b211c\n0x5b2123"]
    BB8["Block 8\n0x5b2124\n0x5b2127"]
    BB9["Block 9\n0x5b2128\n0x5b213b"]
    BB10["Block 10\n0x5b213c\n0x5b2147"]
    BB11["Block 11\n0x5b2148\n0x5b2157"]
    BB12["Block 12\n0x5b2158\n0x5b215f"]
    BB13["Block 13\n0x5b2160\n0x5b2163"]
    BB14["Block 14\n0x5b2164\n0x5b21df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1fc8 | 0x5b2033 | 27 |
| 1 | 0x5b2034 | 0x5b2053 | 8 |
| 2 | 0x5b2054 | 0x5b205f | 3 |
| 3 | 0x5b2060 | 0x5b2067 | 2 |
| 4 | 0x5b2068 | 0x5b20ff | 38 |
| 5 | 0x5b2100 | 0x5b210b | 3 |
| 6 | 0x5b210c | 0x5b211b | 4 |
| 7 | 0x5b211c | 0x5b2123 | 2 |
| 8 | 0x5b2124 | 0x5b2127 | 1 |
| 9 | 0x5b2128 | 0x5b213b | 5 |
| 10 | 0x5b213c | 0x5b2147 | 3 |
| 11 | 0x5b2148 | 0x5b2157 | 4 |
| 12 | 0x5b2158 | 0x5b215f | 2 |
| 13 | 0x5b2160 | 0x5b2163 | 1 |
| 14 | 0x5b2164 | 0x5b21df | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAngX | float * |
| parameter | pAngZ | float * |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessSlerp["ProcessSlerp"]
    Run_caller["Run"]
    Run_caller --> ProcessSlerp
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSlerp -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSlerp -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSlerp -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ProcessSlerp -->|"call"| GetATanOfXY_callee
    None_callee[""]
    ProcessSlerp -->|"call"| None_callee
    None_callee[""]
    ProcessSlerp -->|"call"| None_callee
    sinf_callee["sinf"]
    ProcessSlerp -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Run` | `CIdleCam` | `0x5b1a94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b20a0` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b20c4` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b20d4` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b20ec` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b2134` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b2188` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5b2198` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b08` | — | — | INDIRECTION | No | Yes |
| `0x8ccc98` | — | — | DATA | No | Yes |
| `0x5b1ae8` | CIdleCam::Run | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CIdleCam::ProcessSlerp | CIdleCam | WRITE | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

