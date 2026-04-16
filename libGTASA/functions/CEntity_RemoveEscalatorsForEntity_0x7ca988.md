# Function: `RemoveEscalatorsForEntity`

> **Qualified Name:** `CEntity::RemoveEscalatorsForEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca988` |
| **Signature** | `void RemoveEscalatorsForEntity(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x7ca988` .. `0x7caab3` |

## Function Metadata

**Comment:**

fluff.cpp:2977
DWARF DIE: 1227ee5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveEscalatorsForEntity(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca988
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RemoveEscalatorsForEntity(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:2977
   DWARF DIE: 1227ee5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveEscalatorsForEntity(CEntity * this) */

void __thiscall CEntity::RemoveEscalatorsForEntity(CEntity *this)

{
  CEntity *pEntity;
  long *plVar1;
  Int32 IVar2;
  Int32 IVar3;
  Int32 IVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = 0;
  lVar7 = 0xdc7fd0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  do {
    if ((CEscalators::aArray[lVar5].bUsed != false) &&
       (CEscalators::aArray[lVar5].pOwnerEntity == this)) {
                    /* Begin: inline void SwitchOff(CEscalator * this) */
      if (CEscalators::aArray[lVar5].bActive != false) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 C@[???] */
        IVar2 = CEscalators::aArray[lVar5].NumNormalStepsNeeded;
        IVar3 = CEscalators::aArray[lVar5].NumBiggerStepsNeeded1;
        IVar4 = CEscalators::aArray[lVar5].NumBiggerStepsNeeded2;
        if (0 < IVar3 + IVar2 + IVar4) {
          lVar6 = 0;
          do {
            pEntity = *(CEntity **)(lVar7 + lVar6 * 8);
            if (pEntity != (CEntity *)0x0) {
              CWorld::Remove(pEntity);
              plVar1 = *(long **)(lVar7 + lVar6 * 8);
              deletingEscalator = true;
              if (plVar1 != (long *)0x0) {
                (**(code **)(*plVar1 + 8))();
              }
              *(undefined8 *)(lVar7 + lVar6 * 8) = 0;
              IVar2 = CEscalators::aArray[lVar5].NumNormalStepsNeeded;
              IVar3 = CEscalators::aArray[lVar5].NumBiggerStepsNeeded1;
              IVar4 = CEscalators::aArray[lVar5].NumBiggerStepsNeeded2;
              deletingEscalator = false;
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 < IVar3 + IVar4 + IVar2);
        }
        CEscalators::aArray[lVar5].bActive = false;
      }
      CEscalators::aArray[lVar5].bUsed = false;
    }
    lVar5 = lVar5 + 1;
    lVar7 = lVar7 + 0x208;
  } while (lVar5 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca9b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7ca9c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdc7fd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7ca9cc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7ca9cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7ca9cc` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7ca9d0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 6 | `0x7ca9d0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ca9d0` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000003c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7ca9d0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100000cc, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ca9d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7ca9d4` | **CBRANCH** | `` | `(ram, 0x7caa84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ca9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7ca9dc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ca9dc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7ca9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ca9e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x7ca9e4` | **CBRANCH** | `` | `(ram, 0x7caa84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7ca9ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 18 | `0x7ca9ec` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ca9ec` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7ca9ec` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100000ec, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ca9f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x7ca9f0` | **CBRANCH** | `` | `(ram, 0x7caa80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7ca9f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 24 | `0x7ca9f8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ca9f8` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7ca9f8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100000fc, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7caa00` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 28 | `0x7caa00` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7caa00` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000006c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7caa00` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000010c, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7caa08` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 32 | `0x7caa08` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7caa08` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7caa08` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000011c, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7caa0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | Integer addition |
| 36 | `0x7caa10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer addition |
| 37 | `0x7caa18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 38 | `0x7caa18` | **CBRANCH** | `` | `(ram, 0x7caa70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7caa1c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x7caa20` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer multiplication |
| 41 | `0x7caa20` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(register, 0x40c0, 8), (unique, 0xda00, 8)` | Integer addition |
| 42 | `0x7caa20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x7caa20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7caa20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7caa20` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7caa20` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7caa20` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7caa20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 49 | `0x7caa24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x7caa24` | **CBRANCH** | `` | `(ram, 0x7caa5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7caa28` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x7caa28` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7caa2c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer multiplication |
| 54 | `0x7caa2c` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(register, 0x40c0, 8), (unique, 0xda00, 8)` | Integer addition |
| 55 | `0x7caa2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x7caa2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 57 | `0x7caa34` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x7caa38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x7caa38` | **CBRANCH** | `` | `(ram, 0x7caa48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7caa3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 61 | `0x7caa40` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 62 | `0x7caa40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x7caa40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 64 | `0x7caa44` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x7caa44` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7caa48` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer multiplication |
| 67 | `0x7caa48` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(register, 0x40c0, 8), (unique, 0xda00, 8)` | Integer addition |
| 68 | `0x7caa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x7caa48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 70 | `0x7caa4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 71 | `0x7caa50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 72 | `0x7caa54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 73 | `0x7caa58` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x7caa5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 75 | `0x7caa5c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7caa5c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7caa5c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7caa5c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7caa60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x7caa64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 81 | `0x7caa68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x7caa6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 83 | `0x7caa6c` | **CBRANCH** | `` | `(ram, 0x7caa20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7caa70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x7caa70` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7caa70` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7caa80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x7caa80` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7caa80` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7caa84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x7caa84` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7caa88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 93 | `0x7caa8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x208, 8)` | Integer addition |
| 94 | `0x7caa90` | **CBRANCH** | `` | `(ram, 0x7ca9cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7caab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x7caab0` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar1 | (register, 0x4000, 8) | ? | — | 143 | 151 | 8 |
| pEntity | (register, 0x4000, 8) | ? | — | 134 | 138 | 4 |
| this | (register, 0x4000, 8) | ? | — | 76 | 76 | 0 |
| IVar3 | (unique, 0x48f00, 4) | ? | — | 168 | 629 | 461 |
| IVar3 | (unique, 0x49300, 4) | ? | — | 97 | 628 | 531 |
| IVar3 | (register, 0x4048, 4) | ? | — | 628 | 629 | 1 |
| IVar3 | (register, 0x4048, 4) | ? | — | 180 | 629 | 449 |
| IVar2 | (unique, 0x48f00, 4) | ? | — | 165 | 625 | 460 |
| IVar2 | (unique, 0x49300, 4) | ? | — | 93 | 624 | 531 |
| IVar2 | (register, 0x4040, 4) | ? | — | 624 | 625 | 1 |
| IVar2 | (register, 0x4040, 4) | ? | — | 194 | 625 | 431 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 228 | 598 | 370 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 228 | 809 | 581 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 50 | 598 | 548 |
| IVar4 | (unique, 0x48f00, 4) | ? | — | 171 | 633 | 462 |
| IVar4 | (unique, 0x49300, 4) | ? | — | 101 | 632 | 531 |
| IVar4 | (register, 0x4050, 4) | ? | — | 632 | 633 | 1 |
| IVar4 | (register, 0x4050, 4) | ? | — | 180 | 633 | 453 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 55 | 604 | 549 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 245 | 604 | 359 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 133 | 604 | 471 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 187 | 600 | 413 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 132 | 600 | 468 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 129 | 600 | 471 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (register, 0x4048, 4) | 0x7caa20 | MULTIEQUAL@0x7caa5c |
| IVar3 | (register, 0x4048, 4) | 0x7caa5c | MULTIEQUAL@0x7caa20, INT_ADD@0x7caa5c |
| IVar2 | (register, 0x4040, 4) | 0x7caa20 | MULTIEQUAL@0x7caa5c |
| IVar2 | (register, 0x4040, 4) | 0x7caa5c | MULTIEQUAL@0x7caa20, INT_ADD@0x7caa64 |
| lVar5 | (register, 0x40a0, 8) | 0x7ca9cc | PTRADD@0x7ca9d0, PTRADD@0x7ca9dc, PTRADD@0x7ca9ec, PTRADD@0x7ca9f8, PTRADD@0x7caa00, PT... |
| IVar4 | (register, 0x4050, 4) | 0x7caa20 | MULTIEQUAL@0x7caa5c |
| IVar4 | (register, 0x4050, 4) | 0x7caa5c | MULTIEQUAL@0x7caa20, INT_ADD@0x7caa5c |
| lVar7 | (register, 0x40c0, 8) | 0x7ca9cc | INT_ADD@0x7caa20, INT_ADD@0x7caa2c, INT_ADD@0x7caa48, INT_ADD@0x7caa8c |
| lVar6 | (register, 0x40a8, 8) | 0x7caa20 | INT_MULT@0x7caa20, INT_MULT@0x7caa2c, INT_MULT@0x7caa48, INT_ADD@0x7caa60 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 69

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca988 | — |
| block_1 | BlockNode | B1 | 0x7ca9cc | — |
| block_2 | BlockNode | B2 | 0x7ca9d8 | — |
| block_3 | BlockNode | B3 | 0x7ca9e8 | — |
| block_4 | BlockNode | B4 | 0x7ca9f4 | — |
| block_5 | BlockNode | B5 | 0x7caa1c | — |
| block_6 | BlockNode | B6 | 0x7caa20 | — |
| block_7 | BlockNode | B7 | 0x7caa28 | — |
| block_8 | BlockNode | B8 | 0x7caa3c | — |
| block_9 | BlockNode | B9 | 0x7caa48 | — |
| block_10 | BlockNode | B10 | 0x7caa5c | — |
| block_11 | BlockNode | B11 | 0x7caa70 | — |
| block_12 | BlockNode | B12 | 0x7caa80 | — |
| block_13 | BlockNode | B13 | 0x7caa84 | — |
| block_14 | BlockNode | B14 | 0x7caa94 | — |
| stmt_0 | StmtNode | assignment | 0x7ca9b8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca9c0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xdc7fd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca9cc | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca9cc | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca9cc | 4 |
| expr_9 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7ca9d0 | 5 |
| expr_11 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ca9d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca9d0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000003c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca9d0 | 8 |
| expr_17 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000cc, 8), (const, 0x80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ca9d4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7ca9d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x7caa84, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7ca9dc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ca9dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca9dc | 13 |
| expr_27 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000008c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca9dc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0xb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca9e0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7ca9e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7caa84, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7ca9ec | 17 |
| expr_35 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca9ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca9ec | 19 |
| expr_39 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x7ca9ec | 20 |
| expr_41 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000ec, 8), (const, 0x81, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca9f0 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7ca9f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x7caa80, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7ca9f8 | 23 |
| expr_47 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ca9f8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ca9f8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x1000005c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x7ca9f8 | 26 |
| expr_53 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000fc, 8), (const, 0x84, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7caa00 | 27 |
| expr_55 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7caa00 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7caa00 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000006c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x7caa00 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (unique, 0x1000010c, 8), (const, 0x88, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7caa08 | 31 |
| expr_63 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7caa08 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7caa08 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x1000007c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x7caa08 | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000011c, 8), (const, 0x8c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7caa0c | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7caa10 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7caa18 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7caa18 | 38 |
| expr_77 | ExprNode | None (ram, 0x7caa70, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7caa1c | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7caa20 | 40 |
| expr_81 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7caa20 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012c, 8) (register, 0x40c0, 8), (unique, 0xda00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7caa20 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7caa20 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7caa20 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7caa20 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7caa20 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7caa20 | 47 |
| expr_95 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7caa20 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7caa24 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x7caa24 | 50 |
| expr_101 | ExprNode | None (ram, 0x7caa5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x7caa28 | 51 |
| expr_103 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7caa28 | 52 |
| expr_105 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x8a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7caa2c | 53 |
| expr_107 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7caa2c | 54 |
| expr_109 | ExprNode | (unique, 0x10000134, 8) (register, 0x40c0, 8), (unique, 0xda00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x7caa2c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7caa2c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000134, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7caa34 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7caa38 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7caa38 | 59 |
| expr_119 | ExprNode | None (ram, 0x7caa48, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x7caa3c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7caa40 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7caa40 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7caa40 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_128 | StmtNode | call | 0x7caa44 | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7caa44 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7caa48 | 66 |
| expr_133 | ExprNode | (unique, 0xda00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7caa48 | 67 |
| expr_135 | ExprNode | (unique, 0x10000144, 8) (register, 0x40c0, 8), (unique, 0xda00, 8) | — | — |
| stmt_136 | StmtNode | store | 0x7caa48 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7caa48 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7caa4c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7caa50 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7caa54 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7caa58 | 73 |
| expr_147 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7caa5c | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7caa5c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7caa5c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7caa5c | 77 |
| expr_155 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7caa5c | 78 |
| expr_157 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7caa60 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7caa64 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7caa68 | 81 |
| expr_163 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7caa6c | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7caa6c | 83 |
| expr_167 | ExprNode | None (ram, 0x7caa20, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | store | 0x7caa70 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7caa70 | 85 |
| expr_171 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xd7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7caa70 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_174 | StmtNode | store | 0x7caa80 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7caa80 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xe0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7caa80 | 89 |
| expr_179 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7caa84 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7caa84 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7caa88 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7caa8c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x208, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x7caa90 | 94 |
| expr_189 | ExprNode | None (ram, 0x7ca9cc, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x7caab0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7caab0 | 96 |
| expr_193 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca9b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7ca9c0 | (unique, 0x23700, 8) = copy((const, 0xdc7fd0, 8)) | (unique, 0x23700, 8) | (const, 0xdc7fd0, 8) | inferred |
| 2 | 0x7ca9cc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x7ca9cc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7ca9cc | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 5 | 0x7ca9d0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 6 | 0x7ca9d0 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 7 | 0x7ca9d0 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000003c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 8 | 0x7ca9d0 | (register, 0x40d0, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x80, 8)) | (register, 0x40d0, 8) | (unique, 0x100000cc, 8), (const, 0x80, 8) | inferred |
| 9 | 0x7ca9d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7ca9d4 | if ((unique, 0x31500, 1)) goto (ram, 0x7caa84, 1) |  | (ram, 0x7caa84, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7ca9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7ca9dc | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 13 | 0x7ca9dc | (unique, 0x100000dc, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x100000dc, 8) | (unique, 0x1000008c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 14 | 0x7ca9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0xb0, 8) | inferred |
| 15 | 0x7ca9e0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7ca9e4 | if ((register, 0x108, 1)) goto (ram, 0x7caa84, 1) |  | (ram, 0x7caa84, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7ca9ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 18 | 0x7ca9ec | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 19 | 0x7ca9ec | (unique, 0x100000ec, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 20 | 0x7ca9ec | (register, 0x40d8, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x81, 8)) | (register, 0x40d8, 8) | (unique, 0x100000ec, 8), (const, 0x81, 8) | inferred |
| 21 | 0x7ca9f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7ca9f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7caa80, 1) |  | (ram, 0x7caa80, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7ca9f8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 24 | 0x7ca9f8 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 25 | 0x7ca9f8 | (unique, 0x100000fc, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x100000fc, 8) | (unique, 0x1000005c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 26 | 0x7ca9f8 | (register, 0x40e0, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x84, 8)) | (register, 0x40e0, 8) | (unique, 0x100000fc, 8), (const, 0x84, 8) | inferred |
| 27 | 0x7caa00 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 28 | 0x7caa00 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 29 | 0x7caa00 | (unique, 0x1000010c, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000006c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 30 | 0x7caa00 | (register, 0x4098, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x88, 8)) | (register, 0x4098, 8) | (unique, 0x1000010c, 8), (const, 0x88, 8) | inferred |
| 31 | 0x7caa08 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 32 | 0x7caa08 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 33 | 0x7caa08 | (unique, 0x1000011c, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x208, 8)) | (unique, 0x1000011c, 8) | (unique, 0x1000007c, 8), (register, 0x40a0, 8), (const, 0x208, 8) | inferred |
| 34 | 0x7caa08 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8c, 8)) | (register, 0x40c8, 8) | (unique, 0x1000011c, 8), (const, 0x8c, 8) | inferred |
| 35 | 0x7caa0c | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | exact |
| 36 | 0x7caa10 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | exact |
| 37 | 0x7caa18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 38 | 0x7caa18 | if ((unique, 0x2400, 1)) goto (ram, 0x7caa70, 1) |  | (ram, 0x7caa70, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x7caa1c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x7caa20 | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7caa20 | (unique, 0x1000012c, 8) = (register, 0x40c0, 8) + (unique, 0xda00, 8) | (unique, 0x1000012c, 8) | (register, 0x40c0, 8), (unique, 0xda00, 8) | exact |
| 42 | 0x7caa20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x7caa20 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x7caa20 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 45 | 0x7caa20 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 46 | 0x7caa20 | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | inferred |
| 47 | 0x7caa20 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 48 | 0x7caa20 | (unique, 0xe300, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8) | inferred |
| 49 | 0x7caa24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7caa24 | if ((unique, 0x31600, 1)) goto (ram, 0x7caa5c, 1) |  | (ram, 0x7caa5c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x7caa28 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x7caa28 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x8a, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x8a, 4) | inferred |
| 53 | 0x7caa2c | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7caa2c | (unique, 0x10000134, 8) = (register, 0x40c0, 8) + (unique, 0xda00, 8) | (unique, 0x10000134, 8) | (register, 0x40c0, 8), (unique, 0xda00, 8) | exact |
| 55 | 0x7caa2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x7caa2c | (unique, 0xe300, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8) | inferred |
| 57 | 0x7caa34 | (ram, 0xdcc31c, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc31c, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x7caa38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7caa38 | if ((unique, 0x31600, 1)) goto (ram, 0x7caa48, 1) |  | (ram, 0x7caa48, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x7caa3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 61 | 0x7caa40 | (unique, 0x1000013c, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000013c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 62 | 0x7caa40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x7caa40 | (unique, 0xc200, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8) | inferred |
| 64 | 0x7caa44 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 65 | 0x7caa44 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x9c, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x9c, 4) | inferred |
| 66 | 0x7caa48 | (unique, 0xda00, 8) = int_mult((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7caa48 | (unique, 0x10000144, 8) = (register, 0x40c0, 8) + (unique, 0xda00, 8) | (unique, 0x10000144, 8) | (register, 0x40c0, 8), (unique, 0xda00, 8) | exact |
| 68 | 0x7caa48 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 69 | 0x7caa48 | (unique, 0xe300, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8) | inferred |
| 70 | 0x7caa4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 71 | 0x7caa50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 72 | 0x7caa54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 73 | 0x7caa58 | (ram, 0xdcc31c, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc31c, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x7caa5c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 75 | 0x7caa5c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 76 | 0x7caa5c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x7caa5c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x7caa5c | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 79 | 0x7caa60 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 80 | 0x7caa64 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 81 | 0x7caa68 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 82 | 0x7caa6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 83 | 0x7caa6c | if ((unique, 0x2400, 1)) goto (ram, 0x7caa20, 1) |  | (ram, 0x7caa20, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x7caa70 | *((register, 0x40d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 1) | exact |
| 85 | 0x7caa70 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xd7, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xd7, 4) | inferred |
| 86 | 0x7caa70 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 87 | 0x7caa80 | *((register, 0x40d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x0, 1) | exact |
| 88 | 0x7caa80 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xe0, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xe0, 4) | inferred |
| 89 | 0x7caa80 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 90 | 0x7caa84 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 91 | 0x7caa84 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 92 | 0x7caa88 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 93 | 0x7caa8c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x208, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x208, 8) | exact |
| 94 | 0x7caa90 | if ((register, 0x108, 1)) goto (ram, 0x7ca9cc, 1) |  | (ram, 0x7ca9cc, 1), (register, 0x108, 1) | inferred |
| 95 | 0x7caab0 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x7caab0 | (ram, 0xdcc31c, 1) = copy((ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca988\n0x7ca9c4"]
    BB1["Block 1\n0x7ca9cc\n0x7ca9d4"]
    BB2["Block 2\n0x7ca9d8\n0x7ca9e4"]
    BB3["Block 3\n0x7ca9e8\n0x7ca9f0"]
    BB4["Block 4\n0x7ca9f4\n0x7caa18"]
    BB5["Block 5\n0x7caa1c\n0x7caa1c"]
    BB6["Block 6\n0x7caa20\n0x7caa24"]
    BB7["Block 7\n0x7caa28\n0x7caa38"]
    BB8["Block 8\n0x7caa3c\n0x7caa44"]
    BB9["Block 9\n0x7caa48\n0x7caa58"]
    BB10["Block 10\n0x7caa5c\n0x7caa6c"]
    BB11["Block 11\n0x7caa70\n0x7caa7c"]
    BB12["Block 12\n0x7caa80\n0x7caa80"]
    BB13["Block 13\n0x7caa84\n0x7caa90"]
    BB14["Block 14\n0x7caa94\n0x7caab0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ca988 | 0x7ca9c4 | 0 | 1 |
| 1 | 0x7ca9cc | 0x7ca9d4 | 2 | 2 |
| 2 | 0x7ca9d8 | 0x7ca9e4 | 1 | 2 |
| 3 | 0x7ca9e8 | 0x7ca9f0 | 1 | 2 |
| 4 | 0x7ca9f4 | 0x7caa18 | 1 | 2 |
| 5 | 0x7caa1c | 0x7caa1c | 1 | 1 |
| 6 | 0x7caa20 | 0x7caa24 | 2 | 2 |
| 7 | 0x7caa28 | 0x7caa38 | 1 | 2 |
| 8 | 0x7caa3c | 0x7caa44 | 1 | 1 |
| 9 | 0x7caa48 | 0x7caa58 | 2 | 1 |
| 10 | 0x7caa5c | 0x7caa6c | 2 | 2 |
| 11 | 0x7caa70 | 0x7caa7c | 2 | 1 |
| 12 | 0x7caa80 | 0x7caa80 | 2 | 1 |
| 13 | 0x7caa84 | 0x7caa90 | 3 | 2 |
| 14 | 0x7caa94 | 0x7caab0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca988\n0x7ca9cb"]
    BB1["Block 1\n0x7ca9cc\n0x7ca9d7"]
    BB2["Block 2\n0x7ca9d8\n0x7ca9e7"]
    BB3["Block 3\n0x7ca9e8\n0x7ca9f3"]
    BB4["Block 4\n0x7ca9f4\n0x7caa1b"]
    BB5["Block 5\n0x7caa1c\n0x7caa1f"]
    BB6["Block 6\n0x7caa20\n0x7caa27"]
    BB7["Block 7\n0x7caa28\n0x7caa3b"]
    BB8["Block 8\n0x7caa3c\n0x7caa47"]
    BB9["Block 9\n0x7caa48\n0x7caa5b"]
    BB10["Block 10\n0x7caa5c\n0x7caa6f"]
    BB11["Block 11\n0x7caa70\n0x7caa7f"]
    BB12["Block 12\n0x7caa80\n0x7caa83"]
    BB13["Block 13\n0x7caa84\n0x7caa93"]
    BB14["Block 14\n0x7caa94\n0x7caab3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ca988 | 0x7ca9cb | 17 |
| 1 | 0x7ca9cc | 0x7ca9d7 | 3 |
| 2 | 0x7ca9d8 | 0x7ca9e7 | 4 |
| 3 | 0x7ca9e8 | 0x7ca9f3 | 3 |
| 4 | 0x7ca9f4 | 0x7caa1b | 10 |
| 5 | 0x7caa1c | 0x7caa1f | 1 |
| 6 | 0x7caa20 | 0x7caa27 | 2 |
| 7 | 0x7caa28 | 0x7caa3b | 5 |
| 8 | 0x7caa3c | 0x7caa47 | 3 |
| 9 | 0x7caa48 | 0x7caa5b | 5 |
| 10 | 0x7caa5c | 0x7caa6f | 5 |
| 11 | 0x7caa70 | 0x7caa7f | 4 |
| 12 | 0x7caa80 | 0x7caa83 | 1 |
| 13 | 0x7caa84 | 0x7caa93 | 4 |
| 14 | 0x7caa94 | 0x7caab3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 4 | 11 |
| 3 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEscalatorsForEntity["RemoveEscalatorsForEntity"]
    RemoveEscalatorsForEntity_caller["RemoveEscalatorsForEntity"]
    RemoveEscalatorsForEntity_caller --> RemoveEscalatorsForEntity
    Remove_callee["Remove"]
    RemoveEscalatorsForEntity -->|"call"| Remove_callee
    None_callee[""]
    RemoveEscalatorsForEntity --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveEscalatorsForEntity` | `CEntity` | `0x3235f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7caa28` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7caa44` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ba8` | — | — | DATA | No | Yes |
| `0x3235fc` | CEntity::RemoveEscalatorsForEntity | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x886330` | — | — | INDIRECTION | No | Yes |
| `0x909b68` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
