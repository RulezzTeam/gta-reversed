# Function: `RemoveAllScriptFires`

> **Qualified Name:** `CFireManager::RemoveAllScriptFires`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d56c4` |
| **Signature** | `void RemoveAllScriptFires(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x5d56c4` .. `0x5d5783` |

## Function Metadata

**Comment:**

Fire.cpp:1486
DWARF DIE: 9d04d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAllScriptFires(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d56c4
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void RemoveAllScriptFires(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CFireManager * | CFireManager
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: byte * | byte
 */

/* Fire.cpp:1486
   DWARF DIE: 9d04d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAllScriptFires(CFireManager * this) */

void __thiscall CFireManager::RemoveAllScriptFires(CFireManager *this)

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
                    /* Begin: inline void Extinguish(CFire * this) */
    if (((bVar2 >> 1 & 1) != 0) &&
       ((&this->m_Fires[0].field_0x0)[lVar4] = bVar2 & 0xfd, (bVar2 & 1) != 0)) {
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
LAB_005d5750:
          (pCVar3->super_CPlaceable)._vptr_CPlaceable = (_func_int **)0x0;
          pCVar3 = *(CEntity **)(pbVar1 + 0x10);
          if (pCVar3 != (CEntity *)0x0) goto LAB_005d575c;
        }
        else {
          if (bVar2 == 3) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CPed * pPed@[???] */
            pCVar3 = pCVar3 + 0x18;
            goto LAB_005d5750;
          }
LAB_005d575c:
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
| 0 | `0x5d56dc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d56e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d56e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5d56e8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d56e8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d56e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d56ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5d56ec` | **CBRANCH** | `` | `(ram, 0x5d5764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d56ec` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x5d56ec` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x5d56f0` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (const, 0xfd, 1)` | Bitwise AND |
| 11 | `0x5d56f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 12 | `0x5d56f4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d56f4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d56f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d56f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x5d56f8` | **CBRANCH** | `` | `(ram, 0x5d5764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d56f8` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x5d56fc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d56fc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d56fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d5700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5d5700` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 23 | `0x5d5700` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x5d5704` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x4a300, 1), (const, 0xe4, 1)` | Bitwise AND |
| 25 | `0x5d5708` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002f, 1), (const, 0x10, 1)` | Bitwise OR |
| 26 | `0x5d570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5d570c` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5d570c` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d570c` | **PTRADD** | `(unique, 0x100000da, 8)` | `(unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5d570c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x5d570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x5d570c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x5d5710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x5d5714` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5d5714` | **CBRANCH** | `` | `(ram, 0x5d5720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5d5718` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x5d571c` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5d571c` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d571c` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d571c` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d571c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d571c` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5d571c` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5d571c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x5d571c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x5d5724` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d5724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 56 | `0x5d5724` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 57 | `0x5d5728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x5d5728` | **CBRANCH** | `` | `(ram, 0x5d5764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5d572c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x5d572c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d5730` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000017a, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x5d5730` | **CAST** | `(unique, 0x1000017a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x5d5734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 64 | `0x5d5738` | **CBRANCH** | `` | `(ram, 0x5d574c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5d573c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 66 | `0x5d5740` | **CBRANCH** | `` | `(ram, 0x5d575c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5d5744` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d5748` | **BRANCH** | `` | `(ram, 0x5d5750, 1)` | Unconditional jump to target address |
| 69 | `0x5d574c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d574c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000007a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d574c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 72 | `0x5d5750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 73 | `0x5d5750` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5d5750` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5d5750` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d5754` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5d5754` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 78 | `0x5d5754` | **CAST** | `(unique, 0x10000183, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 79 | `0x5d5758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5d5758` | **CBRANCH** | `` | `(ram, 0x5d5760, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5d575c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 82 | `0x5d575c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5d575c` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x5d5760` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5d5760` | **PTRADD** | `(unique, 0x10000132, 8)` | `(unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d5760` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d5760` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d5760` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5d5760` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d5760` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d5760` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x5d5760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x5d5764` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 101 | `0x5d5768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer equality comparison (==) |
| 102 | `0x5d576c` | **CBRANCH** | `` | `(ram, 0x5d56e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x5d5780` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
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
| this | (register, 0x4000, 8) | ? | — | 462 | 466 | 4 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 372 | 469 | 97 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 372 | 520 | 148 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 131 | 348 | 217 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 84 | 470 | 386 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 127 | 348 | 221 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 372 | 472 | 100 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 138 | 385 | 247 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 138 | 478 | 340 |
| lVar4 | (register, 0x40a0, 8) | ? | — | 29 | 385 | 356 |
| pbVar1 | (unique, 0x24100, 8) | ? | — | 63 | 509 | 446 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 97 | 458 | 361 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 36 | 404 | 368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x5d575c | CALL@0x5d575c |
| pCVar3 | (register, 0x4040, 8) | 0x5d5750 | PTRSUB@0x5d5750 |
| lVar4 | (register, 0x40a0, 8) | 0x5d56e8 | PTRADD@0x5d56e8, PTRADD@0x5d56f4, PTRADD@0x5d56fc, INT_ADD@0x5d5764 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 63

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d56c4 | — |
| block_1 | BlockNode | B1 | 0x5d56e8 | — |
| block_2 | BlockNode | B2 | 0x5d56f0 | — |
| block_3 | BlockNode | B3 | 0x5d56fc | — |
| block_4 | BlockNode | B4 | 0x5d5718 | — |
| block_5 | BlockNode | B5 | 0x5d5720 | — |
| block_6 | BlockNode | B6 | 0x5d572c | — |
| block_7 | BlockNode | B7 | 0x5d574c | — |
| block_8 | BlockNode | B8 | 0x5d573c | — |
| block_9 | BlockNode | B9 | 0x5d5744 | — |
| block_10 | BlockNode | B10 | 0x5d5750 | — |
| block_11 | BlockNode | B11 | 0x5d575c | — |
| block_12 | BlockNode | B12 | 0x5d5760 | — |
| block_13 | BlockNode | B13 | 0x5d5764 | — |
| block_14 | BlockNode | B14 | 0x5d5770 | — |
| stmt_0 | StmtNode | assignment | 0x5d56dc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d56e8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d56e8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d56e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d56e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d56e8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5d56ec | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5d56ec | 7 |
| expr_15 | ExprNode | None (ram, 0x5d5764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d56ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a300, 1), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d56ec | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d56f0 | 10 |
| expr_21 | ExprNode | (unique, 0x74900, 1) (unique, 0x4a300, 1), (const, 0xfd, 1) | — | — |
| stmt_22 | StmtNode | store | 0x5d56f4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d56f4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d56f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d56f4 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5d56f8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5d56f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x5d5764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d56f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d56fc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d56fc | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d56fc | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5700 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5d5700 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5700 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d5704 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x4a300, 1), (const, 0xe4, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5708 | 25 |
| expr_51 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002f, 1), (const, 0x10, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5d570c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d570c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d570c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d570c | 29 |
| expr_59 | ExprNode | (unique, 0x100000da, 8) (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d570c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5d570c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x5d570c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x5d570c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x5d5710 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5714 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5d5714 | 36 |
| expr_73 | ExprNode | None (ram, 0x5d5720, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5d5718 | 37 |
| expr_75 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5d571c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d571c | 39 |
| expr_79 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d571c | 40 |
| expr_81 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d571c | 41 |
| expr_83 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d571c | 42 |
| expr_85 | ExprNode | (unique, 0x10000102, 8) (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d571c | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d571c | 44 |
| expr_89 | ExprNode | (unique, 0x10000112, 8) (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d571c | 45 |
| expr_91 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d571c | 46 |
| expr_93 | ExprNode | (unique, 0x10000122, 8) (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x5d571c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5d571c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x5d571c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x5d571c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x5d571c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x5d571c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x5d571c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d5724 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5d5724 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d5724 | 56 |
| expr_113 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d5728 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5d5728 | 58 |
| expr_117 | ExprNode | None (ram, 0x5d5764, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5d572c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d572c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d5730 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000017a, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d5730 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d5734 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x5d5738 | 64 |
| expr_129 | ExprNode | None (ram, 0x5d574c, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d573c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x5d5740 | 66 |
| expr_133 | ExprNode | None (ram, 0x5d575c, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d5744 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5d5748 | 68 |
| expr_137 | ExprNode | None (ram, 0x5d5750, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d574c | 69 |
| expr_139 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d574c | 70 |
| expr_141 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000007a, 8), (const, 0x58, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d574c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5d5750 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d5750 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d5750 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d5750 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d5754 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5d5754 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d5754 | 78 |
| expr_157 | ExprNode | (unique, 0x10000183, 8) (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d5758 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5d5758 | 80 |
| expr_161 | ExprNode | None (ram, 0x5d5760, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5d575c | 81 |
| expr_163 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d575c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d575c | 83 |
| expr_167 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | store | 0x5d5760 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d5760 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d5760 | 86 |
| expr_173 | ExprNode | (unique, 0x10000132, 8) (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d5760 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d5760 | 88 |
| expr_177 | ExprNode | (unique, 0x10000142, 8) (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d5760 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d5760 | 90 |
| expr_181 | ExprNode | (unique, 0x10000152, 8) (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d5760 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d5760 | 92 |
| expr_185 | ExprNode | (unique, 0x10000162, 8) (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5d5760 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x5d5760 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x5d5760 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x5d5760 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x5d5760 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5d5760 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x5d5760 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d5764 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d5768 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x5d576c | 102 |
| expr_205 | ExprNode | None (ram, 0x5d56e8, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | return | 0x5d5780 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d56dc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d56e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d56e8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x5d56e8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d56e8 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d56e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d56ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5d56ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5d5764, 1) |  | (ram, 0x5d5764, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5d56ec | (unique, 0x1000002a, 1) = int_right((unique, 0x4a300, 1), (const, 0x1, 4)) | (unique, 0x1000002a, 1) | (unique, 0x4a300, 1), (const, 0x1, 4) | inferred |
| 9 | 0x5d56ec | (unique, 0x1000002b, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 10 | 0x5d56f0 | (unique, 0x74900, 1) = int_and((unique, 0x4a300, 1), (const, 0xfd, 1)) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (const, 0xfd, 1) | inferred |
| 11 | 0x5d56f4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 12 | 0x5d56f4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d56f4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d56f4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x5d56f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5d56f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d5764, 1) |  | (ram, 0x5d5764, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x5d56f8 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a300, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 18 | 0x5d56fc | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5d56fc | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5d56fc | (unique, 0x24100, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d5700 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 22 | 0x5d5700 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 23 | 0x5d5700 | (unique, 0x1000016a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000016a, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x5d5704 | (unique, 0x1000002f, 1) = int_and((unique, 0x4a300, 1), (const, 0xe4, 1)) | (unique, 0x1000002f, 1) | (unique, 0x4a300, 1), (const, 0xe4, 1) | inferred |
| 25 | 0x5d5708 | (unique, 0x74700, 1) = int_or((unique, 0x1000002f, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002f, 1), (const, 0x10, 1) | inferred |
| 26 | 0x5d570c | *((unique, 0x100000ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 1) | exact |
| 27 | 0x5d570c | (unique, 0x100000ca, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100000ca, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 28 | 0x5d570c | (unique, 0x100000d2, 8) = ptradd((unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100000d2, 8) | (unique, 0x24100, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d570c | (unique, 0x100000da, 8) = ptradd((unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0x100000da, 8) | (unique, 0x24100, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5d570c | (unique, 0x100000e2, 8) = ptradd((unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8)) | (unique, 0x100000e2, 8) | (unique, 0x24100, 8), (const, 0x23, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5d570c | *((unique, 0x100000d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 1) | exact |
| 32 | 0x5d570c | *((unique, 0x100000da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | exact |
| 33 | 0x5d570c | *((unique, 0x100000e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e2, 8), (const, 0x0, 1) | exact |
| 34 | 0x5d5710 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x5d5714 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d5714 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5720, 1) |  | (ram, 0x5d5720, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5d5718 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x5d571c | *((unique, 0x100000ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 1) | exact |
| 39 | 0x5d571c | (unique, 0x100000ea, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x100000ea, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 40 | 0x5d571c | (unique, 0x100000f2, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x100000f2, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 41 | 0x5d571c | (unique, 0x100000fa, 8) = ptradd((unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8)) | (unique, 0x100000fa, 8) | (unique, 0x24100, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 42 | 0x5d571c | (unique, 0x10000102, 8) = ptradd((unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8)) | (unique, 0x10000102, 8) | (unique, 0x24100, 8), (const, 0x33, 8), (const, 0x1, 8) | inferred |
| 43 | 0x5d571c | (unique, 0x1000010a, 8) = ptradd((unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0x1000010a, 8) | (unique, 0x24100, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 44 | 0x5d571c | (unique, 0x10000112, 8) = ptradd((unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0x10000112, 8) | (unique, 0x24100, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 45 | 0x5d571c | (unique, 0x1000011a, 8) = ptradd((unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8)) | (unique, 0x1000011a, 8) | (unique, 0x24100, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5d571c | (unique, 0x10000122, 8) = ptradd((unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8)) | (unique, 0x10000122, 8) | (unique, 0x24100, 8), (const, 0x37, 8), (const, 0x1, 8) | inferred |
| 47 | 0x5d571c | *((unique, 0x100000f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f2, 8), (const, 0x0, 1) | exact |
| 48 | 0x5d571c | *((unique, 0x100000fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 1) | exact |
| 49 | 0x5d571c | *((unique, 0x10000102, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 1) | exact |
| 50 | 0x5d571c | *((unique, 0x1000010a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 1) | exact |
| 51 | 0x5d571c | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 52 | 0x5d571c | *((unique, 0x1000011a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | exact |
| 53 | 0x5d571c | *((unique, 0x10000122, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | exact |
| 54 | 0x5d5724 | (register, 0x4008, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x4008, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5d5724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 56 | 0x5d5724 | (unique, 0x10000172, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8) | inferred |
| 57 | 0x5d5728 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d5728 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5764, 1) |  | (ram, 0x5d5764, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x5d572c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x5d572c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 61 | 0x5d5730 | (unique, 0x24300, 1) = int_and((unique, 0x1000017a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000017a, 1), (const, 0x7, 1) | inferred |
| 62 | 0x5d5730 | (unique, 0x1000017a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000017a, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x5d5734 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 64 | 0x5d5738 | if ((register, 0x108, 1)) goto (ram, 0x5d574c, 1) |  | (ram, 0x5d574c, 1), (register, 0x108, 1) | inferred |
| 65 | 0x5d573c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 66 | 0x5d5740 | if ((register, 0x108, 1)) goto (ram, 0x5d575c, 1) |  | (ram, 0x5d575c, 1), (register, 0x108, 1) | inferred |
| 67 | 0x5d5744 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 68 | 0x5d5748 | branch((ram, 0x5d5750, 1)) |  | (ram, 0x5d5750, 1) | inferred |
| 69 | 0x5d574c | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 70 | 0x5d574c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x58, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000007a, 8), (const, 0x58, 8) | inferred |
| 71 | 0x5d574c | (unique, 0x23700, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8) | inferred |
| 72 | 0x5d5750 | *((unique, 0x100000c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (const, 0x0, 8) | exact |
| 73 | 0x5d5750 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x5d5750 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5d5750 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5d5754 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 77 | 0x5d5754 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 78 | 0x5d5754 | (unique, 0x10000183, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000183, 8) | (unique, 0xc200, 8) | inferred |
| 79 | 0x5d5758 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d5758 | if ((unique, 0x31600, 1)) goto (ram, 0x5d5760, 1) |  | (ram, 0x5d5760, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x5d575c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x1000018b, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x1000018b, 8) | inferred |
| 82 | 0x5d575c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x5d575c | (unique, 0x1000018b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x5d5760 | *((unique, 0x1000012a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x0, 1) | exact |
| 85 | 0x5d5760 | (unique, 0x1000012a, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000012a, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 86 | 0x5d5760 | (unique, 0x10000132, 8) = ptradd((unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000132, 8) | (unique, 0x24100, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5d5760 | (unique, 0x1000013a, 8) = ptradd((unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000013a, 8) | (unique, 0x24100, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 88 | 0x5d5760 | (unique, 0x10000142, 8) = ptradd((unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000142, 8) | (unique, 0x24100, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d5760 | (unique, 0x1000014a, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000014a, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5d5760 | (unique, 0x10000152, 8) = ptradd((unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000152, 8) | (unique, 0x24100, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 91 | 0x5d5760 | (unique, 0x1000015a, 8) = ptradd((unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000015a, 8) | (unique, 0x24100, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 92 | 0x5d5760 | (unique, 0x10000162, 8) = ptradd((unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000162, 8) | (unique, 0x24100, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 93 | 0x5d5760 | *((unique, 0x10000132, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | exact |
| 94 | 0x5d5760 | *((unique, 0x1000013a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | exact |
| 95 | 0x5d5760 | *((unique, 0x10000142, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | exact |
| 96 | 0x5d5760 | *((unique, 0x1000014a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | exact |
| 97 | 0x5d5760 | *((unique, 0x10000152, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | exact |
| 98 | 0x5d5760 | *((unique, 0x1000015a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x0, 1) | exact |
| 99 | 0x5d5760 | *((unique, 0x10000162, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 1) | exact |
| 100 | 0x5d5764 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 101 | 0x5d5768 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 102 | 0x5d576c | if ((register, 0x108, 1)) goto (ram, 0x5d56e8, 1) |  | (ram, 0x5d56e8, 1), (register, 0x108, 1) | inferred |
| 103 | 0x5d5780 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d56c4\n0x5d56e4"]
    BB1["Block 1\n0x5d56e8\n0x5d56ec"]
    BB2["Block 2\n0x5d56f0\n0x5d56f8"]
    BB3["Block 3\n0x5d56fc\n0x5d5714"]
    BB4["Block 4\n0x5d5718\n0x5d571c"]
    BB5["Block 5\n0x5d5720\n0x5d5728"]
    BB6["Block 6\n0x5d572c\n0x5d5738"]
    BB7["Block 7\n0x5d574c\n0x5d574c"]
    BB8["Block 8\n0x5d573c\n0x5d5740"]
    BB9["Block 9\n0x5d5744\n0x5d5748"]
    BB10["Block 10\n0x5d5750\n0x5d5758"]
    BB11["Block 11\n0x5d575c\n0x5d575c"]
    BB12["Block 12\n0x5d5760\n0x5d5760"]
    BB13["Block 13\n0x5d5764\n0x5d576c"]
    BB14["Block 14\n0x5d5770\n0x5d5780"]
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
| 0 | 0x5d56c4 | 0x5d56e4 | 0 | 1 |
| 1 | 0x5d56e8 | 0x5d56ec | 2 | 2 |
| 2 | 0x5d56f0 | 0x5d56f8 | 1 | 2 |
| 3 | 0x5d56fc | 0x5d5714 | 1 | 2 |
| 4 | 0x5d5718 | 0x5d571c | 1 | 1 |
| 5 | 0x5d5720 | 0x5d5728 | 2 | 2 |
| 6 | 0x5d572c | 0x5d5738 | 1 | 2 |
| 7 | 0x5d574c | 0x5d574c | 1 | 1 |
| 8 | 0x5d573c | 0x5d5740 | 1 | 2 |
| 9 | 0x5d5744 | 0x5d5748 | 1 | 1 |
| 10 | 0x5d5750 | 0x5d5758 | 2 | 2 |
| 11 | 0x5d575c | 0x5d575c | 2 | 1 |
| 12 | 0x5d5760 | 0x5d5760 | 2 | 1 |
| 13 | 0x5d5764 | 0x5d576c | 4 | 2 |
| 14 | 0x5d5770 | 0x5d5780 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5d56c4\n0x5d56e7"]
    BB1["Block 1\n0x5d56e8\n0x5d56ef"]
    BB2["Block 2\n0x5d56f0\n0x5d56fb"]
    BB3["Block 3\n0x5d56fc\n0x5d5717"]
    BB4["Block 4\n0x5d5718\n0x5d571f"]
    BB5["Block 5\n0x5d5720\n0x5d572b"]
    BB6["Block 6\n0x5d572c\n0x5d573b"]
    BB7["Block 7\n0x5d573c\n0x5d5743"]
    BB8["Block 8\n0x5d5744\n0x5d574b"]
    BB9["Block 9\n0x5d574c\n0x5d574f"]
    BB10["Block 10\n0x5d5750\n0x5d575b"]
    BB11["Block 11\n0x5d575c\n0x5d575f"]
    BB12["Block 12\n0x5d5760\n0x5d5763"]
    BB13["Block 13\n0x5d5764\n0x5d576f"]
    BB14["Block 14\n0x5d5770\n0x5d5783"]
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
| 0 | 0x5d56c4 | 0x5d56e7 | 9 |
| 1 | 0x5d56e8 | 0x5d56ef | 2 |
| 2 | 0x5d56f0 | 0x5d56fb | 3 |
| 3 | 0x5d56fc | 0x5d5717 | 7 |
| 4 | 0x5d5718 | 0x5d571f | 2 |
| 5 | 0x5d5720 | 0x5d572b | 3 |
| 6 | 0x5d572c | 0x5d573b | 4 |
| 7 | 0x5d573c | 0x5d5743 | 2 |
| 8 | 0x5d5744 | 0x5d574b | 2 |
| 9 | 0x5d574c | 0x5d574f | 1 |
| 10 | 0x5d5750 | 0x5d575b | 3 |
| 11 | 0x5d575c | 0x5d575f | 1 |
| 12 | 0x5d5760 | 0x5d5763 | 1 |
| 13 | 0x5d5764 | 0x5d576f | 3 |
| 14 | 0x5d5770 | 0x5d5783 | 5 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| global_write | addr: (unique, 0x100000e2, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x100000f2, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllScriptFires["RemoveAllScriptFires"]
    RemoveAllScriptFires_caller["RemoveAllScriptFires"]
    RemoveAllScriptFires_caller --> RemoveAllScriptFires
    Kill_callee["Kill"]
    RemoveAllScriptFires -->|"call"| Kill_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RemoveAllScriptFires -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllScriptFires` | `CFireManager` | `0x31f240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d5718` | No | Yes | Kill |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d575c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9409d0` | — | — | DATA | No | Yes |
| `0x31f24c` | CFireManager::RemoveAllScriptFires | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878668` | — | — | INDIRECTION | No | Yes |
| `0x8cfae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFireManager::RemoveAllScriptFires | CFireManager | WRITE | Yes | Yes |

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

