# Function: `ExtinguishAllCarFiresInArea`

> **Qualified Name:** `CWorld::ExtinguishAllCarFiresInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611280` |
| **Signature** | `void ExtinguishAllCarFiresInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x611280` .. `0x611347` |

## Function Metadata

**Comment:**

World.cpp:5139
DWARF DIE: adc9cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611280
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ExtinguishAllCarFiresInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtinguishCarFire @ 0x31ba70 | CVehicle
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5139
   DWARF DIE: adc9cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ExtinguishAllCarFiresInArea(CVector Centre,float Radius)

{
  CVehicle *this;
  CSimpleTransform *pCVar1;
  uint uVar2;
  CVehiclePool *pCVar3;
  CMatrix *pCVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Unresolved local var: CVehiclePool * pVehPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: float DistSqr@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  uVar2 = CPools::ms_pVehiclePool->m_nSize;
  if (0 < (int)uVar2) {
    lVar5 = 0;
    uVar6 = 0;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((-1 < (char)pCVar3->m_aFlags[uVar6]) &&
         (this = (CVehicle *)(*pCVar3->m_aStorage + lVar5), this != (CVehicle *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        fVar8 = Centre.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
        fVar7 = Centre.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
        fVar9 = Centre.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
        if (fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 < Radius * Radius) {
          CVehicle::ExtinguishCarFire(this);
        }
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0xc68;
    } while (uVar2 != uVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611280` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x611280` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x611280` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x611280` | **COPY** | `(unique, 0x10000154, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6112b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6112b0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x6112b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6112b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000016c, 4)` | Signed integer less-than (<) |
| 8 | `0x6112b8` | **CBRANCH** | `` | `(ram, 0x611330, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6112b8` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 10 | `0x6112bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6112c0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6112c4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 13 | `0x6112c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6112c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6112c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6112c8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6112c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6112cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6112cc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6112d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000170, 1)` | Signed integer less-than (<) |
| 21 | `0x6112d0` | **CBRANCH** | `` | `(ram, 0x611320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6112d0` | **CAST** | `(unique, 0x10000170, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x6112d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 24 | `0x6112d4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6112d8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6112d8` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6112d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 28 | `0x6112dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6112dc` | **CBRANCH** | `` | `(ram, 0x611320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6112e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6112e0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6112e0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6112e0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6112e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6112e4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6112e4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6112e4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6112e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6112e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6112ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x6112f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6112f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6112f0` | **COPY** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x6112f0` | **COPY** | `(unique, 0x10000164, 8)` | `(unique, 0x10000179, 8)` | Direct copy/assignment of a value |
| 45 | `0x6112f0` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 46 | `0x6112f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 47 | `0x6112f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x6112f4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6112f4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6112f4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6112f4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6112f4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6112f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6112f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6112f8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6112f8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6112f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6112fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 59 | `0x611300` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 60 | `0x611304` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x611308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x611308` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x61130c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 64 | `0x611310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x611310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x611314` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 67 | `0x611318` | **CBRANCH** | `` | `(ram, 0x611320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 68 | `0x61131c` | **CALL** | `` | `(ram, 0x31ba70, 8), (unique, 0x24100, 8)` | Direct function call |
| 69 | `0x61131c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x611320` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x611320` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x611324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 73 | `0x611328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xc68, 8)` | Integer addition |
| 74 | `0x61132c` | **CBRANCH** | `` | `(ram, 0x6112c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x611330` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x611344` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 77 | `0x611344` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 200 | 395 | 195 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 200 | 607 | 407 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 62 | 395 | 333 |
| Radius | (register, 0x5060, 4) | ? | — | 64 | 64 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 94 | 600 | 506 |
| pCVar3 | (unique, 0x10000154, 8) | ? | — | 594 | 626 | 32 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 48 | 629 | 581 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 320 | 604 | 284 |
| pCVar1 | (unique, 0x1000015c, 8) | ? | — | 320 | 627 | 307 |
| pCVar1 | (unique, 0x10000164, 8) | ? | — | 320 | 628 | 308 |
| this | (unique, 0x24100, 8) | ? | — | 91 | 631 | 540 |
| fVar9 | (register, 0x5020, 4) | ? | — | 158 | 163 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 141 | 151 | 10 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 249 | 252 | 3 |
| fVar7 | (register, 0x5000, 4) | ? | — | 146 | 156 | 10 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 184 | 397 | 213 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 74 | 397 | 323 |
| uVar6 | (register, 0x40b0, 8) | ? | — | 63 | 397 | 334 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a8, 8) | 0x6112c8 | PTRADD@0x6112d8, INT_ADD@0x611328 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6112f0 | PTRSUB@0x6112f4, PTRSUB@0x6112f4, PTRSUB@0x6112f8 |
| uVar6 | (register, 0x40b0, 8) | 0x6112c8 | PTRADD@0x6112cc, INT_ADD@0x611320 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 51

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611280 | — |
| block_1 | BlockNode | B1 | 0x6112bc | — |
| block_2 | BlockNode | B2 | 0x6112c8 | — |
| block_3 | BlockNode | B3 | 0x6112d4 | — |
| block_4 | BlockNode | B4 | 0x6112e0 | — |
| block_5 | BlockNode | B5 | 0x6112f0 | — |
| block_6 | BlockNode | B6 | 0x6112f0 | — |
| block_7 | BlockNode | B7 | 0x61131c | — |
| block_8 | BlockNode | B8 | 0x611320 | — |
| block_9 | BlockNode | B9 | 0x611330 | — |
| stmt_0 | StmtNode | assignment | 0x611280 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x611280 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x611280 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x611280 | 3 |
| expr_7 | ExprNode | (unique, 0x10000154, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6112b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6112b0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6112b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6112b8 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000016c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6112b8 | 8 |
| expr_17 | ExprNode | None (ram, 0x611330, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6112b8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6112bc | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6112c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6112c4 | 12 |
| expr_25 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | load | 0x6112c8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6112c8 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6112c8 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6112c8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6112c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6112cc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x6112cc | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6112d0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000170, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6112d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x611320, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6112d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000170, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6112d4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6112d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6112d8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6112d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000b4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x6112d8 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000171, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6112dc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6112dc | 29 |
| expr_59 | ExprNode | None (ram, 0x611320, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6112e0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6112e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6112e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6112e0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6112e0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6112e4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000074, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6112e4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6112e4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6112e4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6112e8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6112ec | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6112f0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6112f0 | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6112f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6112f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000179, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6112f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000179, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6112f4 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6112f4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6112f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6112f4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000094, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6112f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6112f4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6112f4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6112f4 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6112f8 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6112f8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6112f8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6112f8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6112fc | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x611300 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x611304 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x611308 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x611308 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61130c | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x611310 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x611310 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x611314 | 66 |
| expr_133 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x611318 | 67 |
| expr_135 | ExprNode | None (ram, 0x611320, 1), (register, 0x100, 1) | — | — |
| stmt_136 | StmtNode | call | 0x61131c | 68 |
| expr_137 | ExprNode | None (ram, 0x31ba70, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61131c | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xb4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x611320 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x611320 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_144 | StmtNode | assignment | 0x611324 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x611328 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xc68, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x61132c | 74 |
| expr_149 | ExprNode | None (ram, 0x6112c8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x611330 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_152 | StmtNode | return | 0x611344 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x611344 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611280 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x611280 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x611280 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x611280 | (unique, 0x10000154, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000154, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 4 | 0x6112b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6112b0 | (register, 0x40a0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x6112b0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6112b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000016c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000016c, 4) | inferred |
| 8 | 0x6112b8 | if ((unique, 0x2400, 1)) goto (ram, 0x611330, 1) |  | (ram, 0x611330, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x6112b8 | (unique, 0x1000016c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000016c, 4) | (unique, 0x48f00, 4) | inferred |
| 10 | 0x6112bc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6112c0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6112c4 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x6112c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6112c8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6112c8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6112c8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 17 | 0x6112c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6112cc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6112cc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6112d0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000170, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000170, 1) | inferred |
| 21 | 0x6112d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x611320, 1) |  | (ram, 0x611320, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6112d0 | (unique, 0x10000170, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000170, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x6112d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 24 | 0x6112d4 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6112d8 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6112d8 | (unique, 0x10000171, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6112d8 | (unique, 0x24100, 8) = cast((unique, 0x10000171, 8)) | (unique, 0x24100, 8) | (unique, 0x10000171, 8) | inferred |
| 28 | 0x6112dc | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6112dc | if ((unique, 0x31600, 1)) goto (ram, 0x611320, 1) |  | (ram, 0x611320, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6112e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6112e0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6112e0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6112e0 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6112e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x18, 8) | inferred |
| 35 | 0x6112e4 | (unique, 0x10000074, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6112e4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6112e4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6112e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6112e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x6112ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6112f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x6112f0 | (unique, 0x3b500, 8) = phi((unique, 0x1000015c, 8), (unique, 0x10000164, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | inferred |
| 43 | 0x6112f0 | (unique, 0x1000015c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x6112f0 | (unique, 0x10000164, 8) = copy((unique, 0x10000179, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000179, 8) | inferred |
| 45 | 0x6112f0 | (unique, 0x10000179, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000179, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6112f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 47 | 0x6112f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x6112f4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6112f4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6112f4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6112f4 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6112f4 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6112f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6112f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6112f8 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6112f8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6112f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6112fc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x611300 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x611304 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x611308 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x611308 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x61130c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x611310 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x611310 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x611314 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 67 | 0x611318 | if ((register, 0x100, 1)) goto (ram, 0x611320, 1) |  | (ram, 0x611320, 1), (register, 0x100, 1) | inferred |
| 68 | 0x61131c | (ram, 0x31ba70, 8)((unique, 0x24100, 8)) |  | (ram, 0x31ba70, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x61131c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xb4, 4) | inferred |
| 70 | 0x611320 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 71 | 0x611320 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 72 | 0x611324 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x611328 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0xc68, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xc68, 8) | exact |
| 74 | 0x61132c | if ((register, 0x108, 1)) goto (ram, 0x6112c8, 1) |  | (ram, 0x6112c8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x611330 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 76 | 0x611344 | return  |  | (const, 0x0, 8) | inferred |
| 77 | 0x611344 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x611280\n0x6112b8"]
    BB1["Block 1\n0x6112bc\n0x6112c4"]
    BB2["Block 2\n0x6112c8\n0x6112d0"]
    BB3["Block 3\n0x6112d4\n0x6112dc"]
    BB4["Block 4\n0x6112e0\n0x6112f0"]
    BB5["Block 5\n0x6112f0\n0x6112f0"]
    BB6["Block 6\n0x6112f0\n0x611318"]
    BB7["Block 7\n0x61131c\n0x61131c"]
    BB8["Block 8\n0x611320\n0x61132c"]
    BB9["Block 9\n0x611330\n0x611344"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611280 | 0x6112b8 | 0 | 2 |
| 1 | 0x6112bc | 0x6112c4 | 1 | 1 |
| 2 | 0x6112c8 | 0x6112d0 | 2 | 2 |
| 3 | 0x6112d4 | 0x6112dc | 1 | 2 |
| 4 | 0x6112e0 | 0x6112f0 | 1 | 2 |
| 5 | 0x6112f0 | 0x6112f0 | 1 | 1 |
| 6 | 0x6112f0 | 0x611318 | 2 | 2 |
| 7 | 0x61131c | 0x61131c | 1 | 1 |
| 8 | 0x611320 | 0x61132c | 4 | 2 |
| 9 | 0x611330 | 0x611344 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x611280\n0x6112bb"]
    BB1["Block 1\n0x6112bc\n0x6112c7"]
    BB2["Block 2\n0x6112c8\n0x6112d3"]
    BB3["Block 3\n0x6112d4\n0x6112df"]
    BB4["Block 4\n0x6112e0\n0x61131b"]
    BB5["Block 5\n0x61131c\n0x61131f"]
    BB6["Block 6\n0x611320\n0x61132f"]
    BB7["Block 7\n0x611330\n0x611347"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611280 | 0x6112bb | 15 |
| 1 | 0x6112bc | 0x6112c7 | 3 |
| 2 | 0x6112c8 | 0x6112d3 | 3 |
| 3 | 0x6112d4 | 0x6112df | 3 |
| 4 | 0x6112e0 | 0x61131b | 15 |
| 5 | 0x61131c | 0x61131f | 1 |
| 6 | 0x611320 | 0x61132f | 4 |
| 7 | 0x611330 | 0x611347 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtinguishAllCarFiresInArea["ExtinguishAllCarFiresInArea"]
    ExtinguishAllCarFiresInArea_caller["ExtinguishAllCarFiresInArea"]
    ExtinguishAllCarFiresInArea_caller --> ExtinguishAllCarFiresInArea
    ExtinguishCarFire_callee["ExtinguishCarFire"]
    ExtinguishAllCarFiresInArea -->|"call"| ExtinguishCarFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtinguishAllCarFiresInArea` | `CWorld` | `0x325750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtinguishCarFire` | `CVehicle` | `0x31ba70` | `0x61131c` | No | Yes | ExtinguishCarFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c58` | — | — | DATA | No | Yes |
| `0x32575c` | CWorld::ExtinguishAllCarFiresInArea | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879dc0` | — | — | INDIRECTION | No | Yes |
| `0x8d5bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::ExtinguishAllCarFiresInArea | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

