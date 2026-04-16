# Function: `UpdateCoronaCoors`

> **Qualified Name:** `CCoronas::UpdateCoronaCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7548` |
| **Signature** | `void UpdateCoronaCoors(UInt32 ID, CVector * Coors, float Range, float fNormalAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7c7548` .. `0x7c75e3` |

## Function Metadata

**Comment:**

Coronas.cpp:2156
DWARF DIE: 1210876
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c7548
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void UpdateCoronaCoors(UInt32 ID, CVector * Coors, float Range, float fNormalAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:2156
   DWARF DIE: 1210876
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCoronas::UpdateCoronaCoors(UInt32 ID,CVector *Coors,float Range,float fNormalAngle)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: UInt16 Index@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  uVar5 = (Coors->super_RwV3d).x;
  uVar6 = (Coors->super_RwV3d).y;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar7 = (pCVar1->m_translate).super_RwV3d.x;
  uVar8 = (pCVar1->m_translate).super_RwV3d.y;
  if (((float)uVar7 - (float)uVar5) * ((float)uVar7 - (float)uVar5) +
      ((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6) <= Range * Range) {
    uVar4 = 0;
    do {
      if (aCoronas[uVar4].Identifier == (ulong)ID) goto LAB_007c75c0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x40);
    if (uVar4 != 0x40) {
LAB_007c75c0:
      aCoronas[uVar4].Coordinates.super_RwV3d.z = (Coors->super_RwV3d).z;
      RVar2 = (Coors->super_RwV3d).x;
      RVar3 = (Coors->super_RwV3d).y;
      aCoronas[uVar4].NormalAngle = fNormalAngle;
      aCoronas[uVar4].Coordinates.super_RwV3d.x = RVar2;
      aCoronas[uVar4].Coordinates.super_RwV3d.y = RVar3;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c7550` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7c7550` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c7550` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c7550` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c7550` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 5 | `0x7c7550` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 6 | `0x7c7554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x7c755c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c755c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c755c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c7560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c7564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7c7568` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c7568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7c7568` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x7c7568` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x10000208, 8)` | Direct copy/assignment of a value |
| 16 | `0x7c7568` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c756c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c756c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000168, 8)` | Load value from memory address |
| 24 | `0x7c756c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 25 | `0x7c7570` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000214, 4)` | Floating-point subtraction |
| 26 | `0x7c7570` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | Floating-point subtraction |
| 27 | `0x7c7570` | **CAST** | `(unique, 0x10000210, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 28 | `0x7c7570` | **CAST** | `(unique, 0x10000214, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 29 | `0x7c7570` | **CAST** | `(unique, 0x10000218, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 30 | `0x7c7570` | **CAST** | `(unique, 0x1000021c, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 31 | `0x7c7574` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 32 | `0x7c7574` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 33 | `0x7c7578` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 34 | `0x7c7580` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7c7580` | **CBRANCH** | `` | `(ram, 0x7c75e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7c758c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 37 | `0x7c7590` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7c7598` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7c759c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7c75a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7c75a0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c75a0` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7c75a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c75a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 45 | `0x7c75a8` | **CBRANCH** | `` | `(ram, 0x7c75c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7c75ac` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 47 | `0x7c75b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| 48 | `0x7c75b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Integer inequality comparison (!=) |
| 49 | `0x7c75b8` | **CBRANCH** | `` | `(ram, 0x7c7598, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7c75bc` | **CBRANCH** | `` | `(ram, 0x7c75e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7c75c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x7c75c0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7c75c0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c75c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7c75cc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7c75cc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000188, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7c75cc` | **INT_ZEXT** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7c75cc` | **INT_ZEXT** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x7c75cc` | **INT_ZEXT** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7c75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x7c75d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7c75d0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c75d0` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000190, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7c75d0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7c75d0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c75d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7c75d4` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c75d4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7c75d4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7c75d4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c75d4` | **LOAD** | `(unique, 0x100001c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 72 | `0x7c75d4` | **LOAD** | `(unique, 0x100001c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 73 | `0x7c75d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 74 | `0x7c75d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c75d8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7c75d8` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000198, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7c75d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7c75dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001c0, 4)` | Store value to memory address |
| 79 | `0x7c75dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c75dc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7c75dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001c4, 4)` | Store value to memory address |
| 87 | `0x7c75e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x7c75e0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 89 | `0x7c75e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x100001c0, 4) | ? | — | 143 | 355 | 212 |
| fNormalAngle | (register, 0x5020, 4) | ? | — | 141 | 141 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 172 | 342 | 170 |
| pCVar1 | (unique, 0x100001f8, 8) | ? | — | 172 | 364 | 192 |
| pCVar1 | (unique, 0x10000200, 8) | ? | — | 172 | 365 | 193 |
| uVar4 | (unique, 0x22f00, 2) | ? | — | 114 | 289 | 175 |
| uVar4 | (register, 0x4040, 2) | ? | — | 287 | 350 | 63 |
| uVar4 | (register, 0x4040, 2) | ? | — | 88 | 289 | 201 |
| uVar4 | (register, 0x4040, 2) | ? | — | 289 | 290 | 1 |
| RVar3 | (unique, 0x100001c4, 4) | ? | — | 356 | 363 | 7 |
| uVar6 | (register, 0x5044, 4) | ? | — | 338 | 370 | 32 |
| uVar5 | (register, 0x5040, 4) | ? | — | 337 | 368 | 31 |
| uVar8 | (register, 0x5064, 4) | ? | — | 347 | 369 | 22 |
| uVar7 | (register, 0x5060, 4) | ? | — | 346 | 367 | 21 |
| ID | (register, 0x4000, 4) | ? | — | 84 | 84 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 8 | 8 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 310 | 353 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fNormalAngle | float | 1 |
| ID | typedef UInt32 dword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c7568 | PTRSUB@0x7c756c, PTRSUB@0x7c756c |
| uVar4 | (register, 0x4040, 2) | 0x7c75c0 | INT_ZEXT@0x7c75cc, INT_ZEXT@0x7c75cc, INT_ZEXT@0x7c75cc |
| uVar4 | (register, 0x4040, 2) | 0x7c7598 | INT_ZEXT@0x7c759c, INT_ADD@0x7c75ac, MULTIEQUAL@0x7c75c0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 43

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c7548 | — |
| block_1 | BlockNode | B1 | 0x7c7568 | — |
| block_2 | BlockNode | B2 | 0x7c7568 | — |
| block_3 | BlockNode | B3 | 0x7c7584 | — |
| block_4 | BlockNode | B4 | 0x7c7598 | — |
| block_5 | BlockNode | B5 | 0x7c75ac | — |
| block_6 | BlockNode | B6 | 0x7c75bc | — |
| block_7 | BlockNode | B7 | 0x7c75c0 | — |
| block_8 | BlockNode | B8 | 0x7c75e0 | — |
| stmt_0 | StmtNode | assignment | 0x7c7550 | 0 |
| expr_1 | ExprNode | (unique, 0x10000138, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c7550 | 1 |
| expr_3 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c7550 | 2 |
| expr_5 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c7550 | 3 |
| expr_7 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7c7550 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7c7550 | 5 |
| expr_11 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7554 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c755c | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c755c | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c755c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7560 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c7564 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7c7568 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c7568 | 13 |
| expr_27 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c7568 | 14 |
| expr_29 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c7568 | 15 |
| expr_31 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000208, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c7568 | 16 |
| expr_33 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c756c | 17 |
| expr_35 | ExprNode | (unique, 0x10000158, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c756c | 18 |
| expr_37 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c756c | 19 |
| expr_39 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c756c | 20 |
| expr_41 | ExprNode | (unique, 0x10000170, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c756c | 21 |
| expr_43 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c756c | 22 |
| expr_45 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7c756c | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000168, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7c756c | 24 |
| expr_49 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c7570 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (unique, 0x10000210, 4), (unique, 0x10000214, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c7570 | 26 |
| expr_53 | ExprNode | (register, 0x5044, 4) (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c7570 | 27 |
| expr_55 | ExprNode | (unique, 0x10000210, 4) (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c7570 | 28 |
| expr_57 | ExprNode | (unique, 0x10000214, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c7570 | 29 |
| expr_59 | ExprNode | (unique, 0x10000218, 4) (register, 0x5064, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c7570 | 30 |
| expr_61 | ExprNode | (unique, 0x1000021c, 4) (register, 0x5044, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c7574 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c7574 | 32 |
| expr_65 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c7578 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c7580 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7c7580 | 35 |
| expr_71 | ExprNode | None (ram, 0x7c75e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c758c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c7590 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c7598 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c759c | 39 |
| expr_79 | ExprNode | (unique, 0x83300, 8) (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | load | 0x7c75a0 | 40 |
| expr_81 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c75a0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c75a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000040, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_86 | StmtNode | assignment | 0x7c75a0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c75a4 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7c75a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x7c75c0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c75ac | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c75b4 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c75b4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x7c75b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7c7598, 1), (register, 0x105, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x7c75bc | 50 |
| expr_101 | ExprNode | None (ram, 0x7c75e0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x7c75c0 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c75c0 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c75c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c75c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c75cc | 55 |
| expr_111 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c75cc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x10000028, 8), (unique, 0x10000188, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x7c75cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c75cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c75cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 2) | — | — |
| stmt_120 | StmtNode | store | 0x7c75d0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c75d0 | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x89, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c75d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c75d0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000030, 8), (unique, 0x10000190, 8), (co... | — | — |
| stmt_128 | StmtNode | assignment | 0x7c75d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c75d0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c75d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c75d4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c75d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c75d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c75d4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7c75d4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c0, 4) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7c75d4 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c4, 4) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7c75d8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c75d8 | 74 |
| expr_149 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c75d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c75d8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000050, 8), (unique, 0x10000198, 8), (co... | — | — |
| stmt_154 | StmtNode | assignment | 0x7c75d8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x24, 8) | — | — |
| stmt_156 | StmtNode | store | 0x7c75dc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c75dc | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c75dc | 80 |
| expr_161 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c75dc | 81 |
| expr_163 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c75dc | 82 |
| expr_165 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c75dc | 83 |
| expr_167 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c75dc | 84 |
| expr_169 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c75dc | 85 |
| expr_171 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7c75dc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001c4, 4) | — | — |
| stmt_174 | StmtNode | return | 0x7c75e0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c75e0 | 88 |
| expr_177 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c75e0 | 89 |
| expr_179 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c7550 | (unique, 0x10000138, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c7550 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c7550 | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c7550 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7c7550 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 5 | 0x7c7550 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 6 | 0x7c7554 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x7c755c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 8 | 0x7c755c | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7c755c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7c7560 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 11 | 0x7c7564 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7c7568 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7c7568 | (unique, 0x3b500, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 14 | 0x7c7568 | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x7c7568 | (unique, 0x10000200, 8) = copy((unique, 0x10000208, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000208, 8) | inferred |
| 16 | 0x7c7568 | (unique, 0x10000208, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x7c756c | (unique, 0x10000158, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7c756c | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7c756c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7c756c | (unique, 0x10000170, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7c756c | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c756c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x4, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7c756c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000168, 8) | exact |
| 24 | 0x7c756c | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 25 | 0x7c7570 | (register, 0x5040, 4) = float_sub((unique, 0x10000210, 4), (unique, 0x10000214, 4)) | (register, 0x5040, 4) | (unique, 0x10000210, 4), (unique, 0x10000214, 4) | inferred |
| 26 | 0x7c7570 | (register, 0x5044, 4) = float_sub((unique, 0x10000218, 4), (unique, 0x1000021c, 4)) | (register, 0x5044, 4) | (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | inferred |
| 27 | 0x7c7570 | (unique, 0x10000210, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000210, 4) | (register, 0x5060, 4) | inferred |
| 28 | 0x7c7570 | (unique, 0x10000214, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000214, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x7c7570 | (unique, 0x10000218, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000218, 4) | (register, 0x5064, 4) | inferred |
| 30 | 0x7c7570 | (unique, 0x1000021c, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000021c, 4) | (register, 0x5044, 4) | inferred |
| 31 | 0x7c7574 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x7c7574 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 33 | 0x7c7578 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 34 | 0x7c7580 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7c7580 | if ((unique, 0x2800, 1)) goto (ram, 0x7c75e0, 1) |  | (ram, 0x7c75e0, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x7c758c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 37 | 0x7c7590 | (register, 0x4050, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x7c7598 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 39 | 0x7c759c | (unique, 0x83300, 8) = int_zext((register, 0x4040, 2)) | (unique, 0x83300, 8) | (register, 0x4040, 2) | inferred |
| 40 | 0x7c75a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7c75a0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 42 | 0x7c75a0 | (unique, 0x100000b8, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 43 | 0x7c75a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x10, 8) | inferred |
| 44 | 0x7c75a4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4050, 8) | inferred |
| 45 | 0x7c75a8 | if ((register, 0x108, 1)) goto (ram, 0x7c75c0, 1) |  | (ram, 0x7c75c0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7c75ac | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 47 | 0x7c75b4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 48 | 0x7c75b4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x108, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 49 | 0x7c75b8 | if ((register, 0x105, 1)) goto (ram, 0x7c7598, 1) |  | (ram, 0x7c7598, 1), (register, 0x105, 1) | inferred |
| 50 | 0x7c75bc | if ((register, 0x108, 1)) goto (ram, 0x7c75e0, 1) |  | (ram, 0x7c75e0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7c75c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x7c75c0 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 53 | 0x7c75c0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7c75c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7c75cc | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 56 | 0x7c75cc | (register, 0x4040, 8) = ptradd((unique, 0x10000028, 8), (unique, 0x10000188, 8), (const, 0x50, 8)) | (register, 0x4040, 8) | (unique, 0x10000028, 8), (unique, 0x10000188, 8), (const, 0x50, 8) | inferred |
| 57 | 0x7c75cc | (unique, 0x10000188, 8) = int_zext((register, 0x4040, 2)) | (unique, 0x10000188, 8) | (register, 0x4040, 2) | inferred |
| 58 | 0x7c75cc | (unique, 0x10000190, 8) = int_zext((register, 0x4040, 2)) | (unique, 0x10000190, 8) | (register, 0x4040, 2) | inferred |
| 59 | 0x7c75cc | (unique, 0x10000198, 8) = int_zext((register, 0x4040, 2)) | (unique, 0x10000198, 8) | (register, 0x4040, 2) | inferred |
| 60 | 0x7c75d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x7c75d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x89, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x89, 4) | inferred |
| 62 | 0x7c75d0 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 63 | 0x7c75d0 | (unique, 0x100000c8, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x10000190, 8), (const, 0x50, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000030, 8), (unique, 0x10000190, 8), (const, 0x50, 8) | inferred |
| 64 | 0x7c75d0 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7c75d0 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7c75d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7c75d4 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7c75d4 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7c75d4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7c75d4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7c75d4 | (unique, 0x100001c0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c0, 4) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 72 | 0x7c75d4 | (unique, 0x100001c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001c4, 4) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 73 | 0x7c75d8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 74 | 0x7c75d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8d, 4) | inferred |
| 75 | 0x7c75d8 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 76 | 0x7c75d8 | (unique, 0x100000e0, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x10000198, 8), (const, 0x50, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000050, 8), (unique, 0x10000198, 8), (const, 0x50, 8) | inferred |
| 77 | 0x7c75d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x24, 8) | inferred |
| 78 | 0x7c75dc | *((unique, 0x100001d8, 8)) = (unique, 0x100001c0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001c0, 4) | exact |
| 79 | 0x7c75dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 80 | 0x7c75dc | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7c75dc | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7c75dc | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7c75dc | (unique, 0x100001e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7c75dc | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7c75dc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7c75dc | *((unique, 0x100001f0, 8)) = (unique, 0x100001c4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001c4, 4) | exact |
| 87 | 0x7c75e0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x7c75e0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 89 | 0x7c75e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7548\n0x7c7568"]
    BB1["Block 1\n0x7c7568\n0x7c7568"]
    BB2["Block 2\n0x7c7568\n0x7c7580"]
    BB3["Block 3\n0x7c7584\n0x7c7594"]
    BB4["Block 4\n0x7c7598\n0x7c75a8"]
    BB5["Block 5\n0x7c75ac\n0x7c75b8"]
    BB6["Block 6\n0x7c75bc\n0x7c75bc"]
    BB7["Block 7\n0x7c75c0\n0x7c75dc"]
    BB8["Block 8\n0x7c75e0\n0x7c75e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7548 | 0x7c7568 | 0 | 2 |
| 1 | 0x7c7568 | 0x7c7568 | 1 | 1 |
| 2 | 0x7c7568 | 0x7c7580 | 2 | 2 |
| 3 | 0x7c7584 | 0x7c7594 | 1 | 1 |
| 4 | 0x7c7598 | 0x7c75a8 | 2 | 2 |
| 5 | 0x7c75ac | 0x7c75b8 | 1 | 2 |
| 6 | 0x7c75bc | 0x7c75bc | 1 | 2 |
| 7 | 0x7c75c0 | 0x7c75dc | 2 | 1 |
| 8 | 0x7c75e0 | 0x7c75e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7548\n0x7c7583"]
    BB1["Block 1\n0x7c7584\n0x7c7597"]
    BB2["Block 2\n0x7c7598\n0x7c75ab"]
    BB3["Block 3\n0x7c75ac\n0x7c75bb"]
    BB4["Block 4\n0x7c75bc\n0x7c75bf"]
    BB5["Block 5\n0x7c75c0\n0x7c75df"]
    BB6["Block 6\n0x7c75e0\n0x7c75e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c7548 | 0x7c7583 | 15 |
| 1 | 0x7c7584 | 0x7c7597 | 5 |
| 2 | 0x7c7598 | 0x7c75ab | 5 |
| 3 | 0x7c75ac | 0x7c75bb | 4 |
| 4 | 0x7c75bc | 0x7c75bf | 1 |
| 5 | 0x7c75c0 | 0x7c75df | 8 |
| 6 | 0x7c75e0 | 0x7c75e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fNormalAngle | float |
| parameter | ID | typedef UInt32 dword |
| parameter | Range | float |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCoronaCoors["UpdateCoronaCoors"]
    UpdateCoronaCoors_caller["UpdateCoronaCoors"]
    UpdateCoronaCoors_caller --> UpdateCoronaCoors
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCoronaCoors` | `CCoronas` | `0x31e620` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403c0` | — | — | DATA | No | Yes |
| `0x31e62c` | CCoronas::UpdateCoronaCoors | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886158` | — | — | INDIRECTION | No | Yes |
| `0x9093c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCoronas::UpdateCoronaCoors | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

