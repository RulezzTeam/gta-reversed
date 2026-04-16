# Function: `RemoveIfThisIsAProjectile`

> **Qualified Name:** `CProjectileInfo::RemoveIfThisIsAProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80013c` |
| **Signature** | `bool RemoveIfThisIsAProjectile(CObject * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x80013c` .. `0x80020b` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:1289
DWARF DIE: 130a765
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80013c
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: bool RemoveIfThisIsAProjectile(CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CProjectile * * | CProjectile
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: CObject * | CObject
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProjectileInfo.cpp:1289
   DWARF DIE: 130a765
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CProjectileInfo::RemoveIfThisIsAProjectile(CObject *pObject)

{
  int iVar1;
  long lVar2;
  CObject *pCVar3;
  CProjectile **ppCVar4;
  FxSystem_c **ppFVar5;
  
  ppCVar4 = ms_apProjectile;
  lVar2 = -1;
  ppFVar5 = &gaProjectileInfo[0].m_fxSystem;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  while ((pCVar3 = &(*ppCVar4)->super_CObject, pCVar3 != pObject ||
         (*(bool *)((long)ppFVar5 + -0x14) == false))) {
    lVar2 = lVar2 + 1;
    ppFVar5 = ppFVar5 + 7;
    ppCVar4 = ppCVar4 + 1;
    if (0x1e < lVar2) {
      return false;
    }
  }
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
  *(bool *)((long)ppFVar5 + -0x14) = false;
  if (*ppFVar5 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(*ppFVar5);
    pCVar3 = &(*ppCVar4)->super_CObject;
    *ppFVar5 = (FxSystem_c *)0x0;
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
  iVar1 = (int)((long)pCVar3 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
  CRadar::ClearBlipForEntity
            (BLIPTYPE_OBJECT,
             (uint)CPools::ms_pObjectPool->m_aFlags[iVar1 * -0xf0f0f0f] | iVar1 * -0xf0f0f00);
  CWorld::Remove((CEntity *)*ppCVar4);
  if (*ppCVar4 != (CProjectile *)0x0) {
    (*((*ppCVar4)->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1]
    )();
  }
  *ppCVar4 = (CProjectile *)0x0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800154` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x800158` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x80015c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x80015c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000006c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x800160` | **LOAD** | `(unique, 0x100000cc, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 5 | `0x800160` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x800160` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x800160` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x800160` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x800164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 10 | `0x800168` | **CBRANCH** | `` | `(ram, 0x800174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x80016c` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 12 | `0x80016c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 13 | `0x80016c` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 14 | `0x80016c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 15 | `0x800170` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x800170` | **CBRANCH** | `` | `(ram, 0x800190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x800174` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x800178` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x800180` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x800184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 21 | `0x800184` | **CBRANCH** | `` | `(ram, 0x800160, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x800190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 23 | `0x800194` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 24 | `0x800194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x800194` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x800194` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 27 | `0x800194` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 28 | `0x800198` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x800198` | **CBRANCH** | `` | `(ram, 0x8001a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x80019c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x80019c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x8001a0` | **LOAD** | `(unique, 0x100000f4, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 33 | `0x8001a0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x8001a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x8001a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x8001a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x8001a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x8001b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 39 | `0x8001b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x8001b8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x8001b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x8001bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000fc, 8), (unique, 0x10000104, 8)` | Integer subtraction |
| 43 | `0x8001bc` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 44 | `0x8001bc` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 45 | `0x8001c4` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 46 | `0x8001cc` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000003c, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 47 | `0x8001d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x8001d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x8001d0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x8001d0` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x8001d4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x1000005c, 4)` | Bitwise OR |
| 52 | `0x8001d4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x8001d4` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x1000003c, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 54 | `0x8001d8` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4)` | Direct function call |
| 55 | `0x8001d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x8001dc` | **LOAD** | `(unique, 0x1000010c, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 57 | `0x8001dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 58 | `0x8001e0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x8001e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x8001e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 61 | `0x8001e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x8001e8` | **CBRANCH** | `` | `(ram, 0x8001f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x8001ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 64 | `0x8001ec` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x8001ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x8001ec` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x8001ec` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x8001ec` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x8001f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x8001f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x8001f4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x8001f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x8001f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 74 | `0x8001f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x8001f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x800200` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 77 | `0x800208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x800208` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x800208` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 80 | `0x800208` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x800208` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 82 | `0x800208` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 372 | 452 | 80 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 34 | 452 | 418 |
| ppCVar4 | (register, 0x4098, 8) | ? | — | 24 | 372 | 348 |
| ppFVar5 | (unique, 0x23700, 8) | ? | — | 374 | 450 | 76 |
| ppFVar5 | (unique, 0x23700, 8) | ? | — | 374 | 451 | 77 |
| ppFVar5 | (register, 0x40a0, 8) | ? | — | 103 | 464 | 361 |
| pObject | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| iVar1 | (unique, 0x1000003c, 4) | ? | — | 137 | 394 | 257 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 54 | 351 | 297 |
| lVar2 | (register, 0x4040, 8) | ? | — | 54 | 351 | 297 |
| lVar2 | (register, 0x4040, 8) | ? | — | 25 | 351 | 326 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 360 | 467 | 107 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 39 | 461 | 422 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 360 | 466 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar4 | (register, 0x4098, 8) | 0x800160 | LOAD@0x800160, PTRADD@0x800180, LOAD@0x8001a0, LOAD@0x8001dc, LOAD@0x8001e4, STORE@0x80... |
| ppFVar5 | (register, 0x40a0, 8) | 0x800160 | CAST@0x80016c, PTRADD@0x800178, LOAD@0x800190, CAST@0x800194, STORE@0x8001a4 |
| lVar2 | (register, 0x4040, 8) | 0x800160 | INT_ADD@0x800174 |
| pCVar3 | (register, 0x4048, 8) | 0x8001a8 | CAST@0x8001bc |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80013c | — |
| block_1 | BlockNode | B1 | 0x800160 | — |
| block_2 | BlockNode | B2 | 0x80016c | — |
| block_3 | BlockNode | B3 | 0x800174 | — |
| block_4 | BlockNode | B4 | 0x800188 | — |
| block_5 | BlockNode | B5 | 0x800190 | — |
| block_6 | BlockNode | B6 | 0x80019c | — |
| block_7 | BlockNode | B7 | 0x8001a8 | — |
| block_8 | BlockNode | B8 | 0x8001ec | — |
| block_9 | BlockNode | B9 | 0x8001f8 | — |
| stmt_0 | StmtNode | assignment | 0x800154 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x800158 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80015c | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80015c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006c, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | load | 0x800160 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cc, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x800160 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x800160 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x800160 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x800160 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x100000cc, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x800164 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x800168 | 10 |
| expr_21 | ExprNode | None (ram, 0x800174, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x80016c | 11 |
| expr_23 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_24 | StmtNode | load | 0x80016c | 12 |
| expr_25 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x80016c | 13 |
| expr_27 | ExprNode | (unique, 0x100000d4, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x80016c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x800170 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x800170 | 16 |
| expr_33 | ExprNode | None (ram, 0x800190, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x800174 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800178 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x800180 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x800184 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x1e, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x800184 | 21 |
| expr_43 | ExprNode | None (ram, 0x800160, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x800190 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x800194 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_48 | StmtNode | store | 0x800194 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x800194 | 25 |
| expr_51 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x800194 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x800194 | 27 |
| expr_55 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x800198 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x800198 | 29 |
| expr_59 | ExprNode | None (ram, 0x8001a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x80019c | 30 |
| expr_61 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x80019c | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | load | 0x8001a0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f4, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x8001a0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x100000f4, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x8001a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x8001a4 | 35 |
| expr_71 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x74, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x8001a8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x8001a8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x8001b8 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_78 | StmtNode | load | 0x8001b8 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x8001b8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008c, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x8001b8 | 41 |
| expr_83 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x8001bc | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x8001bc | 43 |
| expr_87 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x8001bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000104, 8) (unique, 0x48400, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x8001c4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x8001cc | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (unique, 0x1000003c, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x8001d0 | 47 |
| expr_95 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x8001d0 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | load | 0x8001d0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x8001d0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003c, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x8001d4 | 51 |
| expr_103 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x1000005c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x8001d4 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x8001d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x1000003c, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_108 | StmtNode | call | 0x8001d8 | 54 |
| expr_109 | ExprNode | None (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x8001d8 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa2, 4) | — | — |
| stmt_112 | StmtNode | load | 0x8001dc | 56 |
| expr_113 | ExprNode | (unique, 0x1000010c, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x8001dc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_116 | StmtNode | call | 0x8001e0 | 58 |
| expr_117 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x8001e0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa6, 4) | — | — |
| stmt_120 | StmtNode | load | 0x8001e4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x8001e8 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x8001e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x8001f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x8001ec | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x8001ec | 64 |
| expr_129 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x8001ec | 65 |
| expr_131 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x8001ec | 66 |
| expr_133 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x8001ec | 67 |
| expr_135 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x8001ec | 68 |
| expr_137 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x8001f0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x8001f0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x8001f4 | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x8001f4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb1, 4) | — | — |
| stmt_146 | StmtNode | store | 0x8001f8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x8001f8 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x8001f8 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x800200 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x800208 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x800208 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x800208 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x800208 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x800208 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x800208 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800154 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 1 | 0x800158 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x80015c | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 3 | 0x80015c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006c, 8), (const, 0x30, 8) | inferred |
| 4 | 0x800160 | (unique, 0x100000cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000cc, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 5 | 0x800160 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x800160 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x800160 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x800160 | (register, 0x4048, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 4)) | (register, 0x4048, 8) | (unique, 0x100000cc, 8), (const, 0x0, 4) | inferred |
| 9 | 0x800164 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x800168 | if ((register, 0x108, 1)) goto (ram, 0x800174, 1) |  | (ram, 0x800174, 1), (register, 0x108, 1) | inferred |
| 11 | 0x80016c | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0xffffffffffffffec, 8) | exact |
| 12 | 0x80016c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 13 | 0x80016c | (unique, 0x100000d4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000d4, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x80016c | (unique, 0xcb00, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000dc, 8) | inferred |
| 15 | 0x800170 | (unique, 0x31300, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 16 | 0x800170 | if ((unique, 0x31300, 1)) goto (ram, 0x800190, 1) |  | (ram, 0x800190, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x800174 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 18 | 0x800178 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x800180 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x800184 | (unique, 0x2400, 1) = int_sless((const, 0x1e, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x1e, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x800184 | if ((unique, 0x2400, 1)) goto (ram, 0x800160, 1) |  | (ram, 0x800160, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x800190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 23 | 0x800194 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0xffffffffffffffec, 8) | exact |
| 24 | 0x800194 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 25 | 0x800194 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6b, 4) | inferred |
| 26 | 0x800194 | (unique, 0x100000e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8) | inferred |
| 27 | 0x800194 | (unique, 0xcb00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8) | inferred |
| 28 | 0x800198 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x800198 | if ((unique, 0x31600, 1)) goto (ram, 0x8001a8, 1) |  | (ram, 0x8001a8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x80019c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x80019c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6f, 4) | inferred |
| 32 | 0x8001a0 | (unique, 0x100000f4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000f4, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 33 | 0x8001a0 | (register, 0x4048, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 4)) | (register, 0x4048, 8) | (unique, 0x100000f4, 8), (const, 0x0, 4) | inferred |
| 34 | 0x8001a4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 35 | 0x8001a4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x74, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x74, 4) | inferred |
| 36 | 0x8001a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 37 | 0x8001a8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 38 | 0x8001b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 39 | 0x8001b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x8001b8 | (unique, 0x1000008c, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x8001b8 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 42 | 0x8001bc | (register, 0x4048, 8) = (unique, 0x100000fc, 8) - (unique, 0x10000104, 8) | (register, 0x4048, 8) | (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | exact |
| 43 | 0x8001bc | (unique, 0x100000fc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000fc, 8) | (register, 0x4048, 8) | inferred |
| 44 | 0x8001bc | (unique, 0x10000104, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000104, 8) | (unique, 0x48400, 8) | inferred |
| 45 | 0x8001c4 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 46 | 0x8001cc | (register, 0x4048, 4) = int_mult((unique, 0x1000003c, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x1000003c, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 47 | 0x8001d0 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 48 | 0x8001d0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 49 | 0x8001d0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x8001d0 | (unique, 0x1000003c, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 51 | 0x8001d4 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x1000005c, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x1000005c, 4) | inferred |
| 52 | 0x8001d4 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 53 | 0x8001d4 | (unique, 0x1000005c, 4) = int_mult((unique, 0x1000003c, 4), (const, 0xf0f0f100, 4)) | (unique, 0x1000005c, 4) | (unique, 0x1000003c, 4), (const, 0xf0f0f100, 4) | inferred |
| 54 | 0x8001d8 | (ram, 0x326990, 8)((const, 0x3, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | inferred |
| 55 | 0x8001d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa2, 4) | inferred |
| 56 | 0x8001dc | (unique, 0x1000010c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010c, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 57 | 0x8001dc | (register, 0x4000, 8) = cast((unique, 0x1000010c, 8)) | (register, 0x4000, 8) | (unique, 0x1000010c, 8) | inferred |
| 58 | 0x8001e0 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x8001e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa6, 4) | inferred |
| 60 | 0x8001e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 61 | 0x8001e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x8001e8 | if ((unique, 0x31600, 1)) goto (ram, 0x8001f8, 1) |  | (ram, 0x8001f8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x8001ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 64 | 0x8001ec | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x8001ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x8001ec | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x8001ec | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 68 | 0x8001ec | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 69 | 0x8001f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x8001f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x8001f4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 72 | 0x8001f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb1, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb1, 4) | inferred |
| 73 | 0x8001f8 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 74 | 0x8001f8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xb4, 4) | inferred |
| 75 | 0x8001f8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 76 | 0x800200 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 77 | 0x800208 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x800208 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x800208 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 80 | 0x800208 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x800208 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 82 | 0x800208 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x80013c\n0x80015c"]
    BB1["Block 1\n0x800160\n0x800168"]
    BB2["Block 2\n0x80016c\n0x800170"]
    BB3["Block 3\n0x800174\n0x800184"]
    BB4["Block 4\n0x800188\n0x800208"]
    BB5["Block 5\n0x800190\n0x800198"]
    BB6["Block 6\n0x80019c\n0x8001a4"]
    BB7["Block 7\n0x8001a8\n0x8001e8"]
    BB8["Block 8\n0x8001ec\n0x8001f4"]
    BB9["Block 9\n0x8001f8\n0x800208"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80013c | 0x80015c | 0 | 1 |
| 1 | 0x800160 | 0x800168 | 2 | 2 |
| 2 | 0x80016c | 0x800170 | 1 | 2 |
| 3 | 0x800174 | 0x800184 | 2 | 2 |
| 4 | 0x800188 | 0x800208 | 1 | 0 |
| 5 | 0x800190 | 0x800198 | 1 | 2 |
| 6 | 0x80019c | 0x8001a4 | 1 | 1 |
| 7 | 0x8001a8 | 0x8001e8 | 2 | 2 |
| 8 | 0x8001ec | 0x8001f4 | 1 | 1 |
| 9 | 0x8001f8 | 0x800208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x80013c\n0x80015f"]
    BB1["Block 1\n0x800160\n0x80016b"]
    BB2["Block 2\n0x80016c\n0x800173"]
    BB3["Block 3\n0x800174\n0x800187"]
    BB4["Block 4\n0x800188\n0x80018f"]
    BB5["Block 5\n0x800190\n0x80019b"]
    BB6["Block 6\n0x80019c\n0x8001a7"]
    BB7["Block 7\n0x8001a8\n0x8001eb"]
    BB8["Block 8\n0x8001ec\n0x8001f7"]
    BB9["Block 9\n0x8001f8\n0x8001ff"]
    BB10["Block 10\n0x800200\n0x80020b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80013c | 0x80015f | 9 |
| 1 | 0x800160 | 0x80016b | 3 |
| 2 | 0x80016c | 0x800173 | 2 |
| 3 | 0x800174 | 0x800187 | 5 |
| 4 | 0x800188 | 0x80018f | 2 |
| 5 | 0x800190 | 0x80019b | 3 |
| 6 | 0x80019c | 0x8001a7 | 3 |
| 7 | 0x8001a8 | 0x8001eb | 17 |
| 8 | 0x8001ec | 0x8001f7 | 3 |
| 9 | 0x8001f8 | 0x8001ff | 2 |
| 10 | 0x800200 | 0x80020b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveIfThisIsAProjectile["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile_caller["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile_caller --> RemoveIfThisIsAProjectile
    Kill_callee["Kill"]
    RemoveIfThisIsAProjectile -->|"call"| Kill_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveIfThisIsAProjectile -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemoveIfThisIsAProjectile -->|"call"| Remove_callee
    None_callee[""]
    RemoveIfThisIsAProjectile --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x31e3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x80019c` | No | Yes | Kill |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x8001d8` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x8001e0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x8001f4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9402a0` | — | — | DATA | No | Yes |
| `0x31e3ec` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a68` | — | — | INDIRECTION | No | Yes |
| `0x90fdb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

