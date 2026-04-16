# Function: `Shutdown`

> **Qualified Name:** `CRopes::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9564` |
| **Signature** | `void Shutdown(CRopes * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5f9564` .. `0x5f9643` |

## Function Metadata

**Comment:**

Ropes.cpp:96
DWARF DIE: a8fe9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f9564
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: void Shutdown(CRopes * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CRopes * | CRopes
 * TYPE: CPhysical * | CPhysical
 * TYPE: CObject * | CObject
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:96
   DWARF DIE: a8fe9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CRopes::Shutdown(CRopes *this)

{
  CObject **ppCVar1;
  CObject *pEntity;
  CPhysical *pCVar2;
  long lVar3;
  long lVar4;
  CObject **ppCVar5;
  
                    /* Unresolved local var: Int32 C@[???] */
  lVar3 = 0;
  lVar4 = 8;
  ppCVar5 = &aRopes[0].m_pWinchHookObject;
  do {
    if (*(UInt8 *)((long)ppCVar5 + 0x19) != '\0') {
                    /* Begin: inline void Remove(CRope * this) */
      pCVar2 = &ppCVar5[1]->super_CPhysical;
      *(UInt8 *)((long)ppCVar5 + 0x19) = '\0';
      if (pCVar2 == (CPhysical *)0x0) {
        pEntity = aRopes[lVar3].m_pWinchHookObject;
        ppCVar1 = &aRopes[lVar3].m_pWinchHookObject;
      }
      else {
                    /* Begin: inline void ReleasePickedUpObject(CRope * this)
                       Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
        pCVar2->m_nPhysicalFlags = (CPhysicalFlags)((uint)pCVar2->m_nPhysicalFlags & 0xfdffffff);
        (ppCVar5[1]->super_CPhysical).m_nPhysicalFlags =
             (CPhysicalFlags)((uint)(ppCVar5[1]->super_CPhysical).m_nPhysicalFlags & 0x7fffffff);
        ppCVar5[1] = (CObject *)0x0;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        ((*ppCVar5)->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)((*ppCVar5)->super_CPhysical).super_CEntity.m_nFlags | 1);
        *(UInt8 *)((long)ppCVar5 + 0x1a) = '<';
        pEntity = *ppCVar5;
        ppCVar1 = ppCVar5;
      }
      if (pEntity != (CObject *)0x0) {
        CWorld::Remove((CEntity *)pEntity);
        if (*ppCVar1 != (CObject *)0x0) {
          (*((*ppCVar1)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
        }
        *ppCVar1 = (CObject *)0x0;
      }
    }
    lVar3 = lVar3 + 1;
    lVar4 = lVar4 + -1;
    ppCVar5 = ppCVar5 + 0x68;
  } while (lVar4 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f9584` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5f9588` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2 | `0x5f9590` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f9590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002e, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f9598` | **INT_ADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x19, 8)` | Integer addition |
| 5 | `0x5f9598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5f9598` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f9598` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f9598` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f9598` | **CAST** | `(unique, 0x10000130, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 10 | `0x5f9598` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 11 | `0x5f959c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5f959c` | **CBRANCH** | `` | `(ram, 0x5f961c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f95a0` | **LOAD** | `(unique, 0x10000140, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5f95a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5f95a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f95a4` | **INT_ADD** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x19, 8)` | Integer addition |
| 17 | `0x5f95a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x5f95a4` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 19 | `0x5f95a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 20 | `0x5f95a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x5f95a8` | **CBRANCH** | `` | `(ram, 0x5f95f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5f95ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5f95ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f95b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000158, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 25 | `0x5f95b4` | **CAST** | `(unique, 0x10000158, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 26 | `0x5f95b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015c, 4)` | Store value to memory address |
| 27 | `0x5f95b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5f95b8` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 29 | `0x5f95bc` | **LOAD** | `(unique, 0x10000160, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5f95bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5f95bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f95c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5f95c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f95c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000168, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 35 | `0x5f95c4` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 36 | `0x5f95c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4)` | Store value to memory address |
| 37 | `0x5f95c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f95c8` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 39 | `0x5f95cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 40 | `0x5f95d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x5f95d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5f95d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x5f95d4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f95d4` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f95d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f95d8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000170, 8), (const, 0x1, 8)` | Bitwise OR |
| 47 | `0x5f95d8` | **CAST** | `(unique, 0x10000170, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 48 | `0x5f95dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000178, 8)` | Store value to memory address |
| 49 | `0x5f95dc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f95dc` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f95dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f95dc` | **CAST** | `(unique, 0x10000178, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 53 | `0x5f95e0` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x1a, 8)` | Integer addition |
| 54 | `0x5f95e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1)` | Store value to memory address |
| 55 | `0x5f95e0` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 56 | `0x5f95e0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 57 | `0x5f95e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 58 | `0x5f95e8` | **COPY** | `(unique, 0x10000128, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 59 | `0x5f95f4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5f95f4` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5f95f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f95f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 63 | `0x5f95fc` | **INT_NOTEQUAL** | `(unique, 0x10000086, 1)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5f95fc` | **CBRANCH** | `` | `(ram, 0x5f961c, 1), (unique, 0x10000086, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5f95fc` | **MULTIEQUAL** | `(unique, 0x10000076, 8)` | `(unique, 0x10000120, 8), (unique, 0x10000128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f95fc` | **MULTIEQUAL** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f95fc` | **COPY** | `(unique, 0x10000120, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x5f9600` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000190, 8)` | Direct function call |
| 69 | `0x5f9600` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 70 | `0x5f9604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 71 | `0x5f9608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x5f9608` | **CBRANCH** | `` | `(ram, 0x5f9618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5f960c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 74 | `0x5f960c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f960c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f960c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f960c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f9610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x5f9610` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x5f9614` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x5f9618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x5f961c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x5f9620` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 84 | `0x5f9624` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x68, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5f9628` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5f9628` | **CBRANCH** | `` | `(ram, 0x5f9598, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5f9640` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4040, 8) | ? | — | 61 | 383 | 322 |
| pEntity | (unique, 0x1000007e, 8) | ? | — | 171 | 395 | 224 |
| pEntity | (register, 0x4000, 8) | ? | — | 170 | 357 | 187 |
| pEntity | (register, 0x4000, 8) | ? | — | 94 | 357 | 263 |
| ppCVar1 | (unique, 0x10000076, 8) | ? | — | 147 | 356 | 209 |
| ppCVar1 | (unique, 0x10000120, 8) | ? | — | 356 | 379 | 23 |
| ppCVar1 | (unique, 0x10000128, 8) | ? | — | 356 | 380 | 24 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 282 | 348 | 66 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 282 | 353 | 71 |
| ppCVar5 | (register, 0x40b8, 8) | ? | — | 81 | 393 | 312 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 105 | 281 | 176 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 38 | 281 | 243 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 105 | 281 | 176 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 101 | 280 | 179 |
| lVar3 | (register, 0x4098, 8) | ? | — | 101 | 354 | 253 |
| lVar3 | (register, 0x4098, 8) | ? | — | 37 | 280 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRopes * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (unique, 0x1000007e, 8) | 0x5f95fc | INT_NOTEQUAL@0x5f95fc, CAST@0x5f9600 |
| ppCVar1 | (unique, 0x10000076, 8) | 0x5f95fc | LOAD@0x5f9604, STORE@0x5f9618 |
| ppCVar5 | (register, 0x40b8, 8) | 0x5f9598 | CAST@0x5f9598, PTRADD@0x5f95a0, CAST@0x5f95a4, PTRADD@0x5f95bc, LOAD@0x5f95cc, PTRADD@0... |
| lVar4 | (register, 0x40a8, 8) | 0x5f9598 | INT_ADD@0x5f9620 |
| lVar3 | (register, 0x4098, 8) | 0x5f9598 | PTRADD@0x5f95f4, INT_ADD@0x5f961c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 47

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f9564 | — |
| block_1 | BlockNode | B1 | 0x5f9598 | — |
| block_2 | BlockNode | B2 | 0x5f95a0 | — |
| block_3 | BlockNode | B3 | 0x5f95f0 | — |
| block_4 | BlockNode | B4 | 0x5f95ac | — |
| block_5 | BlockNode | B5 | 0x5f95fc | — |
| block_6 | BlockNode | B6 | 0x5f9600 | — |
| block_7 | BlockNode | B7 | 0x5f960c | — |
| block_8 | BlockNode | B8 | 0x5f9618 | — |
| block_9 | BlockNode | B9 | 0x5f961c | — |
| block_10 | BlockNode | B10 | 0x5f962c | — |
| stmt_0 | StmtNode | assignment | 0x5f9584 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f9588 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f9590 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9590 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002e, 8), (const, 0x320, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f9598 | 4 |
| expr_9 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x19, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5f9598 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f9598 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f9598 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f9598 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f9598 | 9 |
| expr_19 | ExprNode | (unique, 0x10000130, 8) (register, 0x40b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f9598 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f959c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5f959c | 12 |
| expr_25 | ExprNode | None (ram, 0x5f961c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5f95a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000140, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f95a0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f95a0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f95a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x19, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5f95a4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f95a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000148, 8) (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f95a4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f95a8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5f95a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x5f95f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5f95ac | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f95ac | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f95b4 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000158, 4), (const, 0xfdffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f95b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000158, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5f95b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f95b8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f95b8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015c, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5f95bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000160, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f95bc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f95bc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000160, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5f95c0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f95c0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f95c4 | 34 |
| expr_69 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000168, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f95c4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000168, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x5f95c8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f95c8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f95c8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5f95cc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5f95d0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f95d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f95d4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f95d4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f95d4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f95d4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f95d8 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x10000170, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f95d8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000170, 8) (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5f95dc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000178, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f95dc | 49 |
| expr_99 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f95dc | 50 |
| expr_101 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f95dc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f95dc | 52 |
| expr_105 | ExprNode | (unique, 0x10000178, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f95e0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x1a, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5f95e0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f95e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000180, 8) (register, 0x40b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f95e0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000188, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5f95e4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f95e8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000128, 8) (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f95f4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f95f4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000001e, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x5f95f4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0x320, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5f95f8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f95fc | 63 |
| expr_127 | ExprNode | (unique, 0x10000086, 1) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5f95fc | 64 |
| expr_129 | ExprNode | None (ram, 0x5f961c, 1), (unique, 0x10000086, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f95fc | 65 |
| expr_131 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000120, 8), (unique, 0x10000128, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f95fc | 66 |
| expr_133 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f95fc | 67 |
| expr_135 | ExprNode | (unique, 0x10000120, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5f9600 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000190, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f9600 | 69 |
| expr_139 | ExprNode | (unique, 0x10000190, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5f9604 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f9608 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x5f9608 | 72 |
| expr_145 | ExprNode | None (ram, 0x5f9618, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x5f960c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f960c | 74 |
| expr_149 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f960c | 75 |
| expr_151 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f960c | 76 |
| expr_153 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f960c | 77 |
| expr_155 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x5f9610 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f9610 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x5f9614 | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5f9618 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f961c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f9620 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f9624 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x68, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f9628 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5f9628 | 86 |
| expr_173 | ExprNode | None (ram, 0x5f9598, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | return | 0x5f9640 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f9584 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5f9588 | (register, 0x40a8, 8) = copy((const, 0x8, 8)) | (register, 0x40a8, 8) | (const, 0x8, 8) | inferred |
| 2 | 0x5f9590 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 3 | 0x5f9590 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002e, 8), (const, 0x320, 8) | inferred |
| 4 | 0x5f9598 | (unique, 0x10000138, 8) = (unique, 0x10000130, 8) + (const, 0x19, 8) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x19, 8) | exact |
| 5 | 0x5f9598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5f9598 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5f9598 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 8 | 0x5f9598 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5f9598 | (unique, 0x10000130, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000130, 8) | (register, 0x40b8, 8) | inferred |
| 10 | 0x5f9598 | (unique, 0xbc00, 8) = cast((unique, 0x10000138, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8) | inferred |
| 11 | 0x5f959c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5f959c | if ((unique, 0x31500, 1)) goto (ram, 0x5f961c, 1) |  | (ram, 0x5f961c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5f95a0 | (unique, 0x10000140, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000140, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5f95a0 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f95a0 | (register, 0x4040, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 16 | 0x5f95a4 | (unique, 0x10000150, 8) = (unique, 0x10000148, 8) + (const, 0x19, 8) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x19, 8) | exact |
| 17 | 0x5f95a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x5f95a4 | (unique, 0x10000148, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000148, 8) | (register, 0x40b8, 8) | inferred |
| 19 | 0x5f95a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000150, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8) | inferred |
| 20 | 0x5f95a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f95a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f95f0, 1) |  | (ram, 0x5f95f0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5f95ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5f95ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 24 | 0x5f95b4 | (unique, 0x24300, 4) = int_and((unique, 0x10000158, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000158, 4), (const, 0xfdffffff, 4) | inferred |
| 25 | 0x5f95b4 | (unique, 0x10000158, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000158, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x5f95b8 | *((unique, 0xc000, 8)) = (unique, 0x1000015c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015c, 4) | exact |
| 27 | 0x5f95b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 28 | 0x5f95b8 | (unique, 0x1000015c, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000015c, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x5f95bc | (unique, 0x10000160, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000160, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5f95bc | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f95bc | (register, 0x4040, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10000160, 8), (const, 0x0, 4) | inferred |
| 32 | 0x5f95c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5f95c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 34 | 0x5f95c4 | (unique, 0x24300, 4) = int_and((unique, 0x10000168, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000168, 4), (const, 0x7fffffff, 4) | inferred |
| 35 | 0x5f95c4 | (unique, 0x10000168, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000168, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x5f95c8 | *((unique, 0xc000, 8)) = (unique, 0x1000016c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000016c, 4) | exact |
| 37 | 0x5f95c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 38 | 0x5f95c8 | (unique, 0x1000016c, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000016c, 4) | (unique, 0x24300, 4) | inferred |
| 39 | 0x5f95cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 40 | 0x5f95d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x5f95d0 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5f95d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x5f95d4 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f95d4 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f95d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x28, 8) | inferred |
| 46 | 0x5f95d8 | (register, 0x4048, 8) = int_or((unique, 0x10000170, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000170, 8), (const, 0x1, 8) | inferred |
| 47 | 0x5f95d8 | (unique, 0x10000170, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000170, 8) | (register, 0x4048, 8) | inferred |
| 48 | 0x5f95dc | *((unique, 0xc200, 8)) = (unique, 0x10000178, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000178, 8) | exact |
| 49 | 0x5f95dc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f95dc | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5f95dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x28, 8) | inferred |
| 52 | 0x5f95dc | (unique, 0x10000178, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000178, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x5f95e0 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x1a, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x1a, 8) | exact |
| 54 | 0x5f95e0 | *((unique, 0xbc00, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3c, 1) | exact |
| 55 | 0x5f95e0 | (unique, 0x10000180, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000180, 8) | (register, 0x40b8, 8) | inferred |
| 56 | 0x5f95e0 | (unique, 0xbc00, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000188, 8) | inferred |
| 57 | 0x5f95e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 58 | 0x5f95e8 | (unique, 0x10000128, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000128, 8) | (register, 0x40b8, 8) | inferred |
| 59 | 0x5f95f4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 60 | 0x5f95f4 | (unique, 0x10000066, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0x340, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000001e, 8), (register, 0x4098, 8), (const, 0x340, 8) | inferred |
| 61 | 0x5f95f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x320, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0x320, 8) | inferred |
| 62 | 0x5f95f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 63 | 0x5f95fc | (unique, 0x10000086, 1) = int_notequal((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 1) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5f95fc | if ((unique, 0x10000086, 1)) goto (ram, 0x5f961c, 1) |  | (ram, 0x5f961c, 1), (unique, 0x10000086, 1) | inferred |
| 65 | 0x5f95fc | (unique, 0x10000076, 8) = phi((unique, 0x10000120, 8), (unique, 0x10000128, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000120, 8), (unique, 0x10000128, 8) | inferred |
| 66 | 0x5f95fc | (unique, 0x1000007e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x5f95fc | (unique, 0x10000120, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000120, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x5f9600 | (ram, 0x32e6a0, 8)((unique, 0x10000190, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000190, 8) | inferred |
| 69 | 0x5f9600 | (unique, 0x10000190, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x10000190, 8) | (unique, 0x1000007e, 8) | inferred |
| 70 | 0x5f9604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 71 | 0x5f9608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5f9608 | if ((unique, 0x31600, 1)) goto (ram, 0x5f9618, 1) |  | (ram, 0x5f9618, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x5f960c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 74 | 0x5f960c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5f960c | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5f960c | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5f960c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f9610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x5f9610 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5f9614 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 81 | 0x5f9618 | *((unique, 0x10000076, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 8) | exact |
| 82 | 0x5f961c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 83 | 0x5f9620 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 84 | 0x5f9624 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x68, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x68, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5f9628 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f9628 | if ((unique, 0x31400, 1)) goto (ram, 0x5f9598, 1) |  | (ram, 0x5f9598, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x5f9640 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9564\n0x5f9594"]
    BB1["Block 1\n0x5f9598\n0x5f959c"]
    BB2["Block 2\n0x5f95a0\n0x5f95a8"]
    BB3["Block 3\n0x5f95f0\n0x5f95fc"]
    BB4["Block 4\n0x5f95ac\n0x5f95e8"]
    BB5["Block 5\n0x5f95fc\n0x5f95fc"]
    BB6["Block 6\n0x5f9600\n0x5f9608"]
    BB7["Block 7\n0x5f960c\n0x5f9614"]
    BB8["Block 8\n0x5f9618\n0x5f9618"]
    BB9["Block 9\n0x5f961c\n0x5f9628"]
    BB10["Block 10\n0x5f962c\n0x5f9640"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9564 | 0x5f9594 | 0 | 1 |
| 1 | 0x5f9598 | 0x5f959c | 2 | 2 |
| 2 | 0x5f95a0 | 0x5f95a8 | 1 | 2 |
| 3 | 0x5f95f0 | 0x5f95fc | 1 | 1 |
| 4 | 0x5f95ac | 0x5f95e8 | 1 | 1 |
| 5 | 0x5f95fc | 0x5f95fc | 2 | 2 |
| 6 | 0x5f9600 | 0x5f9608 | 1 | 2 |
| 7 | 0x5f960c | 0x5f9614 | 1 | 1 |
| 8 | 0x5f9618 | 0x5f9618 | 2 | 1 |
| 9 | 0x5f961c | 0x5f9628 | 3 | 2 |
| 10 | 0x5f962c | 0x5f9640 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9564\n0x5f9597"]
    BB1["Block 1\n0x5f9598\n0x5f959f"]
    BB2["Block 2\n0x5f95a0\n0x5f95ab"]
    BB3["Block 3\n0x5f95ac\n0x5f95eb"]
    BB4["Block 4\n0x5f95ec\n0x5f95ef"]
    BB5["Block 5\n0x5f95f0\n0x5f95ff"]
    BB6["Block 6\n0x5f9600\n0x5f960b"]
    BB7["Block 7\n0x5f960c\n0x5f9617"]
    BB8["Block 8\n0x5f9618\n0x5f961b"]
    BB9["Block 9\n0x5f961c\n0x5f962b"]
    BB10["Block 10\n0x5f962c\n0x5f9643"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f9564 | 0x5f9597 | 13 |
| 1 | 0x5f9598 | 0x5f959f | 2 |
| 2 | 0x5f95a0 | 0x5f95ab | 3 |
| 3 | 0x5f95ac | 0x5f95eb | 16 |
| 4 | 0x5f95ec | 0x5f95ef | 1 |
| 5 | 0x5f95f0 | 0x5f95ff | 4 |
| 6 | 0x5f9600 | 0x5f960b | 3 |
| 7 | 0x5f960c | 0x5f9617 | 3 |
| 8 | 0x5f9618 | 0x5f961b | 1 |
| 9 | 0x5f961c | 0x5f962b | 4 |
| 10 | 0x5f962c | 0x5f9643 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRopes * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Remove_callee["Remove"]
    Shutdown -->|"call"| Remove_callee
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CRopes` | `0x330750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5f9600` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f9614` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949458` | — | — | DATA | No | Yes |
| `0x33075c` | CRopes::Shutdown | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879560` | — | — | INDIRECTION | No | Yes |
| `0x8d3858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRopes::Shutdown | CRopes | WRITE | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

