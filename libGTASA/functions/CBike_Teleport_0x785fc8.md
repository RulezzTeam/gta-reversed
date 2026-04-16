# Function: `Teleport`

> **Qualified Name:** `CBike::Teleport`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785fc8` |
| **Signature** | `void Teleport(CBike * this, CVector NewCoors, Bool8 bClearOrientation)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x785fc8` .. `0x7860ab` |

## Function Metadata

**Comment:**

Bike.cpp:3626
DWARF DIE: 10f4273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Teleport(CBike * this, CVector NewCoors, Bool8 bClearOrientation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x785fc8
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void Teleport(CBike * this, CVector NewCoors, Bool8 bClearOrientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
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
 * TYPE: CBike * | CBike
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:3626
   DWARF DIE: 10f4273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Teleport(CBike * this, CVector NewCoors, Bool8 bClearOrientation)
    */

void __thiscall CBike::Teleport(CBike *this,CVector NewCoors,Bool8 bClearOrientation)

{
  CMatrix *pCVar1;
  undefined1[16] auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  
  CWorld::Remove((CEntity *)this);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_translate.
    super_RwV3d.x = NewCoors.super_RwV3d.x;
    *(RwReal *)
     ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 4) = NewCoors.super_RwV3d.y;
    *(RwReal *)
     ((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
             m_translate.super_RwV3d + 8) = NewCoors.super_RwV3d.z;
  }
  else {
    pCVar1->tx = NewCoors.super_RwV3d.x;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->ty =
         NewCoors.super_RwV3d.y;
    ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->tz =
         NewCoors.super_RwV3d.z;
  }
  if (bClearOrientation != '\0') {
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar1 == (CMatrix *)0x0) {
      (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.m_heading =
           0.0;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vec@[???] */
      fVar3 = pCVar1->tx;
      fVar4 = pCVar1->ty;
      fVar5 = pCVar1->tz;
      CMatrix::SetRotate(pCVar1,0.0,0.0,0.0);
      pCVar1 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar1->tx = fVar3 + pCVar1->tx;
      pCVar1->ty = fVar4 + pCVar1->ty;
      pCVar1->tz = fVar5 + pCVar1->tz;
    }
  }
                    /* Begin: inline void ResetSuspension(CBike * this) */
  auVar2 = NEON_fmov(0x3f800000,4);
  this->m_aWheelPitchAngles[0] = 0.0;
  this->m_aWheelPitchAngles[1] = 0.0;
  this->m_aWheelState[0] = WS_ROLLING;
  this->m_aWheelState[1] = WS_ROLLING;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
  *(undefined8 *)&(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = 0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = 0.0;
  (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = 0.0;
  *(long *)(this->m_aWheelRatios + 2) = auVar2._8_8_;
  *(long *)this->m_aWheelRatios = auVar2._0_8_;
  this->m_aWheelCounts[2] = 0.0;
  this->m_aWheelCounts[3] = 0.0;
  this->m_aWheelCounts[0] = 0.0;
  this->m_aWheelCounts[1] = 0.0;
  CWorld::Add((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785fc8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x785fc8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x785fc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x785ff0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100005db, 8)` | Direct function call |
| 4 | `0x785ff0` | **CAST** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x785ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x785ff4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x785ff4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x785ff4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x785ff4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x785ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x785ff8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x785ff8` | **CBRANCH** | `` | `(ram, 0x78605c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x785ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x785ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x786000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x786000` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x786000` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x786000` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x786000` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x786000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000383, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x786004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 22 | `0x786004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x786008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x786008` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x786008` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x786008` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x786008` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x786008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78600c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 30 | `0x78600c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x786018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x786018` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x786018` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x786018` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x786018` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x786018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78601c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x78601c` | **CBRANCH** | `` | `(ram, 0x786070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x786020` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x786020` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x786020` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x786020` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x786024` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x786024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x786034` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 46 | `0x786038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x786038` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x786038` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x786038` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x786038` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x786038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78603c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 53 | `0x78603c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 54 | `0x78603c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x78603c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x786040` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x786040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x786044` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 59 | `0x786048` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 60 | `0x78604c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 61 | `0x786050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x786050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 63 | `0x786050` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x786050` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x786054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x786054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x786058` | **BRANCH** | `` | `(ram, 0x786074, 1)` | Unconditional jump to target address |
| 68 | `0x78605c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x78605c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x78605c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78605c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78605c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78605c` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78605c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78605c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78605c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78605c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78605c` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x78605c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x78605c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x78605c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78605c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78605c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78605c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x78605c` | **INT_ADD** | `(unique, 0x100005eb, 8)` | `(unique, 0x100005e3, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x78605c` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 87 | `0x78605c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100005eb, 8)` | Type cast without changing bit representation |
| 88 | `0x786060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 89 | `0x786060` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x786060` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x786060` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x786060` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x786060` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x786060` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x786060` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x786060` | **INT_ADD** | `(unique, 0x100005fb, 8)` | `(unique, 0x100005f3, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x786060` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 98 | `0x786060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005fb, 8)` | Type cast without changing bit representation |
| 99 | `0x786068` | **INT_NOTEQUAL** | `(unique, 0x100001d9, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x786068` | **CBRANCH** | `` | `(ram, 0x786018, 1), (unique, 0x100001d9, 1)` | Conditional branch based on boolean condition |
| 101 | `0x786070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x786070` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x786070` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x786070` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x786070` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x786070` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x100003f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x786070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000473, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x786074` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x78607c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x78607c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x78607c` | **PTRADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x78607c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78607c` | **PTRADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x78607c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x786080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x786080` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x786080` | **PTRADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x786080` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x786080` | **PTRADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x786080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x786084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x786084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x786084` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x786084` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x786084` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x786084` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000272, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x786084` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x786084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000403, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x786084` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x786084` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x786084` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x786084` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x786084` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x786084` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000053b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x786084` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x786084` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000054b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x786084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x786084` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 139 | `0x786088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x786088` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x786088` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x786088` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x786088` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x786088` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x786088` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x786088` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x786088` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x786088` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x786088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000593, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x78608c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 151 | `0x78608c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (register, 0x5000, 8)` | Store value to memory address |
| 152 | `0x78608c` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x78608c` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x78608c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78608c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78608c` | **PTRADD** | `(unique, 0x10000023, 8)` | `(unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x78608c` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 158 | `0x78608c` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 159 | `0x786090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x786090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x786090` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x786090` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x786090` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x786090` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005ab, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x786090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x786090` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x786090` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x786090` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x786090` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x786090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x7860a8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000061b, 8)` | Direct function call |
| 172 | `0x7860a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x7860a8` | **CAST** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewCoors | (VARIABLE, 0x0, 12) | ? | — | 222 | 225 | 3 |
| this | (register, 0x4000, 8) | ? | — | 516 | 706 | 190 |
| bClearOrientation | (register, 0x4008, 1) | ? | — | 212 | 212 | 0 |
| fVar5 | (register, 0x5140, 4) | ? | — | 73 | 128 | 55 |
| auVar2 | (register, 0x5000, 16) | ? | — | 143 | 299 | 156 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 57 | 529 | 472 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 39 | 518 | 479 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 99 | 537 | 438 |
| fVar4 | (register, 0x5120, 4) | ? | — | 67 | 123 | 56 |
| fVar3 | (register, 0x5100, 4) | ? | — | 61 | 118 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CBike * | 1 |
| bClearOrientation | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 53

## Decompiler AST

Nodes: 357 | Edges: 356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x785fc8 | — |
| block_1 | BlockNode | B1 | 0x78605c | — |
| block_2 | BlockNode | B2 | 0x785ffc | — |
| block_3 | BlockNode | B3 | 0x786068 | — |
| block_4 | BlockNode | B4 | 0x786018 | — |
| block_5 | BlockNode | B5 | 0x786070 | — |
| block_6 | BlockNode | B6 | 0x786020 | — |
| block_7 | BlockNode | B7 | 0x786074 | — |
| stmt_0 | StmtNode | assignment | 0x785fc8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x785fc8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x785fc8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x785ff0 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100005db, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x785ff0 | 4 |
| expr_9 | ExprNode | (unique, 0x100005db, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x785ff4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x785ff4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x785ff4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x785ff4 | 8 |
| expr_17 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x785ff4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000373, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x785ff4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000373, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x785ff8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x785ff8 | 12 |
| expr_25 | ExprNode | None (ram, 0x78605c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x785ffc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x785ffc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x786000 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x786000 | 16 |
| expr_33 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x786000 | 17 |
| expr_35 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x786000 | 18 |
| expr_37 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x786000 | 19 |
| expr_39 | ExprNode | (unique, 0x10000383, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x786000 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000383, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | store | 0x786004 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x786004 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | load | 0x786008 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x786008 | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x786008 | 25 |
| expr_51 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x786008 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x786008 | 27 |
| expr_55 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x786008 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x78600c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78600c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | load | 0x786018 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x786018 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x786018 | 33 |
| expr_67 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x786018 | 34 |
| expr_69 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x786018 | 35 |
| expr_71 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x786018 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78601c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x78601c | 38 |
| expr_77 | ExprNode | None (ram, 0x786070, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x786020 | 39 |
| expr_79 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x786020 | 40 |
| expr_81 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x786020 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x786020 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_86 | StmtNode | load | 0x786024 | 43 |
| expr_87 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x786024 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | call | 0x786034 | 45 |
| expr_91 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_92 | StmtNode | load | 0x786038 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x786038 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x786038 | 48 |
| expr_97 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x786038 | 49 |
| expr_99 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x786038 | 50 |
| expr_101 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x786038 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | load | 0x78603c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | load | 0x78603c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x78603c | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x78603c | 55 |
| expr_111 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_112 | StmtNode | load | 0x786040 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x786040 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x786044 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x786048 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78604c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | store | 0x786050 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x786050 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x786050 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x786050 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | store | 0x786054 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x786054 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x786058 | 67 |
| expr_135 | ExprNode | None (ram, 0x786074, 1) | — | — |
| stmt_136 | StmtNode | store | 0x78605c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | store | 0x78605c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x78605c | 70 |
| expr_141 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78605c | 71 |
| expr_143 | ExprNode | (unique, 0x10000129, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78605c | 72 |
| expr_145 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78605c | 73 |
| expr_147 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78605c | 74 |
| expr_149 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78605c | 75 |
| expr_151 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78605c | 76 |
| expr_153 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78605c | 77 |
| expr_155 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78605c | 78 |
| expr_157 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x78605c | 79 |
| expr_159 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78605c | 80 |
| expr_161 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78605c | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003c3, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78605c | 82 |
| expr_165 | ExprNode | (unique, 0x10000453, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78605c | 83 |
| expr_167 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78605c | 84 |
| expr_169 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78605c | 85 |
| expr_171 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100005e3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78605c | 86 |
| expr_173 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78605c | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x100005eb, 8) | — | — |
| stmt_176 | StmtNode | store | 0x786060 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x786060 | 89 |
| expr_179 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x786060 | 90 |
| expr_181 | ExprNode | (unique, 0x10000252, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x786060 | 91 |
| expr_183 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x786060 | 92 |
| expr_185 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x786060 | 93 |
| expr_187 | ExprNode | (unique, 0x10000463, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x786060 | 94 |
| expr_189 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x786060 | 95 |
| expr_191 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004a3, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x786060 | 96 |
| expr_193 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100005f3, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x786060 | 97 |
| expr_195 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x786060 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fb, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x786068 | 99 |
| expr_199 | ExprNode | (unique, 0x100001d9, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x786068 | 100 |
| expr_201 | ExprNode | None (ram, 0x786018, 1), (unique, 0x100001d9, 1) | — | — |
| stmt_202 | StmtNode | store | 0x786070 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x786070 | 102 |
| expr_205 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x786070 | 103 |
| expr_207 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x786070 | 104 |
| expr_209 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x786070 | 105 |
| expr_211 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x786070 | 106 |
| expr_213 | ExprNode | (unique, 0x10000473, 8) (unique, 0x100003f3, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x786070 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000473, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | call | 0x786074 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_218 | StmtNode | store | 0x78607c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e3, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78607c | 110 |
| expr_221 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78607c | 111 |
| expr_223 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_224 | StmtNode | assignment | 0x78607c | 112 |
| expr_225 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78607c | 113 |
| expr_227 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004eb, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | store | 0x78607c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | store | 0x786080 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x786080 | 116 |
| expr_233 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x786080 | 117 |
| expr_235 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100004fb, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_236 | StmtNode | assignment | 0x786080 | 118 |
| expr_237 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x786080 | 119 |
| expr_239 | ExprNode | (unique, 0x10000513, 8) (unique, 0x1000050b, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_240 | StmtNode | store | 0x786080 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | store | 0x786084 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x786084 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x786084 | 123 |
| expr_247 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x786084 | 124 |
| expr_249 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x786084 | 125 |
| expr_251 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x786084 | 126 |
| expr_253 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000272, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x786084 | 127 |
| expr_255 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x786084 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000403, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x786084 | 129 |
| expr_259 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x786084 | 130 |
| expr_261 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (const, 0x74, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x786084 | 131 |
| expr_263 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x786084 | 132 |
| expr_265 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000052b, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x786084 | 133 |
| expr_267 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x786084 | 134 |
| expr_269 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000053b, 8), (const, 0x74, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x786084 | 135 |
| expr_271 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000543, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x786084 | 136 |
| expr_273 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000054b, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | store | 0x786084 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x786084 | 138 |
| expr_277 | ExprNode | (unique, 0x10000603, 8) (unique, 0xef00, 8) | — | — |
| stmt_278 | StmtNode | store | 0x786088 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x786088 | 140 |
| expr_281 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x786088 | 141 |
| expr_283 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x786088 | 142 |
| expr_285 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000055b, 8), (const, 0x68, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x786088 | 143 |
| expr_287 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x786088 | 144 |
| expr_289 | ExprNode | (unique, 0x10000573, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x786088 | 145 |
| expr_291 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x786088 | 146 |
| expr_293 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000057b, 8), (const, 0x68, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x786088 | 147 |
| expr_295 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x786088 | 148 |
| expr_297 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000058b, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x786088 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000593, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | store | 0x78608c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8) | — | — |
| stmt_302 | StmtNode | store | 0x78608c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000613, 8), (register, 0x5000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78608c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78608c | 153 |
| expr_307 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78608c | 154 |
| expr_309 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78608c | 155 |
| expr_311 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78608c | 156 |
| expr_313 | ExprNode | (unique, 0x10000023, 8) (unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x78608c | 157 |
| expr_315 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000023, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x78608c | 158 |
| expr_317 | ExprNode | (unique, 0x10000613, 8) (unique, 0xc400, 8) | — | — |
| stmt_318 | StmtNode | store | 0x786090 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a3, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x786090 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x786090 | 161 |
| expr_323 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x786090 | 162 |
| expr_325 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000059b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_326 | StmtNode | assignment | 0x786090 | 163 |
| expr_327 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x786090 | 164 |
| expr_329 | ExprNode | (unique, 0x100005b3, 8) (unique, 0x100005ab, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_330 | StmtNode | store | 0x786090 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x786090 | 166 |
| expr_333 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x786090 | 167 |
| expr_335 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_336 | StmtNode | assignment | 0x786090 | 168 |
| expr_337 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x786090 | 169 |
| expr_339 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_340 | StmtNode | store | 0x786090 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7860a8 | 171 |
| expr_343 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000061b, 8) | — | — |
| stmt_344 | StmtNode | return | 0x7860a8 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7860a8 | 173 |
| expr_347 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x785fc8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x785fc8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x785fc8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x785ff0 | (ram, 0x32e6a0, 8)((unique, 0x100005db, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100005db, 8) | inferred |
| 4 | 0x785ff0 | (unique, 0x100005db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005db, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x785ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x785ff4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x785ff4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 8 | 0x785ff4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 9 | 0x785ff4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 10 | 0x785ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x18, 8) | inferred |
| 11 | 0x785ff8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x785ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x78605c, 1) |  | (ram, 0x78605c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x785ffc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 14 | 0x785ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x786000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x786000 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x786000 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 18 | 0x786000 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 19 | 0x786000 | (unique, 0x10000383, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x786000 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000383, 8), (const, 0x18, 8) | inferred |
| 21 | 0x786004 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 22 | 0x786004 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 23 | 0x786008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x786008 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x786008 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 26 | 0x786008 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 27 | 0x786008 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x786008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8), (const, 0x18, 8) | inferred |
| 29 | 0x78600c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 30 | 0x78600c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 31 | 0x786018 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x786018 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x786018 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 34 | 0x786018 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x786018 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 36 | 0x786018 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x18, 8) | inferred |
| 37 | 0x78601c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x78601c | if ((unique, 0x31600, 1)) goto (ram, 0x786070, 1) |  | (ram, 0x786070, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x786020 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x786020 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x786020 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x786020 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 43 | 0x786024 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x786024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x786034 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 46 | 0x786038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x786038 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x786038 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 49 | 0x786038 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x786038 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 51 | 0x786038 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x78603c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 53 | 0x78603c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 54 | 0x78603c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 55 | 0x78603c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 56 | 0x786040 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x786040 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 58 | 0x786044 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x786048 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x78604c | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x786050 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 62 | 0x786050 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 63 | 0x786050 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x786050 | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 65 | 0x786054 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 66 | 0x786054 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 67 | 0x786058 | branch((ram, 0x786074, 1)) |  | (ram, 0x786074, 1) | inferred |
| 68 | 0x78605c | *((unique, 0x10000303, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (register, 0x5000, 4) | exact |
| 69 | 0x78605c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 70 | 0x78605c | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78605c | (unique, 0x10000129, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x78605c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x78605c | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 74 | 0x78605c | (unique, 0x10000232, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 75 | 0x78605c | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 76 | 0x78605c | (unique, 0x10000303, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x78605c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 78 | 0x78605c | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 79 | 0x78605c | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 80 | 0x78605c | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 81 | 0x78605c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 82 | 0x78605c | (unique, 0x10000453, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x10000453, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x78605c | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 84 | 0x78605c | (unique, 0x100004bb, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78605c | (unique, 0x100005eb, 8) = (unique, 0x100005e3, 8) + (const, 0x4, 8) | (unique, 0x100005eb, 8) | (unique, 0x100005e3, 8), (const, 0x4, 8) | exact |
| 86 | 0x78605c | (unique, 0x100005e3, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100004bb, 8) | inferred |
| 87 | 0x78605c | (unique, 0x282500, 8) = cast((unique, 0x100005eb, 8)) | (unique, 0x282500, 8) | (unique, 0x100005eb, 8) | inferred |
| 88 | 0x786060 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 89 | 0x786060 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x786060 | (unique, 0x10000252, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 91 | 0x786060 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 92 | 0x786060 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 93 | 0x786060 | (unique, 0x10000463, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0x10000463, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 94 | 0x786060 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 95 | 0x786060 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004a3, 8), (const, 0x0, 8) | inferred |
| 96 | 0x786060 | (unique, 0x100005fb, 8) = (unique, 0x100005f3, 8) + (const, 0x8, 8) | (unique, 0x100005fb, 8) | (unique, 0x100005f3, 8), (const, 0x8, 8) | exact |
| 97 | 0x786060 | (unique, 0x100005f3, 8) = cast((unique, 0x100004cb, 8)) | (unique, 0x100005f3, 8) | (unique, 0x100004cb, 8) | inferred |
| 98 | 0x786060 | (unique, 0xc000, 8) = cast((unique, 0x100005fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fb, 8) | inferred |
| 99 | 0x786068 | (unique, 0x100001d9, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x100001d9, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 100 | 0x786068 | if ((unique, 0x100001d9, 1)) goto (ram, 0x786018, 1) |  | (ram, 0x786018, 1), (unique, 0x100001d9, 1) | inferred |
| 101 | 0x786070 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x786070 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x786070 | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 104 | 0x786070 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 105 | 0x786070 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x786070 | (unique, 0x10000473, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x8, 8)) | (unique, 0x10000473, 8) | (unique, 0x100003f3, 8), (const, 0x8, 8) | inferred |
| 107 | 0x786070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000473, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000473, 8), (const, 0xc, 8) | inferred |
| 108 | 0x786074 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 109 | 0x78607c | *((unique, 0x100004e3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (const, 0x0, 4) | exact |
| 110 | 0x78607c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 111 | 0x78607c | (unique, 0x100004e3, 8) = ptradd((unique, 0x100004db, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 112 | 0x78607c | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 113 | 0x78607c | (unique, 0x100004f3, 8) = ptradd((unique, 0x100004eb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004eb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x78607c | *((unique, 0x100004f3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (const, 0x0, 4) | exact |
| 115 | 0x786080 | *((unique, 0x10000503, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000503, 8), (const, 0x0, 4) | exact |
| 116 | 0x786080 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 117 | 0x786080 | (unique, 0x10000503, 8) = ptradd((unique, 0x100004fb, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000503, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 118 | 0x786080 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 119 | 0x786080 | (unique, 0x10000513, 8) = ptradd((unique, 0x1000050b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000513, 8) | (unique, 0x1000050b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 120 | 0x786080 | *((unique, 0x10000513, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000513, 8), (const, 0x0, 4) | exact |
| 121 | 0x786084 | *((unique, 0x10000603, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000603, 8), (const, 0x0, 8) | exact |
| 122 | 0x786084 | *((unique, 0x10000533, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (const, 0x0, 4) | exact |
| 123 | 0x786084 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x786084 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x786084 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 126 | 0x786084 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x68, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000272, 8), (const, 0x68, 8) | inferred |
| 127 | 0x786084 | (unique, 0x10000403, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 128 | 0x786084 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000403, 8), (const, 0x8, 8) | inferred |
| 129 | 0x786084 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 130 | 0x786084 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x74, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x74, 8) | inferred |
| 131 | 0x786084 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 132 | 0x786084 | (unique, 0x10000533, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x4, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000052b, 8), (const, 0x4, 8) | inferred |
| 133 | 0x786084 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 134 | 0x786084 | (unique, 0x10000543, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x74, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000053b, 8), (const, 0x74, 8) | inferred |
| 135 | 0x786084 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 136 | 0x786084 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x8, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000054b, 8), (const, 0x8, 8) | inferred |
| 137 | 0x786084 | *((unique, 0x10000553, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000553, 8), (const, 0x0, 4) | exact |
| 138 | 0x786084 | (unique, 0x10000603, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000603, 8) | (unique, 0xef00, 8) | inferred |
| 139 | 0x786088 | *((unique, 0x10000573, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000573, 8), (const, 0x0, 4) | exact |
| 140 | 0x786088 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x786088 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 142 | 0x786088 | (unique, 0x10000563, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x68, 8)) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (const, 0x68, 8) | inferred |
| 143 | 0x786088 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 144 | 0x786088 | (unique, 0x10000573, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 145 | 0x786088 | (unique, 0x1000057b, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 146 | 0x786088 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x68, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x68, 8) | inferred |
| 147 | 0x786088 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 148 | 0x786088 | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x4, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000058b, 8), (const, 0x4, 8) | inferred |
| 149 | 0x786088 | *((unique, 0x10000593, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000593, 8), (const, 0x0, 4) | exact |
| 150 | 0x78608c | *((unique, 0x1000060b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (register, 0x5008, 8) | exact |
| 151 | 0x78608c | *((unique, 0x10000613, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000613, 8), (register, 0x5000, 8) | exact |
| 152 | 0x78608c | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 153 | 0x78608c | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 154 | 0x78608c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 155 | 0x78608c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 156 | 0x78608c | (unique, 0x10000023, 8) = ptradd((unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000023, 8) | (unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 157 | 0x78608c | (unique, 0x1000060b, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000023, 8) | inferred |
| 158 | 0x78608c | (unique, 0x10000613, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000613, 8) | (unique, 0xc400, 8) | inferred |
| 159 | 0x786090 | *((unique, 0x100005a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (const, 0x0, 4) | exact |
| 160 | 0x786090 | *((unique, 0x100005c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (const, 0x0, 4) | exact |
| 161 | 0x786090 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 162 | 0x786090 | (unique, 0x100005a3, 8) = ptradd((unique, 0x1000059b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 163 | 0x786090 | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 164 | 0x786090 | (unique, 0x100005b3, 8) = ptradd((unique, 0x100005ab, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100005b3, 8) | (unique, 0x100005ab, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 165 | 0x786090 | *((unique, 0x100005b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b3, 8), (const, 0x0, 4) | exact |
| 166 | 0x786090 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 167 | 0x786090 | (unique, 0x100005c3, 8) = ptradd((unique, 0x100005bb, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 168 | 0x786090 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 169 | 0x786090 | (unique, 0x100005d3, 8) = ptradd((unique, 0x100005cb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x786090 | *((unique, 0x100005d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d3, 8), (const, 0x0, 4) | exact |
| 171 | 0x7860a8 | (ram, 0x32b1e0, 8)((unique, 0x1000061b, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000061b, 8) | inferred |
| 172 | 0x7860a8 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x7860a8 | (unique, 0x1000061b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x785fc8\n0x785ff8"]
    BB1["Block 1\n0x78605c\n0x786068"]
    BB2["Block 2\n0x785ffc\n0x786014"]
    BB3["Block 3\n0x786068\n0x786068"]
    BB4["Block 4\n0x786018\n0x78601c"]
    BB5["Block 5\n0x786070\n0x786070"]
    BB6["Block 6\n0x786020\n0x786058"]
    BB7["Block 7\n0x786074\n0x7860a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785fc8 | 0x785ff8 | 0 | 2 |
| 1 | 0x78605c | 0x786068 | 1 | 1 |
| 2 | 0x785ffc | 0x786014 | 1 | 1 |
| 3 | 0x786068 | 0x786068 | 2 | 2 |
| 4 | 0x786018 | 0x78601c | 1 | 2 |
| 5 | 0x786070 | 0x786070 | 1 | 1 |
| 6 | 0x786020 | 0x786058 | 1 | 1 |
| 7 | 0x786074 | 0x7860a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x785fc8\n0x785ffb"]
    BB1["Block 1\n0x785ffc\n0x786017"]
    BB2["Block 2\n0x786018\n0x78601f"]
    BB3["Block 3\n0x786020\n0x78605b"]
    BB4["Block 4\n0x78605c\n0x78606b"]
    BB5["Block 5\n0x78606c\n0x78606f"]
    BB6["Block 6\n0x786070\n0x786073"]
    BB7["Block 7\n0x786074\n0x7860ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x785fc8 | 0x785ffb | 13 |
| 1 | 0x785ffc | 0x786017 | 7 |
| 2 | 0x786018 | 0x78601f | 2 |
| 3 | 0x786020 | 0x78605b | 15 |
| 4 | 0x78605c | 0x78606b | 4 |
| 5 | 0x78606c | 0x78606f | 1 |
| 6 | 0x786070 | 0x786073 | 1 |
| 7 | 0x786074 | 0x7860ab | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CBike * |
| parameter | bClearOrientation | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x100004e3, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| global_write | addr: (unique, 0x10000503, 8) |
| global_write | addr: (unique, 0x10000513, 8) |
| global_write | addr: (unique, 0x10000603, 8) |
| global_write | addr: (unique, 0x10000533, 8) |
| global_write | addr: (unique, 0x10000553, 8) |
| global_write | addr: (unique, 0x10000573, 8) |
| global_write | addr: (unique, 0x10000593, 8) |
| global_write | addr: (unique, 0x1000060b, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| global_write | addr: (unique, 0x100005a3, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0x100005b3, 8) |
| global_write | addr: (unique, 0x100005d3, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Teleport["Teleport"]
    Remove_callee["Remove"]
    Teleport -->|"call"| Remove_callee
    SetRotate_callee["SetRotate"]
    Teleport -->|"call"| SetRotate_callee
    None_callee[""]
    Teleport -->|"call"| None_callee
    Add_callee["Add"]
    Teleport -->|"call"| Add_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x785ff0` | No | Yes | Remove |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x786034` | No | Yes | SetRotate |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x786074` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x7860a8` | No | Yes | Add |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cc8` | — | — | INDIRECTION | No | Yes |
| `0x903aa8` | — | — | DATA | No | Yes |
| `0x93beb8` | — | — | DATA | No | Yes |
| `0x93c0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CBike::Teleport | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
