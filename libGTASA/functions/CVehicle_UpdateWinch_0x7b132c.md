# Function: `UpdateWinch`

> **Qualified Name:** `CVehicle::UpdateWinch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b132c` |
| **Signature** | `void UpdateWinch(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7b132c` .. `0x7b1403` |

## Function Metadata

**Comment:**

Vehicle.cpp:8515
DWARF DIE: 11cd67b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateWinch(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b132c
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void UpdateWinch(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindRope @ 0x3192d0 | CRopes
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterRope @ 0x319770 | CRopes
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
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:8515
   DWARF DIE: 11cd67b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateWinch(CVehicle * this) */

void __thiscall CVehicle::UpdateWinch(CVehicle *this)

{
  undefined1 *ID;
  byte bVar1;
  Int32 IVar2;
  UInt8 ArgFixedAtNode;
  float fVar3;
  float fVar4;
  CVector Coors;
  RwV3d local_40;
  
                    /* Unresolved local var: float RopeZOffset@[???]
                       Unresolved local var: UInt32 FixedAtNode@[???]
                       Unresolved local var: u_native RopeID@[???]
                       Unresolved local var: Int32 RopeIndex@[???]
                       Unresolved local var: CVector RopeBase@[???] */
  bVar1 = (byte)this->field_0x61a >> 5 & 3;
  if (bVar1 != 0) {
    fVar4 = *(float *)(&DAT_008623b8 + (ulong)(bVar1 == 3) * 4);
    ID = (undefined1 *)((long)&(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat + 5);
    IVar2 = CRopes::FindRope((u_native)ID);
    if (IVar2 < 0) {
      ArgFixedAtNode = '\0';
    }
    else {
      fVar3 = CRopes::aRopes[IVar2].m_fWinchHeight;
      fVar4 = fVar4 + (fVar3 * CRopes::aRopes[IVar2].m_RopeLength -
                      CRopes::aRopes[IVar2].m_SegmentLength * (float)(int)(fVar3 * 32.0));
      ArgFixedAtNode = (UInt8)(int)(fVar3 * 32.0);
    }
    local_40.x = 0.0;
    local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_40.z = fVar4;
    Coors = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                      (CVector *)&local_40);
    CRopes::RegisterRope
              ((u_native)ID,(byte)this->field_0x61a >> 5 & 3,Coors,false,ArgFixedAtNode,true,
               &this->super_CPhysical,20000);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b132c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b1348` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7b1348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b134c` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x1000017c, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x7b134c` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x10000047, 1), (const, 0x3, 1)` | Bitwise AND |
| 5 | `0x7b134c` | **CAST** | `(unique, 0x1000017c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 6 | `0x7b1350` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7b1350` | **CBRANCH** | `` | `(ram, 0x7b13ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b1354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000004e, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 9 | `0x7b135c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7b1364` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 11 | `0x7b1364` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7b1364` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 13 | `0x7b1364` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x8623b8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b1364` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 15 | `0x7b1368` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b1368` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b1368` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b1368` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000128, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b1368` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x5, 8)` | Integer addition |
| 20 | `0x7b1368` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 21 | `0x7b1368` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 22 | `0x7b1370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3192d0, 8), (unique, 0x10000195, 8)` | Direct function call |
| 23 | `0x7b1370` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x7b1374` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x7b1374` | **CBRANCH** | `` | `(ram, 0x7b13b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7b1384` | **INT_SEXT** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7b1384` | **INT_SEXT** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7b1384` | **INT_SEXT** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x7b1388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7b1388` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b1388` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000160, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7b1388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b138c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7b138c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b138c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000068, 8), (unique, 0x10000168, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7b138c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7b1390` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7b1390` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7b1390` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000058, 8), (unique, 0x10000170, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7b1390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b1394` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 42 | `0x7b1394` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 43 | `0x7b1398` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 44 | `0x7b139c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x7b13a0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 46 | `0x7b13a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 47 | `0x7b13a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 48 | `0x7b13a8` | **FLOAT_MULT** | `(unique, 0x174200, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 49 | `0x7b13a8` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x174200, 4)` | P-code operation |
| 50 | `0x7b13a8` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x7b13ac` | **BRANCH** | `` | `(ram, 0x7b13b4, 1)` | Unconditional jump to target address |
| 52 | `0x7b13b0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x7b13b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7b13b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7b13b4` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7b13b4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b13b4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b13b4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7b13b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b13bc` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 61 | `0x7b13bc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b13bc` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7b13c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8)` | Direct function call |
| 64 | `0x7b13c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7b13c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000178, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7b13c4` | **COPY** | `(unique, 0x10000178, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 67 | `0x7b13c4` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 68 | `0x7b13c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x7b13c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7b13d8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000004c, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x7b13d8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 72 | `0x7b13d8` | **INT_RIGHT** | `(unique, 0x1000004c, 1)` | `(unique, 0x100001a5, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x7b13d8` | **CAST** | `(unique, 0x100001a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 74 | `0x7b13e8` | **CALL** | `` | `(ram, 0x319770, 8), (unique, 0x100001a6, 8), (unique, 0x81f00, 4), (V...` | Direct function call |
| 75 | `0x7b13e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b13e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7b13e8` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x7b13e8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b1400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 145 | 165 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 516 | 594 | 78 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 516 | 517 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 517 | 517 | 0 |
| fVar4 | (register, 0x5100, 4) | ? | — | 498 | 597 | 99 |
| fVar4 | (register, 0x5100, 4) | ? | — | 126 | 498 | 372 |
| fVar4 | (register, 0x5100, 4) | ? | — | 60 | 498 | 438 |
| fVar3 | (register, 0x5000, 4) | ? | — | 89 | 132 | 43 |
| ArgFixedAtNode | (register, 0x40a8, 1) | ? | — | 165 | 554 | 389 |
| ArgFixedAtNode | (register, 0x40a8, 1) | ? | — | 552 | 554 | 2 |
| ArgFixedAtNode | (register, 0x40a8, 1) | ? | — | 553 | 554 | 1 |
| IVar2 | (register, 0x4000, 4) | ? | — | 74 | 593 | 519 |
| bVar1 | (unique, 0x1000004e, 1) | ? | — | 36 | 555 | 519 |
| ID | (unique, 0x23700, 8) | ? | — | 601 | 605 | 4 |
| this | (register, 0x4000, 8) | ? | — | 565 | 606 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | 0x7b13b4 | COPY@0x7b13c4 |
| ArgFixedAtNode | (register, 0x40a8, 1) | 0x7b13b4 | CALL@0x7b13e8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b132c | — |
| block_1 | BlockNode | B1 | 0x7b1354 | — |
| block_2 | BlockNode | B2 | 0x7b13b0 | — |
| block_3 | BlockNode | B3 | 0x7b1378 | — |
| block_4 | BlockNode | B4 | 0x7b13b4 | — |
| block_5 | BlockNode | B5 | 0x7b13ec | — |
| stmt_0 | StmtNode | assignment | 0x7b132c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7b1348 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b1348 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b134c | 3 |
| expr_7 | ExprNode | (unique, 0x10000047, 1) (unique, 0x1000017c, 1), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b134c | 4 |
| expr_9 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x10000047, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b134c | 5 |
| expr_11 | ExprNode | (unique, 0x1000017c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b1350 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7b1350 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b13ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b1354 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x1000004e, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b135c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b1364 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b1364 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000050, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_24 | StmtNode | load | 0x7b1364 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b1364 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x8623b8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b1364 | 14 |
| expr_29 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b1368 | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b1368 | 16 |
| expr_33 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b1368 | 17 |
| expr_35 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b1368 | 18 |
| expr_37 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000128, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b1368 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b1368 | 20 |
| expr_41 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000148, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b1368 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7b1370 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x3192d0, 8), (unique, 0x10000195, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b1370 | 23 |
| expr_47 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b1374 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7b1374 | 25 |
| expr_51 | ExprNode | None (ram, 0x7b13b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b1384 | 26 |
| expr_53 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b1384 | 27 |
| expr_55 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b1384 | 28 |
| expr_57 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x7b1388 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b1388 | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b1388 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000078, 8), (unique, 0x10000160, 8), (co... | — | — |
| stmt_64 | StmtNode | assignment | 0x7b1388 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x330, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b138c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b138c | 34 |
| expr_69 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b138c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000068, 8), (unique, 0x10000168, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x7b138c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x310, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7b1390 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b1390 | 38 |
| expr_77 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b1390 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000058, 8), (unique, 0x10000170, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x7b1390 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x30c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b1394 | 41 |
| expr_83 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b1394 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b1398 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b139c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b13a0 | 45 |
| expr_91 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b13a0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b13a4 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b13a8 | 48 |
| expr_97 | ExprNode | (unique, 0x174200, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b13a8 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 4) (unique, 0x174200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b13a8 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7b13ac | 51 |
| expr_103 | ExprNode | None (ram, 0x7b13b4, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b13b0 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7b13b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b13b4 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b13b4 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b13b4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b13b4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b13b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b13b4 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b13bc | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x7b13bc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b13bc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x7b13c4 | 63 |
| expr_127 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_128 | StmtNode | assignment | 0x7b13c4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b13c4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x10000178, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b13c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000178, 4) (register, 0x5100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b13c4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019d, 8) (register, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7b13c8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b13c8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x61a, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b13d8 | 70 |
| expr_141 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000004c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b13d8 | 71 |
| expr_143 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b13d8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x100001a5, 1), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b13d8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | call | 0x7b13e8 | 74 |
| expr_149 | ExprNode | None (ram, 0x319770, 8), (unique, 0x100001a6, 8), (unique, 0x81f00, 4), (VARI... | — | — |
| stmt_150 | StmtNode | assignment | 0x7b13e8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b13e8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b13e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b13e8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | return | 0x7b1400 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b132c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x7b1348 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7b1348 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 3 | 0x7b134c | (unique, 0x10000047, 1) = int_right((unique, 0x1000017c, 1), (const, 0x5, 4)) | (unique, 0x10000047, 1) | (unique, 0x1000017c, 1), (const, 0x5, 4) | inferred |
| 4 | 0x7b134c | (unique, 0x1000004e, 1) = int_and((unique, 0x10000047, 1), (const, 0x3, 1)) | (unique, 0x1000004e, 1) | (unique, 0x10000047, 1), (const, 0x3, 1) | inferred |
| 5 | 0x7b134c | (unique, 0x1000017c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000017c, 1) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7b1350 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7b1350 | if ((unique, 0x31500, 1)) goto (ram, 0x7b13ec, 1) |  | (ram, 0x7b13ec, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7b1354 | (register, 0x108, 1) = int_equal((unique, 0x1000004e, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x1000004e, 1), (const, 0x3, 1) | inferred |
| 9 | 0x7b135c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 10 | 0x7b1364 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x7b1364 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 12 | 0x7b1364 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 13 | 0x7b1364 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x8623b8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x8623b8, 8) | inferred |
| 14 | 0x7b1364 | (unique, 0x1000017d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1a5600, 8) | inferred |
| 15 | 0x7b1368 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b1368 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b1368 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b1368 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x18, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000128, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7b1368 | (unique, 0x1000018d, 8) = (unique, 0x10000185, 8) + (const, 0x5, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x5, 8) | exact |
| 20 | 0x7b1368 | (unique, 0x10000185, 8) = cast((unique, 0x10000148, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000148, 8) | inferred |
| 21 | 0x7b1368 | (unique, 0x23700, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018d, 8) | inferred |
| 22 | 0x7b1370 | (register, 0x4000, 4) = (ram, 0x3192d0, 8)((unique, 0x10000195, 8)) | (register, 0x4000, 4) | (ram, 0x3192d0, 8), (unique, 0x10000195, 8) | inferred |
| 23 | 0x7b1370 | (unique, 0x10000195, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7b1374 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7b1374 | if ((unique, 0x30c00, 1)) goto (ram, 0x7b13b0, 1) |  | (ram, 0x7b13b0, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x7b1384 | (unique, 0x10000160, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000160, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x7b1384 | (unique, 0x10000168, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000168, 8) | (register, 0x4000, 4) | inferred |
| 28 | 0x7b1384 | (unique, 0x10000170, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000170, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x7b1388 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7b1388 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 31 | 0x7b1388 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000078, 8), (unique, 0x10000160, 8), (const, 0x340, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000078, 8), (unique, 0x10000160, 8), (const, 0x340, 8) | inferred |
| 32 | 0x7b1388 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x330, 8) | inferred |
| 33 | 0x7b138c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7b138c | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 35 | 0x7b138c | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x10000168, 8), (const, 0x340, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000068, 8), (unique, 0x10000168, 8), (const, 0x340, 8) | inferred |
| 36 | 0x7b138c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x310, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x310, 8) | inferred |
| 37 | 0x7b1390 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7b1390 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 39 | 0x7b1390 | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000058, 8), (unique, 0x10000170, 8), (const, 0x340, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000058, 8), (unique, 0x10000170, 8), (const, 0x340, 8) | inferred |
| 40 | 0x7b1390 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x30c, 8) | inferred |
| 41 | 0x7b1394 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 42 | 0x7b1394 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 43 | 0x7b1398 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 44 | 0x7b139c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x7b13a0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x7b13a0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x7b13a4 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x7b13a8 | (unique, 0x174200, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x174200, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 49 | 0x7b13a8 | (register, 0x40a8, 4) = trunc((unique, 0x174200, 4)) | (register, 0x40a8, 4) | (unique, 0x174200, 4) | inferred |
| 50 | 0x7b13a8 | (register, 0x40a8, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x40a8, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7b13ac | branch((ram, 0x7b13b4, 1)) |  | (ram, 0x7b13b4, 1) | inferred |
| 52 | 0x7b13b0 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x7b13b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7b13b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 55 | 0x7b13b4 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 56 | 0x7b13b4 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7b13b4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7b13b4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7b13b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 60 | 0x7b13bc | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 61 | 0x7b13bc | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7b13bc | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7b13c4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000019d, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000019d, 8) | inferred |
| 64 | 0x7b13c4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x91, 4) | inferred |
| 65 | 0x7b13c4 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x10000178, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x10000178, 4), (const, 0x91, 4) | inferred |
| 66 | 0x7b13c4 | (unique, 0x10000178, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000178, 4) | (register, 0x5100, 4) | inferred |
| 67 | 0x7b13c4 | (unique, 0x1000019d, 8) = cast((register, 0x8, 8)) | (unique, 0x1000019d, 8) | (register, 0x8, 8) | inferred |
| 68 | 0x7b13c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x7b13c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x61a, 8) | inferred |
| 70 | 0x7b13d8 | (unique, 0x81900, 4) = int_zext((unique, 0x1000004c, 1)) | (unique, 0x81900, 4) | (unique, 0x1000004c, 1) | inferred |
| 71 | 0x7b13d8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 72 | 0x7b13d8 | (unique, 0x1000004c, 1) = int_right((unique, 0x100001a5, 1), (const, 0x5, 4)) | (unique, 0x1000004c, 1) | (unique, 0x100001a5, 1), (const, 0x5, 4) | inferred |
| 73 | 0x7b13d8 | (unique, 0x100001a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a5, 1) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x7b13e8 | (ram, 0x319770, 8)((unique, 0x100001a6, 8), (unique, 0x81f00, 4), (VARIABLE, 0x0, 12), (const, 0x0, 1), (register, 0x40a8, 1), (const, 0x1, 1), (unique, 0x100001ae, 8), (const, 0x4e20, 4)) |  | (ram, 0x319770, 8), (unique, 0x100001a6, 8), (unique, 0x81f00, 4), ... | inferred |
| 75 | 0x7b13e8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | inferred |
| 76 | 0x7b13e8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 77 | 0x7b13e8 | (unique, 0x100001a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x7b13e8 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7b1400 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b132c\n0x7b1350"]
    BB1["Block 1\n0x7b1354\n0x7b1374"]
    BB2["Block 2\n0x7b13b0\n0x7b13b0"]
    BB3["Block 3\n0x7b1378\n0x7b13ac"]
    BB4["Block 4\n0x7b13b4\n0x7b13e8"]
    BB5["Block 5\n0x7b13ec\n0x7b1400"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b132c | 0x7b1350 | 0 | 2 |
| 1 | 0x7b1354 | 0x7b1374 | 1 | 2 |
| 2 | 0x7b13b0 | 0x7b13b0 | 1 | 1 |
| 3 | 0x7b1378 | 0x7b13ac | 1 | 1 |
| 4 | 0x7b13b4 | 0x7b13e8 | 2 | 1 |
| 5 | 0x7b13ec | 0x7b1400 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7b132c\n0x7b1353"]
    BB1["Block 1\n0x7b1354\n0x7b1377"]
    BB2["Block 2\n0x7b1378\n0x7b13af"]
    BB3["Block 3\n0x7b13b0\n0x7b13b3"]
    BB4["Block 4\n0x7b13b4\n0x7b13eb"]
    BB5["Block 5\n0x7b13ec\n0x7b1403"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b132c | 0x7b1353 | 10 |
| 1 | 0x7b1354 | 0x7b1377 | 9 |
| 2 | 0x7b1378 | 0x7b13af | 14 |
| 3 | 0x7b13b0 | 0x7b13b3 | 1 |
| 4 | 0x7b13b4 | 0x7b13eb | 14 |
| 5 | 0x7b13ec | 0x7b1403 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3192d0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x319770, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateWinch["UpdateWinch"]
    UpdateWinch_caller["UpdateWinch"]
    UpdateWinch_caller --> UpdateWinch
    FindRope_callee["FindRope"]
    UpdateWinch -->|"call"| FindRope_callee
    operator__callee["operator*"]
    UpdateWinch -->|"call"| operator__callee
    RegisterRope_callee["RegisterRope"]
    UpdateWinch -->|"call"| RegisterRope_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateWinch` | `CVehicle` | `0x3258d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindRope` | `CRopes` | `0x3192d0` | `0x7b1370` | No | Yes | FindRope |
| `operator*` | `—` | `0x3272a0` | `0x7b13c4` | No | Yes | operator* |
| `RegisterRope` | `CRopes` | `0x319770` | `0x7b13e8` | No | Yes | RegisterRope |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d18` | — | — | DATA | No | Yes |
| `0x3258dc` | CVehicle::UpdateWinch | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885b50` | — | — | INDIRECTION | No | Yes |
| `0x9076f0` | — | — | DATA | No | Yes |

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
