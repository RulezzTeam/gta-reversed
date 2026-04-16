# Function: `SetCarsOnFire`

> **Qualified Name:** `CWorld::SetCarsOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60fa40` |
| **Signature** | `void SetCarsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x60fa40` .. `0x60fb8b` |

## Function Metadata

**Comment:**

World.cpp:3769
DWARF DIE: adb069
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60fa40
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetCarsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 */

/* World.cpp:3769
   DWARF DIE: adb069
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::SetCarsOnFire(float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  CEntity *pBurningEntity;
  uint8 *puVar1;
  long lVar2;
  CVehiclePool *pCVar3;
  long lVar4;
  StorageType *pauVar5;
  int iVar6;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar6 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar6 != 0) {
    lVar4 = (long)iVar6;
    lVar2 = lVar4 * 0xc68;
    do {
      lVar4 = lVar4 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[lVar4]) {
        pauVar5 = pCVar3->m_aStorage;
        pBurningEntity = (CEntity *)(pauVar5[-1] + lVar2);
        if ((((pBurningEntity != (CEntity *)0x0) && (((byte)pBurningEntity->m_info & 0xf8) != 0x28))
            && (*(long *)(pauVar5[-1] + lVar2 + 0x5f8) == 0)) &&
           ((pauVar5[-1][lVar2 + 0x66] >> 3 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = pauVar5[-1] + lVar2 + 8;
          if (*(long *)(pauVar5[-1] + lVar2 + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar5[-1] + lVar2 + 0x18) + 0x30);
          }
          if (((ABS(*(float *)(puVar1 + 8) - CenterZ) < 5.0) &&
              (ABS(*(float *)puVar1 - CenterX) < Radius)) &&
             (ABS(*(float *)(puVar1 + 4) - CenterY) < Radius)) {
            CFireManager::StartFire(&gFireManager,pBurningEntity,pCulprit,0.8,'\x01',7000,'d');
          }
        }
      }
      iVar6 = iVar6 + -1;
      lVar2 = lVar2 + -0xc68;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60fa40` | **COPY** | `(unique, 0x10000171, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x60fa80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x60fa80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60fa84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x60fa84` | **CBRANCH** | `` | `(ram, 0x60fb6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60fa98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x60faa0` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x60faa4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xc68, 8)` | Integer multiplication |
| 8 | `0x60faa8` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000068, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 9 | `0x60faac` | **COPY** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x60fab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x60fab0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60fab0` | **MULTIEQUAL** | `(unique, 0x10000060, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x60fab0` | **MULTIEQUAL** | `(unique, 0x10000068, 8)` | `(unique, 0x10000189, 8), (unique, 0x10000191, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60fab0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x60fab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60fab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x60fab4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x60fab8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000199, 1)` | Signed integer less-than (<) |
| 19 | `0x60fab8` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60fab8` | **CAST** | `(unique, 0x10000199, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x60fabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 22 | `0x60fabc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x60fac0` | **PTRADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x60fac0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60fac0` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000c1, 8), (unique, 0x10000068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x60fac0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 27 | `0x60fac4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x60fac4` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x60fac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x60fac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60facc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001a2, 1), (const, 0xf8, 1)` | Bitwise AND |
| 32 | `0x60facc` | **CAST** | `(unique, 0x100001a2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x60fad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 34 | `0x60fad4` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x60fadc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 36 | `0x60fadc` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000068, 8), (const, 0x5f8, 8)` | Integer addition |
| 37 | `0x60fadc` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x60fadc` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x60fadc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x60fadc` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 41 | `0x60fae0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x60fae0` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x60fae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x60fae4` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x10000068, 8), (const, 0x66, 8)` | Integer addition |
| 45 | `0x60fae4` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x60fae4` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x60fae4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x60fae8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x60fae8` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x60fae8` | **INT_RIGHT** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x60fae8` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x1000005e, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x60faf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 53 | `0x60faf0` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000068, 8), (const, 0x18, 8)` | Integer addition |
| 54 | `0x60faf0` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x60faf0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60faf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x60faf0` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x60faf4` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Integer addition |
| 59 | `0x60faf4` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x60faf4` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x60faf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x60faf8` | **INT_ADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 63 | `0x60faf8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 64 | `0x60fafc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x60fb00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x60fb00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000181, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x60fb00` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x60fb00` | **COPY** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x60fb04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 70 | `0x60fb04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x60fb04` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 72 | `0x60fb08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 73 | `0x60fb0c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 74 | `0x60fb10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 75 | `0x60fb14` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x60fb18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 77 | `0x60fb18` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 78 | `0x60fb1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 79 | `0x60fb20` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 80 | `0x60fb24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 81 | `0x60fb28` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 82 | `0x60fb2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 83 | `0x60fb2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x60fb2c` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 85 | `0x60fb30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x60fb34` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 87 | `0x60fb38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 88 | `0x60fb3c` | **CBRANCH** | `` | `(ram, 0x60fb5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x60fb58` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x10000081, 8), (unique, 0x24100, 8), (r...` | Direct function call |
| 90 | `0x60fb58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x60fb58` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x60fb5c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x60fb60` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x60fb68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x60fb68` | **CBRANCH** | `` | `(ram, 0x60fab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x60fb68` | **COPY** | `(unique, 0x10000191, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 97 | `0x60fb6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x60fb88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x60fb88` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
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
| pCulprit | (register, 0x4000, 8) | ? | — | 281 | 281 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 792 | 802 | 10 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 434 | 937 | 503 |
| puVar1 | (unique, 0x10000179, 8) | ? | — | 434 | 926 | 492 |
| puVar1 | (unique, 0x10000181, 8) | ? | — | 434 | 927 | 493 |
| pBurningEntity | (unique, 0x24100, 8) | ? | — | 108 | 931 | 823 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 100 | 922 | 822 |
| lVar4 | (unique, 0x10000060, 8) | ? | — | 78 | 811 | 733 |
| lVar4 | (register, 0x4040, 8) | ? | — | 76 | 811 | 735 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 78 | 811 | 733 |
| pCVar3 | (unique, 0x10000171, 8) | ? | — | 897 | 925 | 28 |
| lVar2 | (unique, 0x10000068, 8) | ? | — | 80 | 921 | 841 |
| lVar2 | (unique, 0x10000189, 8) | ? | — | 812 | 928 | 116 |
| lVar2 | (unique, 0x10000191, 8) | ? | — | 812 | 929 | 117 |
| CenterX | (register, 0x5000, 4) | ? | — | 218 | 218 | 0 |
| CenterZ | (register, 0x5040, 4) | ? | — | 188 | 188 | 0 |
| CenterY | (register, 0x5020, 4) | ? | — | 248 | 248 | 0 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 62 | 763 | 701 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 283 | 763 | 480 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 283 | 763 | 480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCulprit | CEntity * | 1 |
| Radius | float | 1 |
| CenterX | float | 1 |
| CenterZ | float | 1 |
| CenterY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x60fb00 | PTRADD@0x60fb04, CAST@0x60fb18, PTRADD@0x60fb2c |
| lVar4 | (unique, 0x10000060, 8) | 0x60fab0 | INT_ADD@0x60faa0 |
| lVar2 | (unique, 0x10000068, 8) | 0x60fab0 | INT_ADD@0x60faa8, PTRADD@0x60fac0, INT_ADD@0x60fadc, INT_ADD@0x60fae4, INT_ADD@0x60faf0... |
| iVar6 | (register, 0x40b0, 4) | 0x60fab0 | INT_ADD@0x60fb60 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 55

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60fa40 | — |
| block_1 | BlockNode | B1 | 0x60fa88 | — |
| block_2 | BlockNode | B2 | 0x60fab0 | — |
| block_3 | BlockNode | B3 | 0x60fabc | — |
| block_4 | BlockNode | B4 | 0x60fac8 | — |
| block_5 | BlockNode | B5 | 0x60fad8 | — |
| block_6 | BlockNode | B6 | 0x60fae4 | — |
| block_7 | BlockNode | B7 | 0x60faec | — |
| block_8 | BlockNode | B8 | 0x60fb00 | — |
| block_9 | BlockNode | B9 | 0x60fb00 | — |
| block_10 | BlockNode | B10 | 0x60fb18 | — |
| block_11 | BlockNode | B11 | 0x60fb2c | — |
| block_12 | BlockNode | B12 | 0x60fb40 | — |
| block_13 | BlockNode | B13 | 0x60fb5c | — |
| block_14 | BlockNode | B14 | 0x60fb6c | — |
| stmt_0 | StmtNode | assignment | 0x60fa40 | 0 |
| expr_1 | ExprNode | (unique, 0x10000171, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60fa80 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60fa80 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60fa84 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60fa84 | 4 |
| expr_9 | ExprNode | None (ram, 0x60fb6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60fa98 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60faa0 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60faa4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xc68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60faa8 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000068, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60faac | 9 |
| expr_19 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60fab0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60fab0 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60fab0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000060, 8) (register, 0x4040, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60fab0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000189, 8), (unique, 0x10000191, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60fab0 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60fab0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60fab4 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x60fab4 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x60fab8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000199, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x60fab8 | 19 |
| expr_39 | ExprNode | None (ram, 0x60fb5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60fab8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000199, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x60fabc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x60fabc | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60fac0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x60fac0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60fac0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000c1, 8), (unique, 0x10000068, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x60fac0 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60fac4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x60fac4 | 28 |
| expr_57 | ExprNode | None (ram, 0x60fb5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x60fac8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60fac8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60facc | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001a2, 1), (const, 0xf8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x60facc | 32 |
| expr_65 | ExprNode | (unique, 0x100001a2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x60fad0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x60fad4 | 34 |
| expr_69 | ExprNode | None (ram, 0x60fb5c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x60fadc | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60fadc | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000068, 8), (const, 0x5f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60fadc | 37 |
| expr_75 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x60fadc | 38 |
| expr_77 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60fadc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (unique, 0x100000e1, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x60fadc | 40 |
| expr_81 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60fae0 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x60fae0 | 42 |
| expr_85 | ExprNode | None (ram, 0x60fb5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | load | 0x60fae4 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60fae4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000068, 8), (const, 0x66, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x60fae4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000109, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x60fae4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x60fae4 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000111, 8), (unique, 0x10000101, 8), (const,... | — | — |
| stmt_96 | StmtNode | assignment | 0x60fae8 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x60fae8 | 49 |
| expr_99 | ExprNode | None (ram, 0x60fb5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x60fae8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60fae8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x1000005e, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x60faf0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60faf0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000068, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60faf0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000139, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x60faf0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60faf0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (unique, 0x10000131, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x60faf0 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60faf4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x60faf4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x60faf4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x60faf4 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const... | — | — |
| stmt_124 | StmtNode | assignment | 0x60faf8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x60faf8 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x60fafc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x60fb00 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x60fb00 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000179, 8), (unique, 0x10000181, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60fb00 | 67 |
| expr_135 | ExprNode | (unique, 0x10000179, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60fb00 | 68 |
| expr_137 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x60fb04 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60fb04 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60fb04 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bb, 8) (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60fb08 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60fb0c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60fb10 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x60fb14 | 75 |
| expr_151 | ExprNode | None (ram, 0x60fb5c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x60fb18 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60fb18 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60fb1c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60fb20 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60fb24 | 80 |
| expr_161 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x60fb28 | 81 |
| expr_163 | ExprNode | None (ram, 0x60fb5c, 1), (register, 0x100, 1) | — | — |
| stmt_164 | StmtNode | load | 0x60fb2c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60fb2c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60fb2c | 84 |
| expr_169 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x60fb30 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60fb34 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60fb38 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x60fb3c | 88 |
| expr_177 | ExprNode | None (ram, 0x60fb5c, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | call | 0x60fb58 | 89 |
| expr_179 | ExprNode | None (ram, 0x325d50, 8), (unique, 0x10000081, 8), (unique, 0x24100, 8), (regi... | — | — |
| stmt_180 | StmtNode | assignment | 0x60fb58 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x119, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60fb58 | 91 |
| expr_183 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60fb5c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_186 | StmtNode | assignment | 0x60fb60 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60fb68 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x60fb68 | 95 |
| expr_191 | ExprNode | None (ram, 0x60fab0, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x60fb68 | 96 |
| expr_193 | ExprNode | (unique, 0x10000191, 8) (register, 0x40c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60fb6c | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x60fb88 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60fb88 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60fa40 | (unique, 0x10000171, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000171, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x60fa80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x60fa80 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x60fa84 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x60fa84 | if ((unique, 0x31500, 1)) goto (ram, 0x60fb6c, 1) |  | (ram, 0x60fb6c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x60fa98 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x60faa0 | (register, 0x40b8, 8) = (unique, 0x10000060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x60faa4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xc68, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xc68, 8) | inferred |
| 8 | 0x60faa8 | (register, 0x40c0, 8) = (unique, 0x10000068, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x40c0, 8) | (unique, 0x10000068, 8), (const, 0xfffffffffffff398, 8) | exact |
| 9 | 0x60faac | (unique, 0x10000189, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x60fab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x60fab0 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x60fab0 | (unique, 0x10000060, 8) = phi((register, 0x4040, 8), (register, 0x40b8, 8)) | (unique, 0x10000060, 8) | (register, 0x4040, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x60fab0 | (unique, 0x10000068, 8) = phi((unique, 0x10000189, 8), (unique, 0x10000191, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000189, 8), (unique, 0x10000191, 8) | inferred |
| 14 | 0x60fab0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 15 | 0x60fab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x8, 8) | inferred |
| 16 | 0x60fab4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x60fab4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x60fab8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000199, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000199, 1) | inferred |
| 19 | 0x60fab8 | if ((unique, 0x30c00, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x60fab8 | (unique, 0x10000199, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000199, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x60fabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 22 | 0x60fabc | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 23 | 0x60fac0 | (unique, 0x100000b9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 24 | 0x60fac0 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60fac0 | (unique, 0x1000019a, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0x10000068, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000c1, 8), (unique, 0x10000068, 8), (const, 0x1, 8) | inferred |
| 26 | 0x60fac0 | (unique, 0x24100, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019a, 8) | inferred |
| 27 | 0x60fac4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x60fac4 | if ((unique, 0x31600, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x60fac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x60fac8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x5a, 8) | inferred |
| 31 | 0x60facc | (unique, 0x24300, 1) = int_and((unique, 0x100001a2, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x100001a2, 1), (const, 0xf8, 1) | inferred |
| 32 | 0x60facc | (unique, 0x100001a2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a2, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x60fad0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 34 | 0x60fad4 | if ((register, 0x108, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x60fadc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 36 | 0x60fadc | (unique, 0x100000e1, 8) = (unique, 0x10000068, 8) + (const, 0x5f8, 8) | (unique, 0x100000e1, 8) | (unique, 0x10000068, 8), (const, 0x5f8, 8) | exact |
| 37 | 0x60fadc | (unique, 0x100000e9, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000e9, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 38 | 0x60fadc | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x60fadc | (unique, 0xc200, 8) = ptradd((unique, 0x100000f1, 8), (unique, 0x100000e1, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (unique, 0x100000e1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x60fadc | (unique, 0x100001a3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a3, 8) | (unique, 0xc200, 8) | inferred |
| 41 | 0x60fae0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 42 | 0x60fae0 | if ((unique, 0x31400, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x60fae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x60fae4 | (unique, 0x10000101, 8) = (unique, 0x10000068, 8) + (const, 0x66, 8) | (unique, 0x10000101, 8) | (unique, 0x10000068, 8), (const, 0x66, 8) | exact |
| 45 | 0x60fae4 | (unique, 0x10000109, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000109, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 46 | 0x60fae4 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 47 | 0x60fae4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000111, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 48 | 0x60fae8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 49 | 0x60fae8 | if ((unique, 0x30c00, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x60fae8 | (unique, 0x1000005e, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 51 | 0x60fae8 | (unique, 0x1000005f, 1) = int_and((unique, 0x1000005e, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x1000005e, 1), (const, 0x1, 1) | inferred |
| 52 | 0x60faf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 53 | 0x60faf0 | (unique, 0x10000131, 8) = (unique, 0x10000068, 8) + (const, 0x18, 8) | (unique, 0x10000131, 8) | (unique, 0x10000068, 8), (const, 0x18, 8) | exact |
| 54 | 0x60faf0 | (unique, 0x10000139, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000139, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 55 | 0x60faf0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 56 | 0x60faf0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (unique, 0x10000131, 8), (const, 0x1, 8) | inferred |
| 57 | 0x60faf0 | (unique, 0x100001ab, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001ab, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x60faf4 | (unique, 0x10000151, 8) = (unique, 0x10000068, 8) + (const, 0x8, 8) | (unique, 0x10000151, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | exact |
| 59 | 0x60faf4 | (unique, 0x10000159, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 60 | 0x60faf4 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 61 | 0x60faf4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000161, 8), (unique, 0x10000151, 8), (const, 0x1, 8) | inferred |
| 62 | 0x60faf8 | (unique, 0x100001b3, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x100001b3, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 63 | 0x60faf8 | (unique, 0x23700, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b3, 8) | inferred |
| 64 | 0x60fafc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x60fb00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x60fb00 | (unique, 0x3b500, 8) = phi((unique, 0x10000179, 8), (unique, 0x10000181, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000179, 8), (unique, 0x10000181, 8) | inferred |
| 67 | 0x60fb00 | (unique, 0x10000179, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000179, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x60fb00 | (unique, 0x10000181, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x60fb04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 70 | 0x60fb04 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 71 | 0x60fb04 | (unique, 0x100001bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001bb, 8) | (unique, 0xc000, 8) | inferred |
| 72 | 0x60fb08 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x60fb0c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x60fb10 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 75 | 0x60fb14 | if ((register, 0x100, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x60fb18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 77 | 0x60fb18 | (unique, 0x100001c3, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x100001c3, 8) | (unique, 0x3b500, 8) | inferred |
| 78 | 0x60fb1c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x60fb20 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x60fb24 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x60fb28 | if ((register, 0x100, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (register, 0x100, 1) | inferred |
| 82 | 0x60fb2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 83 | 0x60fb2c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 84 | 0x60fb2c | (unique, 0x100001cb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cb, 8) | (unique, 0xc000, 8) | inferred |
| 85 | 0x60fb30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x60fb34 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x60fb38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 88 | 0x60fb3c | if ((register, 0x100, 1)) goto (ram, 0x60fb5c, 1) |  | (ram, 0x60fb5c, 1), (register, 0x100, 1) | inferred |
| 89 | 0x60fb58 | (ram, 0x325d50, 8)((unique, 0x10000081, 8), (unique, 0x24100, 8), (register, 0x4000, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x1b58, 4), (const, 0x64, 1)) |  | (ram, 0x325d50, 8), (unique, 0x10000081, 8), (unique, 0x24100, 8), ... | inferred |
| 90 | 0x60fb58 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x119, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x119, 4) | inferred |
| 91 | 0x60fb58 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 92 | 0x60fb5c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 93 | 0x60fb60 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 94 | 0x60fb68 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x60fb68 | if ((unique, 0x31300, 1)) goto (ram, 0x60fab0, 1) |  | (ram, 0x60fab0, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x60fb68 | (unique, 0x10000191, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000191, 8) | (register, 0x40c0, 8) | inferred |
| 97 | 0x60fb6c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 98 | 0x60fb88 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x60fb88 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x60fa40\n0x60fa84"]
    BB1["Block 1\n0x60fa88\n0x60faac"]
    BB2["Block 2\n0x60fab0\n0x60fab8"]
    BB3["Block 3\n0x60fabc\n0x60fac4"]
    BB4["Block 4\n0x60fac8\n0x60fad4"]
    BB5["Block 5\n0x60fad8\n0x60fae0"]
    BB6["Block 6\n0x60fae4\n0x60fae8"]
    BB7["Block 7\n0x60faec\n0x60fb00"]
    BB8["Block 8\n0x60fb00\n0x60fb00"]
    BB9["Block 9\n0x60fb00\n0x60fb14"]
    BB10["Block 10\n0x60fb18\n0x60fb28"]
    BB11["Block 11\n0x60fb2c\n0x60fb3c"]
    BB12["Block 12\n0x60fb40\n0x60fb58"]
    BB13["Block 13\n0x60fb5c\n0x60fb68"]
    BB14["Block 14\n0x60fb6c\n0x60fb88"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60fa40 | 0x60fa84 | 0 | 2 |
| 1 | 0x60fa88 | 0x60faac | 1 | 1 |
| 2 | 0x60fab0 | 0x60fab8 | 2 | 2 |
| 3 | 0x60fabc | 0x60fac4 | 1 | 2 |
| 4 | 0x60fac8 | 0x60fad4 | 1 | 2 |
| 5 | 0x60fad8 | 0x60fae0 | 1 | 2 |
| 6 | 0x60fae4 | 0x60fae8 | 1 | 2 |
| 7 | 0x60faec | 0x60fb00 | 1 | 2 |
| 8 | 0x60fb00 | 0x60fb00 | 1 | 1 |
| 9 | 0x60fb00 | 0x60fb14 | 2 | 2 |
| 10 | 0x60fb18 | 0x60fb28 | 1 | 2 |
| 11 | 0x60fb2c | 0x60fb3c | 1 | 2 |
| 12 | 0x60fb40 | 0x60fb58 | 1 | 1 |
| 13 | 0x60fb5c | 0x60fb68 | 9 | 2 |
| 14 | 0x60fb6c | 0x60fb88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x60fa40\n0x60fa87"]
    BB1["Block 1\n0x60fa88\n0x60faaf"]
    BB2["Block 2\n0x60fab0\n0x60fabb"]
    BB3["Block 3\n0x60fabc\n0x60fac7"]
    BB4["Block 4\n0x60fac8\n0x60fad7"]
    BB5["Block 5\n0x60fad8\n0x60fae3"]
    BB6["Block 6\n0x60fae4\n0x60faeb"]
    BB7["Block 7\n0x60faec\n0x60fb17"]
    BB8["Block 8\n0x60fb18\n0x60fb2b"]
    BB9["Block 9\n0x60fb2c\n0x60fb3f"]
    BB10["Block 10\n0x60fb40\n0x60fb5b"]
    BB11["Block 11\n0x60fb5c\n0x60fb6b"]
    BB12["Block 12\n0x60fb6c\n0x60fb8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60fa40 | 0x60fa87 | 18 |
| 1 | 0x60fa88 | 0x60faaf | 10 |
| 2 | 0x60fab0 | 0x60fabb | 3 |
| 3 | 0x60fabc | 0x60fac7 | 3 |
| 4 | 0x60fac8 | 0x60fad7 | 4 |
| 5 | 0x60fad8 | 0x60fae3 | 3 |
| 6 | 0x60fae4 | 0x60faeb | 2 |
| 7 | 0x60faec | 0x60fb17 | 11 |
| 8 | 0x60fb18 | 0x60fb2b | 5 |
| 9 | 0x60fb2c | 0x60fb3f | 5 |
| 10 | 0x60fb40 | 0x60fb5b | 7 |
| 11 | 0x60fb5c | 0x60fb6b | 4 |
| 12 | 0x60fb6c | 0x60fb8b | 8 |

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
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCulprit | CEntity * |
| parameter | Radius | float |
| parameter | CenterX | float |
| parameter | CenterZ | float |
| parameter | CenterY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325d50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCarsOnFire["SetCarsOnFire"]
    SetCarsOnFire_caller["SetCarsOnFire"]
    SetCarsOnFire_caller --> SetCarsOnFire
    StartFire_callee["StartFire"]
    SetCarsOnFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCarsOnFire` | `CWorld` | `0x331a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartFire` | `CFireManager` | `0x325d50` | `0x60fb58` | No | Yes | StartFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949de8` | — | — | DATA | No | Yes |
| `0x331a7c` | CWorld::SetCarsOnFire | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d48` | — | — | INDIRECTION | No | Yes |
| `0x8d5950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CWorld::SetCarsOnFire | CWorld | WRITE | Yes | Yes |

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

