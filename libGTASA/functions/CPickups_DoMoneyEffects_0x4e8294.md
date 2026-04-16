# Function: `DoMoneyEffects`

> **Qualified Name:** `CPickups::DoMoneyEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8294` |
| **Signature** | `void DoMoneyEffects(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x4e8294` .. `0x4e843b` |

## Function Metadata

**Comment:**

pickups.cpp:2453
DWARF DIE: 5c3c87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8294
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void DoMoneyEffects(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

/* pickups.cpp:2453
   DWARF DIE: 5c3c87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::DoMoneyEffects(CEntity *pEntity)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float a@[???]
                       Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???]
                       Unresolved local var: CVector Coors@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar3 = (float)(CTimer::m_snTimeInMilliseconds & 0x7ff) * 0.0030566407;
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(fVar3);
                    /* Begin: inline float Sin(float f) */
  fVar3 = sinf(fVar3);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->xx = fVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->yx = fVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->zx = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->xy = -fVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->yy = fVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->zy = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->xz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->yz = 0.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar1 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar1 = (pEntity->super_CPlaceable).m_pMat;
  }
  pCVar1->zz = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e82bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 1 | `0x4e82c0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e82c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 3 | `0x4e82c4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3b4851ec, 4)` | Floating-point multiplication |
| 4 | `0x4e82cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 5 | `0x4e82cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4e82d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 7 | `0x4e82d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e82dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4e82dc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e82dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e82e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x4e82e4` | **CBRANCH** | `` | `(ram, 0x4e8300, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e82ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000465, 8)` | Direct function call |
| 14 | `0x4e82ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4e82ec` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e82f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4e82f0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e82f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e82f4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e82f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e82f8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x4e82f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e82fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4e82fc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e82fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e8300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x4e8300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4e8300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4e8300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4e8300` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e8304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4e8304` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e8304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e8308` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x4e8308` | **CBRANCH** | `` | `(ram, 0x4e8324, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4e8310` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000046d, 8)` | Direct function call |
| 37 | `0x4e8310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4e8310` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e8314` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4e8314` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e8314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4e8318` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e8318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e831c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x4e831c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4e8320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4e8320` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e8320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4e8324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x4e8324` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4e8324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e8324` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4e8324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4e8328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4e8328` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e8328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4e832c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x4e832c` | **CBRANCH** | `` | `(ram, 0x4e8348, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e8334` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000475, 8)` | Direct function call |
| 60 | `0x4e8334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e8334` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e8338` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4e8338` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e8338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e833c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4e833c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e8340` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 68 | `0x4e8340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4e8344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4e8344` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4e8344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4e8348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x4e8348` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e8348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e8348` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4e8348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4e834c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4e834c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4e834c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e8350` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 81 | `0x4e8354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 82 | `0x4e8354` | **CBRANCH** | `` | `(ram, 0x4e8370, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4e835c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000047d, 8)` | Direct function call |
| 84 | `0x4e835c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e835c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x4e8360` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4e8360` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e8360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e8364` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e8364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e8368` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 92 | `0x4e8368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e836c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4e836c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4e836c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e8370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 97 | `0x4e8370` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4e8370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e8370` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4e8370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e8374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x4e8374` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4e8374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4e8378` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x4e8378` | **CBRANCH** | `` | `(ram, 0x4e8394, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4e8380` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000485, 8)` | Direct function call |
| 107 | `0x4e8380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e8380` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x4e8384` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x4e8384` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4e8384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4e8388` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4e8388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4e838c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 115 | `0x4e838c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4e8390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x4e8390` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4e8390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4e8394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 120 | `0x4e8394` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4e8394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e8394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4e8394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4e8398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x4e8398` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4e8398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000225, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4e839c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x4e839c` | **CBRANCH** | `` | `(ram, 0x4e83b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4e83a4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000048d, 8)` | Direct function call |
| 130 | `0x4e83a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e83a4` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x4e83a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x4e83a8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4e83a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4e83ac` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4e83ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4e83b0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 138 | `0x4e83b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4e83b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4e83b4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4e83b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e83b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x4e83b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4e83b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e83b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4e83b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4e83bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x4e83bc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4e83bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4e83c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 151 | `0x4e83c0` | **CBRANCH** | `` | `(ram, 0x4e83dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4e83c8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000495, 8)` | Direct function call |
| 153 | `0x4e83c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4e83c8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x4e83cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x4e83cc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4e83cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4e83d0` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4e83d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4e83d4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 161 | `0x4e83d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4e83d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x4e83d8` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4e83d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4e83dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x4e83dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4e83dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e83dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4e83dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4e83e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x4e83e0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e83e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4e83e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x4e83e4` | **CBRANCH** | `` | `(ram, 0x4e8400, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4e83ec` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000049d, 8)` | Direct function call |
| 176 | `0x4e83ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4e83ec` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e83f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x4e83f0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e83f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4e83f4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4e83f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4e83f8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 184 | `0x4e83f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4e83fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x4e83fc` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e83fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4e8400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x4e8400` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4e8400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e8400` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4e8400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4e8404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x4e8404` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4e8404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4e8408` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x4e8408` | **CBRANCH** | `` | `(ram, 0x4e8424, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4e8410` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100004a5, 8)` | Direct function call |
| 199 | `0x4e8410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e8410` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x4e8414` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x4e8414` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4e8414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4e8418` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4e8418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4e841c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 207 | `0x4e841c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4e8420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x4e8420` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4e8420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4e8424` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e8424` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e8428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 214 | `0x4e8428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4e8428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4e8438` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x4e8438` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 601 | 1316 | 715 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 60 | 601 | 541 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 81 | 601 | 520 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 600 | 1325 | 725 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 85 | 600 | 515 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 103 | 600 | 497 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 599 | 1334 | 735 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 107 | 599 | 492 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 125 | 599 | 474 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 598 | 1343 | 745 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 130 | 598 | 468 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 153 | 598 | 445 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 597 | 1352 | 755 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 157 | 597 | 440 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 175 | 597 | 422 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 596 | 1361 | 765 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 179 | 596 | 417 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 197 | 596 | 399 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 595 | 1370 | 775 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 202 | 595 | 393 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 220 | 595 | 375 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 594 | 1379 | 785 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 225 | 594 | 369 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 243 | 594 | 351 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 593 | 1388 | 795 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 248 | 593 | 345 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 266 | 593 | 327 |
| fVar3 | (register, 0x5000, 4) | ? | — | 58 | 131 | 73 |
| fVar3 | (register, 0x5120, 4) | ? | — | 41 | 58 | 17 |
| fVar2 | (register, 0x5000, 4) | ? | — | 50 | 177 | 127 |
| pEntity | (register, 0x4000, 8) | ? | — | 1308 | 1433 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x4e8300 | PTRSUB@0x4e8300 |
| pCVar1 | (register, 0x4040, 8) | 0x4e8324 | PTRSUB@0x4e8324 |
| pCVar1 | (register, 0x4040, 8) | 0x4e8348 | PTRSUB@0x4e8348 |
| pCVar1 | (register, 0x4040, 8) | 0x4e8370 | PTRSUB@0x4e8370 |
| pCVar1 | (register, 0x4040, 8) | 0x4e8394 | PTRSUB@0x4e8394 |
| pCVar1 | (register, 0x4040, 8) | 0x4e83b8 | PTRSUB@0x4e83b8 |
| pCVar1 | (register, 0x4040, 8) | 0x4e83dc | PTRSUB@0x4e83dc |
| pCVar1 | (register, 0x4040, 8) | 0x4e8400 | PTRSUB@0x4e8400 |
| pCVar1 | (register, 0x4040, 8) | 0x4e8424 | PTRSUB@0x4e8428 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 117

## Decompiler AST

Nodes: 456 | Edges: 455

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8294 | — |
| block_1 | BlockNode | B1 | 0x4e82e8 | — |
| block_2 | BlockNode | B2 | 0x4e8300 | — |
| block_3 | BlockNode | B3 | 0x4e830c | — |
| block_4 | BlockNode | B4 | 0x4e8324 | — |
| block_5 | BlockNode | B5 | 0x4e8330 | — |
| block_6 | BlockNode | B6 | 0x4e8348 | — |
| block_7 | BlockNode | B7 | 0x4e8358 | — |
| block_8 | BlockNode | B8 | 0x4e8370 | — |
| block_9 | BlockNode | B9 | 0x4e837c | — |
| block_10 | BlockNode | B10 | 0x4e8394 | — |
| block_11 | BlockNode | B11 | 0x4e83a0 | — |
| block_12 | BlockNode | B12 | 0x4e83b8 | — |
| block_13 | BlockNode | B13 | 0x4e83c4 | — |
| block_14 | BlockNode | B14 | 0x4e83dc | — |
| block_15 | BlockNode | B15 | 0x4e83e8 | — |
| block_16 | BlockNode | B16 | 0x4e8400 | — |
| block_17 | BlockNode | B17 | 0x4e840c | — |
| block_18 | BlockNode | B18 | 0x4e8424 | — |
| stmt_0 | StmtNode | assignment | 0x4e82bc | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0x7ff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e82c0 | 1 |
| expr_3 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e82c0 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e82c4 | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3b4851ec, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4e82cc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e82cc | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4e82d8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e82d8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4e82dc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e82dc | 9 |
| expr_19 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e82dc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e82e4 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4e82e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4e8300, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4e82ec | 13 |
| expr_27 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000465, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e82ec | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e82ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000465, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4e82f0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e82f0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e82f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e82f4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e82f4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4e82f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e82f8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4e82fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e82fc | 24 |
| expr_49 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e82fc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4e8300 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8300 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e8300 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8300 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8300 | 30 |
| expr_61 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4e8304 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8304 | 32 |
| expr_65 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8304 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8308 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4e8308 | 35 |
| expr_71 | ExprNode | None (ram, 0x4e8324, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4e8310 | 36 |
| expr_73 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000046d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8310 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e8310 | 38 |
| expr_77 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x4e8314 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e8314 | 40 |
| expr_81 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e8314 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e8318 | 42 |
| expr_85 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e8318 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4e831c | 44 |
| expr_89 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e831c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_92 | StmtNode | load | 0x4e8320 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e8320 | 47 |
| expr_95 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8320 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4e8324 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e8324 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e8324 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8324 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8324 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4e8328 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e8328 | 55 |
| expr_111 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e8328 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e832c | 57 |
| expr_115 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x4e832c | 58 |
| expr_117 | ExprNode | None (ram, 0x4e8348, 1), (unique, 0x31400, 1) | — | — |
| stmt_118 | StmtNode | call | 0x4e8334 | 59 |
| expr_119 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000475, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e8334 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e8334 | 61 |
| expr_123 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4e8338 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e8338 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e8338 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e833c | 65 |
| expr_131 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e833c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4e8340 | 67 |
| expr_135 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e8340 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4e8344 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e8344 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e8344 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | store | 0x4e8348 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e8348 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e8348 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e8348 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e8348 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4e834c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e834c | 78 |
| expr_157 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e834c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e8350 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e8354 | 81 |
| expr_163 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4e8354 | 82 |
| expr_165 | ExprNode | None (ram, 0x4e8370, 1), (unique, 0x31400, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4e835c | 83 |
| expr_167 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000047d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e835c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e835c | 85 |
| expr_171 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4e8360 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e8360 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e8360 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e8364 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e8364 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4e8368 | 91 |
| expr_183 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e8368 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4e836c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e836c | 94 |
| expr_189 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e836c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | store | 0x4e8370 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e8370 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e8370 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e8370 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e8370 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4e8374 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e8374 | 102 |
| expr_205 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e8374 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e8378 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4e8378 | 105 |
| expr_211 | ExprNode | None (ram, 0x4e8394, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | call | 0x4e8380 | 106 |
| expr_213 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000485, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e8380 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e8380 | 108 |
| expr_217 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x4e8384 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e8384 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e8384 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e8388 | 112 |
| expr_225 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e8388 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fd, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x4e838c | 114 |
| expr_229 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e838c | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4e8390 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e8390 | 117 |
| expr_235 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e8390 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | store | 0x4e8394 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e8394 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e8394 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e8394 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e8394 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4e8398 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e8398 | 125 |
| expr_251 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e8398 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000225, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e839c | 127 |
| expr_255 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x4e839c | 128 |
| expr_257 | ExprNode | None (ram, 0x4e83b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4e83a4 | 129 |
| expr_259 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000048d, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e83a4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e83a4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x4e83a8 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e83a8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e83a8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000235, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e83ac | 135 |
| expr_271 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e83ac | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x4e83b0 | 137 |
| expr_275 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e83b0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_278 | StmtNode | load | 0x4e83b4 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e83b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e83b4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | store | 0x4e83b8 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e83b8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e83b8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e83b8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e83b8 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4e83bc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e83bc | 148 |
| expr_297 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e83bc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e83c0 | 150 |
| expr_301 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x4e83c0 | 151 |
| expr_303 | ExprNode | None (ram, 0x4e83dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_304 | StmtNode | call | 0x4e83c8 | 152 |
| expr_305 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000495, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e83c8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e83c8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x4e83cc | 155 |
| expr_311 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e83cc | 156 |
| expr_313 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e83cc | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e83d0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e83d0 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028d, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x4e83d4 | 160 |
| expr_321 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e83d4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_324 | StmtNode | load | 0x4e83d8 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e83d8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e83d8 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029d, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | store | 0x4e83dc | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e83dc | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e83dc | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e83dc | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e83dc | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4e83e0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e83e0 | 171 |
| expr_343 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e83e0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e83e4 | 173 |
| expr_347 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x4e83e4 | 174 |
| expr_349 | ExprNode | None (ram, 0x4e8400, 1), (unique, 0x31400, 1) | — | — |
| stmt_350 | StmtNode | call | 0x4e83ec | 175 |
| expr_351 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000049d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e83ec | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e83ec | 177 |
| expr_355 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x4e83f0 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e83f0 | 179 |
| expr_359 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e83f0 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c5, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e83f4 | 181 |
| expr_363 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e83f4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x4e83f8 | 183 |
| expr_367 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e83f8 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_370 | StmtNode | load | 0x4e83fc | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e83fc | 186 |
| expr_373 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e83fc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | store | 0x4e8400 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e8400 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e8400 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e8400 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e8400 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4e8404 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e8404 | 194 |
| expr_389 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e8404 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e8408 | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x4e8408 | 197 |
| expr_395 | ExprNode | None (ram, 0x4e8424, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | call | 0x4e8410 | 198 |
| expr_397 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100004a5, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e8410 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e8410 | 200 |
| expr_401 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | load | 0x4e8414 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e8414 | 202 |
| expr_405 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e8414 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e8418 | 204 |
| expr_409 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e8418 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000031d, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | call | 0x4e841c | 206 |
| expr_413 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e841c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_416 | StmtNode | load | 0x4e8420 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e8420 | 209 |
| expr_419 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e8420 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8), (const, 0x18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e8424 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e8424 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_426 | StmtNode | store | 0x4e8428 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e8428 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e8428 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | return | 0x4e8438 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e8438 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e82bc | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0x7ff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0x7ff, 4) | inferred |
| 1 | 0x4e82c0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x4e82c0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 3 | 0x4e82c4 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3b4851ec, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3b4851ec, 4) | inferred |
| 4 | 0x4e82cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 5 | 0x4e82cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 6 | 0x4e82d8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 7 | 0x4e82d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x4e82dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4e82dc | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e82dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x18, 8) | inferred |
| 11 | 0x4e82e4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e82e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8300, 1) |  | (ram, 0x4e8300, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x4e82ec | (ram, 0x325610, 8)((unique, 0x10000465, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000465, 8) | inferred |
| 14 | 0x4e82ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 15 | 0x4e82ec | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4e82f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4e82f0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4e82f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4e82f4 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4e82f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4e82f8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x4e82f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 23 | 0x4e82fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4e82fc | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4e82fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x18, 8) | inferred |
| 26 | 0x4e8300 | *((unique, 0x100000fd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fd, 8), (register, 0x5000, 4) | exact |
| 27 | 0x4e8300 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x4e8300 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 29 | 0x4e8300 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x4e8300 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4e8304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4e8304 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e8304 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x18, 8) | inferred |
| 34 | 0x4e8308 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4e8308 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8324, 1) |  | (ram, 0x4e8324, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x4e8310 | (ram, 0x325610, 8)((unique, 0x1000046d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000046d, 8) | inferred |
| 37 | 0x4e8310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 38 | 0x4e8310 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x4e8314 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4e8314 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4e8314 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 42 | 0x4e8318 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e8318 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4e831c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x4e831c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 46 | 0x4e8320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4e8320 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4e8320 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x18, 8) | inferred |
| 49 | 0x4e8324 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x4e8324 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x4e8324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 52 | 0x4e8324 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x4e8324 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4e8328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4e8328 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4e8328 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4e832c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4e832c | if ((unique, 0x31400, 1)) goto (ram, 0x4e8348, 1) |  | (ram, 0x4e8348, 1), (unique, 0x31400, 1) | inferred |
| 59 | 0x4e8334 | (ram, 0x325610, 8)((unique, 0x10000475, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000475, 8) | inferred |
| 60 | 0x4e8334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 61 | 0x4e8334 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4e8338 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4e8338 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4e8338 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x18, 8) | inferred |
| 65 | 0x4e833c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4e833c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4e8340 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x4e8340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 69 | 0x4e8344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4e8344 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4e8344 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 72 | 0x4e8348 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 73 | 0x4e8348 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 74 | 0x4e8348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 75 | 0x4e8348 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x4e8348 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4e834c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4e834c | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4e834c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x18, 8) | inferred |
| 80 | 0x4e8350 | (register, 0x5120, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x4e8354 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4e8354 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8370, 1) |  | (ram, 0x4e8370, 1), (unique, 0x31400, 1) | inferred |
| 83 | 0x4e835c | (ram, 0x325610, 8)((unique, 0x1000047d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000047d, 8) | inferred |
| 84 | 0x4e835c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 85 | 0x4e835c | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x4e8360 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4e8360 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4e8360 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4e8364 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4e8364 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4e8368 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x4e8368 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 93 | 0x4e836c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4e836c | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4e836c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x18, 8) | inferred |
| 96 | 0x4e8370 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 97 | 0x4e8370 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 98 | 0x4e8370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 99 | 0x4e8370 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 100 | 0x4e8370 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 101 | 0x4e8374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x4e8374 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4e8374 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x18, 8) | inferred |
| 104 | 0x4e8378 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4e8378 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8394, 1) |  | (ram, 0x4e8394, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x4e8380 | (ram, 0x325610, 8)((unique, 0x10000485, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000485, 8) | inferred |
| 107 | 0x4e8380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 108 | 0x4e8380 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 109 | 0x4e8384 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x4e8384 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4e8384 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x18, 8) | inferred |
| 112 | 0x4e8388 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4e8388 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fd, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4e838c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 115 | 0x4e838c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 116 | 0x4e8390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x4e8390 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4e8390 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x18, 8) | inferred |
| 119 | 0x4e8394 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 120 | 0x4e8394 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 121 | 0x4e8394 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 122 | 0x4e8394 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x4e8394 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 124 | 0x4e8398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x4e8398 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4e8398 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000225, 8), (const, 0x18, 8) | inferred |
| 127 | 0x4e839c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4e839c | if ((unique, 0x31400, 1)) goto (ram, 0x4e83b8, 1) |  | (ram, 0x4e83b8, 1), (unique, 0x31400, 1) | inferred |
| 129 | 0x4e83a4 | (ram, 0x325610, 8)((unique, 0x1000048d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000048d, 8) | inferred |
| 130 | 0x4e83a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 131 | 0x4e83a4 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x4e83a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x4e83a8 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4e83a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x18, 8) | inferred |
| 135 | 0x4e83ac | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4e83ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4e83b0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x4e83b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 139 | 0x4e83b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4e83b4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4e83b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x18, 8) | inferred |
| 142 | 0x4e83b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 143 | 0x4e83b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 144 | 0x4e83b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 145 | 0x4e83b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x4e83b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 147 | 0x4e83bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x4e83bc | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4e83bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 150 | 0x4e83c0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4e83c0 | if ((unique, 0x31400, 1)) goto (ram, 0x4e83dc, 1) |  | (ram, 0x4e83dc, 1), (unique, 0x31400, 1) | inferred |
| 152 | 0x4e83c8 | (ram, 0x325610, 8)((unique, 0x10000495, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000495, 8) | inferred |
| 153 | 0x4e83c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 154 | 0x4e83c8 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4e83cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x4e83cc | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4e83cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x18, 8) | inferred |
| 158 | 0x4e83d0 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4e83d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028d, 8), (const, 0x8, 8) | inferred |
| 160 | 0x4e83d4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 161 | 0x4e83d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 162 | 0x4e83d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x4e83d8 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4e83d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029d, 8), (const, 0x18, 8) | inferred |
| 165 | 0x4e83dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 166 | 0x4e83dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 167 | 0x4e83dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 168 | 0x4e83dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 169 | 0x4e83dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 170 | 0x4e83e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x4e83e0 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4e83e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x18, 8) | inferred |
| 173 | 0x4e83e4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4e83e4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8400, 1) |  | (ram, 0x4e8400, 1), (unique, 0x31400, 1) | inferred |
| 175 | 0x4e83ec | (ram, 0x325610, 8)((unique, 0x1000049d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000049d, 8) | inferred |
| 176 | 0x4e83ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 177 | 0x4e83ec | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x4e83f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x4e83f0 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4e83f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x18, 8) | inferred |
| 181 | 0x4e83f4 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4e83f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4e83f8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x4e83f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 185 | 0x4e83fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x4e83fc | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4e83fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0x18, 8) | inferred |
| 188 | 0x4e8400 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 189 | 0x4e8400 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 190 | 0x4e8400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 191 | 0x4e8400 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 192 | 0x4e8400 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 193 | 0x4e8404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x4e8404 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4e8404 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8), (const, 0x18, 8) | inferred |
| 196 | 0x4e8408 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4e8408 | if ((unique, 0x31400, 1)) goto (ram, 0x4e8424, 1) |  | (ram, 0x4e8424, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x4e8410 | (ram, 0x325610, 8)((unique, 0x100004a5, 8)) |  | (ram, 0x325610, 8), (unique, 0x100004a5, 8) | inferred |
| 199 | 0x4e8410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 200 | 0x4e8410 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 201 | 0x4e8414 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x4e8414 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4e8414 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | inferred |
| 204 | 0x4e8418 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4e8418 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 206 | 0x4e841c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 207 | 0x4e841c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 208 | 0x4e8420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x4e8420 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4e8420 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x18, 8) | inferred |
| 211 | 0x4e8424 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 212 | 0x4e8424 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 213 | 0x4e8428 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 214 | 0x4e8428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 215 | 0x4e8428 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 216 | 0x4e8438 | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x4e8438 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8294\n0x4e82e4"]
    BB1["Block 1\n0x4e82e8\n0x4e82fc"]
    BB2["Block 2\n0x4e8300\n0x4e8308"]
    BB3["Block 3\n0x4e830c\n0x4e8320"]
    BB4["Block 4\n0x4e8324\n0x4e832c"]
    BB5["Block 5\n0x4e8330\n0x4e8344"]
    BB6["Block 6\n0x4e8348\n0x4e8354"]
    BB7["Block 7\n0x4e8358\n0x4e836c"]
    BB8["Block 8\n0x4e8370\n0x4e8378"]
    BB9["Block 9\n0x4e837c\n0x4e8390"]
    BB10["Block 10\n0x4e8394\n0x4e839c"]
    BB11["Block 11\n0x4e83a0\n0x4e83b4"]
    BB12["Block 12\n0x4e83b8\n0x4e83c0"]
    BB13["Block 13\n0x4e83c4\n0x4e83d8"]
    BB14["Block 14\n0x4e83dc\n0x4e83e4"]
    BB15["Block 15\n0x4e83e8\n0x4e83fc"]
    BB16["Block 16\n0x4e8400\n0x4e8408"]
    BB17["Block 17\n0x4e840c\n0x4e8420"]
    BB18["Block 18\n0x4e8424\n0x4e8438"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8294 | 0x4e82e4 | 0 | 2 |
| 1 | 0x4e82e8 | 0x4e82fc | 1 | 1 |
| 2 | 0x4e8300 | 0x4e8308 | 2 | 2 |
| 3 | 0x4e830c | 0x4e8320 | 1 | 1 |
| 4 | 0x4e8324 | 0x4e832c | 2 | 2 |
| 5 | 0x4e8330 | 0x4e8344 | 1 | 1 |
| 6 | 0x4e8348 | 0x4e8354 | 2 | 2 |
| 7 | 0x4e8358 | 0x4e836c | 1 | 1 |
| 8 | 0x4e8370 | 0x4e8378 | 2 | 2 |
| 9 | 0x4e837c | 0x4e8390 | 1 | 1 |
| 10 | 0x4e8394 | 0x4e839c | 2 | 2 |
| 11 | 0x4e83a0 | 0x4e83b4 | 1 | 1 |
| 12 | 0x4e83b8 | 0x4e83c0 | 2 | 2 |
| 13 | 0x4e83c4 | 0x4e83d8 | 1 | 1 |
| 14 | 0x4e83dc | 0x4e83e4 | 2 | 2 |
| 15 | 0x4e83e8 | 0x4e83fc | 1 | 1 |
| 16 | 0x4e8400 | 0x4e8408 | 2 | 2 |
| 17 | 0x4e840c | 0x4e8420 | 1 | 1 |
| 18 | 0x4e8424 | 0x4e8438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8294\n0x4e82e7"]
    BB1["Block 1\n0x4e82e8\n0x4e82ff"]
    BB2["Block 2\n0x4e8300\n0x4e830b"]
    BB3["Block 3\n0x4e830c\n0x4e8323"]
    BB4["Block 4\n0x4e8324\n0x4e832f"]
    BB5["Block 5\n0x4e8330\n0x4e8347"]
    BB6["Block 6\n0x4e8348\n0x4e8357"]
    BB7["Block 7\n0x4e8358\n0x4e836f"]
    BB8["Block 8\n0x4e8370\n0x4e837b"]
    BB9["Block 9\n0x4e837c\n0x4e8393"]
    BB10["Block 10\n0x4e8394\n0x4e839f"]
    BB11["Block 11\n0x4e83a0\n0x4e83b7"]
    BB12["Block 12\n0x4e83b8\n0x4e83c3"]
    BB13["Block 13\n0x4e83c4\n0x4e83db"]
    BB14["Block 14\n0x4e83dc\n0x4e83e7"]
    BB15["Block 15\n0x4e83e8\n0x4e83ff"]
    BB16["Block 16\n0x4e8400\n0x4e840b"]
    BB17["Block 17\n0x4e840c\n0x4e8423"]
    BB18["Block 18\n0x4e8424\n0x4e843b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8294 | 0x4e82e7 | 21 |
| 1 | 0x4e82e8 | 0x4e82ff | 6 |
| 2 | 0x4e8300 | 0x4e830b | 3 |
| 3 | 0x4e830c | 0x4e8323 | 6 |
| 4 | 0x4e8324 | 0x4e832f | 3 |
| 5 | 0x4e8330 | 0x4e8347 | 6 |
| 6 | 0x4e8348 | 0x4e8357 | 4 |
| 7 | 0x4e8358 | 0x4e836f | 6 |
| 8 | 0x4e8370 | 0x4e837b | 3 |
| 9 | 0x4e837c | 0x4e8393 | 6 |
| 10 | 0x4e8394 | 0x4e839f | 3 |
| 11 | 0x4e83a0 | 0x4e83b7 | 6 |
| 12 | 0x4e83b8 | 0x4e83c3 | 3 |
| 13 | 0x4e83c4 | 0x4e83db | 6 |
| 14 | 0x4e83dc | 0x4e83e7 | 3 |
| 15 | 0x4e83e8 | 0x4e83ff | 6 |
| 16 | 0x4e8400 | 0x4e840b | 3 |
| 17 | 0x4e840c | 0x4e8423 | 6 |
| 18 | 0x4e8424 | 0x4e843b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x100000fd, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoMoneyEffects["DoMoneyEffects"]
    DoMoneyEffects_caller["DoMoneyEffects"]
    DoMoneyEffects_caller --> DoMoneyEffects
    cosf_callee["cosf"]
    DoMoneyEffects -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DoMoneyEffects -->|"call"| sinf_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DoMoneyEffects -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DoMoneyEffects -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoMoneyEffects` | `CPickups` | `0x31f020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4e82cc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4e82d8` | No | Yes | sinf |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e82ec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e82f8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8310` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e831c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8334` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8340` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e835c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e8368` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8380` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e838c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e83a4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e83b0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e83c8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e83d4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e83ec` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e83f8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4e8410` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4e841c` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408c0` | — | — | DATA | No | Yes |
| `0x31f02c` | CPickups::DoMoneyEffects | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872628` | — | — | INDIRECTION | No | Yes |
| `0x8b7998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::DoMoneyEffects | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

