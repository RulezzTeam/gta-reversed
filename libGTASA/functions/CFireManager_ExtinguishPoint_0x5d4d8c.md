# Function: `ExtinguishPoint`

> **Qualified Name:** `CFireManager::ExtinguishPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4d8c` |
| **Signature** | `void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5d4d8c` .. `0x5d4e7f` |

## Function Metadata

**Comment:**

Fire.cpp:1184
DWARF DIE: 9cfe80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d4d8c
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: float | float
 * TYPE: CFireManager * | CFireManager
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
 * TYPE: byte * | byte
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 */

/* Fire.cpp:1184
   DWARF DIE: 9cfe80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)
    */

void __thiscall CFireManager::ExtinguishPoint(CFireManager *this,CVector Coors,float Radius)

{
  byte *pbVar1;
  byte bVar2;
  CEntity *pCVar3;
  CEntity **ppAddress;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 FireIndex@[???] */
    bVar2 = (&this->m_Fires[0].field_0x0)[lVar4];
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float DistSqr@[???] */
    if (((bVar2 & 1) != 0) &&
       (pbVar1 = &this->m_Fires[0].field_0x0 + lVar4,
       fVar6 = Coors.super_RwV3d.y - *(float *)(pbVar1 + 8),
       fVar5 = Coors.super_RwV3d.x - *(float *)(pbVar1 + 4),
       fVar7 = Coors.super_RwV3d.z - *(float *)(pbVar1 + 0xc),
       fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 < Radius * Radius)) {
                    /* Begin: inline void Extinguish(CFire * this) */
      pbVar1[0x20] = 0;
      pbVar1[0x21] = 0;
      pbVar1[0x22] = 0;
      pbVar1[0x23] = 0;
      *pbVar1 = bVar2 & 0xe4 | 0x10;
      if (*(FxSystem_c **)(pbVar1 + 0x30) != (FxSystem_c *)0x0) {
        FxSystem_c::Kill(*(FxSystem_c **)(pbVar1 + 0x30));
        pbVar1[0x30] = 0;
        pbVar1[0x31] = 0;
        pbVar1[0x32] = 0;
        pbVar1[0x33] = 0;
        pbVar1[0x34] = 0;
        pbVar1[0x35] = 0;
        pbVar1[0x36] = 0;
        pbVar1[0x37] = 0;
      }
      ppAddress = (CEntity **)((long)&this->m_Fires[0].m_pEntityOnFire + lVar4);
      pCVar3 = *ppAddress;
      if (pCVar3 != (CEntity *)0x0) {
        bVar2 = (byte)pCVar3->m_info & 7;
        if (bVar2 == 2) {
                    /* Begin: lexical_block_0_0_0_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
          pCVar3 = (CEntity *)&pCVar3[0xf].numLodChildren;
LAB_005d4e48:
          (pCVar3->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
          pCVar3 = *(CEntity **)((long)&this->m_Fires[0].m_pEntityOnFire + lVar4);
          if (pCVar3 != (CEntity *)0x0) goto LAB_005d4e54;
        }
        else {
          if (bVar2 == 3) {
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: CPed * pPed@[???] */
            pCVar3 = pCVar3 + 0x18;
            goto LAB_005d4e48;
          }
LAB_005d4e54:
          CEntity::CleanUpOldReference(pCVar3,ppAddress);
        }
        *(undefined8 *)((long)&this->m_Fires[0].m_pEntityOnFire + lVar4) = 0;
      }
    }
    lVar4 = lVar4 + 0x38;
    if (lVar4 == 0xd20) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4d8c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5d4d8c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5d4d8c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5d4db4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x5d4db8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 5 | `0x5d4dc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x5d4dc0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d4dc0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d4dc0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d4dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ec, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d4dc4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x5d4dc4` | **CBRANCH** | `` | `(ram, 0x5d4e5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d4dc4` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5d4dc8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d4dc8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d4dc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000fc, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5d4dcc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d4dcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 18 | `0x5d4dcc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5d4dcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 20 | `0x5d4dcc` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 21 | `0x5d4dcc` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 22 | `0x5d4dd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d4dd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 24 | `0x5d4dd0` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x5d4dd4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 26 | `0x5d4dd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 27 | `0x5d4ddc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 28 | `0x5d4de0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x5d4de0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x5d4de4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x5d4de8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x5d4de8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x5d4dec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 34 | `0x5d4df0` | **CBRANCH** | `` | `(ram, 0x5d4e5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d4df4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d4df4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 37 | `0x5d4df4` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 38 | `0x5d4df8` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x4a300, 1), (const, 0xe4, 1)` | Bitwise AND |
| 39 | `0x5d4dfc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000004e, 1), (const, 0x10, 1)` | Bitwise OR |
| 40 | `0x5d4e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x5d4e00` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d4e00` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d4e00` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d4e00` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5d4e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5d4e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5d4e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5d4e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 49 | `0x5d4e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5d4e08` | **CBRANCH** | `` | `(ram, 0x5d4e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5d4e0c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x5d4e10` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5d4e10` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d4e10` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5d4e10` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d4e10` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5d4e10` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5d4e10` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5d4e10` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x5d4e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x5d4e1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 69 | `0x5d4e1c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d4e1c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d4e1c` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (register, 0x40a0, 8)` | Integer addition |
| 72 | `0x5d4e1c` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 73 | `0x5d4e1c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 74 | `0x5d4e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x5d4e20` | **CBRANCH** | `` | `(ram, 0x5d4e5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5d4e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x5d4e24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d4e28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001ec, 1), (const, 0x7, 1)` | Bitwise AND |
| 79 | `0x5d4e28` | **CAST** | `(unique, 0x100001ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 80 | `0x5d4e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 81 | `0x5d4e30` | **CBRANCH** | `` | `(ram, 0x5d4e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5d4e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 83 | `0x5d4e38` | **CBRANCH** | `` | `(ram, 0x5d4e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5d4e3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5d4e40` | **BRANCH** | `` | `(ram, 0x5d4e48, 1)` | Unconditional jump to target address |
| 86 | `0x5d4e44` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d4e44` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000b4, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d4e44` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 89 | `0x5d4e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x5d4e48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5d4e48` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d4e48` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5d4e4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x5d4e4c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5d4e4c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5d4e4c` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (register, 0x40a0, 8)` | Integer addition |
| 97 | `0x5d4e4c` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 98 | `0x5d4e4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 99 | `0x5d4e50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x5d4e50` | **CBRANCH** | `` | `(ram, 0x5d4e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5d4e54` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x5d4e54` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5d4e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 104 | `0x5d4e58` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5d4e58` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5d4e58` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (register, 0x40a0, 8)` | Integer addition |
| 107 | `0x5d4e58` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 108 | `0x5d4e58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 109 | `0x5d4e5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 110 | `0x5d4e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer equality comparison (==) |
| 111 | `0x5d4e64` | **CBRANCH** | `` | `(ram, 0x5d4dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5d4e7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | ? | — | 86 | 96 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 91 | 101 | 10 |
| this | (register, 0x4000, 8) | ? | — | 760 | 776 | 16 |
| fVar7 | (register, 0x5020, 4) | ? | — | 103 | 108 | 5 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 274 | 277 | 3 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 68 | 806 | 738 |
| Radius | (register, 0x5060, 4) | ? | — | 44 | 44 | 0 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 474 | 770 | 296 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 474 | 821 | 347 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 199 | 452 | 253 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 152 | 771 | 619 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 195 | 452 | 257 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 474 | 773 | 299 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 165 | 756 | 591 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 54 | 683 | 629 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 206 | 480 | 274 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 206 | 791 | 585 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 43 | 480 | 437 |
| ppAddress | (register, 0x4008, 8) | ? | — | 152 | 819 | 667 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Radius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x5d4e54 | CALL@0x5d4e54 |
| pCVar3 | (register, 0x4040, 8) | 0x5d4e48 | PTRSUB@0x5d4e48 |
| lVar4 | (register, 0x40a0, 8) | 0x5d4dc0 | PTRADD@0x5d4dc0, PTRADD@0x5d4dc8, INT_ADD@0x5d4e1c, INT_ADD@0x5d4e4c, INT_ADD@0x5d4e58,... |

### SSA Def-Use Graph

Nodes: 19 | Edges: 75

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d4d8c | — |
| block_1 | BlockNode | B1 | 0x5d4dc0 | — |
| block_2 | BlockNode | B2 | 0x5d4dc8 | — |
| block_3 | BlockNode | B3 | 0x5d4df4 | — |
| block_4 | BlockNode | B4 | 0x5d4e0c | — |
| block_5 | BlockNode | B5 | 0x5d4e14 | — |
| block_6 | BlockNode | B6 | 0x5d4e24 | — |
| block_7 | BlockNode | B7 | 0x5d4e44 | — |
| block_8 | BlockNode | B8 | 0x5d4e34 | — |
| block_9 | BlockNode | B9 | 0x5d4e3c | — |
| block_10 | BlockNode | B10 | 0x5d4e48 | — |
| block_11 | BlockNode | B11 | 0x5d4e54 | — |
| block_12 | BlockNode | B12 | 0x5d4e58 | — |
| block_13 | BlockNode | B13 | 0x5d4e5c | — |
| block_14 | BlockNode | B14 | 0x5d4e68 | — |
| stmt_0 | StmtNode | assignment | 0x5d4d8c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4d8c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d4d8c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d4db4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d4db8 | 4 |
| expr_9 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5d4dc0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4dc0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d4dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d4dc0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d4dc0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ec, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5d4dc4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5d4dc4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5d4e5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d4dc4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d4dc8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4dc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d4dc8 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fc, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x5d4dcc | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5d4dcc | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d4dcc | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5d4dcc | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4dcc | 20 |
| expr_41 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d4dcc | 21 |
| expr_43 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d4dd0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5d4dd0 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d4dd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d4dd4 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d4dd8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d4ddc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d4de0 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d4de0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d4de4 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d4de8 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d4de8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d4dec | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5d4df0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d4e5c, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d4df4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d4df4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d4df4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d4df8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x4a300, 1), (const, 0xe4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d4dfc | 39 |
| expr_79 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000004e, 1), (const, 0x10, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5d4e00 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d4e00 | 41 |
| expr_83 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d4e00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000164, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d4e00 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d4e00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000174, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5d4e00 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5d4e00 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5d4e00 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5d4e04 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d4e08 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5d4e08 | 50 |
| expr_101 | ExprNode | None (ram, 0x5d4e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x5d4e0c | 51 |
| expr_103 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5d4e10 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d4e10 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d4e10 | 54 |
| expr_109 | ExprNode | (unique, 0x10000184, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d4e10 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4e10 | 56 |
| expr_113 | ExprNode | (unique, 0x10000194, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4e10 | 57 |
| expr_115 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4e10 | 58 |
| expr_117 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d4e10 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d4e10 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5d4e10 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x5d4e10 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x5d4e10 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x5d4e10 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x5d4e10 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x5d4e10 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x5d4e10 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | load | 0x5d4e1c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4e1c | 69 |
| expr_139 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d4e1c | 70 |
| expr_141 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d4e1c | 71 |
| expr_143 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d4e1c | 72 |
| expr_145 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000114, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d4e1c | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d4e20 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5d4e20 | 75 |
| expr_151 | ExprNode | None (ram, 0x5d4e5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5d4e24 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d4e24 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d4e28 | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001ec, 1), (const, 0x7, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d4e28 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d4e2c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5d4e30 | 81 |
| expr_163 | ExprNode | None (ram, 0x5d4e44, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d4e34 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x5d4e38 | 83 |
| expr_167 | ExprNode | None (ram, 0x5d4e54, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d4e3c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5d4e40 | 85 |
| expr_171 | ExprNode | None (ram, 0x5d4e48, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d4e44 | 86 |
| expr_173 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d4e44 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000b4, 8), (const, 0x58, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d4e44 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5d4e48 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d4e48 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d4e48 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d4e48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5d4e4c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d4e4c | 94 |
| expr_189 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d4e4c | 95 |
| expr_191 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d4e4c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (register, 0x40a0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d4e4c | 97 |
| expr_195 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000134, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d4e4c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d4e50 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5d4e50 | 100 |
| expr_201 | ExprNode | None (ram, 0x5d4e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x5d4e54 | 101 |
| expr_203 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d4e54 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | store | 0x5d4e58 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d4e58 | 104 |
| expr_209 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d4e58 | 105 |
| expr_211 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d4e58 | 106 |
| expr_213 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d4e58 | 107 |
| expr_215 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d4e58 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d4e5c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d4e60 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x5d4e64 | 111 |
| expr_223 | ExprNode | None (ram, 0x5d4dc0, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | return | 0x5d4e7c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4d8c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5d4d8c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5d4d8c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5d4db4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x5d4db8 | (register, 0x5160, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x5d4dc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x5d4dc0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x5d4dc0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d4dc0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d4dc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ec, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 10 | 0x5d4dc4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 11 | 0x5d4dc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d4e5c, 1) |  | (ram, 0x5d4e5c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5d4dc4 | (unique, 0x1000004d, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5d4dc8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d4dc8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d4dc8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fc, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5d4dcc | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5d4dcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 18 | 0x5d4dcc | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 19 | 0x5d4dcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 20 | 0x5d4dcc | (unique, 0x100001bc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001bc, 8) | (unique, 0xef00, 8) | inferred |
| 21 | 0x5d4dcc | (unique, 0x100001c4, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1a2300, 8) | inferred |
| 22 | 0x5d4dd0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5d4dd0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 24 | 0x5d4dd0 | (unique, 0x100001cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001cc, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x5d4dd4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x5d4dd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x5d4ddc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5d4de0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5d4de0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x5d4de4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x5d4de8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x5d4de8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x5d4dec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 34 | 0x5d4df0 | if ((register, 0x100, 1)) goto (ram, 0x5d4e5c, 1) |  | (ram, 0x5d4e5c, 1), (register, 0x100, 1) | inferred |
| 35 | 0x5d4df4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d4df4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 37 | 0x5d4df4 | (unique, 0x100001d4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc200, 8) | inferred |
| 38 | 0x5d4df8 | (unique, 0x1000004e, 1) = int_and((unique, 0x4a300, 1), (const, 0xe4, 1)) | (unique, 0x1000004e, 1) | (unique, 0x4a300, 1), (const, 0xe4, 1) | inferred |
| 39 | 0x5d4dfc | (unique, 0x74700, 1) = int_or((unique, 0x1000004e, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x1000004e, 1), (const, 0x10, 1) | inferred |
| 40 | 0x5d4e00 | *((unique, 0x1000015c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 1) | exact |
| 41 | 0x5d4e00 | (unique, 0x1000015c, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1000015c, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 42 | 0x5d4e00 | (unique, 0x10000164, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000164, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5d4e00 | (unique, 0x1000016c, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x1000016c, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 44 | 0x5d4e00 | (unique, 0x10000174, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x10000174, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 45 | 0x5d4e00 | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 46 | 0x5d4e00 | *((unique, 0x1000016c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | exact |
| 47 | 0x5d4e00 | *((unique, 0x10000174, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | exact |
| 48 | 0x5d4e04 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 49 | 0x5d4e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5d4e08 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4e14, 1) |  | (ram, 0x5d4e14, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x5d4e0c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x5d4e10 | *((unique, 0x1000017c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 1) | exact |
| 53 | 0x5d4e10 | (unique, 0x1000017c, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x1000017c, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 54 | 0x5d4e10 | (unique, 0x10000184, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x10000184, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5d4e10 | (unique, 0x1000018c, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x1000018c, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 56 | 0x5d4e10 | (unique, 0x10000194, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000194, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 57 | 0x5d4e10 | (unique, 0x1000019c, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x1000019c, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 58 | 0x5d4e10 | (unique, 0x100001a4, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x100001a4, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 59 | 0x5d4e10 | (unique, 0x100001ac, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x100001ac, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 60 | 0x5d4e10 | (unique, 0x100001b4, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x100001b4, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 61 | 0x5d4e10 | *((unique, 0x10000184, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1) | exact |
| 62 | 0x5d4e10 | *((unique, 0x1000018c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | exact |
| 63 | 0x5d4e10 | *((unique, 0x10000194, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | exact |
| 64 | 0x5d4e10 | *((unique, 0x1000019c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 1) | exact |
| 65 | 0x5d4e10 | *((unique, 0x100001a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | exact |
| 66 | 0x5d4e10 | *((unique, 0x100001ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | exact |
| 67 | 0x5d4e10 | *((unique, 0x100001b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | exact |
| 68 | 0x5d4e1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 69 | 0x5d4e1c | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d4e1c | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 71 | 0x5d4e1c | (unique, 0x100001e4, 8) = (unique, 0x100001dc, 8) + (register, 0x40a0, 8) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (register, 0x40a0, 8) | exact |
| 72 | 0x5d4e1c | (unique, 0x100001dc, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000114, 8) | inferred |
| 73 | 0x5d4e1c | (register, 0x4008, 8) = cast((unique, 0x100001e4, 8)) | (register, 0x4008, 8) | (unique, 0x100001e4, 8) | inferred |
| 74 | 0x5d4e20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5d4e20 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4e5c, 1) |  | (ram, 0x5d4e5c, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x5d4e24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x5d4e24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x5d4e28 | (unique, 0x24300, 1) = int_and((unique, 0x100001ec, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001ec, 1), (const, 0x7, 1) | inferred |
| 79 | 0x5d4e28 | (unique, 0x100001ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001ec, 1) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x5d4e2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 81 | 0x5d4e30 | if ((register, 0x108, 1)) goto (ram, 0x5d4e44, 1) |  | (ram, 0x5d4e44, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5d4e34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 83 | 0x5d4e38 | if ((register, 0x108, 1)) goto (ram, 0x5d4e54, 1) |  | (ram, 0x5d4e54, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5d4e3c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 85 | 0x5d4e40 | branch((ram, 0x5d4e48, 1)) |  | (ram, 0x5d4e48, 1) | inferred |
| 86 | 0x5d4e44 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 87 | 0x5d4e44 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x58, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000b4, 8), (const, 0x58, 8) | inferred |
| 88 | 0x5d4e44 | (unique, 0x23700, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ed, 8) | inferred |
| 89 | 0x5d4e48 | *((unique, 0x10000124, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0x0, 8) | exact |
| 90 | 0x5d4e48 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x5d4e48 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5d4e48 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5d4e4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x5d4e4c | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5d4e4c | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5d4e4c | (unique, 0x100001fd, 8) = (unique, 0x100001f5, 8) + (register, 0x40a0, 8) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (register, 0x40a0, 8) | exact |
| 97 | 0x5d4e4c | (unique, 0x100001f5, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000134, 8) | inferred |
| 98 | 0x5d4e4c | (unique, 0xc200, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8) | inferred |
| 99 | 0x5d4e50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5d4e50 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4e58, 1) |  | (ram, 0x5d4e58, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x5d4e54 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x5d4e54 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x5d4e58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 104 | 0x5d4e58 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5d4e58 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 106 | 0x5d4e58 | (unique, 0x1000020d, 8) = (unique, 0x10000205, 8) + (register, 0x40a0, 8) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (register, 0x40a0, 8) | exact |
| 107 | 0x5d4e58 | (unique, 0x10000205, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000014c, 8) | inferred |
| 108 | 0x5d4e58 | (unique, 0xc200, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8) | inferred |
| 109 | 0x5d4e5c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 110 | 0x5d4e60 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 111 | 0x5d4e64 | if ((register, 0x108, 1)) goto (ram, 0x5d4dc0, 1) |  | (ram, 0x5d4dc0, 1), (register, 0x108, 1) | inferred |
| 112 | 0x5d4e7c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4d8c\n0x5d4dbc"]
    BB1["Block 1\n0x5d4dc0\n0x5d4dc4"]
    BB2["Block 2\n0x5d4dc8\n0x5d4df0"]
    BB3["Block 3\n0x5d4df4\n0x5d4e08"]
    BB4["Block 4\n0x5d4e0c\n0x5d4e10"]
    BB5["Block 5\n0x5d4e14\n0x5d4e20"]
    BB6["Block 6\n0x5d4e24\n0x5d4e30"]
    BB7["Block 7\n0x5d4e44\n0x5d4e44"]
    BB8["Block 8\n0x5d4e34\n0x5d4e38"]
    BB9["Block 9\n0x5d4e3c\n0x5d4e40"]
    BB10["Block 10\n0x5d4e48\n0x5d4e50"]
    BB11["Block 11\n0x5d4e54\n0x5d4e54"]
    BB12["Block 12\n0x5d4e58\n0x5d4e58"]
    BB13["Block 13\n0x5d4e5c\n0x5d4e64"]
    BB14["Block 14\n0x5d4e68\n0x5d4e7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4d8c | 0x5d4dbc | 0 | 1 |
| 1 | 0x5d4dc0 | 0x5d4dc4 | 2 | 2 |
| 2 | 0x5d4dc8 | 0x5d4df0 | 1 | 2 |
| 3 | 0x5d4df4 | 0x5d4e08 | 1 | 2 |
| 4 | 0x5d4e0c | 0x5d4e10 | 1 | 1 |
| 5 | 0x5d4e14 | 0x5d4e20 | 2 | 2 |
| 6 | 0x5d4e24 | 0x5d4e30 | 1 | 2 |
| 7 | 0x5d4e44 | 0x5d4e44 | 1 | 1 |
| 8 | 0x5d4e34 | 0x5d4e38 | 1 | 2 |
| 9 | 0x5d4e3c | 0x5d4e40 | 1 | 1 |
| 10 | 0x5d4e48 | 0x5d4e50 | 2 | 2 |
| 11 | 0x5d4e54 | 0x5d4e54 | 2 | 1 |
| 12 | 0x5d4e58 | 0x5d4e58 | 2 | 1 |
| 13 | 0x5d4e5c | 0x5d4e64 | 4 | 2 |
| 14 | 0x5d4e68 | 0x5d4e7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4d8c\n0x5d4dbf"]
    BB1["Block 1\n0x5d4dc0\n0x5d4dc7"]
    BB2["Block 2\n0x5d4dc8\n0x5d4df3"]
    BB3["Block 3\n0x5d4df4\n0x5d4e0b"]
    BB4["Block 4\n0x5d4e0c\n0x5d4e13"]
    BB5["Block 5\n0x5d4e14\n0x5d4e23"]
    BB6["Block 6\n0x5d4e24\n0x5d4e33"]
    BB7["Block 7\n0x5d4e34\n0x5d4e3b"]
    BB8["Block 8\n0x5d4e3c\n0x5d4e43"]
    BB9["Block 9\n0x5d4e44\n0x5d4e47"]
    BB10["Block 10\n0x5d4e48\n0x5d4e53"]
    BB11["Block 11\n0x5d4e54\n0x5d4e57"]
    BB12["Block 12\n0x5d4e58\n0x5d4e5b"]
    BB13["Block 13\n0x5d4e5c\n0x5d4e67"]
    BB14["Block 14\n0x5d4e68\n0x5d4e7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d4d8c | 0x5d4dbf | 13 |
| 1 | 0x5d4dc0 | 0x5d4dc7 | 2 |
| 2 | 0x5d4dc8 | 0x5d4df3 | 11 |
| 3 | 0x5d4df4 | 0x5d4e0b | 6 |
| 4 | 0x5d4e0c | 0x5d4e13 | 2 |
| 5 | 0x5d4e14 | 0x5d4e23 | 4 |
| 6 | 0x5d4e24 | 0x5d4e33 | 4 |
| 7 | 0x5d4e34 | 0x5d4e3b | 2 |
| 8 | 0x5d4e3c | 0x5d4e43 | 2 |
| 9 | 0x5d4e44 | 0x5d4e47 | 1 |
| 10 | 0x5d4e48 | 0x5d4e53 | 3 |
| 11 | 0x5d4e54 | 0x5d4e57 | 1 |
| 12 | 0x5d4e58 | 0x5d4e5b | 1 |
| 13 | 0x5d4e5c | 0x5d4e67 | 3 |
| 14 | 0x5d4e68 | 0x5d4e7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Radius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtinguishPoint["ExtinguishPoint"]
    ExtinguishPoint_caller["ExtinguishPoint"]
    ExtinguishPoint_caller --> ExtinguishPoint
    Kill_callee["Kill"]
    ExtinguishPoint -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ExtinguishPoint -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ExtinguishPoint` | `CFireManager` | `0x31bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d4e0c` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d4e54` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef38` | — | — | DATA | No | Yes |
| `0x31bd1c` | CFireManager::ExtinguishPoint | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878640` | — | — | INDIRECTION | No | Yes |
| `0x8cfa10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CFireManager::ExtinguishPoint | CFireManager | WRITE | Yes | Yes |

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

