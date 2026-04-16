# Function: `Shutdown`

> **Qualified Name:** `CFireManager::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3140` |
| **Signature** | `void Shutdown(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x5d3140` .. `0x5d31fb` |

## Function Metadata

**Comment:**

Fire.cpp:152
DWARF DIE: 9ccbb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d3140
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void Shutdown(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CFireManager * | CFireManager
 * TYPE: byte * | byte
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 */

/* Fire.cpp:152
   DWARF DIE: 9ccbb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CFireManager * this) */

void __thiscall CFireManager::Shutdown(CFireManager *this)

{
  byte *pbVar1;
  byte bVar2;
  CEntity *pCVar3;
  long lVar4;
  
  lVar4 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 FireNum@[???] */
    bVar2 = (&this->m_Fires[0].field_0x0)[lVar4];
    (&this->m_Fires[0].field_0x0)[lVar4] = bVar2 & 0xfd;
                    /* Begin: inline void Extinguish(CFire * this) */
    if ((bVar2 & 1) != 0) {
      pbVar1 = &this->m_Fires[0].field_0x0 + lVar4;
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
      pCVar3 = *(CEntity **)(pbVar1 + 0x10);
      if (pCVar3 != (CEntity *)0x0) {
        bVar2 = (byte)pCVar3->m_info & 7;
        if (bVar2 == 2) {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: CVehicle * pVehicle@[???] */
          pCVar3 = (CEntity *)&pCVar3[0xf].numLodChildren;
LAB_005d31c8:
          (pCVar3->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
          pCVar3 = *(CEntity **)(pbVar1 + 0x10);
          if (pCVar3 != (CEntity *)0x0) goto LAB_005d31d4;
        }
        else {
          if (bVar2 == 3) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CPed * pPed@[???] */
            pCVar3 = pCVar3 + 0x18;
            goto LAB_005d31c8;
          }
LAB_005d31d4:
          CEntity::CleanUpOldReference(pCVar3,(CEntity **)(pbVar1 + 0x10));
        }
        pbVar1[0x10] = 0;
        pbVar1[0x11] = 0;
        pbVar1[0x12] = 0;
        pbVar1[0x13] = 0;
        pbVar1[0x14] = 0;
        pbVar1[0x15] = 0;
        pbVar1[0x16] = 0;
        pbVar1[0x17] = 0;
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
| 0 | `0x5d3158` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d3164` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d3164` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5d3164` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d3164` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d3164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d3168` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (const, 0xfd, 1)` | Bitwise AND |
| 7 | `0x5d316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 8 | `0x5d316c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d316c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d316c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d3170` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5d3170` | **CBRANCH** | `` | `(ram, 0x5d31dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d3170` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x5d3174` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d3174` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d3174` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a7, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d3178` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5d3178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 19 | `0x5d3178` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x5d317c` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a300, 1), (const, 0xe4, 1)` | Bitwise AND |
| 21 | `0x5d3180` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000025, 1), (const, 0x10, 1)` | Bitwise OR |
| 22 | `0x5d3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5d3184` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5d3184` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d3184` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d3184` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5d3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5d3184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5d3188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 31 | `0x5d318c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5d318c` | **CBRANCH** | `` | `(ram, 0x5d3198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5d3190` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x5d3194` | **PTRADD** | `(unique, 0x100000df, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d3194` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5d3194` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d3194` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d3194` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5d3194` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d3194` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d3194` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5d3194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x5d319c` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d319c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 52 | `0x5d319c` | **CAST** | `(unique, 0x10000167, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x5d31a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5d31a0` | **CBRANCH** | `` | `(ram, 0x5d31dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d31a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x5d31a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d31a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000016f, 1), (const, 0x7, 1)` | Bitwise AND |
| 58 | `0x5d31a8` | **CAST** | `(unique, 0x1000016f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 59 | `0x5d31ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 60 | `0x5d31b0` | **CBRANCH** | `` | `(ram, 0x5d31c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d31b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 62 | `0x5d31b8` | **CBRANCH** | `` | `(ram, 0x5d31d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5d31bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5d31c0` | **BRANCH** | `` | `(ram, 0x5d31c8, 1)` | Unconditional jump to target address |
| 65 | `0x5d31c4` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5d31c4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x1000006f, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d31c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 68 | `0x5d31c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x5d31c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5d31c8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d31c8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5d31cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5d31cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000178, 8)` | Load value from memory address |
| 74 | `0x5d31cc` | **CAST** | `(unique, 0x10000178, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x5d31d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x5d31d0` | **CBRANCH** | `` | `(ram, 0x5d31d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5d31d4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000180, 8)` | Direct function call |
| 78 | `0x5d31d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5d31d4` | **CAST** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 80 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x5d31d8` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d31d8` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d31d8` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d31d8` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5d31d8` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5d31d8` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d31d8` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d31d8` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x5d31d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d31dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 97 | `0x5d31e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer equality comparison (==) |
| 98 | `0x5d31e4` | **CBRANCH** | `` | `(ram, 0x5d3164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5d31f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 444 | 448 | 4 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 58 | 491 | 433 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 92 | 440 | 348 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 36 | 381 | 345 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 358 | 451 | 93 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 358 | 502 | 144 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 126 | 335 | 209 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 79 | 452 | 373 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 122 | 335 | 213 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 358 | 454 | 96 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 133 | 371 | 238 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 133 | 460 | 327 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 29 | 371 | 342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x5d31d4 | CALL@0x5d31d4 |
| pCVar3 | (register, 0x4040, 8) | 0x5d31c8 | PTRSUB@0x5d31c8 |
| lVar4 | (register, 0x40a0, 8) | 0x5d3164 | PTRADD@0x5d3164, PTRADD@0x5d316c, PTRADD@0x5d3174, INT_ADD@0x5d31dc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 62

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d3140 | — |
| block_1 | BlockNode | B1 | 0x5d3164 | — |
| block_2 | BlockNode | B2 | 0x5d3174 | — |
| block_3 | BlockNode | B3 | 0x5d3190 | — |
| block_4 | BlockNode | B4 | 0x5d3198 | — |
| block_5 | BlockNode | B5 | 0x5d31a4 | — |
| block_6 | BlockNode | B6 | 0x5d31c4 | — |
| block_7 | BlockNode | B7 | 0x5d31b4 | — |
| block_8 | BlockNode | B8 | 0x5d31bc | — |
| block_9 | BlockNode | B9 | 0x5d31c8 | — |
| block_10 | BlockNode | B10 | 0x5d31d4 | — |
| block_11 | BlockNode | B11 | 0x5d31d8 | — |
| block_12 | BlockNode | B12 | 0x5d31dc | — |
| block_13 | BlockNode | B13 | 0x5d31e8 | — |
| stmt_0 | StmtNode | assignment | 0x5d3158 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d3164 | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d3164 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d3164 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d3164 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d3164 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5d3168 | 6 |
| expr_13 | ExprNode | (unique, 0x74900, 1) (unique, 0x4a300, 1), (const, 0xfd, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5d316c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d316c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d316c | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d316c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d3170 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5d3170 | 12 |
| expr_25 | ExprNode | None (ram, 0x5d31dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d3170 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d3174 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d3174 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d3174 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a7, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x5d3178 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d3178 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d3178 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d317c | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a300, 1), (const, 0xe4, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d3180 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000025, 1), (const, 0x10, 1) | — | — |
| stmt_44 | StmtNode | store | 0x5d3184 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d3184 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d3184 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d3184 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d3184 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5d3184 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5d3184 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x5d3184 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x5d3188 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d318c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5d318c | 32 |
| expr_65 | ExprNode | None (ram, 0x5d3198, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5d3190 | 33 |
| expr_67 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5d3194 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d3194 | 35 |
| expr_71 | ExprNode | (unique, 0x100000df, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d3194 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d3194 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d3194 | 38 |
| expr_77 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d3194 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d3194 | 40 |
| expr_81 | ExprNode | (unique, 0x10000107, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d3194 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d3194 | 42 |
| expr_85 | ExprNode | (unique, 0x10000117, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5d3194 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x5d3194 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x5d3194 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5d3194 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x5d3194 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5d3194 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x5d3194 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d319c | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5d319c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d319c | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d31a0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5d31a0 | 54 |
| expr_109 | ExprNode | None (ram, 0x5d31dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5d31a4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d31a4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d31a8 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000016f, 1), (const, 0x7, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d31a8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d31ac | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x5d31b0 | 60 |
| expr_121 | ExprNode | None (ram, 0x5d31c4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d31b4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x5d31b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x5d31d4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d31bc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5d31c0 | 64 |
| expr_129 | ExprNode | None (ram, 0x5d31c8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d31c4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d31c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000170, 8) (unique, 0x1000006f, 8), (const, 0x58, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d31c4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5d31c8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d31c8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d31c8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d31c8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d31cc | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | load | 0x5d31cc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000178, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d31cc | 74 |
| expr_149 | ExprNode | (unique, 0x10000178, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d31d0 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x5d31d0 | 76 |
| expr_153 | ExprNode | None (ram, 0x5d31d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x5d31d4 | 77 |
| expr_155 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000180, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d31d4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d31d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5d31d8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d31d8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d31d8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000127, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d31d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d31d8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000137, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d31d8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d31d8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000147, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d31d8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d31d8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000157, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5d31d8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x5d31d8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x5d31d8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | store | 0x5d31d8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | store | 0x5d31d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x5d31d8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5d31d8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d31dc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d31e0 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x5d31e4 | 98 |
| expr_197 | ExprNode | None (ram, 0x5d3164, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | return | 0x5d31f8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d3158 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d3164 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d3164 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x5d3164 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d3164 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d3164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d3168 | (unique, 0x74900, 1) = int_and((unique, 0x4a300, 1), (const, 0xfd, 1)) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (const, 0xfd, 1) | inferred |
| 7 | 0x5d316c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 8 | 0x5d316c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d316c | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5d316c | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5d3170 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5d3170 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d31dc, 1) |  | (ram, 0x5d31dc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5d3170 | (unique, 0x10000012, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 14 | 0x5d3174 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d3174 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d3174 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a7, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5d3178 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 18 | 0x5d3178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 19 | 0x5d3178 | (unique, 0x1000015f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000015f, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x5d317c | (unique, 0x10000025, 1) = int_and((unique, 0x4a300, 1), (const, 0xe4, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a300, 1), (const, 0xe4, 1) | inferred |
| 21 | 0x5d3180 | (unique, 0x74700, 1) = int_or((unique, 0x10000025, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x10000025, 1), (const, 0x10, 1) | inferred |
| 22 | 0x5d3184 | *((unique, 0x100000bf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x0, 1) | exact |
| 23 | 0x5d3184 | (unique, 0x100000bf, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 24 | 0x5d3184 | (unique, 0x100000c7, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5d3184 | (unique, 0x100000cf, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x100000cf, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 26 | 0x5d3184 | (unique, 0x100000d7, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x100000d7, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5d3184 | *((unique, 0x100000c7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 1) | exact |
| 28 | 0x5d3184 | *((unique, 0x100000cf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 1) | exact |
| 29 | 0x5d3184 | *((unique, 0x100000d7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d7, 8), (const, 0x0, 1) | exact |
| 30 | 0x5d3188 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 31 | 0x5d318c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5d318c | if ((unique, 0x31600, 1)) goto (ram, 0x5d3198, 1) |  | (ram, 0x5d3198, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5d3190 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5d3194 | *((unique, 0x100000df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000df, 8), (const, 0x0, 1) | exact |
| 35 | 0x5d3194 | (unique, 0x100000df, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 36 | 0x5d3194 | (unique, 0x100000e7, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x100000e7, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 37 | 0x5d3194 | (unique, 0x100000ef, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x100000ef, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5d3194 | (unique, 0x100000f7, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x100000f7, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 39 | 0x5d3194 | (unique, 0x100000ff, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x100000ff, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 40 | 0x5d3194 | (unique, 0x10000107, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000107, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5d3194 | (unique, 0x1000010f, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x1000010f, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 42 | 0x5d3194 | (unique, 0x10000117, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000117, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5d3194 | *((unique, 0x100000e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 1) | exact |
| 44 | 0x5d3194 | *((unique, 0x100000ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | exact |
| 45 | 0x5d3194 | *((unique, 0x100000f7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0x0, 1) | exact |
| 46 | 0x5d3194 | *((unique, 0x100000ff, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 1) | exact |
| 47 | 0x5d3194 | *((unique, 0x10000107, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x0, 1) | exact |
| 48 | 0x5d3194 | *((unique, 0x1000010f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 1) | exact |
| 49 | 0x5d3194 | *((unique, 0x10000117, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 1) | exact |
| 50 | 0x5d319c | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 51 | 0x5d319c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 52 | 0x5d319c | (unique, 0x10000167, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000167, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x5d31a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d31a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d31dc, 1) |  | (ram, 0x5d31dc, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5d31a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x5d31a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 57 | 0x5d31a8 | (unique, 0x24300, 1) = int_and((unique, 0x1000016f, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000016f, 1), (const, 0x7, 1) | inferred |
| 58 | 0x5d31a8 | (unique, 0x1000016f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000016f, 1) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x5d31ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 60 | 0x5d31b0 | if ((register, 0x108, 1)) goto (ram, 0x5d31c4, 1) |  | (ram, 0x5d31c4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x5d31b4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 62 | 0x5d31b8 | if ((register, 0x108, 1)) goto (ram, 0x5d31d4, 1) |  | (ram, 0x5d31d4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5d31bc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 64 | 0x5d31c0 | branch((ram, 0x5d31c8, 1)) |  | (ram, 0x5d31c8, 1) | inferred |
| 65 | 0x5d31c4 | (unique, 0x1000006f, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 66 | 0x5d31c4 | (unique, 0x10000170, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x58, 8)) | (unique, 0x10000170, 8) | (unique, 0x1000006f, 8), (const, 0x58, 8) | inferred |
| 67 | 0x5d31c4 | (unique, 0x23700, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8) | inferred |
| 68 | 0x5d31c8 | *((unique, 0x100000b7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 8) | exact |
| 69 | 0x5d31c8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x5d31c8 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5d31c8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5d31cc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 73 | 0x5d31cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000178, 8) | exact |
| 74 | 0x5d31cc | (unique, 0x10000178, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000178, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x5d31d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5d31d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d31d8, 1) |  | (ram, 0x5d31d8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x5d31d4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000180, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000180, 8) | inferred |
| 78 | 0x5d31d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x5d31d4 | (unique, 0x10000180, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8) | inferred |
| 80 | 0x5d31d8 | *((unique, 0x1000011f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 1) | exact |
| 81 | 0x5d31d8 | (unique, 0x1000011f, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000011f, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d31d8 | (unique, 0x10000127, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000127, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 83 | 0x5d31d8 | (unique, 0x1000012f, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000012f, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5d31d8 | (unique, 0x10000137, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000137, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 85 | 0x5d31d8 | (unique, 0x1000013f, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000013f, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5d31d8 | (unique, 0x10000147, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000147, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5d31d8 | (unique, 0x1000014f, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000014f, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 88 | 0x5d31d8 | (unique, 0x10000157, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000157, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d31d8 | *((unique, 0x10000127, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 1) | exact |
| 90 | 0x5d31d8 | *((unique, 0x1000012f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 1) | exact |
| 91 | 0x5d31d8 | *((unique, 0x10000137, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | exact |
| 92 | 0x5d31d8 | *((unique, 0x1000013f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | exact |
| 93 | 0x5d31d8 | *((unique, 0x10000147, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | exact |
| 94 | 0x5d31d8 | *((unique, 0x1000014f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | exact |
| 95 | 0x5d31d8 | *((unique, 0x10000157, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (const, 0x0, 1) | exact |
| 96 | 0x5d31dc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 97 | 0x5d31e0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 98 | 0x5d31e4 | if ((register, 0x108, 1)) goto (ram, 0x5d3164, 1) |  | (ram, 0x5d3164, 1), (register, 0x108, 1) | inferred |
| 99 | 0x5d31f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3140\n0x5d3160"]
    BB1["Block 1\n0x5d3164\n0x5d3170"]
    BB2["Block 2\n0x5d3174\n0x5d318c"]
    BB3["Block 3\n0x5d3190\n0x5d3194"]
    BB4["Block 4\n0x5d3198\n0x5d31a0"]
    BB5["Block 5\n0x5d31a4\n0x5d31b0"]
    BB6["Block 6\n0x5d31c4\n0x5d31c4"]
    BB7["Block 7\n0x5d31b4\n0x5d31b8"]
    BB8["Block 8\n0x5d31bc\n0x5d31c0"]
    BB9["Block 9\n0x5d31c8\n0x5d31d0"]
    BB10["Block 10\n0x5d31d4\n0x5d31d4"]
    BB11["Block 11\n0x5d31d8\n0x5d31d8"]
    BB12["Block 12\n0x5d31dc\n0x5d31e4"]
    BB13["Block 13\n0x5d31e8\n0x5d31f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB1
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3140 | 0x5d3160 | 0 | 1 |
| 1 | 0x5d3164 | 0x5d3170 | 2 | 2 |
| 2 | 0x5d3174 | 0x5d318c | 1 | 2 |
| 3 | 0x5d3190 | 0x5d3194 | 1 | 1 |
| 4 | 0x5d3198 | 0x5d31a0 | 2 | 2 |
| 5 | 0x5d31a4 | 0x5d31b0 | 1 | 2 |
| 6 | 0x5d31c4 | 0x5d31c4 | 1 | 1 |
| 7 | 0x5d31b4 | 0x5d31b8 | 1 | 2 |
| 8 | 0x5d31bc | 0x5d31c0 | 1 | 1 |
| 9 | 0x5d31c8 | 0x5d31d0 | 2 | 2 |
| 10 | 0x5d31d4 | 0x5d31d4 | 2 | 1 |
| 11 | 0x5d31d8 | 0x5d31d8 | 2 | 1 |
| 12 | 0x5d31dc | 0x5d31e4 | 3 | 2 |
| 13 | 0x5d31e8 | 0x5d31f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3140\n0x5d3163"]
    BB1["Block 1\n0x5d3164\n0x5d3173"]
    BB2["Block 2\n0x5d3174\n0x5d318f"]
    BB3["Block 3\n0x5d3190\n0x5d3197"]
    BB4["Block 4\n0x5d3198\n0x5d31a3"]
    BB5["Block 5\n0x5d31a4\n0x5d31b3"]
    BB6["Block 6\n0x5d31b4\n0x5d31bb"]
    BB7["Block 7\n0x5d31bc\n0x5d31c3"]
    BB8["Block 8\n0x5d31c4\n0x5d31c7"]
    BB9["Block 9\n0x5d31c8\n0x5d31d3"]
    BB10["Block 10\n0x5d31d4\n0x5d31d7"]
    BB11["Block 11\n0x5d31d8\n0x5d31db"]
    BB12["Block 12\n0x5d31dc\n0x5d31e7"]
    BB13["Block 13\n0x5d31e8\n0x5d31fb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d3140 | 0x5d3163 | 9 |
| 1 | 0x5d3164 | 0x5d3173 | 4 |
| 2 | 0x5d3174 | 0x5d318f | 7 |
| 3 | 0x5d3190 | 0x5d3197 | 2 |
| 4 | 0x5d3198 | 0x5d31a3 | 3 |
| 5 | 0x5d31a4 | 0x5d31b3 | 4 |
| 6 | 0x5d31b4 | 0x5d31bb | 2 |
| 7 | 0x5d31bc | 0x5d31c3 | 2 |
| 8 | 0x5d31c4 | 0x5d31c7 | 1 |
| 9 | 0x5d31c8 | 0x5d31d3 | 3 |
| 10 | 0x5d31d4 | 0x5d31d7 | 1 |
| 11 | 0x5d31d8 | 0x5d31db | 1 |
| 12 | 0x5d31dc | 0x5d31e7 | 3 |
| 13 | 0x5d31e8 | 0x5d31fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 1 | 12 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000d7, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x100000df, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Kill_callee["Kill"]
    Shutdown -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Shutdown -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CFireManager` | `0x32feb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d3190` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d31d4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949008` | — | — | DATA | No | Yes |
| `0x32febc` | CFireManager::Shutdown | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x8785e0` | — | — | INDIRECTION | No | Yes |
| `0x8cf840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFireManager::Shutdown | CFireManager | WRITE | Yes | Yes |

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

