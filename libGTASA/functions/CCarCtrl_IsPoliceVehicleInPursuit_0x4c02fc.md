# Function: `IsPoliceVehicleInPursuit`

> **Qualified Name:** `CCarCtrl::IsPoliceVehicleInPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c02fc` |
| **Signature** | `bool IsPoliceVehicleInPursuit(Int32 Range)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x4c02fc` .. `0x4c0427` |

## Function Metadata

**Comment:**

carctrl.cpp:13095
DWARF DIE: 504525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c02fc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool IsPoliceVehicleInPursuit(Int32 Range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 */

/* carctrl.cpp:13095
   DWARF DIE: 504525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::IsPoliceVehicleInPursuit(Int32 Range)

{
  uint8 *puVar1;
  uint uVar2;
  CVehiclePool *pCVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  StorageType *pauVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar5 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar5 != 0) {
    lVar4 = (long)iVar5;
    lVar6 = lVar4 * 0xc68;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[lVar4]) {
        pauVar7 = pCVar3->m_aStorage;
        if ((((*pauVar7 + lVar6 != (uint8 *)0xc68) && (((*pauVar7 + lVar6)[-0x700] & 1) != 0)) &&
            (uVar2 = (int)(char)pauVar7[-1][lVar6 + 0x4ea] - 2, uVar2 < 0x3f)) &&
           ((1L << ((ulong)uVar2 & 0x3f) & 0x420006420128001fU) != 0)) {
          CVar11 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = pauVar7[-1] + lVar6 + 8;
          if (*(long *)(pauVar7[-1] + lVar6 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar7[-1] + lVar6 + 0x18) + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar9 = CVar11.super_RwV3d.y - *(float *)(puVar1 + 4);
          fVar8 = CVar11.super_RwV3d.x - *(float *)puVar1;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar10 = CVar11.super_RwV3d.z - *(float *)(puVar1 + 8);
          if (SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) <= (float)Range) {
            return true;
          }
        }
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -0xc68;
    } while (iVar5 != 0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c02fc` | **COPY** | `(unique, 0x1000013a, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4c0324` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4c0324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4c0328` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4c0328` | **CBRANCH** | `` | `(ram, 0x4c0400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c0334` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4c0340` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 7 | `0x4c0348` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000078, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x4c034c` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 9 | `0x4c0354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4c0354` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4c0354` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4c0354` | **MULTIEQUAL** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c0354` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c0354` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c0358` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4c0358` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4c035c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000152, 1)` | Signed integer less-than (<) |
| 18 | `0x4c035c` | **CBRANCH** | `` | `(ram, 0x4c03f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c035c` | **CAST** | `(unique, 0x10000152, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 20 | `0x4c0360` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 21 | `0x4c0360` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c0364` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4c0364` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b2, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4c0368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0xc68, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4c036c` | **CBRANCH** | `` | `(ram, 0x4c03f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4c0370` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4c0374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 28 | `0x4c0378` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000077, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x4c0378` | **CBRANCH** | `` | `(ram, 0x4c03f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4c0378` | **INT_AND** | `(unique, 0x10000077, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x4c0380` | **INT_ADD** | `(unique, 0x100000ca, 8)` | `(register, 0x40b8, 8), (const, 0x4ea, 8)` | Integer addition |
| 32 | `0x4c0380` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4c0380` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c0380` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4c0384` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 36 | `0x4c0388` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 37 | `0x4c0388` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4c0388` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000153, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4c0388` | **CAST** | `(unique, 0x10000153, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 40 | `0x4c0390` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3f, 4)` | Unsigned integer less-than (<) |
| 41 | `0x4c0390` | **CBRANCH** | `` | `(ram, 0x4c03f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4c0394` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 43 | `0x4c0394` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 44 | `0x4c0398` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x420006420128001f, 8)` | Bitwise AND |
| 45 | `0x4c039c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4c039c` | **CBRANCH** | `` | `(ram, 0x4c03f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4c03a4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 48 | `0x4c03a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4c03a4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4c03a4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4c03a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c03ac` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Integer addition |
| 53 | `0x4c03ac` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4c03ac` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c03ac` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4c03b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 57 | `0x4c03b0` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 58 | `0x4c03b4` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 59 | `0x4c03b4` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4c03b4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c03b4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4c03b8` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 63 | `0x4c03b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 64 | `0x4c03bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4c03c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4c03c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000142, 8), (unique, 0x1000014a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4c03c0` | **COPY** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 68 | `0x4c03c0` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x4c03c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 70 | `0x4c03c4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 71 | `0x4c03c4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4c03c4` | **CAST** | `(unique, 0x10000164, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 73 | `0x4c03c4` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 74 | `0x4c03c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 75 | `0x4c03c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4c03c8` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x4c03cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 78 | `0x4c03d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 79 | `0x4c03d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 80 | `0x4c03d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 81 | `0x4c03dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x4c03dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4c03e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x4c03e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x4c03e4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 86 | `0x4c03ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 87 | `0x4c03ec` | **CBRANCH** | `` | `(ram, 0x4c0420, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4c03f0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4c03f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x4c03f8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 91 | `0x4c03fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4c03fc` | **CBRANCH** | `` | `(ram, 0x4c0354, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4c0400` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4c0404` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 95 | `0x4c041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x4c041c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x4c041c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 98 | `0x4c041c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x4c041c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 100 | `0x4c041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 193 | 208 | 15 |
| pauVar7 | (register, 0x40c8, 8) | ? | — | 76 | 829 | 753 |
| fVar10 | (register, 0x5040, 4) | ? | — | 203 | 210 | 7 |
| fVar9 | (register, 0x5020, 4) | ? | — | 188 | 198 | 10 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 137 | 282 | 145 |
| Range | (register, 0x4000, 4) | ? | — | 52 | 52 | 0 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 115 | 128 | 13 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 391 | 844 | 453 |
| puVar1 | (unique, 0x10000142, 8) | ? | — | 391 | 838 | 447 |
| puVar1 | (unique, 0x1000014a, 8) | ? | — | 391 | 839 | 448 |
| lVar4 | (unique, 0x10000078, 8) | ? | — | 58 | 738 | 680 |
| lVar4 | (register, 0x4040, 8) | ? | — | 48 | 738 | 690 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 58 | 738 | 680 |
| pCVar3 | (unique, 0x1000013a, 8) | ? | — | 811 | 837 | 26 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 235 | 828 | 593 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 59 | 519 | 460 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 235 | 519 | 284 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 41 | 708 | 667 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 233 | 708 | 475 |
| iVar5 | (register, 0x40a0, 4) | ? | — | 233 | 708 | 475 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Range | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x4c03c0 | CAST@0x4c03c4, PTRADD@0x4c03c4, PTRADD@0x4c03c8 |
| lVar4 | (unique, 0x10000078, 8) | 0x4c0354 | INT_ADD@0x4c0348 |
| lVar6 | (register, 0x40b8, 8) | 0x4c0354 | PTRADD@0x4c0364, INT_ADD@0x4c0380, INT_ADD@0x4c03ac, INT_ADD@0x4c03b4, INT_ADD@0x4c03f8 |
| iVar5 | (register, 0x40a0, 4) | 0x4c0354 | INT_ADD@0x4c03f4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c02fc | — |
| block_1 | BlockNode | B1 | 0x4c032c | — |
| block_2 | BlockNode | B2 | 0x4c0354 | — |
| block_3 | BlockNode | B3 | 0x4c0360 | — |
| block_4 | BlockNode | B4 | 0x4c0370 | — |
| block_5 | BlockNode | B5 | 0x4c037c | — |
| block_6 | BlockNode | B6 | 0x4c0394 | — |
| block_7 | BlockNode | B7 | 0x4c03a0 | — |
| block_8 | BlockNode | B8 | 0x4c03c0 | — |
| block_9 | BlockNode | B9 | 0x4c03c0 | — |
| block_10 | BlockNode | B10 | 0x4c0404 | — |
| block_11 | BlockNode | B11 | 0x4c03f0 | — |
| block_12 | BlockNode | B12 | 0x4c0400 | — |
| stmt_0 | StmtNode | assignment | 0x4c02fc | 0 |
| expr_1 | ExprNode | (unique, 0x1000013a, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4c0324 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c0324 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c0328 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4c0328 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c0400, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c0334 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c0340 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c0348 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000078, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c034c | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4c0354 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c0354 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c0354 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c0354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c0354 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c0354 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c0358 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x4c0358 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c035c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000152, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4c035c | 18 |
| expr_37 | ExprNode | None (ram, 0x4c03f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c035c | 19 |
| expr_39 | ExprNode | (unique, 0x10000152, 1) (unique, 0x4b700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4c0360 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c0360 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c0364 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c0364 | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b2, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c0368 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0xc68, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4c036c | 25 |
| expr_51 | ExprNode | None (ram, 0x4c03f0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c0370 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (... | — | — |
| stmt_54 | StmtNode | load | 0x4c0374 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c0378 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000077, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4c0378 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c03f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c0378 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c0380 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ca, 8) (register, 0x40b8, 8), (const, 0x4ea, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c0380 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4c0380 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c0380 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x100000da, 8), (unique, 0x100000ca, 8), (cons... | — | — |
| stmt_70 | StmtNode | load | 0x4c0384 | 35 |
| expr_71 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c0388 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c0388 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c0388 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (unique, 0x10000153, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c0388 | 39 |
| expr_79 | ExprNode | (unique, 0x10000153, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c0390 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3f, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4c0390 | 41 |
| expr_83 | ExprNode | None (ram, 0x4c03f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c0394 | 42 |
| expr_85 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c0394 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c0398 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x420006420128001f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c039c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4c039c | 46 |
| expr_93 | ExprNode | None (ram, 0x4c03f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4c03a4 | 47 |
| expr_95 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c03a4 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c03a4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c03a4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c03a4 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c03ac | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40b8, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c03ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000102, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x4c03ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c03ac | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (cons... | — | — |
| stmt_112 | StmtNode | load | 0x4c03b0 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c03b0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000154, 8) (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c03b4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c03b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000122, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x4c03b4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c03b4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x4c03b8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c03b8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c03bc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4c03c0 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c03c0 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000142, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c03c0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c03c0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4c03c4 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4c03c4 | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c03c4 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c03c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000164, 8) (unique, 0x3b500, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c03c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4c03c8 | 74 |
| expr_149 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c03c8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c03c8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c03cc | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c03d0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c03d4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c03d8 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c03dc | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c03dc | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4c03e0 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4c03e0 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c03e4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4c03ec | 86 |
| expr_173 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4c03ec | 87 |
| expr_175 | ExprNode | None (ram, 0x4c0420, 1), (unique, 0x2b00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c03f0 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x4c03f4 | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c03f8 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c03fc | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4c03fc | 92 |
| expr_185 | ExprNode | None (ram, 0x4c0354, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c0400 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c0404 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x4c041c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c041c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c041c | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c041c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c041c | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_200 | StmtNode | return | 0x4c041c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c02fc | (unique, 0x1000013a, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000013a, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4c0324 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4c0324 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4c0328 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4c0328 | if ((unique, 0x31500, 1)) goto (ram, 0x4c0400, 1) |  | (ram, 0x4c0400, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c0334 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4c0340 | (register, 0x5100, 4) = int2float((register, 0x4000, 4)) | (register, 0x5100, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x4c0348 | (register, 0x40b0, 8) = (unique, 0x10000078, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000078, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x4c034c | (register, 0x40b8, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x40b8, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 9 | 0x4c0354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4c0354 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 11 | 0x4c0354 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4c0354 | (unique, 0x10000078, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x4c0354 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 14 | 0x4c0354 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4c0358 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4c0358 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4c035c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000152, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000152, 1) | inferred |
| 18 | 0x4c035c | if ((unique, 0x30c00, 1)) goto (ram, 0x4c03f0, 1) |  | (ram, 0x4c03f0, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x4c035c | (unique, 0x10000152, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000152, 1) | (unique, 0x4b700, 1) | inferred |
| 20 | 0x4c0360 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 21 | 0x4c0360 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4c0364 | (unique, 0x100000b2, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4c0364 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b2, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4c0368 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0xc68, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0xc68, 8) | inferred |
| 25 | 0x4c036c | if ((register, 0x108, 1)) goto (ram, 0x4c03f0, 1) |  | (ram, 0x4c03f0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4c0370 | (register, 0x4040, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffff900, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4c0374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 28 | 0x4c0378 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000077, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000077, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4c0378 | if ((unique, 0x30c00, 1)) goto (ram, 0x4c03f0, 1) |  | (ram, 0x4c03f0, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x4c0378 | (unique, 0x10000077, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000077, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x4c0380 | (unique, 0x100000ca, 8) = (register, 0x40b8, 8) + (const, 0x4ea, 8) | (unique, 0x100000ca, 8) | (register, 0x40b8, 8), (const, 0x4ea, 8) | exact |
| 32 | 0x4c0380 | (unique, 0x100000d2, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000d2, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 33 | 0x4c0380 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c0380 | (register, 0x4040, 8) = ptradd((unique, 0x100000da, 8), (unique, 0x100000ca, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100000da, 8), (unique, 0x100000ca, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4c0384 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 36 | 0x4c0388 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 37 | 0x4c0388 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x4c0388 | (register, 0x4040, 4) = int_sext((unique, 0x10000153, 1)) | (register, 0x4040, 4) | (unique, 0x10000153, 1) | inferred |
| 39 | 0x4c0388 | (unique, 0x10000153, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000153, 1) | (unique, 0x4ab00, 1) | inferred |
| 40 | 0x4c0390 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3f, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3f, 4) | inferred |
| 41 | 0x4c0390 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c03f0, 1) |  | (ram, 0x4c03f0, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x4c0394 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 43 | 0x4c0394 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 44 | 0x4c0398 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x420006420128001f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x420006420128001f, 8) | inferred |
| 45 | 0x4c039c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4c039c | if ((unique, 0x31600, 1)) goto (ram, 0x4c03f0, 1) |  | (ram, 0x4c03f0, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4c03a4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 48 | 0x4c03a4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 49 | 0x4c03a4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 50 | 0x4c03a4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 51 | 0x4c03a4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x89, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x89, 4) | inferred |
| 52 | 0x4c03ac | (unique, 0x100000fa, 8) = (register, 0x40b8, 8) + (const, 0x18, 8) | (unique, 0x100000fa, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | exact |
| 53 | 0x4c03ac | (unique, 0x10000102, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000102, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 54 | 0x4c03ac | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4c03ac | (register, 0x4048, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x1000010a, 8), (unique, 0x100000fa, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4c03b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 57 | 0x4c03b0 | (unique, 0x10000154, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000154, 8) | (register, 0x4048, 8) | inferred |
| 58 | 0x4c03b4 | (unique, 0x1000011a, 8) = (register, 0x40b8, 8) + (const, 0x8, 8) | (unique, 0x1000011a, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | exact |
| 59 | 0x4c03b4 | (unique, 0x10000122, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000122, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 60 | 0x4c03b4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4c03b4 | (register, 0x4040, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000012a, 8), (unique, 0x1000011a, 8), (const, 0x1, 8) | inferred |
| 62 | 0x4c03b8 | (unique, 0x1000015c, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x1000015c, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 63 | 0x4c03b8 | (unique, 0x23700, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8) | inferred |
| 64 | 0x4c03bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4c03c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4c03c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000142, 8), (unique, 0x1000014a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000142, 8), (unique, 0x1000014a, 8) | inferred |
| 67 | 0x4c03c0 | (unique, 0x10000142, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x4c03c0 | (unique, 0x1000014a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x4c03c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 70 | 0x4c03c4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 71 | 0x4c03c4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4c03c4 | (unique, 0x10000164, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000164, 8) | (unique, 0x3b500, 8) | inferred |
| 73 | 0x4c03c4 | (unique, 0x1000016c, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1a2300, 8) | inferred |
| 74 | 0x4c03c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 75 | 0x4c03c8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 76 | 0x4c03c8 | (unique, 0x10000174, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x4c03cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x4c03d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x4c03d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x4c03d8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x4c03dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x4c03dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4c03e0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x4c03e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x4c03e4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x4c03ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 87 | 0x4c03ec | if ((unique, 0x2b00, 1)) goto (ram, 0x4c0420, 1) |  | (ram, 0x4c0420, 1), (unique, 0x2b00, 1) | inferred |
| 88 | 0x4c03f0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 89 | 0x4c03f4 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 90 | 0x4c03f8 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffff398, 8) | exact |
| 91 | 0x4c03fc | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4c03fc | if ((unique, 0x31300, 1)) goto (ram, 0x4c0354, 1) |  | (ram, 0x4c0354, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x4c0400 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 94 | 0x4c0404 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 95 | 0x4c041c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x4c041c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x4c041c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 98 | 0x4c041c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x4c041c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 100 | 0x4c041c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4c02fc\n0x4c0328"]
    BB1["Block 1\n0x4c032c\n0x4c0350"]
    BB2["Block 2\n0x4c0354\n0x4c035c"]
    BB3["Block 3\n0x4c0360\n0x4c036c"]
    BB4["Block 4\n0x4c0370\n0x4c0378"]
    BB5["Block 5\n0x4c037c\n0x4c0390"]
    BB6["Block 6\n0x4c0394\n0x4c039c"]
    BB7["Block 7\n0x4c03a0\n0x4c03c0"]
    BB8["Block 8\n0x4c03c0\n0x4c03c0"]
    BB9["Block 9\n0x4c03c0\n0x4c03ec"]
    BB10["Block 10\n0x4c0404\n0x4c0424"]
    BB11["Block 11\n0x4c03f0\n0x4c03fc"]
    BB12["Block 12\n0x4c0400\n0x4c041c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c02fc | 0x4c0328 | 0 | 2 |
| 1 | 0x4c032c | 0x4c0350 | 1 | 1 |
| 2 | 0x4c0354 | 0x4c035c | 2 | 2 |
| 3 | 0x4c0360 | 0x4c036c | 1 | 2 |
| 4 | 0x4c0370 | 0x4c0378 | 1 | 2 |
| 5 | 0x4c037c | 0x4c0390 | 1 | 2 |
| 6 | 0x4c0394 | 0x4c039c | 1 | 2 |
| 7 | 0x4c03a0 | 0x4c03c0 | 1 | 2 |
| 8 | 0x4c03c0 | 0x4c03c0 | 1 | 1 |
| 9 | 0x4c03c0 | 0x4c03ec | 2 | 2 |
| 10 | 0x4c0404 | 0x4c0424 | 1 | 0 |
| 11 | 0x4c03f0 | 0x4c03fc | 6 | 2 |
| 12 | 0x4c0400 | 0x4c041c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c02fc\n0x4c032b"]
    BB1["Block 1\n0x4c032c\n0x4c0353"]
    BB2["Block 2\n0x4c0354\n0x4c035f"]
    BB3["Block 3\n0x4c0360\n0x4c036f"]
    BB4["Block 4\n0x4c0370\n0x4c037b"]
    BB5["Block 5\n0x4c037c\n0x4c0393"]
    BB6["Block 6\n0x4c0394\n0x4c039f"]
    BB7["Block 7\n0x4c03a0\n0x4c03ef"]
    BB8["Block 8\n0x4c03f0\n0x4c03ff"]
    BB9["Block 9\n0x4c0400\n0x4c0403"]
    BB10["Block 10\n0x4c0404\n0x4c041f"]
    BB11["Block 11\n0x4c0420\n0x4c0427"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c02fc | 0x4c032b | 12 |
| 1 | 0x4c032c | 0x4c0353 | 10 |
| 2 | 0x4c0354 | 0x4c035f | 3 |
| 3 | 0x4c0360 | 0x4c036f | 4 |
| 4 | 0x4c0370 | 0x4c037b | 3 |
| 5 | 0x4c037c | 0x4c0393 | 6 |
| 6 | 0x4c0394 | 0x4c039f | 3 |
| 7 | 0x4c03a0 | 0x4c03ef | 20 |
| 8 | 0x4c03f0 | 0x4c03ff | 4 |
| 9 | 0x4c0400 | 0x4c0403 | 1 |
| 10 | 0x4c0404 | 0x4c041f | 7 |
| 11 | 0x4c0420 | 0x4c0427 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Range | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPoliceVehicleInPursuit["IsPoliceVehicleInPursuit"]
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsPoliceVehicleInPursuit -->|"call"| FindPlayerCoors_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4c03a4` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871600` | — | — | INDIRECTION | No | Yes |
| `0x8b37a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CCarCtrl::IsPoliceVehicleInPursuit | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

