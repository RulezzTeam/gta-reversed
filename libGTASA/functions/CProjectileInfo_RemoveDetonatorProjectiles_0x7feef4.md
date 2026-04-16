# Function: `RemoveDetonatorProjectiles`

> **Qualified Name:** `CProjectileInfo::RemoveDetonatorProjectiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7feef4` |
| **Signature** | `void RemoveDetonatorProjectiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x7feef4` .. `0x7fefc7` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:634
DWARF DIE: 1309d89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7feef4
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveDetonatorProjectiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: CProjectile * | CProjectile
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProjectileInfo.cpp:634
   DWARF DIE: 1309d89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::RemoveDetonatorProjectiles(void)

{
  RwV3d *pRVar1;
  FxSystem_c *this;
  CMatrix *pCVar2;
  long lVar3;
  CProjectile **ppCVar4;
  CProjectile *pCVar5;
  
                    /* Unresolved local var: int32 i@[???] */
  ppCVar4 = ms_apProjectile;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CProjectile * pProj@[???]
                       Unresolved local var: CProjectileInfo * pProjInfo@[???] */
    if (((&gaProjectileInfo[0].m_bProjectileActive)[lVar3] != false) &&
       (*(int *)((long)&gaProjectileInfo[0].m_eProjectileType + lVar3) == 0x27)) {
      pCVar5 = *ppCVar4;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = (pCVar5->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pRVar1 = (RwV3d *)&(pCVar5->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_transform;
      if (pCVar2 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar2->tx;
      }
      CExplosion::AddExplosion
                ((CEntity *)0x0,
                 *(CEntity **)((long)&gaProjectileInfo[0].m_pEntProjectileOwner + lVar3),
                 EXP_TYPE_GRENADE,(CVector)*pRVar1,0,'\x01',-1.0,'\0');
      (&gaProjectileInfo[0].m_bProjectileActive)[lVar3] = false;
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
      this = *(FxSystem_c **)((long)&gaProjectileInfo[0].m_fxSystem + lVar3);
      if (this != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(this);
        *(undefined8 *)((long)&gaProjectileInfo[0].m_fxSystem + lVar3) = 0;
      }
      (pCVar5->super_CObject).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar5->super_CObject).super_CPhysical.super_CEntity.m_nFlags | 0x800);
    }
    lVar3 = lVar3 + 0x38;
    ppCVar4 = ppCVar4 + 1;
  } while (lVar3 != 0x700);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fef14` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fef1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7fef24` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7fef24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7fef28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7fef28` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fef28` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000066, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fef28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7fef2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7fef2c` | **CBRANCH** | `` | `(ram, 0x7fefa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7fef30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x7fef30` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fef30` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fef30` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (register, 0x4098, 8)` | Integer addition |
| 14 | `0x7fef30` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 15 | `0x7fef30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 16 | `0x7fef34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 17 | `0x7fef38` | **CBRANCH** | `` | `(ram, 0x7fefa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7fef3c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 19 | `0x7fef44` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7fef44` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fef44` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fef44` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (register, 0x4098, 8)` | Integer addition |
| 23 | `0x7fef44` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 24 | `0x7fef44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 25 | `0x7fef4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7fef4c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fef4c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fef4c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fef4c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fef4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fef50` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fef50` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7fef50` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7fef50` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7fef50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fef5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fef60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7fef64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7fef64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000266, 8), (unique, 0x1000026e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7fef64` | **COPY** | `(unique, 0x10000266, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 41 | `0x7fef64` | **COPY** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000029e, 8)` | Direct copy/assignment of a value |
| 42 | `0x7fef64` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x7fef64` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x7fef6c` | **LOAD** | `(unique, 0x1000003e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 45 | `0x7fef7c` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const, 0...` | Direct function call |
| 46 | `0x7fef7c` | **CAST** | `(unique, 0x100002a6, 12)` | `(unique, 0x1000003e, 12)` | Type cast without changing bit representation |
| 47 | `0x7fef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x7fef80` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7fef80` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000076, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fef80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011e, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7fef84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7fef84` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7fef84` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000086, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7fef84` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (register, 0x4098, 8)` | Integer addition |
| 55 | `0x7fef84` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 56 | `0x7fef84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 57 | `0x7fef88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x7fef88` | **CBRANCH** | `` | `(ram, 0x7fef94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7fef8c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 60 | `0x7fef90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x7fef90` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7fef90` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000096, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7fef90` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (register, 0x4098, 8)` | Integer addition |
| 64 | `0x7fef90` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 65 | `0x7fef90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 66 | `0x7fef94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7fef94` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7fef94` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7fef94` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7fef94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fef98` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100002d2, 8), (const, 0x800, 8)` | Bitwise OR |
| 72 | `0x7fef98` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x7fef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002da, 8)` | Store value to memory address |
| 74 | `0x7fef9c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fef9c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7fef9c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7fef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7fef9c` | **CAST** | `(unique, 0x100002da, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 79 | `0x7fefa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Integer addition |
| 80 | `0x7fefa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 81 | `0x7fefa8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7fefac` | **CBRANCH** | `` | `(ram, 0x7fef24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7fefc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 76 | 619 | 543 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 394 | 596 | 202 |
| ppCVar4 | (register, 0x40a0, 8) | ? | — | 76 | 596 | 520 |
| ppCVar4 | (register, 0x40a0, 8) | ? | — | 36 | 394 | 358 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 168 | 393 | 225 |
| lVar3 | (register, 0x4098, 8) | ? | — | 168 | 611 | 443 |
| lVar3 | (register, 0x4098, 8) | ? | — | 39 | 393 | 354 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 88 | 616 | 528 |
| this | (register, 0x4000, 8) | ? | — | 152 | 156 | 4 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 281 | 528 | 247 |
| pRVar1 | (unique, 0x10000266, 8) | ? | — | 281 | 645 | 364 |
| pRVar1 | (unique, 0x1000026e, 8) | ? | — | 281 | 646 | 365 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar4 | (register, 0x40a0, 8) | 0x7fef24 | LOAD@0x7fef3c, PTRADD@0x7fefa8 |
| lVar3 | (register, 0x4098, 8) | 0x7fef24 | PTRADD@0x7fef28, INT_ADD@0x7fef30, INT_ADD@0x7fef44, PTRADD@0x7fef80, INT_ADD@0x7fef84,... |
| pRVar1 | (unique, 0x3b500, 8) | 0x7fef64 | LOAD@0x7fef6c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7feef4 | — |
| block_1 | BlockNode | B1 | 0x7fef24 | — |
| block_2 | BlockNode | B2 | 0x7fef30 | — |
| block_3 | BlockNode | B3 | 0x7fef3c | — |
| block_4 | BlockNode | B4 | 0x7fef64 | — |
| block_5 | BlockNode | B5 | 0x7fef64 | — |
| block_6 | BlockNode | B6 | 0x7fef8c | — |
| block_7 | BlockNode | B7 | 0x7fef94 | — |
| block_8 | BlockNode | B8 | 0x7fefa0 | — |
| block_9 | BlockNode | B9 | 0x7fefb0 | — |
| stmt_0 | StmtNode | assignment | 0x7fef14 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fef1c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fef24 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fef24 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7fef28 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fef28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fef28 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x10000066, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fef28 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7fef2c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7fef2c | 9 |
| expr_19 | ExprNode | None (ram, 0x7fefa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7fef30 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fef30 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fef30 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fef30 | 13 |
| expr_27 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fef30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fef30 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fef34 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7fef38 | 17 |
| expr_35 | ExprNode | None (ram, 0x7fefa0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7fef3c | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7fef44 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fef44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fef44 | 21 |
| expr_43 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fef44 | 22 |
| expr_45 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fef44 | 23 |
| expr_47 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000106, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fef44 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7fef4c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fef4c | 26 |
| expr_53 | ExprNode | (unique, 0x1000015e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fef4c | 27 |
| expr_55 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fef4c | 28 |
| expr_57 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fef4c | 29 |
| expr_59 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fef4c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fef50 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016e, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fef50 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fef50 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fef50 | 34 |
| expr_69 | ExprNode | (unique, 0x10000236, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fef50 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fef5c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fef60 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7fef64 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fef64 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fef64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000296, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fef64 | 41 |
| expr_83 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fef64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fef64 | 43 |
| expr_87 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7fef6c | 44 |
| expr_89 | ExprNode | (unique, 0x1000003e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7fef7c | 45 |
| expr_91 | ExprNode | None (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const, 0x0,... | — | — |
| stmt_92 | StmtNode | assignment | 0x7fef7c | 46 |
| expr_93 | ExprNode | (unique, 0x100002a6, 12) (unique, 0x1000003e, 12) | — | — |
| stmt_94 | StmtNode | store | 0x7fef80 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fef80 | 48 |
| expr_97 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fef80 | 49 |
| expr_99 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000076, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fef80 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011e, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | load | 0x7fef84 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fef84 | 52 |
| expr_105 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fef84 | 53 |
| expr_107 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000086, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fef84 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (register, 0x4098, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7fef84 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000136, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fef84 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fef88 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7fef88 | 58 |
| expr_117 | ExprNode | None (ram, 0x7fef94, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | call | 0x7fef8c | 59 |
| expr_119 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | store | 0x7fef90 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fef90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fef90 | 62 |
| expr_125 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000096, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fef90 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fef90 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fef90 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7fef94 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fef94 | 67 |
| expr_135 | ExprNode | (unique, 0x10000186, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fef94 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fef94 | 69 |
| expr_139 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fef94 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fef98 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x100002d2, 8), (const, 0x800, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fef98 | 72 |
| expr_145 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7fef9c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002da, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fef9c | 74 |
| expr_149 | ExprNode | (unique, 0x10000196, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fef9c | 75 |
| expr_151 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fef9c | 76 |
| expr_153 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fef9c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fef9c | 78 |
| expr_157 | ExprNode | (unique, 0x100002da, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fefa0 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fefa4 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fefa8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7fefac | 82 |
| expr_165 | ExprNode | None (ram, 0x7fef24, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | return | 0x7fefc4 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fef14 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 1 | 0x7fef1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7fef24 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7fef24 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7fef28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7fef28 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 6 | 0x7fef28 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x1c, 8)) | (unique, 0x100000ee, 8) | (unique, 0x10000066, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x7fef28 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7fef2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7fef2c | if ((unique, 0x31500, 1)) goto (ram, 0x7fefa0, 1) |  | (ram, 0x7fefa0, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7fef30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x7fef30 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 12 | 0x7fef30 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7fef30 | (unique, 0x1000027e, 8) = (unique, 0x10000276, 8) + (register, 0x4098, 8) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (register, 0x4098, 8) | exact |
| 14 | 0x7fef30 | (unique, 0x10000276, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000ae, 8) | inferred |
| 15 | 0x7fef30 | (unique, 0xe300, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027e, 8) | inferred |
| 16 | 0x7fef34 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x27, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x27, 4) | inferred |
| 17 | 0x7fef38 | if ((register, 0x108, 1)) goto (ram, 0x7fefa0, 1) |  | (ram, 0x7fefa0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7fef3c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 19 | 0x7fef44 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7fef44 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 21 | 0x7fef44 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7fef44 | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (register, 0x4098, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (register, 0x4098, 8) | exact |
| 23 | 0x7fef44 | (unique, 0x10000286, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000106, 8) | inferred |
| 24 | 0x7fef44 | (unique, 0xc200, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8) | inferred |
| 25 | 0x7fef4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7fef4c | (unique, 0x1000015e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7fef4c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7fef4c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7fef4c | (unique, 0x10000226, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7fef4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x18, 8) | inferred |
| 31 | 0x7fef50 | (unique, 0x1000016e, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7fef50 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7fef50 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7fef50 | (unique, 0x10000236, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7fef50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7fef5c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x7fef60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7fef64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7fef64 | (unique, 0x3b500, 8) = phi((unique, 0x10000266, 8), (unique, 0x1000026e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | inferred |
| 40 | 0x7fef64 | (unique, 0x10000266, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000296, 8) | inferred |
| 41 | 0x7fef64 | (unique, 0x1000026e, 8) = copy((unique, 0x1000029e, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000029e, 8) | inferred |
| 42 | 0x7fef64 | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x7fef64 | (unique, 0x1000029e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029e, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x7fef6c | (unique, 0x1000003e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000003e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 45 | 0x7fef7c | (ram, 0x31b380, 8)((const, 0x0, 8), (register, 0x4008, 8), (const, 0x0, 4), (unique, 0x100002a6, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const,... | inferred |
| 46 | 0x7fef7c | (unique, 0x100002a6, 12) = cast((unique, 0x1000003e, 12)) | (unique, 0x100002a6, 12) | (unique, 0x1000003e, 12) | inferred |
| 47 | 0x7fef80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x7fef80 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 49 | 0x7fef80 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x1c, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000076, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x7fef80 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011e, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011e, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7fef84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7fef84 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 53 | 0x7fef84 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x30, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000086, 8), (const, 0x30, 8) | inferred |
| 54 | 0x7fef84 | (unique, 0x100002ba, 8) = (unique, 0x100002b2, 8) + (register, 0x4098, 8) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (register, 0x4098, 8) | exact |
| 55 | 0x7fef84 | (unique, 0x100002b2, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000136, 8) | inferred |
| 56 | 0x7fef84 | (unique, 0xc200, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ba, 8) | inferred |
| 57 | 0x7fef88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7fef88 | if ((unique, 0x31600, 1)) goto (ram, 0x7fef94, 1) |  | (ram, 0x7fef94, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x7fef8c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x7fef90 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 61 | 0x7fef90 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 62 | 0x7fef90 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x30, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000096, 8), (const, 0x30, 8) | inferred |
| 63 | 0x7fef90 | (unique, 0x100002ca, 8) = (unique, 0x100002c2, 8) + (register, 0x4098, 8) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (register, 0x4098, 8) | exact |
| 64 | 0x7fef90 | (unique, 0x100002c2, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000014e, 8) | inferred |
| 65 | 0x7fef90 | (unique, 0xc200, 8) = cast((unique, 0x100002ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8) | inferred |
| 66 | 0x7fef94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7fef94 | (unique, 0x10000186, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7fef94 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7fef94 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7fef94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x28, 8) | inferred |
| 71 | 0x7fef98 | (register, 0x4040, 8) = int_or((unique, 0x100002d2, 8), (const, 0x800, 8)) | (register, 0x4040, 8) | (unique, 0x100002d2, 8), (const, 0x800, 8) | inferred |
| 72 | 0x7fef98 | (unique, 0x100002d2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x7fef9c | *((unique, 0xc200, 8)) = (unique, 0x100002da, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002da, 8) | exact |
| 74 | 0x7fef9c | (unique, 0x10000196, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7fef9c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7fef9c | (unique, 0x10000216, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7fef9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x28, 8) | inferred |
| 78 | 0x7fef9c | (unique, 0x100002da, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002da, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x7fefa0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x38, 8) | exact |
| 80 | 0x7fefa4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 81 | 0x7fefa8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7fefac | if ((register, 0x108, 1)) goto (ram, 0x7fef24, 1) |  | (ram, 0x7fef24, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7fefc4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7feef4\n0x7fef20"]
    BB1["Block 1\n0x7fef24\n0x7fef2c"]
    BB2["Block 2\n0x7fef30\n0x7fef38"]
    BB3["Block 3\n0x7fef3c\n0x7fef64"]
    BB4["Block 4\n0x7fef64\n0x7fef64"]
    BB5["Block 5\n0x7fef64\n0x7fef88"]
    BB6["Block 6\n0x7fef8c\n0x7fef90"]
    BB7["Block 7\n0x7fef94\n0x7fef9c"]
    BB8["Block 8\n0x7fefa0\n0x7fefac"]
    BB9["Block 9\n0x7fefb0\n0x7fefc4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7feef4 | 0x7fef20 | 0 | 1 |
| 1 | 0x7fef24 | 0x7fef2c | 2 | 2 |
| 2 | 0x7fef30 | 0x7fef38 | 1 | 2 |
| 3 | 0x7fef3c | 0x7fef64 | 1 | 2 |
| 4 | 0x7fef64 | 0x7fef64 | 1 | 1 |
| 5 | 0x7fef64 | 0x7fef88 | 2 | 2 |
| 6 | 0x7fef8c | 0x7fef90 | 1 | 1 |
| 7 | 0x7fef94 | 0x7fef9c | 2 | 1 |
| 8 | 0x7fefa0 | 0x7fefac | 3 | 2 |
| 9 | 0x7fefb0 | 0x7fefc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7feef4\n0x7fef23"]
    BB1["Block 1\n0x7fef24\n0x7fef2f"]
    BB2["Block 2\n0x7fef30\n0x7fef3b"]
    BB3["Block 3\n0x7fef3c\n0x7fef8b"]
    BB4["Block 4\n0x7fef8c\n0x7fef93"]
    BB5["Block 5\n0x7fef94\n0x7fef9f"]
    BB6["Block 6\n0x7fefa0\n0x7fefaf"]
    BB7["Block 7\n0x7fefb0\n0x7fefc7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7feef4 | 0x7fef23 | 12 |
| 1 | 0x7fef24 | 0x7fef2f | 3 |
| 2 | 0x7fef30 | 0x7fef3b | 3 |
| 3 | 0x7fef3c | 0x7fef8b | 20 |
| 4 | 0x7fef8c | 0x7fef93 | 2 |
| 5 | 0x7fef94 | 0x7fef9f | 3 |
| 6 | 0x7fefa0 | 0x7fefaf | 4 |
| 7 | 0x7fefb0 | 0x7fefc7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b380, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveDetonatorProjectiles["RemoveDetonatorProjectiles"]
    RemoveDetonatorProjectiles_caller["RemoveDetonatorProjectiles"]
    RemoveDetonatorProjectiles_caller --> RemoveDetonatorProjectiles
    AddExplosion_callee["AddExplosion"]
    RemoveDetonatorProjectiles -->|"call"| AddExplosion_callee
    Kill_callee["Kill"]
    RemoveDetonatorProjectiles -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveDetonatorProjectiles` | `CProjectileInfo` | `0x3243a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x7fef7c` | No | Yes | AddExplosion |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7fef8c` | No | Yes | Kill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943280` | — | — | DATA | No | Yes |
| `0x3243ac` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a38` | — | — | INDIRECTION | No | Yes |
| `0x90fca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | WRITE | Yes | Yes |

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

