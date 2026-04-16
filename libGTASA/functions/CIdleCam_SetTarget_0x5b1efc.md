# Function: `SetTarget`

> **Qualified Name:** `CIdleCam::SetTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1efc` |
| **Signature** | `void SetTarget(CIdleCam * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5b1efc` .. `0x5b1fc7` |

## Function Metadata

**Comment:**

Camera.cpp:3207
DWARF DIE: 97cf28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTarget(CIdleCam * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1efc
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: void SetTarget(CIdleCam * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: CCam * | CCam
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CIdleCam * | CIdleCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3207
   DWARF DIE: 97cf28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTarget(CIdleCam * this, CEntity * pEntity) */

void __thiscall CIdleCam::SetTarget(CIdleCam *this,CEntity *pEntity)

{
  RwReal RVar1;
  RwReal RVar2;
  uint32 uVar3;
  CEntity *this_00;
  CCam *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float time@[???] */
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this_00 = this->pTarget;
  if (this_00 == (CEntity *)0x0) {
    pCVar4 = this->pCam;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar8 = (pCVar4->Source).super_RwV3d.y;
    fVar5 = (pCVar4->Front).super_RwV3d.y;
    fVar6 = (pCVar4->Source).super_RwV3d.z;
    fVar7 = (pCVar4->Front).super_RwV3d.z;
    (this->positionToSlerpFrom).super_RwV3d.x =
         (pCVar4->Source).super_RwV3d.x + (pCVar4->Front).super_RwV3d.x;
    (this->positionToSlerpFrom).super_RwV3d.y = fVar8 + fVar5;
    (this->positionToSlerpFrom).super_RwV3d.z = fVar6 + fVar7;
    fVar8 = (float)NEON_ucvtf(uVar3);
  }
  else {
    RVar1 = (this->lastIdlePos).super_RwV3d.x;
    RVar2 = (this->lastIdlePos).super_RwV3d.y;
    (this->positionToSlerpFrom).super_RwV3d.z = (this->lastIdlePos).super_RwV3d.z;
    (this->positionToSlerpFrom).super_RwV3d.x = RVar1;
    (this->positionToSlerpFrom).super_RwV3d.y = RVar2;
    fVar8 = (float)NEON_ucvtf(uVar3);
  }
  if (pEntity == (CEntity *)0x0) {
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,&this->pTarget);
      this->pTarget = (CEntity *)0x0;
    }
  }
  else {
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,&this->pTarget);
    }
    this->pTarget = pEntity;
    CEntity::RegisterReference(pEntity,&this->pTarget);
  }
  this->timeSlerpStarted = fVar8;
  this->timeLastTargetSelected = fVar8;
  this->targetLOSCounter = 0;
  this->bHasZoomedIn = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b1efc` | **COPY** | `(unique, 0x10000273, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5b1f18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 2 | `0x5b1f18` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b1f24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5b1f24` | **CBRANCH** | `` | `(ram, 0x5b1f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b1f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x5b1f28` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b1f28` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b1f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b1f2c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b1f2c` | **LOAD** | `(unique, 0x1000023b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 16 | `0x5b1f2c` | **LOAD** | `(unique, 0x1000023f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 17 | `0x5b1f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x5b1f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b1f30` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b1f30` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b1f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4)` | Store value to memory address |
| 23 | `0x5b1f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b1f34` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b1f34` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5b1f34` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b1f34` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b1f34` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5b1f34` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5b1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4)` | Store value to memory address |
| 31 | `0x5b1f38` | **CALLOTHER** | `(unique, 0x1000027b, 4)` | `(const, 0x10a, 4), (unique, 0x10000273, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x5b1f38` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| 33 | `0x5b1f40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x5b1f40` | **CBRANCH** | `` | `(ram, 0x5b1f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5b1f48` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000287, 8)` | Direct function call |
| 36 | `0x5b1f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b1f48` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b1f4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5b1f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 8)` | Store value to memory address |
| 40 | `0x5b1f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b1f54` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b1f58` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x1000028f, 8)` | Direct function call |
| 43 | `0x5b1f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5b1f58` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b1f5c` | **BRANCH** | `` | `(ram, 0x5b1fa8, 1)` | Unconditional jump to target address |
| 46 | `0x5b1f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5b1f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5b1f64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 49 | `0x5b1f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5b1f64` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5b1f64` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5b1f68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 53 | `0x5b1f68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b1f68` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b1f68` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5b1f6c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5b1f6c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5b1f6c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5b1f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5b1f70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5b1f70` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5b1f70` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5b1f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5b1f74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5b1f74` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5b1f74` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5b1f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5b1f78` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5b1f78` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5b1f78` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5b1f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5b1f7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 73 | `0x5b1f80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 74 | `0x5b1f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 75 | `0x5b1f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 76 | `0x5b1f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b1f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5b1f84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5b1f84` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5b1f84` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5b1f84` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5b1f84` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5b1f84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5b1f88` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 85 | `0x5b1f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 86 | `0x5b1f8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b1f8c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5b1f8c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5b1f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5b1f90` | **CALLOTHER** | `(unique, 0x10000277, 4)` | `(const, 0x10a, 4), (unique, 0x10000273, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x5b1f90` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| 92 | `0x5b1f94` | **INT_EQUAL** | `(unique, 0x10000022, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x5b1f94` | **CBRANCH** | `` | `(ram, 0x5b1f40, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5b1f94` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5b1f94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5b1f98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x5b1f98` | **CBRANCH** | `` | `(ram, 0x5b1fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5b1fa0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000027f, 8)` | Direct function call |
| 99 | `0x5b1fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5b1fa0` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x5b1fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x5b1fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5b1fa4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5b1fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4)` | Store value to memory address |
| 105 | `0x5b1fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5b1fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5b1fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5b1fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4)` | Store value to memory address |
| 109 | `0x5b1fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5b1fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5b1fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x5b1fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5b1fb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5b1fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x5b1fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5b1fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7d, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b1fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x5b1fc4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (unique, 0x1000001e, 4) | ? | — | 61 | 539 | 478 |
| fVar8 | (register, 0x5060, 4) | ? | — | 114 | 142 | 28 |
| fVar8 | (register, 0x5100, 4) | ? | — | 539 | 636 | 97 |
| fVar8 | (register, 0x5100, 4) | ? | — | 539 | 637 | 98 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 126 | 151 | 25 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 132 | 151 | 19 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 100 | 580 | 480 |
| fVar5 | (register, 0x5080, 4) | ? | — | 120 | 142 | 22 |
| pEntity | (register, 0x4008, 8) | ? | — | 56 | 159 | 103 |
| uVar3 | (unique, 0x10000273, 4) | ? | — | 45 | 635 | 590 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 95 | 69 |
| RVar1 | (unique, 0x1000023b, 4) | ? | — | 44 | 626 | 582 |
| RVar2 | (unique, 0x1000023f, 4) | ? | — | 627 | 634 | 7 |
| this | (register, 0x4000, 8) | ? | — | 559 | 640 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CIdleCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (unique, 0x1000001e, 4) | 0x5b1f94 | STORE@0x5b1fa8, STORE@0x5b1fac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 58

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1efc | — |
| block_1 | BlockNode | B1 | 0x5b1f60 | — |
| block_2 | BlockNode | B2 | 0x5b1f28 | — |
| block_3 | BlockNode | B3 | 0x5b1f94 | — |
| block_4 | BlockNode | B4 | 0x5b1f98 | — |
| block_5 | BlockNode | B5 | 0x5b1f9c | — |
| block_6 | BlockNode | B6 | 0x5b1f40 | — |
| block_7 | BlockNode | B7 | 0x5b1f44 | — |
| block_8 | BlockNode | B8 | 0x5b1f4c | — |
| block_9 | BlockNode | B9 | 0x5b1fa8 | — |
| stmt_0 | StmtNode | assignment | 0x5b1efc | 0 |
| expr_1 | ExprNode | (unique, 0x10000273, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5b1f18 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1f18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b1f24 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5b1f24 | 4 |
| expr_9 | ExprNode | None (ram, 0x5b1f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5b1f28 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1f28 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1f28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b1f28 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b1f2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b1f2c | 10 |
| expr_21 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b1f2c | 11 |
| expr_23 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b1f2c | 12 |
| expr_25 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1f2c | 13 |
| expr_27 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b1f2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5b1f2c | 15 |
| expr_31 | ExprNode | (unique, 0x1000023b, 4) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5b1f2c | 16 |
| expr_33 | ExprNode | (unique, 0x1000023f, 4) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5b1f30 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b1f30 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1f30 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1f30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b1f30 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5b1f34 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1f34 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1f34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b1f34 | 25 |
| expr_51 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b1f34 | 26 |
| expr_53 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b1f34 | 27 |
| expr_55 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b1f34 | 28 |
| expr_57 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b1f34 | 29 |
| expr_59 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5b1f34 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5b1f38 | 31 |
| expr_63 | ExprNode | (unique, 0x1000027b, 4) (const, 0x10a, 4), (unique, 0x10000273, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b1f38 | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (unique, 0x1000027b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b1f40 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5b1f40 | 34 |
| expr_69 | ExprNode | None (ram, 0x5b1f4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5b1f48 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000287, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b1f48 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b1f48 | 37 |
| expr_75 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b1f4c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5b1f54 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b1f54 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b1f54 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5b1f58 | 42 |
| expr_85 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x1000028f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b1f58 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b1f58 | 44 |
| expr_89 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5b1f5c | 45 |
| expr_91 | ExprNode | None (ram, 0x5b1fa8, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5b1f60 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b1f60 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5b1f64 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b1f64 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b1f64 | 50 |
| expr_101 | ExprNode | (unique, 0x10000083, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b1f64 | 51 |
| expr_103 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5b1f68 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b1f68 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b1f68 | 54 |
| expr_109 | ExprNode | (unique, 0x10000093, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b1f68 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5b1f6c | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b1f6c | 57 |
| expr_115 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b1f6c | 58 |
| expr_117 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b1f6c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x5b1f70 | 60 |
| expr_121 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b1f70 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b1f70 | 62 |
| expr_125 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b1f70 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5b1f74 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b1f74 | 65 |
| expr_131 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b1f74 | 66 |
| expr_133 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b1f74 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5b1f78 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b1f78 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0x168, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b1f78 | 70 |
| expr_141 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b1f78 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b1f7c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b1f80 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | store | 0x5b1f84 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | store | 0x5b1f84 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b1f84 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b1f84 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b1f84 | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b1f84 | 79 |
| expr_159 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b1f84 | 80 |
| expr_161 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b1f84 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b1f84 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b1f84 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ab, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5b1f88 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x5b1f8c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b1f8c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b1f8c | 87 |
| expr_175 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b1f8c | 88 |
| expr_177 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b1f8c | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5b1f90 | 90 |
| expr_181 | ExprNode | (unique, 0x10000277, 4) (const, 0x10a, 4), (unique, 0x10000273, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b1f90 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (unique, 0x10000277, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b1f94 | 92 |
| expr_185 | ExprNode | (unique, 0x10000022, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5b1f94 | 93 |
| expr_187 | ExprNode | None (ram, 0x5b1f40, 1), (unique, 0x10000022, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b1f94 | 94 |
| expr_189 | ExprNode | (unique, 0x1000001e, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b1f94 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b1f98 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x5b1f98 | 97 |
| expr_195 | ExprNode | None (ram, 0x5b1fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x5b1fa0 | 98 |
| expr_197 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b1fa0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5b1fa0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | store | 0x5b1fa4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b1fa4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b1fa4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5b1fa8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5b1fa8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b1fa8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b1fa8 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | store | 0x5b1fac | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5b1fac | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b1fac | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5b1fb0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b1fb0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b1fb0 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5b1fb4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5b1fb4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5b1fb4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7d, 8) | — | — |
| stmt_234 | StmtNode | return | 0x5b1fc4 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b1fc4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b1efc | (unique, 0x10000273, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000273, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5b1f18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 2 | 0x5b1f18 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b1f24 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b1f24 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1f60, 1) |  | (ram, 0x5b1f60, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5b1f28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x5b1f28 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x5b1f28 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b1f28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5b1f2c | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x5b1f2c | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b1f2c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b1f2c | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 13 | 0x5b1f2c | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5b1f2c | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5b1f2c | (unique, 0x1000023b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023b, 4) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 16 | 0x5b1f2c | (unique, 0x1000023f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 4) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 17 | 0x5b1f30 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x5b1f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x5b1f30 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5b1f30 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b1f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5b1f34 | *((unique, 0x10000253, 8)) = (unique, 0x1000023b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x1000023b, 4) | exact |
| 23 | 0x5b1f34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x5b1f34 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5b1f34 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5b1f34 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b1f34 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5b1f34 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5b1f34 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 30 | 0x5b1f34 | *((unique, 0x1000026b, 8)) = (unique, 0x1000023f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000023f, 4) | exact |
| 31 | 0x5b1f38 | (unique, 0x1000027b, 4) = (const, 0x10a, 4)((unique, 0x10000273, 4)) | (unique, 0x1000027b, 4) | (const, 0x10a, 4), (unique, 0x10000273, 4) | inferred |
| 32 | 0x5b1f38 | (register, 0x5100, 4) = cast((unique, 0x1000027b, 4)) | (register, 0x5100, 4) | (unique, 0x1000027b, 4) | inferred |
| 33 | 0x5b1f40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5b1f40 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1f4c, 1) |  | (ram, 0x5b1f4c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x5b1f48 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000287, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000287, 8) | inferred |
| 36 | 0x5b1f48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 37 | 0x5b1f48 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x5b1f4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x5b1f54 | *((unique, 0x1000006b, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (register, 0x4008, 8) | exact |
| 40 | 0x5b1f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 41 | 0x5b1f54 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5b1f58 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x1000028f, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x1000028f, 8) | inferred |
| 43 | 0x5b1f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 44 | 0x5b1f58 | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5b1f5c | branch((ram, 0x5b1fa8, 1)) |  | (ram, 0x5b1fa8, 1) | inferred |
| 46 | 0x5b1f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5b1f60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 48 | 0x5b1f64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 49 | 0x5b1f64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 50 | 0x5b1f64 | (unique, 0x10000083, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5b1f64 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5b1f68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 53 | 0x5b1f68 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 54 | 0x5b1f68 | (unique, 0x10000093, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5b1f68 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5b1f6c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5b1f6c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x1000009b, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 58 | 0x5b1f6c | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5b1f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 60 | 0x5b1f70 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5b1f70 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 62 | 0x5b1f70 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5b1f70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 64 | 0x5b1f74 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5b1f74 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x100000bb, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 66 | 0x5b1f74 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5b1f74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5b1f78 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5b1f78 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x168, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0x168, 8) | inferred |
| 70 | 0x5b1f78 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5b1f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5b1f7c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x5b1f80 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x5b1f84 | *((unique, 0x100001a3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (register, 0x5020, 4) | exact |
| 75 | 0x5b1f84 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 76 | 0x5b1f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 77 | 0x5b1f84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 78 | 0x5b1f84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5b1f84 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5b1f84 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5b1f84 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5b1f84 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5b1f84 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ab, 8), (const, 0x4, 8) | inferred |
| 84 | 0x5b1f88 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 85 | 0x5b1f8c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 86 | 0x5b1f8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 87 | 0x5b1f8c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5b1f8c | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5b1f8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5b1f90 | (unique, 0x10000277, 4) = (const, 0x10a, 4)((unique, 0x10000273, 4)) | (unique, 0x10000277, 4) | (const, 0x10a, 4), (unique, 0x10000273, 4) | inferred |
| 91 | 0x5b1f90 | (register, 0x5100, 4) = cast((unique, 0x10000277, 4)) | (register, 0x5100, 4) | (unique, 0x10000277, 4) | inferred |
| 92 | 0x5b1f94 | (unique, 0x10000022, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5b1f94 | if ((unique, 0x10000022, 1)) goto (ram, 0x5b1f40, 1) |  | (ram, 0x5b1f40, 1), (unique, 0x10000022, 1) | inferred |
| 94 | 0x5b1f94 | (unique, 0x1000001e, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x1000001e, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 95 | 0x5b1f94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x5b1f98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5b1f98 | if ((unique, 0x31600, 1)) goto (ram, 0x5b1fa8, 1) |  | (ram, 0x5b1fa8, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x5b1fa0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x1000027f, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000027f, 8) | inferred |
| 99 | 0x5b1fa0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 100 | 0x5b1fa0 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 101 | 0x5b1fa4 | *((unique, 0x1000010b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 8) | exact |
| 102 | 0x5b1fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 103 | 0x5b1fa4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5b1fa8 | *((unique, 0xc000, 8)) = (unique, 0x1000001e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4) | exact |
| 105 | 0x5b1fa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 106 | 0x5b1fa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 107 | 0x5b1fa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 108 | 0x5b1fac | *((unique, 0xc000, 8)) = (unique, 0x1000001e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000001e, 4) | exact |
| 109 | 0x5b1fac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 110 | 0x5b1fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x5b1fb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 112 | 0x5b1fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 113 | 0x5b1fb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 114 | 0x5b1fb4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 115 | 0x5b1fb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 116 | 0x5b1fb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7d, 8) | inferred |
| 117 | 0x5b1fc4 | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x5b1fc4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1efc\n0x5b1f24"]
    BB1["Block 1\n0x5b1f60\n0x5b1f94"]
    BB2["Block 2\n0x5b1f28\n0x5b1f3c"]
    BB3["Block 3\n0x5b1f94\n0x5b1f94"]
    BB4["Block 4\n0x5b1f98\n0x5b1f98"]
    BB5["Block 5\n0x5b1f9c\n0x5b1fa4"]
    BB6["Block 6\n0x5b1f40\n0x5b1f40"]
    BB7["Block 7\n0x5b1f44\n0x5b1f48"]
    BB8["Block 8\n0x5b1f4c\n0x5b1f5c"]
    BB9["Block 9\n0x5b1fa8\n0x5b1fc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1efc | 0x5b1f24 | 0 | 2 |
| 1 | 0x5b1f60 | 0x5b1f94 | 1 | 1 |
| 2 | 0x5b1f28 | 0x5b1f3c | 1 | 1 |
| 3 | 0x5b1f94 | 0x5b1f94 | 2 | 2 |
| 4 | 0x5b1f98 | 0x5b1f98 | 1 | 2 |
| 5 | 0x5b1f9c | 0x5b1fa4 | 1 | 1 |
| 6 | 0x5b1f40 | 0x5b1f40 | 1 | 2 |
| 7 | 0x5b1f44 | 0x5b1f48 | 1 | 1 |
| 8 | 0x5b1f4c | 0x5b1f5c | 2 | 1 |
| 9 | 0x5b1fa8 | 0x5b1fc4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1efc\n0x5b1f27"]
    BB1["Block 1\n0x5b1f28\n0x5b1f3f"]
    BB2["Block 2\n0x5b1f40\n0x5b1f43"]
    BB3["Block 3\n0x5b1f44\n0x5b1f4b"]
    BB4["Block 4\n0x5b1f4c\n0x5b1f5f"]
    BB5["Block 5\n0x5b1f60\n0x5b1f97"]
    BB6["Block 6\n0x5b1f98\n0x5b1f9b"]
    BB7["Block 7\n0x5b1f9c\n0x5b1fa7"]
    BB8["Block 8\n0x5b1fa8\n0x5b1fc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1efc | 0x5b1f27 | 11 |
| 1 | 0x5b1f28 | 0x5b1f3f | 6 |
| 2 | 0x5b1f40 | 0x5b1f43 | 1 |
| 3 | 0x5b1f44 | 0x5b1f4b | 2 |
| 4 | 0x5b1f4c | 0x5b1f5f | 5 |
| 5 | 0x5b1f60 | 0x5b1f97 | 14 |
| 6 | 0x5b1f98 | 0x5b1f9b | 1 |
| 7 | 0x5b1f9c | 0x5b1fa7 | 3 |
| 8 | 0x5b1fa8 | 0x5b1fc7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTarget["SetTarget"]
    SetTargetPlayer_caller["SetTargetPlayer"]
    SetTargetPlayer_caller --> SetTarget
    ProcessTargetSelection_caller["ProcessTargetSelection"]
    ProcessTargetSelection_caller --> SetTarget
    None_callee[""]
    SetTarget -->|"call"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetTarget -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetTarget -->|"call"| RegisterReference_callee
    None_callee[""]
    SetTarget -->|"call"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetTarget -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTargetPlayer` | `CIdleCam` | `0x5b1a5c` |
| `ProcessTargetSelection` | `CIdleCam` | `0x5b1ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b1f38` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b1f48` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5b1f58` | No | Yes | RegisterReference |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5b1f90` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5b1fa0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b00` | — | — | INDIRECTION | No | Yes |
| `0x8ccc78` | — | — | DATA | No | Yes |
| `0x5b1a7c` | CIdleCam::SetTargetPlayer | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1da0` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e1c` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e4c` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e8c` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1eb4` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ed8` | CIdleCam::ProcessTargetSelection | CIdleCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CIdleCam::SetTarget | CIdleCam | WRITE | Yes | Yes |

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

