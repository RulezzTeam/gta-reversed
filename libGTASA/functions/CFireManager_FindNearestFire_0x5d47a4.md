# Function: `FindNearestFire`

> **Qualified Name:** `CFireManager::FindNearestFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d47a4` |
| **Signature** | `CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition, bool bRequireUnattendedFire, bool bRequireNonScriptFire)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5d47a4` .. `0x5d483f` |

## Function Metadata

**Comment:**

Fire.cpp:414
DWARF DIE: 9cf8f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition, bool bRequireUnattendedFire, bool bRequireNonScriptFire)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d47a4
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition, bool bRequireUnattendedFire, bool bRequireNonScriptFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: /DWARF/Fire.h/CFire
pack()
Structure CFire {
   0   UInt8:1(0)   1   m_bActive   ""
   0   UInt8:1(1 | /DWARF/Fire.h/CFire
pack()
Structure CFire {
   0   UInt8:1(0)   1   m_bActive   ""
   0   UInt8:1(1)   1   m_bCreatedByScript   ""
   0   UInt8:1(2)   1   m_bMakesNoise   ""
   0   UInt8:1(3)   1   m_bBeingExtinguished   ""
   0   UInt8:1(4)   1   m_bFirstGeneration   ""
   2   UInt16   2   ScriptReferenceIndex   ""
   4   CVector   12   m_vLocation   ""
   16   CEntity *   8   m_pEntityOnFire   ""
   24   CEntity *   8   m_pEntityStartedFire   ""
   32   uint32   4   m_nTimeToBurn   ""
   36   float   4   m_Strength   ""
   40   Int8   1   m_nNumGenerationsAllowed   ""
   41   uint8   1   m_RemovalDist   ""
   48   FxSystem_c *   8   m_fxSysPtr   ""
}
Length: 56 Alignment: 8
 * TYPE: CFire * | CFire
 * TYPE: CFireManager * | CFireManager
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* Fire.cpp:414
   DWARF DIE: 9cf8f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition,
   bool bRequireUnattendedFire, bool bRequireNonScriptFire) */

CFire * __thiscall
CFireManager::FindNearestFire
          (CFireManager *this,CVector *vSearchPosition,bool bRequireUnattendedFire,
          bool bRequireNonScriptFire)

{
  CFire *pCVar1;
  CFire CVar2;
  CFire *pCVar3;
  CFire *pCVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  
                    /* Unresolved local var: CFire * pNearestFire@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fMinDistSquared@[???] */
  uVar7 = (vSearchPosition->super_RwV3d).x;
  uVar8 = (vSearchPosition->super_RwV3d).y;
  fVar9 = 3.4028235e+38;
  lVar5 = 0;
  pCVar3 = (CFire *)0x0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CFire * fire@[???] */
    pCVar1 = (CFire *)(&this->m_Fires[0].field_0x0 + lVar5);
    CVar2 = *pCVar1;
    pCVar4 = pCVar3;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((((undefined1  [56])((undefined1  [56])CVar2 & (undefined1  [56])0x1) !=
           (undefined1  [56])0x0) &&
         ((undefined1  [56])((undefined1  [56])CVar2 & (undefined1  [56])0x2) ==
          (undefined1  [56])0x0 || !bRequireNonScriptFire)) &&
        ((undefined1  [56])((undefined1  [56])CVar2 & (undefined1  [56])0x8) ==
         (undefined1  [56])0x0 || !bRequireUnattendedFire)) &&
       ((lVar6 = *(long *)((long)&this->m_Fires[0].m_pEntityOnFire + lVar5), lVar6 == 0 ||
        ((*(byte *)(lVar6 + 0x5a) & 7) != 3)))) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float fDistSquared@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar11 = *(undefined8 *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.x + lVar5);
      fVar10 = (float)uVar11 - (float)uVar7;
      fVar12 = (float)((ulong)uVar11 >> 0x20) - (float)uVar8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = fVar10 * fVar10 + fVar12 * fVar12 + 0.0;
      pCVar4 = pCVar1;
      if (fVar9 <= fVar10) {
        pCVar4 = pCVar3;
      }
      fVar9 = (float)NEON_fminnm(fVar10,fVar9);
    }
    lVar5 = lVar5 + 0x38;
    pCVar3 = pCVar4;
  } while (lVar5 != 0xd20);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d47a8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d47a8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d47a8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d47a8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d47a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 5 | `0x5d47a8` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 6 | `0x5d47ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x5d47b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5d47b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5d47bc` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 10 | `0x5d47c0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 11 | `0x5d47c4` | **COPY** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d47c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000017a, 8), (unique, 0x10000182, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d47c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d47c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d47c8` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d47c8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d47c8` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d47c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 19 | `0x5d47cc` | **LOAD** | `(unique, 0x1000010a, 56)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 20 | `0x5d47d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ca, 1), (const, 0x0, 56)` | Integer inequality comparison (!=) |
| 21 | `0x5d47d0` | **CBRANCH** | `` | `(ram, 0x5d4830, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d47d0` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x10000192, 56), (const, 0x1, 56)` | Bitwise AND |
| 23 | `0x5d47d0` | **COPY** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x5d47d0` | **CAST** | `(unique, 0x10000192, 56)` | `(unique, 0x1000010a, 56)` | Type cast without changing bit representation |
| 25 | `0x5d47d0` | **CAST** | `(unique, 0x100001ca, 1)` | `(unique, 0x10000020, 1)` | Type cast without changing bit representation |
| 26 | `0x5d47d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000203, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 27 | `0x5d47d4` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x100001cb, 56), (const, 0x2, 56)` | Bitwise AND |
| 28 | `0x5d47d4` | **CAST** | `(unique, 0x100001cb, 56)` | `(unique, 0x1000010a, 56)` | Type cast without changing bit representation |
| 29 | `0x5d47d4` | **CAST** | `(unique, 0x10000203, 1)` | `(unique, 0x10000008, 1)` | Type cast without changing bit representation |
| 30 | `0x5d47e0` | **CBRANCH** | `` | `(ram, 0x5d4830, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d47e0` | **BOOL_OR** | `(unique, 0x10000037, 1)` | `(register, 0x108, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 32 | `0x5d47e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000023c, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 33 | `0x5d47e4` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x10000204, 56), (const, 0x8, 56)` | Bitwise AND |
| 34 | `0x5d47e4` | **CAST** | `(unique, 0x10000204, 56)` | `(unique, 0x1000010a, 56)` | Type cast without changing bit representation |
| 35 | `0x5d47e4` | **CAST** | `(unique, 0x1000023c, 1)` | `(unique, 0x10000021, 1)` | Type cast without changing bit representation |
| 36 | `0x5d47f0` | **CBRANCH** | `` | `(ram, 0x5d4830, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5d47f0` | **BOOL_OR** | `(unique, 0x1000003a, 1)` | `(register, 0x108, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 38 | `0x5d47f8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5d47f8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d47f8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5d47f8` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (register, 0x4048, 8)` | Integer addition |
| 42 | `0x5d47f8` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 43 | `0x5d47f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 44 | `0x5d47fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x5d47fc` | **CBRANCH** | `` | `(ram, 0x5d4810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5d4800` | **INT_ADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4070, 8), (const, 0x5a, 8)` | Integer addition |
| 47 | `0x5d4800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x5d4800` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 49 | `0x5d4804` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 50 | `0x5d4808` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 51 | `0x5d480c` | **CBRANCH** | `` | `(ram, 0x5d4830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5d4810` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x5d4810` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5d4810` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x1000007a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d4810` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5d4810` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d4810` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (register, 0x4048, 8)` | Integer addition |
| 58 | `0x5d4810` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 59 | `0x5d4810` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 60 | `0x5d4814` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x1000026d, 4)` | Floating-point subtraction |
| 61 | `0x5d4814` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (unique, 0x10000271, 4)` | Floating-point subtraction |
| 62 | `0x5d4814` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5d4814` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000142, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5d4814` | **INT_RIGHT** | `(unique, 0x10000142, 8)` | `(unique, 0x10000265, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x5d4814` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 66 | `0x5d4814` | **CAST** | `(unique, 0x1000026d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 67 | `0x5d4814` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 68 | `0x5d4818` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x5d4818` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 70 | `0x5d481c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 71 | `0x5d4820` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 72 | `0x5d4824` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 73 | `0x5d4828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5d4828` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5d4828` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 76 | `0x5d4828` | **COPY** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x5d482c` | **CALLOTHER** | `(unique, 0x10000275, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x5d482c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| 79 | `0x5d4830` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 80 | `0x5d4830` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (unique, 0x1000015a...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5d4830` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5d4834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 83 | `0x5d4838` | **CBRANCH** | `` | `(ram, 0x5d47c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5d4838` | **COPY** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x5d483c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (unique, 0x1000010a, 56) | ? | — | 33 | 403 | 370 |
| pCVar3 | (unique, 0x1000017a, 8) | ? | — | 246 | 396 | 150 |
| pCVar3 | (unique, 0x10000182, 8) | ? | — | 246 | 397 | 151 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 246 | 392 | 146 |
| this | (register, 0x4000, 8) | ? | — | 362 | 368 | 6 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 33 | 398 | 365 |
| lVar6 | (register, 0x4070, 8) | ? | — | 78 | 81 | 3 |
| uVar7 | (register, 0x5000, 4) | ? | — | 387 | 411 | 24 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 205 | 245 | 40 |
| pCVar4 | (unique, 0x1000014a, 8) | ? | — | 205 | 390 | 185 |
| pCVar4 | (unique, 0x10000152, 8) | ? | — | 205 | 391 | 186 |
| pCVar4 | (unique, 0x1000015a, 8) | ? | — | 245 | 392 | 147 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 160 | 397 | 237 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 143 | 251 | 108 |
| lVar5 | (register, 0x4048, 8) | ? | — | 143 | 381 | 238 |
| lVar5 | (register, 0x4048, 8) | ? | — | 13 | 251 | 238 |
| fVar10 | (register, 0x5060, 4) | ? | — | 102 | 107 | 5 |
| fVar10 | (register, 0x5060, 4) | ? | — | 117 | 327 | 210 |
| uVar11 | (register, 0x5060, 8) | ? | — | 98 | 410 | 312 |
| uVar8 | (register, 0x5004, 4) | ? | — | 388 | 412 | 24 |
| fVar9 | (register, 0x5020, 4) | ? | — | 273 | 274 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 139 | 327 | 188 |
| fVar9 | (register, 0x5020, 4) | ? | — | 273 | 413 | 140 |
| fVar9 | (register, 0x5020, 4) | ? | — | 7 | 274 | 267 |
| fVar12 | (register, 0x5064, 4) | ? | — | 103 | 108 | 5 |
| vSearchPosition | (register, 0x4008, 8) | ? | — | 382 | 384 | 2 |
| bRequireNonScriptFire | (register, 0x4018, 1) | ? | — | 356 | 356 | 0 |
| bRequireUnattendedFire | (register, 0x4010, 1) | ? | — | 359 | 359 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| vSearchPosition | CVector * | 1 |
| bRequireNonScriptFire | bool | 1 |
| bRequireUnattendedFire | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CFire * | (register, 0x4000, 8) |
| this | CFireManager * | (register, 0x4000, 8) |
| pCVar4 | CFire * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x5d47c8 | COPY@0x5d47d0, COPY@0x5d4828 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5d4828 | MULTIEQUAL@0x5d4830 |
| pCVar4 | (register, 0x4000, 8) | 0x5d4830 | COPY@0x5d4838, RETURN@0x5d483c |
| lVar5 | (register, 0x4048, 8) | 0x5d47c8 | PTRADD@0x5d47c8, INT_ADD@0x5d47f8, INT_ADD@0x5d4810, INT_ADD@0x5d4830 |
| fVar9 | (register, 0x5020, 4) | 0x5d4830 | MULTIEQUAL@0x5d47c8 |
| fVar9 | (register, 0x5020, 4) | 0x5d47c8 | FLOAT_LESSEQUAL@0x5d4824, CALLOTHER@0x5d482c, MULTIEQUAL@0x5d4830, MULTIEQUAL@0x5d4830,... |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 184 | Edges: 183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d47a4 | — |
| block_1 | BlockNode | B1 | 0x5d47c8 | — |
| block_2 | BlockNode | B2 | 0x5d47d4 | — |
| block_3 | BlockNode | B3 | 0x5d47e4 | — |
| block_4 | BlockNode | B4 | 0x5d47f4 | — |
| block_5 | BlockNode | B5 | 0x5d4800 | — |
| block_6 | BlockNode | B6 | 0x5d4810 | — |
| block_7 | BlockNode | B7 | 0x5d4828 | — |
| block_8 | BlockNode | B8 | 0x5d4828 | — |
| block_9 | BlockNode | B9 | 0x5d4830 | — |
| block_10 | BlockNode | B10 | 0x5d483c | — |
| stmt_0 | StmtNode | assignment | 0x5d47a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d47a8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d47a8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d47a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d47a8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5d47a8 | 5 |
| expr_11 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d47ac | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d47b4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d47b8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d47bc | 9 |
| expr_19 | ExprNode | (unique, 0x3f800, 1) (register, 0x4018, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d47c0 | 10 |
| expr_21 | ExprNode | (unique, 0x3f800, 1) (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d47c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d47c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d47c8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d47c8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d47c8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d47c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d47c8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000008a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x5d47c8 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5d47cc | 19 |
| expr_39 | ExprNode | (unique, 0x1000010a, 56) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d47d0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001ca, 1), (const, 0x0, 56) | — | — |
| stmt_42 | StmtNode | branch | 0x5d47d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d4830, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d47d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000020, 1) (unique, 0x10000192, 56), (const, 0x1, 56) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d47d0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d47d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 56) (unique, 0x1000010a, 56) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d47d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x10000020, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d47d4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x10000203, 1), (const, 0x0, 56) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d47d4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000008, 1) (unique, 0x100001cb, 56), (const, 0x2, 56) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d47d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001cb, 56) (unique, 0x1000010a, 56) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d47d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000203, 1) (unique, 0x10000008, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5d47e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d4830, 1), (unique, 0x10000037, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d47e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000037, 1) (register, 0x108, 1), (unique, 0x3f800, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d47e4 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x1000023c, 1), (const, 0x0, 56) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d47e4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000204, 56), (const, 0x8, 56) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d47e4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000204, 56) (unique, 0x1000010a, 56) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d47e4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000023c, 1) (unique, 0x10000021, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5d47f0 | 36 |
| expr_73 | ExprNode | None (ram, 0x5d4830, 1), (unique, 0x1000003a, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d47f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003a, 1) (register, 0x108, 1), (unique, 0x3f800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5d47f8 | 38 |
| expr_77 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d47f8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d47f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d47f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d47f8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d47f8 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d47fc | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5d47fc | 45 |
| expr_91 | ExprNode | None (ram, 0x5d4810, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d4800 | 46 |
| expr_93 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4070, 8), (const, 0x5a, 8) | — | — |
| stmt_94 | StmtNode | load | 0x5d4800 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d4800 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d4804 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d4808 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5d480c | 51 |
| expr_103 | ExprNode | None (ram, 0x5d4830, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5d4810 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d4810 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d4810 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x1000007a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d4810 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4810 | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4810 | 57 |
| expr_115 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4810 | 58 |
| expr_117 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100000da, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d4810 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d4814 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x1000026d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d4814 | 61 |
| expr_123 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (unique, 0x10000271, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d4814 | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d4814 | 63 |
| expr_127 | ExprNode | (register, 0x5064, 4) (unique, 0x10000142, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d4814 | 64 |
| expr_129 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000265, 8), (const, 0x20, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d4814 | 65 |
| expr_131 | ExprNode | (unique, 0x10000265, 8) (register, 0x5060, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d4814 | 66 |
| expr_133 | ExprNode | (unique, 0x1000026d, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d4814 | 67 |
| expr_135 | ExprNode | (unique, 0x10000271, 4) (register, 0x5004, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d4818 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4818 | 69 |
| expr_139 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d481c | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d4820 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d4824 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5d4828 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d4828 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d4828 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d4828 | 76 |
| expr_153 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5d482c | 77 |
| expr_155 | ExprNode | (unique, 0x10000275, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x5d482c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (unique, 0x10000275, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d4830 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d4830 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x5d4830 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x5d4834 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x5d4838 | 83 |
| expr_167 | ExprNode | None (ram, 0x5d47c8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d4838 | 84 |
| expr_169 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x5d483c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d47a8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5d47a8 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5d47a8 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d47a8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x4, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5d47a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 5 | 0x5d47a8 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 6 | 0x5d47ac | (register, 0x5020, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5020, 4) | (const, 0x7f7fffff, 4) | inferred |
| 7 | 0x5d47b4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5d47b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5d47bc | (unique, 0x3f800, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x3f800, 1) | (register, 0x4018, 1) | inferred |
| 10 | 0x5d47c0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x3f800, 1) | (register, 0x4010, 1) | inferred |
| 11 | 0x5d47c4 | (unique, 0x1000017a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5d47c8 | (register, 0x4000, 8) = phi((unique, 0x1000017a, 8), (unique, 0x10000182, 8)) | (register, 0x4000, 8) | (unique, 0x1000017a, 8), (unique, 0x10000182, 8) | inferred |
| 13 | 0x5d47c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5d47c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x5d47c8 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d47c8 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d47c8 | (unique, 0x1000018a, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5d47c8 | (unique, 0x24100, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000018a, 8) | inferred |
| 19 | 0x5d47cc | (unique, 0x1000010a, 56) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 56) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 20 | 0x5d47d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001ca, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x100001ca, 1), (const, 0x0, 56) | inferred |
| 21 | 0x5d47d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d4830, 1) |  | (ram, 0x5d4830, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x5d47d0 | (unique, 0x10000020, 1) = int_and((unique, 0x10000192, 56), (const, 0x1, 56)) | (unique, 0x10000020, 1) | (unique, 0x10000192, 56), (const, 0x1, 56) | inferred |
| 23 | 0x5d47d0 | (unique, 0x1000015a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x5d47d0 | (unique, 0x10000192, 56) = cast((unique, 0x1000010a, 56)) | (unique, 0x10000192, 56) | (unique, 0x1000010a, 56) | inferred |
| 25 | 0x5d47d0 | (unique, 0x100001ca, 1) = cast((unique, 0x10000020, 1)) | (unique, 0x100001ca, 1) | (unique, 0x10000020, 1) | inferred |
| 26 | 0x5d47d4 | (register, 0x108, 1) = int_equal((unique, 0x10000203, 1), (const, 0x0, 56)) | (register, 0x108, 1) | (unique, 0x10000203, 1), (const, 0x0, 56) | inferred |
| 27 | 0x5d47d4 | (unique, 0x10000008, 1) = int_and((unique, 0x100001cb, 56), (const, 0x2, 56)) | (unique, 0x10000008, 1) | (unique, 0x100001cb, 56), (const, 0x2, 56) | inferred |
| 28 | 0x5d47d4 | (unique, 0x100001cb, 56) = cast((unique, 0x1000010a, 56)) | (unique, 0x100001cb, 56) | (unique, 0x1000010a, 56) | inferred |
| 29 | 0x5d47d4 | (unique, 0x10000203, 1) = cast((unique, 0x10000008, 1)) | (unique, 0x10000203, 1) | (unique, 0x10000008, 1) | inferred |
| 30 | 0x5d47e0 | if ((unique, 0x10000037, 1)) goto (ram, 0x5d4830, 1) |  | (ram, 0x5d4830, 1), (unique, 0x10000037, 1) | inferred |
| 31 | 0x5d47e0 | (unique, 0x10000037, 1) = bool_or((register, 0x108, 1), (unique, 0x3f800, 1)) | (unique, 0x10000037, 1) | (register, 0x108, 1), (unique, 0x3f800, 1) | inferred |
| 32 | 0x5d47e4 | (register, 0x108, 1) = int_equal((unique, 0x1000023c, 1), (const, 0x0, 56)) | (register, 0x108, 1) | (unique, 0x1000023c, 1), (const, 0x0, 56) | inferred |
| 33 | 0x5d47e4 | (unique, 0x10000021, 1) = int_and((unique, 0x10000204, 56), (const, 0x8, 56)) | (unique, 0x10000021, 1) | (unique, 0x10000204, 56), (const, 0x8, 56) | inferred |
| 34 | 0x5d47e4 | (unique, 0x10000204, 56) = cast((unique, 0x1000010a, 56)) | (unique, 0x10000204, 56) | (unique, 0x1000010a, 56) | inferred |
| 35 | 0x5d47e4 | (unique, 0x1000023c, 1) = cast((unique, 0x10000021, 1)) | (unique, 0x1000023c, 1) | (unique, 0x10000021, 1) | inferred |
| 36 | 0x5d47f0 | if ((unique, 0x1000003a, 1)) goto (ram, 0x5d4830, 1) |  | (ram, 0x5d4830, 1), (unique, 0x1000003a, 1) | inferred |
| 37 | 0x5d47f0 | (unique, 0x1000003a, 1) = bool_or((register, 0x108, 1), (unique, 0x3f800, 1)) | (unique, 0x1000003a, 1) | (register, 0x108, 1), (unique, 0x3f800, 1) | inferred |
| 38 | 0x5d47f8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5d47f8 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5d47f8 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 41 | 0x5d47f8 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (register, 0x4048, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (register, 0x4048, 8) | exact |
| 42 | 0x5d47f8 | (unique, 0x1000023d, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100000a2, 8) | inferred |
| 43 | 0x5d47f8 | (unique, 0xc200, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8) | inferred |
| 44 | 0x5d47fc | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d47fc | if ((unique, 0x31600, 1)) goto (ram, 0x5d4810, 1) |  | (ram, 0x5d4810, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x5d4800 | (unique, 0x1000024d, 8) = (register, 0x4070, 8) + (const, 0x5a, 8) | (unique, 0x1000024d, 8) | (register, 0x4070, 8), (const, 0x5a, 8) | exact |
| 47 | 0x5d4800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x5d4800 | (unique, 0xbc00, 8) = cast((unique, 0x1000024d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8) | inferred |
| 49 | 0x5d4804 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 50 | 0x5d4808 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 51 | 0x5d480c | if ((register, 0x108, 1)) goto (ram, 0x5d4830, 1) |  | (ram, 0x5d4830, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5d4810 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x5d4810 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d4810 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x4, 8)) | (unique, 0x100000ba, 8) | (unique, 0x1000007a, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5d4810 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5d4810 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d4810 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (register, 0x4048, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (register, 0x4048, 8) | exact |
| 58 | 0x5d4810 | (unique, 0x10000255, 8) = cast((unique, 0x100000da, 8)) | (unique, 0x10000255, 8) | (unique, 0x100000da, 8) | inferred |
| 59 | 0x5d4810 | (unique, 0xcb00, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025d, 8) | inferred |
| 60 | 0x5d4814 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000026d, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x1000026d, 4) | inferred |
| 61 | 0x5d4814 | (register, 0x5064, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000271, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (unique, 0x10000271, 4) | inferred |
| 62 | 0x5d4814 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x5d4814 | (register, 0x5064, 4) = subpiece((unique, 0x10000142, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000142, 8), (const, 0x0, 4) | inferred |
| 64 | 0x5d4814 | (unique, 0x10000142, 8) = int_right((unique, 0x10000265, 8), (const, 0x20, 4)) | (unique, 0x10000142, 8) | (unique, 0x10000265, 8), (const, 0x20, 4) | inferred |
| 65 | 0x5d4814 | (unique, 0x10000265, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000265, 8) | (register, 0x5060, 8) | inferred |
| 66 | 0x5d4814 | (unique, 0x1000026d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000026d, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x5d4814 | (unique, 0x10000271, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000271, 4) | (register, 0x5004, 4) | inferred |
| 68 | 0x5d4818 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x5d4818 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 70 | 0x5d481c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 71 | 0x5d4820 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 72 | 0x5d4824 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 73 | 0x5d4828 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 74 | 0x5d4828 | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 75 | 0x5d4828 | (unique, 0x1000014a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000014a, 8) | (unique, 0x24100, 8) | inferred |
| 76 | 0x5d4828 | (unique, 0x10000152, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x5d482c | (unique, 0x10000275, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x10000275, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x5d482c | (register, 0x5020, 4) = cast((unique, 0x10000275, 4)) | (register, 0x5020, 4) | (unique, 0x10000275, 4) | inferred |
| 79 | 0x5d4830 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 80 | 0x5d4830 | (register, 0x4000, 8) = phi((unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x1000015a, 8), (unique, 0x1000015a, 8), (unique, 0x100001... | inferred |
| 81 | 0x5d4830 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 82 | 0x5d4834 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 83 | 0x5d4838 | if ((register, 0x108, 1)) goto (ram, 0x5d47c8, 1) |  | (ram, 0x5d47c8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5d4838 | (unique, 0x10000182, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x5d483c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d47a4\n0x5d47c4"]
    BB1["Block 1\n0x5d47c8\n0x5d47d0"]
    BB2["Block 2\n0x5d47d4\n0x5d47e0"]
    BB3["Block 3\n0x5d47e4\n0x5d47f0"]
    BB4["Block 4\n0x5d47f4\n0x5d47fc"]
    BB5["Block 5\n0x5d4800\n0x5d480c"]
    BB6["Block 6\n0x5d4810\n0x5d4828"]
    BB7["Block 7\n0x5d4828\n0x5d4828"]
    BB8["Block 8\n0x5d4828\n0x5d482c"]
    BB9["Block 9\n0x5d4830\n0x5d4838"]
    BB10["Block 10\n0x5d483c\n0x5d483c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d47a4 | 0x5d47c4 | 0 | 1 |
| 1 | 0x5d47c8 | 0x5d47d0 | 2 | 2 |
| 2 | 0x5d47d4 | 0x5d47e0 | 1 | 2 |
| 3 | 0x5d47e4 | 0x5d47f0 | 1 | 2 |
| 4 | 0x5d47f4 | 0x5d47fc | 1 | 2 |
| 5 | 0x5d4800 | 0x5d480c | 1 | 2 |
| 6 | 0x5d4810 | 0x5d4828 | 2 | 2 |
| 7 | 0x5d4828 | 0x5d4828 | 1 | 1 |
| 8 | 0x5d4828 | 0x5d482c | 2 | 1 |
| 9 | 0x5d4830 | 0x5d4838 | 5 | 2 |
| 10 | 0x5d483c | 0x5d483c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d47a4\n0x5d47c7"]
    BB1["Block 1\n0x5d47c8\n0x5d47d3"]
    BB2["Block 2\n0x5d47d4\n0x5d47e3"]
    BB3["Block 3\n0x5d47e4\n0x5d47f3"]
    BB4["Block 4\n0x5d47f4\n0x5d47ff"]
    BB5["Block 5\n0x5d4800\n0x5d480f"]
    BB6["Block 6\n0x5d4810\n0x5d482f"]
    BB7["Block 7\n0x5d4830\n0x5d483b"]
    BB8["Block 8\n0x5d483c\n0x5d483f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d47a4 | 0x5d47c7 | 9 |
| 1 | 0x5d47c8 | 0x5d47d3 | 3 |
| 2 | 0x5d47d4 | 0x5d47e3 | 4 |
| 3 | 0x5d47e4 | 0x5d47f3 | 4 |
| 4 | 0x5d47f4 | 0x5d47ff | 3 |
| 5 | 0x5d4800 | 0x5d480f | 4 |
| 6 | 0x5d4810 | 0x5d482f | 8 |
| 7 | 0x5d4830 | 0x5d483b | 3 |
| 8 | 0x5d483c | 0x5d483f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | vSearchPosition | CVector * |
| parameter | bRequireNonScriptFire | bool |
| parameter | bRequireUnattendedFire | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestFire["FindNearestFire"]
    FindNearestFire_caller["FindNearestFire"]
    FindNearestFire_caller --> FindNearestFire
    None_callee[""]
    FindNearestFire -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x32dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d482c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e08` | — | — | DATA | No | Yes |
| `0x32dabc` | CFireManager::FindNearestFire | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878618` | — | — | INDIRECTION | No | Yes |
| `0x8cf978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CFireManager::FindNearestFire | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

