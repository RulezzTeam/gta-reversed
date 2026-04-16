# Function: `ModifySpeed`

> **Qualified Name:** `CAutoPilot::ModifySpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a68f0` |
| **Signature** | `void ModifySpeed(CAutoPilot * this, float NewSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CAutoPilot` |
| **Class** | `CAutoPilot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 158 |
| **Body Range** | `0x4a68f0` .. `0x4a6b67` |

## Function Metadata

**Comment:**

autopilot.cpp:26
DWARF DIE: 4c7269
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ModifySpeed(CAutoPilot * this, float NewSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a68f0
 * Qualified namespace: CAutoPilot
 * Class / struct (namespace): CAutoPilot
 * Signature: void ModifySpeed(CAutoPilot * this, float NewSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: CalcSpeedScaleFactor @ 0x32c520 | CCurves
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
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
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: CAutoPilot * | CAutoPilot
 * TYPE: ushort | ushort
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* autopilot.cpp:26
   DWARF DIE: 4c7269
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ModifySpeed(CAutoPilot * this, float NewSpeed) */

void __thiscall CAutoPilot::ModifySpeed(CAutoPilot *this,float NewSpeed)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  ushort uVar12;
  ushort uVar13;
  uint32 uVar14;
  int iVar15;
  CCarPathLink *this_00;
  CCarPathLink *pCVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: float Interp@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: CCarPathLink * pOldLink@[???]
                       Unresolved local var: CCarPathLink * pNewLink@[???] */
  uVar14 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar2 = (this->OldLink).Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  iVar1 = this->TimeToLeaveLink;
  uVar12 = uVar2 >> 10;
  if (NewSpeed <= 0.01) {
    NewSpeed = 0.01;
  }
  this->ActualSpeed = NewSpeed;
  iVar17 = this->TimeToGetToNextLink;
  if (ThePaths.pNodes[uVar12] != (CPathNode *)0x0) {
    uVar3 = (this->NewLink).Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    uVar13 = uVar3 >> 10;
    if (ThePaths.pNodes[uVar13] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
      this_00 = ThePaths.pLinks[uVar12] + ((ulong)uVar2 & 0x3ff);
      cVar4 = this_00->DirXb;
      pCVar16 = ThePaths.pLinks[uVar13] + ((ulong)uVar3 & 0x3ff);
      cVar5 = this_00->DirYb;
      cVar6 = this->InvertDirOldLink;
      cVar7 = this->InvertDirNewLink;
      cVar8 = this->OldLane;
      cVar9 = pCVar16->DirXb;
      cVar10 = pCVar16->DirYb;
      fVar18 = CCarPathLink::OneWayLaneOffset(this_00);
      uVar2 = (this->NewLink).Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      cVar11 = this->NewLane;
      fVar19 = (fVar18 + (float)(int)cVar8) * 5.4;
      fVar18 = CCarPathLink::OneWayLaneOffset
                         ((CCarPathLink *)
                          (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar2 >> 7) & 0x1f8)) +
                          ((ulong)uVar2 & 0x3ff) * 0xe));
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
      local_90.super_RwV3d.x =
           (float)(int)this_00->CoorsX * 0.125 +
           fVar19 * (float)(int)cVar5 * 0.01 * (float)(int)cVar6;
      local_90.super_RwV3d.y =
           (float)(int)this_00->CoorsY * 0.125 -
           (float)(int)cVar4 * 0.01 * (float)(int)cVar6 * fVar19;
      fVar19 = this->ActualSpeed;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_90.super_RwV3d.z = 0.0;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
      fVar18 = (fVar18 + (float)(int)cVar11) * 5.4;
      local_a0.super_RwV3d.y =
           (float)(int)pCVar16->CoorsY * 0.125 -
           (float)(int)cVar9 * 0.01 * (float)(int)cVar7 * fVar18;
      local_a0.super_RwV3d.x =
           (float)(int)pCVar16->CoorsX * 0.125 +
           fVar18 * (float)(int)cVar10 * 0.01 * (float)(int)cVar7;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_a0.super_RwV3d.z = 0.0;
      fVar18 = CCurves::CalcSpeedScaleFactor
                         (&local_90,&local_a0,
                          (float)(int)this_00->DirXb * 0.01 * (float)(int)this->InvertDirOldLink,
                          (float)(int)this_00->DirYb * 0.01 * (float)(int)this->InvertDirOldLink,
                          (float)(int)pCVar16->DirXb * 0.01 * (float)(int)this->InvertDirNewLink,
                          (float)(int)pCVar16->DirYb * 0.01 * (float)(int)this->InvertDirNewLink);
      iVar15 = (int)((1000.0 / fVar19) * fVar18);
      this->TimeToGetToNextLink = iVar15;
      fVar18 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
      this->TimeToLeaveLink =
           (int)(fVar18 - (float)iVar15 * ((float)(uVar14 - iVar1) / (float)iVar17));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a68f0` | **COPY** | `(unique, 0x1000036c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x4a6928` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 2 | `0x4a6928` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4a6928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a6928` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a692c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| 6 | `0x4a6934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4a6934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a693c` | **INT_RIGHT** | `(unique, 0x10000127, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x4a693c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4a693c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000127, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4a6940` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 12 | `0x4a6940` | **CBRANCH** | `` | `(ram, 0x4a6944, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4a6940` | **COPY** | `(unique, 0x10000370, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x4a6940` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 15 | `0x4a6944` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000370, 4), (unique, 0x10000374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a6948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x4a6948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4a6948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a6950` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4a6950` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a6950` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000134, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a6950` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4a6954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4a6954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a6958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4a6958` | **CBRANCH** | `` | `(ram, 0x4a6b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4a695c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 28 | `0x4a695c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4a695c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a695c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a6960` | **INT_RIGHT** | `(unique, 0x10000129, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x4a6960` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000129, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4a6960` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000129, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4a6968` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4a6968` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4a6968` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000144, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a6968` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4a696c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4a696c` | **CBRANCH** | `` | `(ram, 0x4a6b40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4a6970` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000036c, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 41 | `0x4a697c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x4a697c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a697c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000154, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a697c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4a6980` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4a6980` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a6980` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000164, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a6980` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4a6984` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 50 | `0x4a698c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4a6990` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 52 | `0x4a6994` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x4a6994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a699c` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4a69a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x4a69a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a69a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x4a69a8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4a69a8` | **INT2FLOAT** | `(unique, 0x1000006b, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 60 | `0x4a69ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000006b, 4), (register, 0x5000, 4)` | Floating-point division |
| 61 | `0x4a69b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x4a69b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a69b4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x4a69b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4a69b8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4a69b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a69bc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 68 | `0x4a69bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4a69c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x4a69c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4a69c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 72 | `0x4a69c8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4a69cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x4a69cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4a69d0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 76 | `0x4a69d0` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4a69d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 78 | `0x4a69d8` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 79 | `0x4a69d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4a69dc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 81 | `0x4a69e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 82 | `0x4a69e0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4a69e4` | **INT2FLOAT** | `(unique, 0x100000ef, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 84 | `0x4a69e4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x4a69e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 86 | `0x4a69ec` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006f, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 87 | `0x4a69f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 88 | `0x4a69f8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 89 | `0x4a69fc` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(unique, 0x10000073, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| 90 | `0x4a6a00` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| 91 | `0x4a6a04` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 92 | `0x4a6a04` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4a6a08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x40a0, 8)` | Direct function call |
| 94 | `0x4a6a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a6a0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 96 | `0x4a6a0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4a6a0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4a6a0c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4a6a14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 100 | `0x4a6a1c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000012f, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4a6a1c` | **INT_RIGHT** | `(unique, 0x1000012f, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 102 | `0x4a6a20` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 103 | `0x4a6a24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x4a6a24` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4a6a24` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000174, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a6a24` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (register, 0x4050, 8)` | Integer addition |
| 107 | `0x4a6a24` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 108 | `0x4a6a24` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 109 | `0x4a6a28` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x4a6a28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4a6a2c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 112 | `0x4a6a30` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 113 | `0x4a6a34` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 114 | `0x4a6a34` | **INT_ADD** | `(unique, 0x10000388, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 115 | `0x4a6a34` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 116 | `0x4a6a38` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 117 | `0x4a6a38` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 118 | `0x4a6a3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x4a6a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4a6a40` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 121 | `0x4a6a40` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a6a44` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x4a6a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a6a4c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 125 | `0x4a6a54` | **INT2FLOAT** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000027, 4)` | P-code operation |
| 126 | `0x4a6a54` | **INT_SEXT** | `(unique, 0x10000027, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x4a6a5c` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 128 | `0x4a6a60` | **INT2FLOAT** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000b7, 4)` | P-code operation |
| 129 | `0x4a6a60` | **INT_SEXT** | `(unique, 0x100000b7, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x4a6a64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 131 | `0x4a6a64` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x4a6a68` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000f7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 133 | `0x4a6a68` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 134 | `0x4a6a6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x4a6a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4a6a74` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4a6a78` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 138 | `0x4a6a78` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4a6a7c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x4a6a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4a6a80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 142 | `0x4a6a84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 143 | `0x4a6a90` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000037, 4)` | P-code operation |
| 144 | `0x4a6a90` | **INT_SEXT** | `(unique, 0x10000037, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4a6a94` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 146 | `0x4a6a98` | **INT2FLOAT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000c3, 4)` | P-code operation |
| 147 | `0x4a6a98` | **INT_SEXT** | `(unique, 0x100000c3, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4a6a9c` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 149 | `0x4a6aa0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000103, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 150 | `0x4a6aa0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 151 | `0x4a6aa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 152 | `0x4a6aa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000008f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x4a6aac` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x4a6ab4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x4a6ab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4a6ab8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x4a6ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4a6ac0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x4a6ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4a6ac4` | **INT2FLOAT** | `(unique, 0x10000093, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 161 | `0x4a6ac4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 162 | `0x4a6ac8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 163 | `0x4a6ac8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 164 | `0x4a6acc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x4a6acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4a6ad0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x4a6ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4a6ad4` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 169 | `0x4a6ad4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 170 | `0x4a6ad8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x4a6ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4a6adc` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(const, 0x447a0000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 173 | `0x4a6ae0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 174 | `0x4a6ae0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4a6ae4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 176 | `0x4a6ae4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 177 | `0x4a6ae8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 178 | `0x4a6ae8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 179 | `0x4a6aec` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 180 | `0x4a6af0` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 181 | `0x4a6af4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 182 | `0x4a6af8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 183 | `0x4a6afc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000097, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 184 | `0x4a6b00` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000010b, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 185 | `0x4a6b04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 186 | `0x4a6b08` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 187 | `0x4a6b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4a6b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4a6b14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 190 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000083, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000fb, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4a6b14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4a6b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4a6b18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x4a6b1c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 199 | `0x4a6b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 200 | `0x4a6b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4a6b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4a6b2c` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 203 | `0x4a6b30` | **CALLOTHER** | `(unique, 0x10000390, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 204 | `0x4a6b30` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000390, 4)` | Type cast without changing bit representation |
| 205 | `0x4a6b34` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000009f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x4a6b34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 207 | `0x4a6b38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 208 | `0x4a6b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 209 | `0x4a6b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4a6b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4a6b40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4a6b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 213 | `0x4a6b64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x10000083, 4) | ? | — | 358 | 1296 | 938 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1296 | 1296 | 0 |
| this_00 | (register, 0x40a0, 8) | ? | — | 265 | 1444 | 1179 |
| iVar15 | (register, 0x4040, 4) | ? | — | 570 | 586 | 16 |
| iVar17 | (register, 0x5000, 4) | ? | — | 97 | 155 | 58 |
| local_a0 | (register, 0x5000, 4) | ? | — | 441 | 1284 | 843 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1284 | 1284 | 0 |
| pCVar16 | (register, 0x40b0, 8) | ? | — | 1445 | 1451 | 6 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 366 | 489 | 123 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 292 | 357 | 65 |
| fVar18 | (register, 0x5000, 4) | ? | — | 265 | 270 | 5 |
| fVar18 | (register, 0x5000, 4) | ? | — | 305 | 390 | 85 |
| fVar18 | (register, 0x5000, 4) | ? | — | 395 | 440 | 45 |
| fVar18 | (register, 0x5000, 4) | ? | — | 564 | 565 | 1 |
| fVar18 | (register, 0x5000, 4) | ? | — | 593 | 1462 | 869 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 178 | 767 | 589 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 175 | 772 | 597 |
| this | (register, 0x4000, 8) | ? | — | 1391 | 1424 | 33 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 196 | 753 | 557 |
| cVar9 | (unique, 0x4ab00, 1) | ? | — | 186 | 734 | 548 |
| uVar12 | (unique, 0x10000127, 2) | ? | — | 1238 | 1453 | 215 |
| NewSpeed | (unique, 0x10000370, 4) | ? | — | 819 | 1457 | 638 |
| NewSpeed | (unique, 0x10000374, 4) | ? | — | 819 | 1458 | 639 |
| NewSpeed | (register, 0x5000, 4) | ? | — | 85 | 819 | 734 |
| NewSpeed | (register, 0x5000, 4) | ? | — | 74 | 1457 | 1383 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 289 | 754 | 465 |
| uVar14 | (unique, 0x1000036c, 4) | ? | — | 120 | 1456 | 1336 |
| uVar13 | (unique, 0x10000129, 2) | ? | — | 1240 | 1455 | 215 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 54 | 1238 | 1184 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 267 | 1255 | 988 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 64 | 120 | 56 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 148 | 733 | 585 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 105 | 1240 | 1135 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 172 | 779 | 607 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 153 | 752 | 599 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutoPilot * | 1 |
| NewSpeed | float | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NewSpeed | (register, 0x5000, 4) | 0x4a6944 | STORE@0x4a6948 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 100

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a68f0 | — |
| block_1 | BlockNode | B1 | 0x4a6940 | — |
| block_2 | BlockNode | B2 | 0x4a6944 | — |
| block_3 | BlockNode | B3 | 0x4a695c | — |
| block_4 | BlockNode | B4 | 0x4a6970 | — |
| block_5 | BlockNode | B5 | 0x4a6b40 | — |
| stmt_0 | StmtNode | assignment | 0x4a68f0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000036c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a6928 | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6928 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a6928 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6928 | 4 |
| expr_9 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a692c | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (const, 0x3c23d70a, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4a6934 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6934 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a693c | 8 |
| expr_17 | ExprNode | (unique, 0x10000127, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a693c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000127, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a693c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000127, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6940 | 11 |
| expr_23 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4a6940 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a6944, 1), (unique, 0x177b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6940 | 13 |
| expr_27 | ExprNode | (unique, 0x10000370, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a6940 | 14 |
| expr_29 | ExprNode | (unique, 0x10000374, 4) (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6944 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000370, 4), (unique, 0x10000374, 4) | — | — |
| stmt_32 | StmtNode | store | 0x4a6948 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6948 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6948 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4a6950 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a6950 | 20 |
| expr_41 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a6950 | 21 |
| expr_43 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000134, 8), (const, 0x1008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a6950 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | load | 0x4a6954 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a6954 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a6958 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4a6958 | 26 |
| expr_53 | ExprNode | None (ram, 0x4a6b40, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4a695c | 27 |
| expr_55 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a695c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a695c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a695c | 30 |
| expr_61 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a6960 | 31 |
| expr_63 | ExprNode | (unique, 0x10000129, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a6960 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x10000129, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a6960 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (unique, 0x10000129, 2) | — | — |
| stmt_68 | StmtNode | load | 0x4a6968 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a6968 | 35 |
| expr_71 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a6968 | 36 |
| expr_73 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000144, 8), (const, 0x1008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a6968 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4a696c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4a696c | 39 |
| expr_79 | ExprNode | None (ram, 0x4a6b40, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a6970 | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000036c, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4a697c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a697c | 42 |
| expr_85 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a697c | 43 |
| expr_87 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000154, 8), (const, 0x1248, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a697c | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | load | 0x4a6980 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a6980 | 46 |
| expr_93 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a6980 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000164, 8), (const, 0x1248, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a6980 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x4a6984 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3ff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a698c | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4a6990 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3ff, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4a6994 | 52 |
| expr_105 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a6994 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a699c | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x4a69a0 | 55 |
| expr_111 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a69a0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a69a4 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a69a8 | 58 |
| expr_117 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a69a8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a69ac | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006b, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4a69b0 | 61 |
| expr_123 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a69b0 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4a69b4 | 63 |
| expr_127 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a69b4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4a69b8 | 65 |
| expr_131 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a69b8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x27, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a69bc | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a69bc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4a69c0 | 69 |
| expr_139 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a69c0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a69c8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a69c8 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4a69cc | 73 |
| expr_147 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a69cc | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a69d0 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x4068, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a69d0 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a69d4 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a69d8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a69d8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a69dc | 80 |
| expr_161 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a69e0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a69e0 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a69e4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ef, 4) (register, 0x4060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a69e4 | 84 |
| expr_169 | ExprNode | (register, 0x4060, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a69e8 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a69ec | 86 |
| expr_173 | ExprNode | (unique, 0x10000073, 4) (unique, 0x1000006f, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a69f0 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a69f8 | 88 |
| expr_177 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a69fc | 89 |
| expr_179 | ExprNode | (register, 0x5180, 4) (unique, 0x10000073, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a6a00 | 90 |
| expr_181 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a6a04 | 91 |
| expr_183 | ExprNode | (register, 0x51c0, 4) (register, 0x4058, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a6a04 | 92 |
| expr_185 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_186 | StmtNode | call | 0x4a6a08 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a6a08 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_190 | StmtNode | load | 0x4a6a0c | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a6a0c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a6a0c | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a6a0c | 98 |
| expr_197 | ExprNode | (unique, 0x10000214, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a6a14 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a6a1c | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012f, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a6a1c | 101 |
| expr_203 | ExprNode | (unique, 0x1000012f, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a6a20 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1f8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4a6a24 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a6a24 | 104 |
| expr_209 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a6a24 | 105 |
| expr_211 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000174, 8), (const, 0x1248, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a6a24 | 106 |
| expr_213 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (register, 0x4050, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a6a24 | 107 |
| expr_215 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a6a24 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000380, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4a6a28 | 109 |
| expr_219 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a6a28 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a6a2c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a6a30 | 112 |
| expr_225 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a6a34 | 113 |
| expr_227 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a6a34 | 114 |
| expr_229 | ExprNode | (unique, 0x10000388, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a6a34 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x10000388, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a6a38 | 116 |
| expr_233 | ExprNode | (register, 0x5120, 4) (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a6a38 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4a6a3c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a6a3c | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4a6a40 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a6a40 | 121 |
| expr_243 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4a6a44 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a6a44 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a6a4c | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (register, 0x51e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a6a54 | 125 |
| expr_251 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x10000027, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4a6a54 | 126 |
| expr_253 | ExprNode | (unique, 0x10000027, 4) (register, 0x5020, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a6a5c | 127 |
| expr_255 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000007b, 4), (const, 0x3e000000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a6a60 | 128 |
| expr_257 | ExprNode | (unique, 0x100000f7, 4) (unique, 0x100000b7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a6a60 | 129 |
| expr_259 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5060, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a6a64 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (register, 0x5160, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a6a64 | 131 |
| expr_263 | ExprNode | (unique, 0x10000083, 4) (unique, 0x1000007f, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a6a68 | 132 |
| expr_265 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000f7, 4), (const, 0x3e000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a6a68 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | load | 0x4a6a6c | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a6a6c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a6a74 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | load | 0x4a6a78 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a6a78 | 138 |
| expr_277 | ExprNode | (unique, 0x1000034c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4a6a7c | 139 |
| expr_279 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a6a7c | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a6a80 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a6a84 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a6a90 | 143 |
| expr_287 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x10000037, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a6a90 | 144 |
| expr_289 | ExprNode | (unique, 0x10000037, 4) (register, 0x5020, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a6a94 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a6a98 | 146 |
| expr_293 | ExprNode | (unique, 0x10000103, 4) (unique, 0x100000c3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a6a98 | 147 |
| expr_295 | ExprNode | (unique, 0x100000c3, 4) (register, 0x5060, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a6a9c | 148 |
| expr_297 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000008b, 4), (const, 0x3e000000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a6aa0 | 149 |
| expr_299 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000103, 4), (const, 0x3e000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a6aa0 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a6aa4 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a6aa4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008f, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a6aac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4a6ab4 | 154 |
| expr_309 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4a6ab4 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4a6ab8 | 156 |
| expr_313 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4a6ab8 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4a6ac0 | 158 |
| expr_317 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4a6ac0 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x9, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a6ac4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000093, 4) (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a6ac4 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a6ac8 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x4050, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a6ac8 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_328 | StmtNode | load | 0x4a6acc | 164 |
| expr_329 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a6acc | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4a6ad0 | 166 |
| expr_333 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a6ad0 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x9, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a6ad4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000107, 4) (register, 0x4040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a6ad4 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_340 | StmtNode | load | 0x4a6ad8 | 170 |
| expr_341 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a6ad8 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a6adc | 172 |
| expr_345 | ExprNode | (register, 0x5120, 4) (const, 0x447a0000, 4), (register, 0x50a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a6ae0 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4a6ae0 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4a6ae4 | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (register, 0x4050, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a6ae4 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a6ae8 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a6ae8 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a6aec | 179 |
| expr_359 | ExprNode | (unique, 0x10000097, 4) (unique, 0x10000093, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a6af0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x10000107, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a6af4 | 181 |
| expr_363 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a6af8 | 182 |
| expr_365 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a6afc | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x10000097, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a6b00 | 184 |
| expr_369 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x1000010b, 4), (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a6b04 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a6b08 | 186 |
| expr_373 | ExprNode | (unique, 0x1000010f, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a6b0c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a6b10 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_378 | StmtNode | call | 0x4a6b14 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_380 | StmtNode | assignment | 0x4a6b14 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x234, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a6b14 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x234, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a6b14 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x234, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4a6b14 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000083, 4), (const, 0x234, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a6b14 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000fb, 4), (const, 0x234, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a6b14 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x234, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a6b14 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x234, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4a6b18 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4a6b1c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | store | 0x4a6b20 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a6b20 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a6b20 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a6b2c | 202 |
| expr_405 | ExprNode | (unique, 0x1000009f, 4) (register, 0x4040, 4) | — | — |
| stmt_406 | StmtNode | call | 0x4a6b30 | 203 |
| expr_407 | ExprNode | (unique, 0x10000390, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a6b30 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (unique, 0x10000390, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a6b34 | 205 |
| expr_411 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000009f, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a6b34 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a6b38 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | store | 0x4a6b3c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a6b3c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x255, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a6b3c | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a6b40 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_424 | StmtNode | return | 0x4a6b64 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a6b64 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a68f0 | (unique, 0x1000036c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000036c, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x4a6928 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 2 | 0x4a6928 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 3 | 0x4a6928 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x4a6928 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a692c | (register, 0x5100, 4) = copy((const, 0x3c23d70a, 4)) | (register, 0x5100, 4) | (const, 0x3c23d70a, 4) | inferred |
| 6 | 0x4a6934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4a6934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x4a693c | (unique, 0x10000127, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000127, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 9 | 0x4a693c | (register, 0x4040, 8) = int_zext((unique, 0x10000127, 2)) | (register, 0x4040, 8) | (unique, 0x10000127, 2) | inferred |
| 10 | 0x4a693c | (register, 0x4040, 8) = int_zext((unique, 0x10000127, 2)) | (register, 0x4040, 8) | (unique, 0x10000127, 2) | inferred |
| 11 | 0x4a6940 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 12 | 0x4a6940 | if ((unique, 0x177b00, 1)) goto (ram, 0x4a6944, 1) |  | (ram, 0x4a6944, 1), (unique, 0x177b00, 1) | inferred |
| 13 | 0x4a6940 | (unique, 0x10000370, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000370, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4a6940 | (unique, 0x10000374, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000374, 4) | (register, 0x5100, 4) | inferred |
| 15 | 0x4a6944 | (register, 0x5000, 4) = phi((unique, 0x10000370, 4), (unique, 0x10000374, 4)) | (register, 0x5000, 4) | (unique, 0x10000370, 4), (unique, 0x10000374, 4) | inferred |
| 16 | 0x4a6948 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x4a6948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 18 | 0x4a6948 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x4a6950 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4a6950 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 21 | 0x4a6950 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x1008, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000134, 8), (const, 0x1008, 8) | inferred |
| 22 | 0x4a6950 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4a6954 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4a6954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x4a6958 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a6958 | if ((unique, 0x31600, 1)) goto (ram, 0x4a6b40, 1) |  | (ram, 0x4a6b40, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4a695c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 28 | 0x4a695c | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 29 | 0x4a695c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 30 | 0x4a695c | (unique, 0x100001bc, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a6960 | (unique, 0x10000129, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000129, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 32 | 0x4a6960 | (register, 0x4050, 8) = int_zext((unique, 0x10000129, 2)) | (register, 0x4050, 8) | (unique, 0x10000129, 2) | inferred |
| 33 | 0x4a6960 | (register, 0x4050, 8) = int_zext((unique, 0x10000129, 2)) | (register, 0x4050, 8) | (unique, 0x10000129, 2) | inferred |
| 34 | 0x4a6968 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4a6968 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 36 | 0x4a6968 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x1008, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000144, 8), (const, 0x1008, 8) | inferred |
| 37 | 0x4a6968 | (unique, 0xc200, 8) = ptradd((unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b4, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4a696c | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a696c | if ((unique, 0x31600, 1)) goto (ram, 0x4a6b40, 1) |  | (ram, 0x4a6b40, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4a6970 | (unique, 0x79a00, 4) = (unique, 0x1000036c, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x1000036c, 4), (unique, 0x48f00, 4) | exact |
| 41 | 0x4a697c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x4a697c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 43 | 0x4a697c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x1248, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000154, 8), (const, 0x1248, 8) | inferred |
| 44 | 0x4a697c | (unique, 0xe300, 8) = ptradd((unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002cc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4a6980 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4a6980 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 47 | 0x4a6980 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x1248, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000164, 8), (const, 0x1248, 8) | inferred |
| 48 | 0x4a6980 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e4, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4a6984 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 50 | 0x4a698c | (register, 0x40a0, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 51 | 0x4a6990 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3ff, 8) | inferred |
| 52 | 0x4a6994 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x4a6994 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4a699c | (register, 0x40b0, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (register, 0x40b0, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 55 | 0x4a69a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x4a69a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9, 8) | inferred |
| 57 | 0x4a69a4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x4a69a8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 59 | 0x4a69a8 | (unique, 0x1000006b, 4) = int2float((unique, 0x2b9700, 8)) | (unique, 0x1000006b, 4) | (unique, 0x2b9700, 8) | inferred |
| 60 | 0x4a69ac | (register, 0x5000, 4) = float_div((unique, 0x1000006b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000006b, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x4a69b0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x4a69b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 63 | 0x4a69b4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x4a69b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 65 | 0x4a69b8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4a69b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x27, 8) | inferred |
| 67 | 0x4a69bc | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x4a69bc | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 69 | 0x4a69c0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x4a69c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4a69c8 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 72 | 0x4a69c8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 73 | 0x4a69cc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x4a69cc | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x9, 8) | inferred |
| 75 | 0x4a69d0 | (register, 0x5040, 4) = int2float((register, 0x4068, 4)) | (register, 0x5040, 4) | (register, 0x4068, 4) | inferred |
| 76 | 0x4a69d0 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 77 | 0x4a69d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 78 | 0x4a69d8 | (unique, 0x1000006f, 4) = int2float((register, 0x4040, 4)) | (unique, 0x1000006f, 4) | (register, 0x4040, 4) | inferred |
| 79 | 0x4a69d8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 80 | 0x4a69dc | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x4a69e0 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 82 | 0x4a69e0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 83 | 0x4a69e4 | (unique, 0x100000ef, 4) = int2float((register, 0x4060, 4)) | (unique, 0x100000ef, 4) | (register, 0x4060, 4) | inferred |
| 84 | 0x4a69e4 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 85 | 0x4a69e8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 86 | 0x4a69ec | (unique, 0x10000073, 4) = float_mult((unique, 0x1000006f, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000073, 4) | (unique, 0x1000006f, 4), (const, 0x3c23d70a, 4) | inferred |
| 87 | 0x4a69f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 88 | 0x4a69f8 | (register, 0x5140, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x4a69fc | (register, 0x5180, 4) = float_mult((unique, 0x10000073, 4), (unique, 0x100000ef, 4)) | (register, 0x5180, 4) | (unique, 0x10000073, 4), (unique, 0x100000ef, 4) | inferred |
| 90 | 0x4a6a00 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (unique, 0x100000ef, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (unique, 0x100000ef, 4) | inferred |
| 91 | 0x4a6a04 | (register, 0x51c0, 4) = int2float((register, 0x4058, 4)) | (register, 0x51c0, 4) | (register, 0x4058, 4) | inferred |
| 92 | 0x4a6a04 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 93 | 0x4a6a08 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x40a0, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x40a0, 8) | inferred |
| 94 | 0x4a6a08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 95 | 0x4a6a0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 96 | 0x4a6a0c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 97 | 0x4a6a0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 98 | 0x4a6a0c | (unique, 0x10000214, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4a6a14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 100 | 0x4a6a1c | (register, 0x4050, 8) = int_zext((unique, 0x1000012f, 2)) | (register, 0x4050, 8) | (unique, 0x1000012f, 2) | inferred |
| 101 | 0x4a6a1c | (unique, 0x1000012f, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000012f, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 102 | 0x4a6a20 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 103 | 0x4a6a24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x4a6a24 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 105 | 0x4a6a24 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x1248, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000174, 8), (const, 0x1248, 8) | inferred |
| 106 | 0x4a6a24 | (unique, 0x10000380, 8) = (unique, 0x10000378, 8) + (register, 0x4050, 8) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (register, 0x4050, 8) | exact |
| 107 | 0x4a6a24 | (unique, 0x10000378, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0x10000378, 8) | (unique, 0x100002fc, 8) | inferred |
| 108 | 0x4a6a24 | (unique, 0xe300, 8) = cast((unique, 0x10000380, 8)) | (unique, 0xe300, 8) | (unique, 0x10000380, 8) | inferred |
| 109 | 0x4a6a28 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x4a6a28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 111 | 0x4a6a2c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 112 | 0x4a6a30 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 113 | 0x4a6a34 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 114 | 0x4a6a34 | (unique, 0x10000388, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (unique, 0x10000388, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 115 | 0x4a6a34 | (register, 0x4000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x4000, 8) | (unique, 0x10000388, 8) | inferred |
| 116 | 0x4a6a38 | (register, 0x5120, 4) = int2float((register, 0x4048, 4)) | (register, 0x5120, 4) | (register, 0x4048, 4) | inferred |
| 117 | 0x4a6a38 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 118 | 0x4a6a3c | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x4a6a3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 120 | 0x4a6a40 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 121 | 0x4a6a40 | (unique, 0x1000022c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x4a6a44 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x4a6a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 124 | 0x4a6a4c | (register, 0x5080, 4) = float_mult((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 125 | 0x4a6a54 | (unique, 0x1000007b, 4) = int2float((unique, 0x10000027, 4)) | (unique, 0x1000007b, 4) | (unique, 0x10000027, 4) | inferred |
| 126 | 0x4a6a54 | (unique, 0x10000027, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000027, 4) | (register, 0x5020, 2) | inferred |
| 127 | 0x4a6a5c | (unique, 0x1000007f, 4) = float_mult((unique, 0x1000007b, 4), (const, 0x3e000000, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000007b, 4), (const, 0x3e000000, 4) | inferred |
| 128 | 0x4a6a60 | (unique, 0x100000f7, 4) = int2float((unique, 0x100000b7, 4)) | (unique, 0x100000f7, 4) | (unique, 0x100000b7, 4) | inferred |
| 129 | 0x4a6a60 | (unique, 0x100000b7, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000b7, 4) | (register, 0x5060, 2) | inferred |
| 130 | 0x4a6a64 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (register, 0x5160, 4) | inferred |
| 131 | 0x4a6a64 | (unique, 0x10000083, 4) = float_add((unique, 0x1000007f, 4), (unique, 0x176400, 4)) | (unique, 0x10000083, 4) | (unique, 0x1000007f, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x4a6a68 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000f7, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000f7, 4), (const, 0x3e000000, 4) | inferred |
| 133 | 0x4a6a68 | (unique, 0x100000fb, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (unique, 0x100000fb, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x4a6a6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x4a6a6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 136 | 0x4a6a74 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x4a6a78 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 138 | 0x4a6a78 | (unique, 0x1000034c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4a6a7c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x4a6a7c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 141 | 0x4a6a80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 142 | 0x4a6a84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 143 | 0x4a6a90 | (unique, 0x1000008b, 4) = int2float((unique, 0x10000037, 4)) | (unique, 0x1000008b, 4) | (unique, 0x10000037, 4) | inferred |
| 144 | 0x4a6a90 | (unique, 0x10000037, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000037, 4) | (register, 0x5020, 2) | inferred |
| 145 | 0x4a6a94 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x4a6a98 | (unique, 0x10000103, 4) = int2float((unique, 0x100000c3, 4)) | (unique, 0x10000103, 4) | (unique, 0x100000c3, 4) | inferred |
| 147 | 0x4a6a98 | (unique, 0x100000c3, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000c3, 4) | (register, 0x5060, 2) | inferred |
| 148 | 0x4a6a9c | (unique, 0x1000008f, 4) = float_mult((unique, 0x1000008b, 4), (const, 0x3e000000, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000008b, 4), (const, 0x3e000000, 4) | inferred |
| 149 | 0x4a6aa0 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000103, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000103, 4), (const, 0x3e000000, 4) | inferred |
| 150 | 0x4a6aa0 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x4a6aa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 152 | 0x4a6aa4 | (register, 0x5000, 4) = float_add((unique, 0x1000008f, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000008f, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x4a6aac | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x4a6ab4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x4a6ab4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4a6ab8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x4a6ab8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 158 | 0x4a6ac0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x4a6ac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x9, 8) | inferred |
| 160 | 0x4a6ac4 | (unique, 0x10000093, 4) = int2float((register, 0x4048, 4)) | (unique, 0x10000093, 4) | (register, 0x4048, 4) | inferred |
| 161 | 0x4a6ac4 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 162 | 0x4a6ac8 | (register, 0x5040, 4) = int2float((register, 0x4050, 4)) | (register, 0x5040, 4) | (register, 0x4050, 4) | inferred |
| 163 | 0x4a6ac8 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 164 | 0x4a6acc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x4a6acc | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4a6ad0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x4a6ad0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x9, 8) | inferred |
| 168 | 0x4a6ad4 | (unique, 0x10000107, 4) = int2float((register, 0x4040, 4)) | (unique, 0x10000107, 4) | (register, 0x4040, 4) | inferred |
| 169 | 0x4a6ad4 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 170 | 0x4a6ad8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x4a6ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 172 | 0x4a6adc | (register, 0x5120, 4) = float_div((const, 0x447a0000, 4), (register, 0x50a0, 4)) | (register, 0x5120, 4) | (const, 0x447a0000, 4), (register, 0x50a0, 4) | inferred |
| 173 | 0x4a6ae0 | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 174 | 0x4a6ae0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 175 | 0x4a6ae4 | (register, 0x50a0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x4050, 4) | inferred |
| 176 | 0x4a6ae4 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 177 | 0x4a6ae8 | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 178 | 0x4a6ae8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 179 | 0x4a6aec | (unique, 0x10000097, 4) = float_mult((unique, 0x10000093, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000097, 4) | (unique, 0x10000093, 4), (const, 0x3c23d70a, 4) | inferred |
| 180 | 0x4a6af0 | (unique, 0x1000010b, 4) = float_mult((unique, 0x10000107, 4), (const, 0x3c23d70a, 4)) | (unique, 0x1000010b, 4) | (unique, 0x10000107, 4), (const, 0x3c23d70a, 4) | inferred |
| 181 | 0x4a6af4 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 182 | 0x4a6af8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 183 | 0x4a6afc | (register, 0x5000, 4) = float_mult((unique, 0x10000097, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x10000097, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x4a6b00 | (unique, 0x1000009b, 4) = float_mult((unique, 0x1000010b, 4), (register, 0x5040, 4)) | (unique, 0x1000009b, 4) | (unique, 0x1000010b, 4), (register, 0x5040, 4) | inferred |
| 185 | 0x4a6b04 | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 186 | 0x4a6b08 | (unique, 0x1000010f, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x1000010f, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 187 | 0x4a6b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 188 | 0x4a6b10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 189 | 0x4a6b14 | (register, 0x5000, 4) = (ram, 0x32c520, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x1000009b, 4), (register, 0x5040, 4), (unique, 0x1000010f, 4)) | (register, 0x5000, 4) | (ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 190 | 0x4a6b14 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x234, 4) | inferred |
| 191 | 0x4a6b14 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x234, 4) | inferred |
| 192 | 0x4a6b14 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x234, 4) | inferred |
| 193 | 0x4a6b14 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000083, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000083, 4), (const, 0x234, 4) | inferred |
| 194 | 0x4a6b14 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000fb, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000fb, 4), (const, 0x234, 4) | inferred |
| 195 | 0x4a6b14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x234, 4) | inferred |
| 196 | 0x4a6b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 197 | 0x4a6b18 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x4a6b1c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x4a6b20 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 200 | 0x4a6b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 201 | 0x4a6b20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 202 | 0x4a6b2c | (unique, 0x1000009f, 4) = int2float((register, 0x4040, 4)) | (unique, 0x1000009f, 4) | (register, 0x4040, 4) | inferred |
| 203 | 0x4a6b30 | (unique, 0x10000390, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000390, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 204 | 0x4a6b30 | (register, 0x5000, 4) = cast((unique, 0x10000390, 4)) | (register, 0x5000, 4) | (unique, 0x10000390, 4) | inferred |
| 205 | 0x4a6b34 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000009f, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000009f, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x4a6b34 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 207 | 0x4a6b38 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x4a6b3c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 209 | 0x4a6b3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x255, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x255, 4) | inferred |
| 210 | 0x4a6b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 211 | 0x4a6b40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 212 | 0x4a6b64 | return  |  | (const, 0x0, 8) | inferred |
| 213 | 0x4a6b64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4a68f0\n0x4a6940"]
    BB1["Block 1\n0x4a6940\n0x4a6940"]
    BB2["Block 2\n0x4a6944\n0x4a6958"]
    BB3["Block 3\n0x4a695c\n0x4a696c"]
    BB4["Block 4\n0x4a6970\n0x4a6b3c"]
    BB5["Block 5\n0x4a6b40\n0x4a6b64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a68f0 | 0x4a6940 | 0 | 2 |
| 1 | 0x4a6940 | 0x4a6940 | 1 | 1 |
| 2 | 0x4a6944 | 0x4a6958 | 2 | 2 |
| 3 | 0x4a695c | 0x4a696c | 1 | 2 |
| 4 | 0x4a6970 | 0x4a6b3c | 1 | 1 |
| 5 | 0x4a6b40 | 0x4a6b64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a68f0\n0x4a695b"]
    BB1["Block 1\n0x4a695c\n0x4a696f"]
    BB2["Block 2\n0x4a6970\n0x4a6b3f"]
    BB3["Block 3\n0x4a6b40\n0x4a6b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a68f0 | 0x4a695b | 27 |
| 1 | 0x4a695c | 0x4a696f | 5 |
| 2 | 0x4a6970 | 0x4a6b3f | 116 |
| 3 | 0x4a6b40 | 0x4a6b67 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutoPilot * |
| parameter | NewSpeed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x32c520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModifySpeed["ModifySpeed"]
    ModifySpeed_caller["ModifySpeed"]
    ModifySpeed_caller --> ModifySpeed
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    ModifySpeed -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    ModifySpeed -->|"call"| OneWayLaneOffset_callee
    CalcSpeedScaleFactor_callee["CalcSpeedScaleFactor"]
    ModifySpeed -->|"call"| CalcSpeedScaleFactor_callee
    None_callee[""]
    ModifySpeed -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4a6a08` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4a6a3c` | No | Yes | OneWayLaneOffset |
| `CalcSpeedScaleFactor` | `CCurves` | `0x32c520` | `0x4a6b14` | No | Yes | CalcSpeedScaleFactor |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4a6b30` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d68` | — | — | DATA | No | Yes |
| `0x31f97c` | CAutoPilot::ModifySpeed | CAutoPilot | COMPUTED_CALL | Yes | Yes |
| `0x871148` | — | — | INDIRECTION | No | Yes |
| `0x8b1e60` | — | — | DATA | No | Yes |

## Class Context: `CAutoPilot`

```mermaid
classDiagram
    class CAutoPilot {
        CNodeAddress OldNode
        CNodeAddress NewNode
        CNodeAddress VeryOldNode
        Int32 TimeToLeaveLink
        Int32 TimeToGetToNextLink
        ModifySpeed()
        RemoveOnePathNode()
        ModifySpeed()
        RemoveOnePathNode()
    }
    note "No inheritance relations found"
```

