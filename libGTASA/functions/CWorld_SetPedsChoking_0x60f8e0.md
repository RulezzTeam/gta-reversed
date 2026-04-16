# Function: `SetPedsChoking`

> **Qualified Name:** `CWorld::SetPedsChoking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f8e0` |
| **Signature** | `void SetPedsChoking(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x60f8e0` .. `0x60fa3f` |

## Function Metadata

**Comment:**

World.cpp:3725
DWARF DIE: adaed8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60f8e0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetPedsChoking(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedPool * | CPedPool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:3725
   DWARF DIE: adaed8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::SetPedsChoking
               (float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  CPed *this;
  uint8 *puVar1;
  long lVar2;
  CPedPool *pCVar3;
  int32 dir;
  long lVar4;
  StorageType *pauVar5;
  int iVar6;
  CVector2D local_68;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar3 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
  iVar6 = CPools::ms_pPedPool->m_nSize;
  if (iVar6 != 0) {
    lVar4 = (long)iVar6;
    lVar2 = lVar4 * 0x9c8;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
      if (-1 < (char)pCVar3->m_aFlags[lVar4]) {
        pauVar5 = pCVar3->m_aStorage;
        this = (CPed *)(pauVar5[-1] + lVar2);
        if (((((this != (CPed *)0x0) && (this->m_nPedState != PED_DEAD)) &&
             ((pauVar5[-1][lVar2 + 0x585] & 1) == 0)) &&
            ((*(long *)(pauVar5[-1] + lVar2 + 0x900) == 0 &&
             ((pauVar5[-1][lVar2 + 0x66] >> 3 & 1) == 0)))) &&
           (pauVar5[-1][lVar2 + 0x548] != '\x02')) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = pauVar5[-1] + lVar2 + 8;
          if (*(long *)(pauVar5[-1] + lVar2 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar5[-1] + lVar2 + 0x18) + 0x30);
          }
          if (((ABS(*(float *)(puVar1 + 8) - CenterZ) < 5.0) &&
              (local_68.x = *(float *)puVar1 - CenterX, ABS(local_68.x) < Radius)) &&
             (local_68.y = *(float *)(puVar1 + 4) - CenterY, ABS(local_68.y) < Radius)) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: CVector teargasPos@[???] */
            dir = CPed::GetLocalDirection(this,&local_68);
            CWeapon::GenerateDamageEvent(this,pCulprit,WEAPONTYPE_TEARGAS,1,PED_SPHERE_CHEST,dir);
          }
        }
      }
      iVar6 = iVar6 + -1;
      lVar2 = lVar2 + -0x9c8;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60f8e0` | **COPY** | `(unique, 0x100001e1, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x60f920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60f920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60f924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x60f924` | **CBRANCH** | `` | `(ram, 0x60fa20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60f928` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x60f930` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x60f934` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 8 | `0x60f938` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000086, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 9 | `0x60f93c` | **COPY** | `(unique, 0x100001f9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x60f940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x60f940` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60f940` | **MULTIEQUAL** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60f940` | **MULTIEQUAL** | `(unique, 0x10000086, 8)` | `(unique, 0x100001f9, 8), (unique, 0x10000201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60f940` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60f940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60f944` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x60f944` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x60f948` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000209, 1)` | Signed integer less-than (<) |
| 19 | `0x60f948` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60f948` | **CAST** | `(unique, 0x10000209, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x60f94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 22 | `0x60f94c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60f950` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x60f950` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60f950` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000e1, 8), (unique, 0x10000086, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x60f950` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 27 | `0x60f954` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x60f954` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x60f958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x60f958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60f95c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 32 | `0x60f960` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x60f968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x60f968` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x10000086, 8), (const, 0x585, 8)` | Integer addition |
| 35 | `0x60f968` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x60f968` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60f968` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x60f96c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x60f96c` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x60f96c` | **INT_AND** | `(unique, 0x1000007b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x60f970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 42 | `0x60f970` | **INT_ADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000086, 8), (const, 0x900, 8)` | Integer addition |
| 43 | `0x60f970` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x60f970` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x60f970` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (unique, 0x10000121, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x60f970` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 47 | `0x60f974` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x60f974` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60f97c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x60f97c` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000086, 8), (const, 0x66, 8)` | Integer addition |
| 51 | `0x60f97c` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x60f97c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60f97c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x60f980` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x60f980` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x60f980` | **INT_RIGHT** | `(unique, 0x1000007c, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x60f980` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x1000007c, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0x60f984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x60f984` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000086, 8), (const, 0x548, 8)` | Integer addition |
| 60 | `0x60f984` | **PTRADD** | `(unique, 0x10000179, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x60f984` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60f984` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000181, 8), (unique, 0x10000171, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x60f988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 64 | `0x60f98c` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x60f994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 66 | `0x60f994` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000086, 8), (const, 0x18, 8)` | Integer addition |
| 67 | `0x60f994` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x60f994` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60f994` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x60f994` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 71 | `0x60f998` | **INT_ADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Integer addition |
| 72 | `0x60f998` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x60f998` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x60f998` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x60f99c` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 76 | `0x60f99c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 77 | `0x60f9a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x60f9a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x60f9a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e9, 8), (unique, 0x100001f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x60f9a4` | **COPY** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 81 | `0x60f9a4` | **COPY** | `(unique, 0x100001f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x60f9a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 83 | `0x60f9a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x60f9a8` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x60f9ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x60f9b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 87 | `0x60f9b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 88 | `0x60f9b8` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60f9bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 90 | `0x60f9bc` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 91 | `0x60f9c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 92 | `0x60f9c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 93 | `0x60f9c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 94 | `0x60f9cc` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x60f9d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 96 | `0x60f9d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x60f9d0` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 98 | `0x60f9d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x60f9d8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 100 | `0x60f9dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 101 | `0x60f9e0` | **CBRANCH** | `` | `(ram, 0x60fa10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x60f9e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x60f9f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x60f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x60f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x60f9f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x60fa0c` | **CALL** | `` | `(ram, 0x319d90, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 108 | `0x60fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x60fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x60fa0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x60fa10` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x60fa14` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 113 | `0x60fa1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x60fa1c` | **CBRANCH** | `` | `(ram, 0x60f940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x60fa1c` | **COPY** | `(unique, 0x10000201, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 116 | `0x60fa20` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x60fa3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x60fa3c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CenterY | (register, 0x5020, 4) | ? | — | 263 | 263 | 0 |
| CenterX | (register, 0x5000, 4) | ? | — | 233 | 233 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 829 | 833 | 4 |
| this | (unique, 0x24100, 8) | ? | — | 96 | 996 | 900 |
| CenterZ | (register, 0x5040, 4) | ? | — | 203 | 203 | 0 |
| pCulprit | (register, 0x4000, 8) | ? | — | 310 | 310 | 0 |
| dir | (register, 0x4000, 4) | ? | — | 300 | 310 | 10 |
| pCVar3 | (unique, 0x100001e1, 8) | ? | — | 951 | 990 | 39 |
| lVar2 | (unique, 0x10000086, 8) | ? | — | 68 | 986 | 918 |
| lVar2 | (unique, 0x100001f9, 8) | ? | — | 847 | 993 | 146 |
| lVar2 | (unique, 0x10000201, 8) | ? | — | 847 | 994 | 147 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 463 | 1001 | 538 |
| puVar1 | (unique, 0x100001e9, 8) | ? | — | 463 | 991 | 528 |
| puVar1 | (unique, 0x100001f1, 8) | ? | — | 463 | 992 | 529 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 60 | 814 | 754 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 312 | 814 | 502 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 312 | 814 | 502 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 88 | 987 | 899 |
| lVar4 | (unique, 0x1000007e, 8) | ? | — | 66 | 846 | 780 |
| lVar4 | (register, 0x4040, 8) | ? | — | 64 | 846 | 782 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 66 | 846 | 780 |
| local_68 | (register, 0x5000, 4) | ? | — | 233 | 855 | 622 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 855 | 856 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 856 | 856 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterY | float | 1 |
| CenterX | float | 1 |
| Radius | float | 1 |
| CenterZ | float | 1 |
| pCulprit | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x10000086, 8) | 0x60f940 | INT_ADD@0x60f938, PTRADD@0x60f950, INT_ADD@0x60f968, INT_ADD@0x60f970, INT_ADD@0x60f97c... |
| puVar1 | (unique, 0x3b500, 8) | 0x60f9a4 | PTRADD@0x60f9a8, CAST@0x60f9bc, PTRADD@0x60f9d0 |
| iVar6 | (register, 0x40b0, 4) | 0x60f940 | INT_ADD@0x60fa14 |
| lVar4 | (unique, 0x1000007e, 8) | 0x60f940 | INT_ADD@0x60f930 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60f8e0 | — |
| block_1 | BlockNode | B1 | 0x60f928 | — |
| block_2 | BlockNode | B2 | 0x60f940 | — |
| block_3 | BlockNode | B3 | 0x60f94c | — |
| block_4 | BlockNode | B4 | 0x60f958 | — |
| block_5 | BlockNode | B5 | 0x60f964 | — |
| block_6 | BlockNode | B6 | 0x60f970 | — |
| block_7 | BlockNode | B7 | 0x60f978 | — |
| block_8 | BlockNode | B8 | 0x60f984 | — |
| block_9 | BlockNode | B9 | 0x60f990 | — |
| block_10 | BlockNode | B10 | 0x60f9a4 | — |
| block_11 | BlockNode | B11 | 0x60f9a4 | — |
| block_12 | BlockNode | B12 | 0x60f9bc | — |
| block_13 | BlockNode | B13 | 0x60f9d0 | — |
| block_14 | BlockNode | B14 | 0x60f9e4 | — |
| block_15 | BlockNode | B15 | 0x60fa10 | — |
| block_16 | BlockNode | B16 | 0x60fa20 | — |
| stmt_0 | StmtNode | assignment | 0x60f8e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001e1, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60f920 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60f920 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60f924 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60f924 | 4 |
| expr_9 | ExprNode | None (ram, 0x60fa20, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60f928 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60f930 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60f934 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x9c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60f938 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000086, 8), (const, 0xfffffffffffff638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60f93c | 9 |
| expr_19 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60f940 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60f940 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60f940 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60f940 | 13 |
| expr_27 | ExprNode | (unique, 0x10000086, 8) (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60f940 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60f940 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60f944 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x60f944 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60f948 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000209, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x60f948 | 19 |
| expr_39 | ExprNode | None (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60f948 | 20 |
| expr_41 | ExprNode | (unique, 0x10000209, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x60f94c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60f94c | 22 |
| expr_45 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60f950 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x60f950 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60f950 | 25 |
| expr_51 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000e1, 8), (unique, 0x10000086, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x60f950 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60f954 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x60f954 | 28 |
| expr_57 | ExprNode | None (ram, 0x60fa10, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x60f958 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60f958 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x54c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60f95c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x60f960 | 32 |
| expr_65 | ExprNode | None (ram, 0x60fa10, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x60f968 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60f968 | 34 |
| expr_69 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000086, 8), (const, 0x585, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60f968 | 35 |
| expr_71 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x60f968 | 36 |
| expr_73 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60f968 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (unique, 0x10000101, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x60f96c | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007b, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x60f96c | 39 |
| expr_79 | ExprNode | None (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x60f96c | 40 |
| expr_81 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x60f970 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x60f970 | 42 |
| expr_85 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000086, 8), (const, 0x900, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60f970 | 43 |
| expr_87 | ExprNode | (unique, 0x10000129, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_88 | StmtNode | assignment | 0x60f970 | 44 |
| expr_89 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60f970 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (unique, 0x10000121, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x60f970 | 46 |
| expr_93 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60f974 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x60f974 | 48 |
| expr_97 | ExprNode | None (ram, 0x60fa10, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x60f97c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60f97c | 50 |
| expr_101 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000086, 8), (const, 0x66, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60f97c | 51 |
| expr_103 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x60f97c | 52 |
| expr_105 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60f97c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x60f980 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x60f980 | 55 |
| expr_111 | ExprNode | None (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x60f980 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60f980 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x1000007c, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | load | 0x60f984 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60f984 | 59 |
| expr_119 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000086, 8), (const, 0x548, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60f984 | 60 |
| expr_121 | ExprNode | (unique, 0x10000179, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_122 | StmtNode | assignment | 0x60f984 | 61 |
| expr_123 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x60f984 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000181, 8), (unique, 0x10000171, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x60f988 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x60f98c | 64 |
| expr_129 | ExprNode | None (ram, 0x60fa10, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x60f994 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x60f994 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000086, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60f994 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x60f994 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60f994 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (unique, 0x100001a1, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x60f994 | 70 |
| expr_141 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60f998 | 71 |
| expr_143 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60f998 | 72 |
| expr_145 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x60f998 | 73 |
| expr_147 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60f998 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d1, 8), (unique, 0x100001c1, 8), (const... | — | — |
| stmt_150 | StmtNode | assignment | 0x60f99c | 75 |
| expr_151 | ExprNode | (unique, 0x10000222, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60f99c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60f9a0 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x60f9a4 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x60f9a4 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e9, 8), (unique, 0x100001f1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60f9a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60f9a4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x60f9a8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60f9a8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60f9a8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60f9ac | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60f9b0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60f9b4 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x60f9b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x60fa10, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | load | 0x60f9bc | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60f9bc | 90 |
| expr_181 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60f9c0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x60f9c4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60f9c8 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x60f9cc | 94 |
| expr_189 | ExprNode | None (ram, 0x60fa10, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x60f9d0 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60f9d0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60f9d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60f9d4 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60f9d8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60f9dc | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x60f9e0 | 101 |
| expr_203 | ExprNode | None (ram, 0x60fa10, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x60f9e4 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_206 | StmtNode | call | 0x60f9f0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x31d810, 8), (unique, 0x24100, 8), (unique, 0x23... | — | — |
| stmt_208 | StmtNode | assignment | 0x60f9f0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x12c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x60f9f0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0x12c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x60f9f0 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | — | — |
| stmt_214 | StmtNode | call | 0x60fa0c | 107 |
| expr_215 | ExprNode | None (ram, 0x319d90, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x60fa0c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x136, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60fa0c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x136, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60fa0c | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x136, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60fa10 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x60fa14 | 112 |
| expr_225 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60fa1c | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x60fa1c | 114 |
| expr_229 | ExprNode | None (ram, 0x60f940, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x60fa1c | 115 |
| expr_231 | ExprNode | (unique, 0x10000201, 8) (register, 0x40c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60fa20 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_234 | StmtNode | return | 0x60fa3c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60fa3c | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60f8e0 | (unique, 0x100001e1, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100001e1, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x60f920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60f920 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60f924 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60f924 | if ((unique, 0x31500, 1)) goto (ram, 0x60fa20, 1) |  | (ram, 0x60fa20, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x60f928 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x60f930 | (register, 0x40b8, 8) = (unique, 0x1000007e, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x1000007e, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x60f934 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x9c8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x9c8, 8) | inferred |
| 8 | 0x60f938 | (register, 0x40c0, 8) = (unique, 0x10000086, 8) + (const, 0xfffffffffffff638, 8) | (register, 0x40c0, 8) | (unique, 0x10000086, 8), (const, 0xfffffffffffff638, 8) | exact |
| 9 | 0x60f93c | (unique, 0x100001f9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001f9, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x60f940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x60f940 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x60f940 | (unique, 0x1000007e, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x60f940 | (unique, 0x10000086, 8) = phi((unique, 0x100001f9, 8), (unique, 0x10000201, 8)) | (unique, 0x10000086, 8) | (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | inferred |
| 14 | 0x60f940 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 15 | 0x60f940 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x60f944 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x60f944 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x60f948 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000209, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000209, 1) | inferred |
| 19 | 0x60f948 | if ((unique, 0x30c00, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x60f948 | (unique, 0x10000209, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000209, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x60f94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 22 | 0x60f94c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 23 | 0x60f950 | (unique, 0x100000d9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 24 | 0x60f950 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60f950 | (unique, 0x1000020a, 8) = ptradd((unique, 0x100000e1, 8), (unique, 0x10000086, 8), (const, 0x1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000e1, 8), (unique, 0x10000086, 8), (const, 0x1, 8) | inferred |
| 26 | 0x60f950 | (unique, 0x24100, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020a, 8) | inferred |
| 27 | 0x60f954 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60f954 | if ((unique, 0x31600, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x60f958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x60f958 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x54c, 8) | inferred |
| 31 | 0x60f95c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 32 | 0x60f960 | if ((register, 0x108, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (register, 0x108, 1) | inferred |
| 33 | 0x60f968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x60f968 | (unique, 0x10000101, 8) = (unique, 0x10000086, 8) + (const, 0x585, 8) | (unique, 0x10000101, 8) | (unique, 0x10000086, 8), (const, 0x585, 8) | exact |
| 35 | 0x60f968 | (unique, 0x10000109, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 36 | 0x60f968 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60f968 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 38 | 0x60f96c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007b, 1), (const, 0x0, 1) | inferred |
| 39 | 0x60f96c | if ((unique, 0x30c00, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x60f96c | (unique, 0x1000007b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x60f970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 42 | 0x60f970 | (unique, 0x10000121, 8) = (unique, 0x10000086, 8) + (const, 0x900, 8) | (unique, 0x10000121, 8) | (unique, 0x10000086, 8), (const, 0x900, 8) | exact |
| 43 | 0x60f970 | (unique, 0x10000129, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000129, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 44 | 0x60f970 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 45 | 0x60f970 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (unique, 0x10000121, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (unique, 0x10000121, 8), (const, 0x1, 8) | inferred |
| 46 | 0x60f970 | (unique, 0x10000212, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000212, 8) | (unique, 0xc200, 8) | inferred |
| 47 | 0x60f974 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x60f974 | if ((unique, 0x31400, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x60f97c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x60f97c | (unique, 0x10000151, 8) = (unique, 0x10000086, 8) + (const, 0x66, 8) | (unique, 0x10000151, 8) | (unique, 0x10000086, 8), (const, 0x66, 8) | exact |
| 51 | 0x60f97c | (unique, 0x10000159, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 52 | 0x60f97c | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 53 | 0x60f97c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 54 | 0x60f980 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 55 | 0x60f980 | if ((unique, 0x30c00, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x60f980 | (unique, 0x1000007c, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000007c, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 57 | 0x60f980 | (unique, 0x1000007d, 1) = int_and((unique, 0x1000007c, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x1000007c, 1), (const, 0x1, 1) | inferred |
| 58 | 0x60f984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x60f984 | (unique, 0x10000171, 8) = (unique, 0x10000086, 8) + (const, 0x548, 8) | (unique, 0x10000171, 8) | (unique, 0x10000086, 8), (const, 0x548, 8) | exact |
| 60 | 0x60f984 | (unique, 0x10000179, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x10000179, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 61 | 0x60f984 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 62 | 0x60f984 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000181, 8), (unique, 0x10000171, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000181, 8), (unique, 0x10000171, 8), (const, 0x1, 8) | inferred |
| 63 | 0x60f988 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 64 | 0x60f98c | if ((register, 0x108, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (register, 0x108, 1) | inferred |
| 65 | 0x60f994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 66 | 0x60f994 | (unique, 0x100001a1, 8) = (unique, 0x10000086, 8) + (const, 0x18, 8) | (unique, 0x100001a1, 8) | (unique, 0x10000086, 8), (const, 0x18, 8) | exact |
| 67 | 0x60f994 | (unique, 0x100001a9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 68 | 0x60f994 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60f994 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b1, 8), (unique, 0x100001a1, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (unique, 0x100001a1, 8), (const, 0x1, 8) | inferred |
| 70 | 0x60f994 | (unique, 0x1000021a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc200, 8) | inferred |
| 71 | 0x60f998 | (unique, 0x100001c1, 8) = (unique, 0x10000086, 8) + (const, 0x8, 8) | (unique, 0x100001c1, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | exact |
| 72 | 0x60f998 | (unique, 0x100001c9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c... | inferred |
| 73 | 0x60f998 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 74 | 0x60f998 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d1, 8), (unique, 0x100001c1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8), (unique, 0x100001c1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x60f99c | (unique, 0x10000222, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000222, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 76 | 0x60f99c | (unique, 0x23700, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8) | inferred |
| 77 | 0x60f9a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x60f9a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x60f9a4 | (unique, 0x3b500, 8) = phi((unique, 0x100001e9, 8), (unique, 0x100001f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e9, 8), (unique, 0x100001f1, 8) | inferred |
| 80 | 0x60f9a4 | (unique, 0x100001e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x60f9a4 | (unique, 0x100001f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f1, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x60f9a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 83 | 0x60f9a8 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 84 | 0x60f9a8 | (unique, 0x1000022a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x60f9ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x60f9b0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x60f9b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 88 | 0x60f9b8 | if ((register, 0x100, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (register, 0x100, 1) | inferred |
| 89 | 0x60f9bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 90 | 0x60f9bc | (unique, 0x10000232, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8) | inferred |
| 91 | 0x60f9c0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x60f9c4 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x60f9c8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x60f9cc | if ((register, 0x100, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (register, 0x100, 1) | inferred |
| 95 | 0x60f9d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 96 | 0x60f9d0 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 97 | 0x60f9d0 | (unique, 0x1000023a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc000, 8) | inferred |
| 98 | 0x60f9d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x60f9d8 | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x60f9dc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x60f9e0 | if ((register, 0x100, 1)) goto (ram, 0x60fa10, 1) |  | (ram, 0x60fa10, 1), (register, 0x100, 1) | inferred |
| 102 | 0x60f9e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x60f9f0 | (register, 0x4000, 4) = (ram, 0x31d810, 8)((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x60f9f0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x12c, 4) | inferred |
| 105 | 0x60f9f0 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0x12c, 4) | inferred |
| 106 | 0x60f9f0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 107 | 0x60fa0c | (ram, 0x319d90, 8)((unique, 0x24100, 8), (register, 0x4000, 8), (const, 0x11, 4), (const, 0x1, 4), (const, 0x3, 4), (register, 0x4000, 4)) |  | (ram, 0x319d90, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (c... | inferred |
| 108 | 0x60fa0c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x136, 4) | inferred |
| 109 | 0x60fa0c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x136, 4) | inferred |
| 110 | 0x60fa0c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x136, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x136, 4) | inferred |
| 111 | 0x60fa10 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0... | inferred |
| 112 | 0x60fa14 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 113 | 0x60fa1c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x60fa1c | if ((unique, 0x31300, 1)) goto (ram, 0x60f940, 1) |  | (ram, 0x60f940, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x60fa1c | (unique, 0x10000201, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000201, 8) | (register, 0x40c0, 8) | inferred |
| 116 | 0x60fa20 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 117 | 0x60fa3c | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x60fa3c | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x60f8e0\n0x60f924"]
    BB1["Block 1\n0x60f928\n0x60f93c"]
    BB2["Block 2\n0x60f940\n0x60f948"]
    BB3["Block 3\n0x60f94c\n0x60f954"]
    BB4["Block 4\n0x60f958\n0x60f960"]
    BB5["Block 5\n0x60f964\n0x60f96c"]
    BB6["Block 6\n0x60f970\n0x60f974"]
    BB7["Block 7\n0x60f978\n0x60f980"]
    BB8["Block 8\n0x60f984\n0x60f98c"]
    BB9["Block 9\n0x60f990\n0x60f9a4"]
    BB10["Block 10\n0x60f9a4\n0x60f9a4"]
    BB11["Block 11\n0x60f9a4\n0x60f9b8"]
    BB12["Block 12\n0x60f9bc\n0x60f9cc"]
    BB13["Block 13\n0x60f9d0\n0x60f9e0"]
    BB14["Block 14\n0x60f9e4\n0x60fa0c"]
    BB15["Block 15\n0x60fa10\n0x60fa1c"]
    BB16["Block 16\n0x60fa20\n0x60fa3c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f8e0 | 0x60f924 | 0 | 2 |
| 1 | 0x60f928 | 0x60f93c | 1 | 1 |
| 2 | 0x60f940 | 0x60f948 | 2 | 2 |
| 3 | 0x60f94c | 0x60f954 | 1 | 2 |
| 4 | 0x60f958 | 0x60f960 | 1 | 2 |
| 5 | 0x60f964 | 0x60f96c | 1 | 2 |
| 6 | 0x60f970 | 0x60f974 | 1 | 2 |
| 7 | 0x60f978 | 0x60f980 | 1 | 2 |
| 8 | 0x60f984 | 0x60f98c | 1 | 2 |
| 9 | 0x60f990 | 0x60f9a4 | 1 | 2 |
| 10 | 0x60f9a4 | 0x60f9a4 | 1 | 1 |
| 11 | 0x60f9a4 | 0x60f9b8 | 2 | 2 |
| 12 | 0x60f9bc | 0x60f9cc | 1 | 2 |
| 13 | 0x60f9d0 | 0x60f9e0 | 1 | 2 |
| 14 | 0x60f9e4 | 0x60fa0c | 1 | 1 |
| 15 | 0x60fa10 | 0x60fa1c | 11 | 2 |
| 16 | 0x60fa20 | 0x60fa3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x60f8e0\n0x60f927"]
    BB1["Block 1\n0x60f928\n0x60f93f"]
    BB2["Block 2\n0x60f940\n0x60f94b"]
    BB3["Block 3\n0x60f94c\n0x60f957"]
    BB4["Block 4\n0x60f958\n0x60f963"]
    BB5["Block 5\n0x60f964\n0x60f96f"]
    BB6["Block 6\n0x60f970\n0x60f977"]
    BB7["Block 7\n0x60f978\n0x60f983"]
    BB8["Block 8\n0x60f984\n0x60f98f"]
    BB9["Block 9\n0x60f990\n0x60f9bb"]
    BB10["Block 10\n0x60f9bc\n0x60f9cf"]
    BB11["Block 11\n0x60f9d0\n0x60f9e3"]
    BB12["Block 12\n0x60f9e4\n0x60fa0f"]
    BB13["Block 13\n0x60fa10\n0x60fa1f"]
    BB14["Block 14\n0x60fa20\n0x60fa3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60f8e0 | 0x60f927 | 18 |
| 1 | 0x60f928 | 0x60f93f | 6 |
| 2 | 0x60f940 | 0x60f94b | 3 |
| 3 | 0x60f94c | 0x60f957 | 3 |
| 4 | 0x60f958 | 0x60f963 | 3 |
| 5 | 0x60f964 | 0x60f96f | 3 |
| 6 | 0x60f970 | 0x60f977 | 2 |
| 7 | 0x60f978 | 0x60f983 | 3 |
| 8 | 0x60f984 | 0x60f98f | 3 |
| 9 | 0x60f990 | 0x60f9bb | 11 |
| 10 | 0x60f9bc | 0x60f9cf | 5 |
| 11 | 0x60f9d0 | 0x60f9e3 | 5 |
| 12 | 0x60f9e4 | 0x60fa0f | 11 |
| 13 | 0x60fa10 | 0x60fa1f | 4 |
| 14 | 0x60fa20 | 0x60fa3f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterY | float |
| parameter | CenterX | float |
| parameter | Radius | float |
| parameter | CenterZ | float |
| parameter | pCulprit | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x319d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedsChoking["SetPedsChoking"]
    SetPedsChoking_caller["SetPedsChoking"]
    SetPedsChoking_caller --> SetPedsChoking
    GetLocalDirection_callee["GetLocalDirection"]
    SetPedsChoking -->|"call"| GetLocalDirection_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    SetPedsChoking -->|"call"| GenerateDamageEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedsChoking` | `CWorld` | `0x330730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x60f9f0` | No | Yes | GetLocalDirection |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x60fa0c` | No | Yes | GenerateDamageEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949448` | — | — | DATA | No | Yes |
| `0x33073c` | CWorld::SetPedsChoking | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d40` | — | — | INDIRECTION | No | Yes |
| `0x8d5918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CWorld::SetPedsChoking | CWorld | WRITE | Yes | Yes |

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

