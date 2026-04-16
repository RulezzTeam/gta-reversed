# Function: `GetSpeed`

> **Qualified Name:** `CPhysical::GetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e1038` |
| **Signature** | `CVector GetSpeed(CPhysical * this, CVector vecOffset)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5e1038` .. `0x5e1103` |

## Function Metadata

**Comment:**

Physical.cpp:562
DWARF DIE: a28646
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetSpeed(CPhysical * this, CVector vecOffset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e1038
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: CVector GetSpeed(CPhysical * this, CVector vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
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
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:562
   DWARF DIE: a28646
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetSpeed(CPhysical * this, CVector vecOffset) */

CVector __thiscall CPhysical::GetSpeed(CPhysical *this,CVector vecOffset)

{
  CVector CVar1;
  CVector CVar2;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: CVector vecCOM@[???] */
  local_50.super_RwV3d.x = 0.0;
  local_50.super_RwV3d.y = 0.0;
  local_50.super_RwV3d.z = 0.0;
  if ((*(byte *)&this->m_nPhysicalFlags >> 6 & 1) == 0) {
    CVar1 = Multiply3x3((this->super_CEntity).super_CPlaceable.m_pMat,&this->m_vecCOM);
    local_50.super_RwV3d.z = CVar1.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar1.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar1.super_RwV3d.x;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.super_RwV3d.x = vecOffset.super_RwV3d.x - local_50.super_RwV3d.x;
  local_50.super_RwV3d.y = vecOffset.super_RwV3d.y - local_50.super_RwV3d.y;
  local_50.super_RwV3d.z = vecOffset.super_RwV3d.z - local_50.super_RwV3d.z;
  local_40.super_RwV3d.x =
       (this->m_vecTurnSpeed).super_RwV3d.x + (this->m_vecTurnFriction).super_RwV3d.x;
  local_40.super_RwV3d.y =
       (this->m_vecTurnSpeed).super_RwV3d.y + (this->m_vecTurnFriction).super_RwV3d.y;
  local_40.super_RwV3d.z =
       (this->m_vecTurnSpeed).super_RwV3d.z + (this->m_vecTurnFriction).super_RwV3d.z;
  CVar1 = CrossProduct(&local_40,&local_50);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  CVar2.super_RwV3d.x =
       (this->m_vecMoveSpeed).super_RwV3d.x + CVar1.super_RwV3d.x +
       (this->m_vecMoveFriction).super_RwV3d.x;
  CVar2.super_RwV3d.y =
       CVar1.super_RwV3d.y + (this->m_vecMoveSpeed).super_RwV3d.y +
       (this->m_vecMoveFriction).super_RwV3d.y;
  CVar2.super_RwV3d.z =
       CVar1.super_RwV3d.z + (this->m_vecMoveSpeed).super_RwV3d.z +
       (this->m_vecMoveFriction).super_RwV3d.z;
  return (CVector)CVar2.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e1038` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5e1038` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5e1038` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5e1038` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e1054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 5 | `0x5e1054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e1054` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 7 | `0x5e1064` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5e1068` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5e106c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5e1070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x5e1070` | **CBRANCH** | `` | `(ram, 0x5e1080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5e1070` | **INT_RIGHT** | `(unique, 0x1000005a, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x5e1070` | **INT_AND** | `(unique, 0x1000005b, 1)` | `(unique, 0x1000005a, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x5e1074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e1074` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5e1074` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e1074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5e1078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e107c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x5e107c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x5e107c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x5e107c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x5e1080` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 24 | `0x5e1080` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x5e1080` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5e1080` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5e1080` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5e1080` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5e1080` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5e1080` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e1080` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e1080` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e1080` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5e1084` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 35 | `0x5e1084` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5e1084` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e1084` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5e1084` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5e1084` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e1084` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5e1084` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000017d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e1088` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x5e1088` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5e1088` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5e1088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5e108c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5e108c` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5e108c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5e108c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e1090` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x5e1094` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 52 | `0x5e1098` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 53 | `0x5e10a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 54 | `0x5e10a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 55 | `0x5e10a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 56 | `0x5e10ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e10c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 58 | `0x5e10c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5e10c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x5e10c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5e10c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5e10c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 68 | `0x5e10c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x5e10c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5e10c4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e10c4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5e10c4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e10c4` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e10c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e10c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x5e10c8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5e10c8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5e10c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5e10d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 80 | `0x5e10d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 81 | `0x5e10d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x5e10d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5e10d8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5e10d8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e10d8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5e10d8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e10d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5e10dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 89 | `0x5e10e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x5e10e0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e10e0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e10e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5e10ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 94 | `0x5e10f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 95 | `0x5e10f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 96 | `0x5e10f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 97 | `0x5e1100` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000024d, 12)` | Return from current function |
| 98 | `0x5e1100` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 99 | `0x5e1100` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 100 | `0x5e1100` | **CAST** | `(unique, 0x1000024d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 105 | 484 | 379 |
| local_50 | (register, 0x5000, 4) | ? | — | 105 | 315 | 210 |
| local_50 | (register, 0x5000, 4) | ? | — | 36 | 315 | 279 |
| local_50 | (register, 0x5000, 4) | ? | — | 266 | 315 | 49 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 484 | 484 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 68 | 266 | 198 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 156 | 270 | 114 |
| local_40 | (register, 0x5000, 4) | ? | — | 124 | 493 | 369 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 493 | 493 | 0 |
| this | (register, 0x4000, 8) | ? | — | 521 | 548 | 27 |
| vecOffset | (VARIABLE, 0x0, 12) | ? | — | 259 | 262 | 3 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 271 | 582 | 311 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| vecOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | 0x5e1080 | FLOAT_SUB@0x5e1090 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 40

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e1038 | — |
| block_1 | BlockNode | B1 | 0x5e1074 | — |
| block_2 | BlockNode | B2 | 0x5e1080 | — |
| stmt_0 | StmtNode | assignment | 0x5e1038 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e1038 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e1038 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e1038 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5e1054 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e1054 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e1054 | 6 |
| expr_13 | ExprNode | (unique, 0x10000245, 8) (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e1064 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e1068 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e106c | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e1070 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005b, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5e1070 | 11 |
| expr_23 | ExprNode | None (ram, 0x5e1080, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e1070 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e1070 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x1000005a, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5e1074 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e1074 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e1074 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e1074 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e1078 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5e107c | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x237... | — | — |
| stmt_40 | StmtNode | assignment | 0x5e107c | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e107c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e107c | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5e1080 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5e1080 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e1080 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e1080 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e1080 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e1080 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e1080 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e1080 | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e1080 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e1080 | 32 |
| expr_65 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e1080 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5e1084 | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5e1084 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e1084 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e1084 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e1084 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e1084 | 39 |
| expr_79 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e1084 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e1084 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000017d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5e1088 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e1088 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5e1088 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e1088 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5e108c | 46 |
| expr_93 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e108c | 47 |
| expr_95 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e108c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5e108c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e1090 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e1094 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e1098 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e10a0 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e10a4 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5e10a8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e10ac | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5e10c0 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5e10c0 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e10c0 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e10c0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e10c0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e10c0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e10c0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e10c0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e10c0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e10c0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5060, 4), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | load | 0x5e10c4 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5e10c4 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e10c4 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e10c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e10c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e10c4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e10c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e10c4 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x5e10c8 | 75 |
| expr_151 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e10c8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e10c8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e10c8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e10d4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | load | 0x5e10d8 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5e10d8 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e10d8 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e10d8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000125, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e10d8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e10d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5e10d8 | 86 |
| expr_173 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e10d8 | 87 |
| expr_175 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e10dc | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5e10e0 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e10e0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e10e0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e10e0 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5e10ec | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e10f0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e10f4 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e10f8 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | return | 0x5e1100 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (unique, 0x1000024d, 12) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e1100 | 98 |
| expr_197 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5e1100 | 99 |
| expr_199 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e1100 | 100 |
| expr_201 | ExprNode | (unique, 0x1000024d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e1038 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5e1038 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5e1038 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5e1038 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x5e1054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 5 | 0x5e1054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 6 | 0x5e1054 | (unique, 0x10000245, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000245, 8) | (unique, 0xbc00, 8) | inferred |
| 7 | 0x5e1064 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5e1068 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5e106c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5e1070 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005b, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5e1070 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e1080, 1) |  | (ram, 0x5e1080, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5e1070 | (unique, 0x1000005a, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000005a, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 13 | 0x5e1070 | (unique, 0x1000005b, 1) = int_and((unique, 0x1000005a, 1), (const, 0x1, 1)) | (unique, 0x1000005b, 1) | (unique, 0x1000005a, 1), (const, 0x1, 1) | inferred |
| 14 | 0x5e1074 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e1074 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5e1074 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5e1074 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5e1078 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 19 | 0x5e107c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x5e107c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 21 | 0x5e107c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 22 | 0x5e107c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 23 | 0x5e1080 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 24 | 0x5e1080 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x5e1080 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x5e1080 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x5e1080 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x5e1080 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 29 | 0x5e1080 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e1080 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 31 | 0x5e1080 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5e1080 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5e1080 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5e1084 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 35 | 0x5e1084 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5e1084 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 37 | 0x5e1084 | (unique, 0x100000ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5e1084 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 39 | 0x5e1084 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5e1084 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5e1084 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000017d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5e1088 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x5e1088 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 44 | 0x5e1088 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5e1088 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5e108c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5e108c | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 48 | 0x5e108c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5e108c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5e1090 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x5e1094 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x5e1098 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x5e10a0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 54 | 0x5e10a4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x5e10a8 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 56 | 0x5e10ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 57 | 0x5e10c0 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 58 | 0x5e10c0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 59 | 0x5e10c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 60 | 0x5e10c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 61 | 0x5e10c0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x9c, 4) | inferred |
| 62 | 0x5e10c0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x9c, 4) | inferred |
| 63 | 0x5e10c0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x5e10c0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x9c, 4) | inferred |
| 65 | 0x5e10c0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x9c, 4) | inferred |
| 66 | 0x5e10c0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5060, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5060, 4), (const, 0x9c, 4) | inferred |
| 67 | 0x5e10c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 68 | 0x5e10c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x5e10c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 70 | 0x5e10c4 | (unique, 0x100000f5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5e10c4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 72 | 0x5e10c4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5e10c4 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5e10c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 75 | 0x5e10c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x5e10c8 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 77 | 0x5e10c8 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5e10c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5e10d4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x5e10d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 81 | 0x5e10d8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x5e10d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 83 | 0x5e10d8 | (unique, 0x10000125, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5e10d8 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 85 | 0x5e10d8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5e10d8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e10d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5e10dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 89 | 0x5e10e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x5e10e0 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 91 | 0x5e10e0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5e10e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 93 | 0x5e10ec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 94 | 0x5e10f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x5e10f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 96 | 0x5e10f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x5e1100 | return (unique, 0x1000024d, 12) |  | (const, 0x0, 8), (unique, 0x1000024d, 12) | inferred |
| 98 | 0x5e1100 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 99 | 0x5e1100 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x5e1100 | (unique, 0x1000024d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000024d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1038\n0x5e1070"]
    BB1["Block 1\n0x5e1074\n0x5e107c"]
    BB2["Block 2\n0x5e1080\n0x5e1100"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e1038 | 0x5e1070 | 0 | 2 |
| 1 | 0x5e1074 | 0x5e107c | 1 | 1 |
| 2 | 0x5e1080 | 0x5e1100 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5e1038\n0x5e1073"]
    BB1["Block 1\n0x5e1074\n0x5e107f"]
    BB2["Block 2\n0x5e1080\n0x5e1103"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e1038 | 0x5e1073 | 15 |
| 1 | 0x5e1074 | 0x5e107f | 3 |
| 2 | 0x5e1080 | 0x5e1103 | 33 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | vecOffset | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000024d |

## Call Graph

```mermaid
flowchart LR
    GetSpeed["GetSpeed"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> GetSpeed
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> GetSpeed
    GetSpeed_caller["GetSpeed"]
    GetSpeed_caller --> GetSpeed
    ApplyCollisionAlt_caller["ApplyCollisionAlt"]
    ApplyCollisionAlt_caller --> GetSpeed
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> GetSpeed
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> GetSpeed
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> GetSpeed
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> GetSpeed
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> GetSpeed
    ApplySpringDampening_caller["ApplySpringDampening"]
    ApplySpringDampening_caller --> GetSpeed
    ApplySpringDampeningOld_caller["ApplySpringDampeningOld"]
    ApplySpringDampeningOld_caller --> GetSpeed
    Multiply3x3_callee["Multiply3x3"]
    GetSpeed -->|"call"| Multiply3x3_callee
    CrossProduct_callee["CrossProduct"]
    GetSpeed -->|"call"| CrossProduct_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e76fc` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `GetSpeed` | `CPhysical` | `0x324de0` |
| `ApplyCollisionAlt` | `CPhysical` | `0x5e7108` |
| `ApplyCollision` | `CPhysical` | `0x5e5598` |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplyFriction` | `CPhysical` | `0x5e9248` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |
| `ApplySpringDampening` | `CPhysical` | `0x5e8f4c` |
| `ApplySpringDampeningOld` | `CPhysical` | `0x5e9120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x5e107c` | No | Yes | Multiply3x3 |
| `CrossProduct` | `—` | `0x31aad0` | `0x5e10c0` | No | Yes | CrossProduct |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437a0` | — | — | DATA | No | Yes |
| `0x324dec` | CPhysical::GetSpeed | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878dc0` | — | — | INDIRECTION | No | Yes |
| `0x8d17b8` | — | — | DATA | No | Yes |
| `0x5e1abc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5ad0` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5b34` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5c58` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5e48` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5fa4` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5604` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e71b4` | CPhysical::ApplyCollisionAlt | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7774` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7c58` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e81e0` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e827c` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e82b0` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8344` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e92dc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e92fc` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9544` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e971c` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8fa0` | CPhysical::ApplySpringDampening | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e916c` | CPhysical::ApplySpringDampeningOld | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ea638` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
