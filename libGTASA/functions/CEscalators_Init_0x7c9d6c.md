# Function: `Init`

> **Qualified Name:** `CEscalators::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9d6c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalators` |
| **Class** | `CEscalators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x7c9d6c` .. `0x7c9f1f` |

## Function Metadata

**Comment:**

fluff.cpp:2880
DWARF DIE: 122600e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9d6c
 * Qualified namespace: CEscalators
 * Class / struct (namespace): CEscalators
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long * | long
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:2880
   DWARF DIE: 122600e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEscalators::Init(void)

{
  CEntity *pCVar1;
  long *plVar2;
  Int32 IVar3;
  Int32 IVar4;
  Int32 IVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = 0xdc7fd0;
  lVar7 = 0;
  do {
                    /* Begin: inline void Shutdown(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void SwitchOff(CEscalator * this) */
    if (aArray[lVar7].bActive != false) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: Int32 C@[???] */
      IVar3 = aArray[lVar7].NumNormalStepsNeeded;
      IVar4 = aArray[lVar7].NumBiggerStepsNeeded1;
      IVar5 = aArray[lVar7].NumBiggerStepsNeeded2;
      if (0 < IVar4 + IVar3 + IVar5) {
        lVar6 = 0;
        do {
          pCVar1 = *(CEntity **)(lVar8 + lVar6 * 8);
          if (pCVar1 != (CEntity *)0x0) {
            CWorld::Remove(pCVar1);
            plVar2 = *(long **)(lVar8 + lVar6 * 8);
            deletingEscalator = true;
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 8))();
            }
            *(undefined8 *)(lVar8 + lVar6 * 8) = 0;
            IVar3 = aArray[lVar7].NumNormalStepsNeeded;
            IVar4 = aArray[lVar7].NumBiggerStepsNeeded1;
            IVar5 = aArray[lVar7].NumBiggerStepsNeeded2;
            deletingEscalator = false;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < IVar4 + IVar5 + IVar3);
      }
      aArray[lVar7].bActive = false;
    }
    lVar6 = lVar7 + 1;
    lVar8 = lVar8 + 0x208;
    aArray[lVar7].bUsed = false;
    lVar7 = lVar6;
  } while (lVar6 != 0x20);
  lVar7 = 0;
  lVar8 = 0xdc7fd0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void SwitchOff(CEscalator * this) */
    if (aArray[lVar7].bActive != false) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: Int32 C@[???] */
      IVar3 = aArray[lVar7].NumNormalStepsNeeded;
      IVar4 = aArray[lVar7].NumBiggerStepsNeeded1;
      IVar5 = aArray[lVar7].NumBiggerStepsNeeded2;
      if (0 < IVar4 + IVar3 + IVar5) {
        lVar6 = 0;
        do {
          pCVar1 = *(CEntity **)(lVar8 + lVar6 * 8);
          if (pCVar1 != (CEntity *)0x0) {
            CWorld::Remove(pCVar1);
            plVar2 = *(long **)(lVar8 + lVar6 * 8);
            deletingEscalator = true;
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 8))();
            }
            *(undefined8 *)(lVar8 + lVar6 * 8) = 0;
            IVar3 = aArray[lVar7].NumNormalStepsNeeded;
            IVar4 = aArray[lVar7].NumBiggerStepsNeeded1;
            IVar5 = aArray[lVar7].NumBiggerStepsNeeded2;
            deletingEscalator = false;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < IVar4 + IVar5 + IVar3);
      }
      aArray[lVar7].bActive = false;
    }
    lVar7 = lVar7 + 1;
    lVar8 = lVar8 + 0x208;
  } while (lVar7 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9d98` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c9da0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdc7fd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7c9da4` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 3 | `0x7c9da8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7c9da8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7c9da8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7c9dac` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 7 | `0x7c9dac` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c9dac` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7c9dac` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000012c, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c9db0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x7c9db0` | **CBRANCH** | `` | `(ram, 0x7c9e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c9db8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 13 | `0x7c9db8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c9db8` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000084, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7c9db8` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000013c, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c9dc0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 17 | `0x7c9dc0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c9dc0` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7c9dc0` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000014c, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c9dc8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 21 | `0x7c9dc8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c9dc8` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7c9dc8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000015c, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c9dcc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | Integer addition |
| 25 | `0x7c9dd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer addition |
| 26 | `0x7c9dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 27 | `0x7c9dd8` | **CBRANCH** | `` | `(ram, 0x7c9e2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c9ddc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7c9de0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 30 | `0x7c9de0` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 31 | `0x7c9de0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7c9de0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c9de0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c9de0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c9de0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c9de0` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c9de0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 38 | `0x7c9de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7c9de4` | **CBRANCH** | `` | `(ram, 0x7c9e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7c9de8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7c9de8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c9dec` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 43 | `0x7c9dec` | **INT_ADD** | `(unique, 0x100001d4, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 44 | `0x7c9dec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x7c9dec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 46 | `0x7c9df0` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x7c9df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7c9df4` | **CBRANCH** | `` | `(ram, 0x7c9e04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c9df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x7c9dfc` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x7c9dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7c9dfc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 53 | `0x7c9e00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x7c9e00` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c9e04` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 56 | `0x7c9e04` | **INT_ADD** | `(unique, 0x100001e4, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 57 | `0x7c9e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x7c9e04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 59 | `0x7c9e08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 60 | `0x7c9e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 61 | `0x7c9e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 62 | `0x7c9e14` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7c9e18` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 64 | `0x7c9e18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c9e18` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c9e18` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c9e18` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c9e1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x7c9e20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 70 | `0x7c9e24` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7c9e28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 72 | `0x7c9e28` | **CBRANCH** | `` | `(ram, 0x7c9de0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7c9e2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x7c9e2c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c9e2c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7c9e3c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c9e40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x7c9e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 79 | `0x7c9e48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x208, 8)` | Integer addition |
| 80 | `0x7c9e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x7c9e4c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c9e4c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7c9e4c` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7c9e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c9e50` | **CBRANCH** | `` | `(ram, 0x7c9da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7c9e50` | **COPY** | `(unique, 0x100001c4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x7c9e54` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x7c9e58` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdc7fd0, 8)` | Direct copy/assignment of a value |
| 89 | `0x7c9e64` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7c9e64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7c9e64` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7c9e68` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 93 | `0x7c9e68` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7c9e68` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7c9e68` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000017c, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c9e6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x7c9e6c` | **CBRANCH** | `` | `(ram, 0x7c9ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7c9e74` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 99 | `0x7c9e74` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7c9e74` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000094, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7c9e74` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000018c, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c9e7c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 103 | `0x7c9e7c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7c9e7c` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7c9e7c` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000019c, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7c9e84` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 107 | `0x7c9e84` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7c9e84` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c9e84` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100001ac, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7c9e88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | Integer addition |
| 111 | `0x7c9e8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer addition |
| 112 | `0x7c9e94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 113 | `0x7c9e94` | **CBRANCH** | `` | `(ram, 0x7c9ee8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7c9e98` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x7c9e9c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 116 | `0x7c9e9c` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(register, 0x40b0, 8), (unique, 0xda00, 8)` | Integer addition |
| 117 | `0x7c9e9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x7c9e9c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7c9e9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7c9e9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7c9e9c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7c9e9c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7c9e9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 124 | `0x7c9ea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x7c9ea0` | **CBRANCH** | `` | `(ram, 0x7c9ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7c9ea4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x7c9ea4` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c9ea8` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 129 | `0x7c9ea8` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(register, 0x40b0, 8), (unique, 0xda00, 8)` | Integer addition |
| 130 | `0x7c9ea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x7c9ea8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 132 | `0x7c9eac` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x7c9eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x7c9eb0` | **CBRANCH** | `` | `(ram, 0x7c9ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7c9eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 136 | `0x7c9eb8` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 137 | `0x7c9eb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x7c9eb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 139 | `0x7c9ebc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x7c9ebc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7c9ec0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer multiplication |
| 142 | `0x7c9ec0` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(register, 0x40b0, 8), (unique, 0xda00, 8)` | Integer addition |
| 143 | `0x7c9ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x7c9ec0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 145 | `0x7c9ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 146 | `0x7c9ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 147 | `0x7c9ecc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 148 | `0x7c9ed0` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x7c9ed4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 150 | `0x7c9ed4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7c9ed4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7c9ed4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7c9ed4` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7c9ed8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 155 | `0x7c9edc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 156 | `0x7c9ee0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 157 | `0x7c9ee4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 158 | `0x7c9ee4` | **CBRANCH** | `` | `(ram, 0x7c9e9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7c9ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x7c9ee8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7c9ee8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7c9ef4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 163 | `0x7c9ef4` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7c9ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 165 | `0x7c9efc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x208, 8)` | Integer addition |
| 166 | `0x7c9f00` | **CBRANCH** | `` | `(ram, 0x7c9e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7c9f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x7c9f1c` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |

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
| IVar4 | (unique, 0x48f00, 4) | ? | — | 143 | 988 | 845 |
| IVar4 | (unique, 0x48f00, 4) | ? | — | 320 | 1010 | 690 |
| IVar4 | (unique, 0x49300, 4) | ? | — | 73 | 987 | 914 |
| IVar4 | (unique, 0x49300, 4) | ? | — | 250 | 1009 | 759 |
| IVar4 | (register, 0x4048, 4) | ? | — | 987 | 988 | 1 |
| IVar4 | (register, 0x4048, 4) | ? | — | 155 | 988 | 833 |
| IVar4 | (register, 0x4048, 4) | ? | — | 1009 | 1010 | 1 |
| IVar4 | (register, 0x4048, 4) | ? | — | 332 | 1010 | 678 |
| IVar3 | (unique, 0x48f00, 4) | ? | — | 140 | 984 | 844 |
| IVar3 | (unique, 0x48f00, 4) | ? | — | 317 | 1006 | 689 |
| IVar3 | (unique, 0x49300, 4) | ? | — | 69 | 983 | 914 |
| IVar3 | (unique, 0x49300, 4) | ? | — | 246 | 1005 | 759 |
| IVar3 | (register, 0x4040, 4) | ? | — | 983 | 984 | 1 |
| IVar3 | (register, 0x4040, 4) | ? | — | 169 | 984 | 815 |
| IVar3 | (register, 0x4040, 4) | ? | — | 1005 | 1006 | 1 |
| IVar3 | (register, 0x4040, 4) | ? | — | 346 | 1006 | 660 |
| plVar2 | (register, 0x4000, 8) | ? | — | 119 | 126 | 7 |
| plVar2 | (register, 0x4000, 8) | ? | — | 296 | 303 | 7 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 110 | 114 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 287 | 291 | 4 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 54 | 953 | 899 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 216 | 953 | 737 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 230 | 952 | 722 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 391 | 952 | 561 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 286 | 952 | 666 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 109 | 953 | 844 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 374 | 950 | 576 |
| lVar7 | (unique, 0x100001bc, 8) | ? | — | 951 | 1293 | 342 |
| lVar7 | (unique, 0x100001c4, 8) | ? | — | 951 | 1294 | 343 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 199 | 1283 | 1084 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 374 | 1291 | 917 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 226 | 950 | 724 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 162 | 947 | 785 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 199 | 1294 | 1095 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 339 | 943 | 604 |
| lVar6 | (register, 0x4098, 8) | ? | — | 108 | 947 | 839 |
| lVar6 | (register, 0x4098, 8) | ? | — | 105 | 947 | 842 |
| lVar6 | (register, 0x4098, 8) | ? | — | 285 | 943 | 658 |
| lVar6 | (register, 0x4098, 8) | ? | — | 282 | 943 | 661 |
| IVar5 | (unique, 0x48f00, 4) | ? | — | 146 | 992 | 846 |
| IVar5 | (unique, 0x48f00, 4) | ? | — | 323 | 1014 | 691 |
| IVar5 | (unique, 0x49300, 4) | ? | — | 77 | 991 | 914 |
| IVar5 | (unique, 0x49300, 4) | ? | — | 254 | 1013 | 759 |
| IVar5 | (register, 0x4050, 4) | ? | — | 991 | 992 | 1 |
| IVar5 | (register, 0x4050, 4) | ? | — | 155 | 992 | 837 |
| IVar5 | (register, 0x4050, 4) | ? | — | 1013 | 1014 | 1 |
| IVar5 | (register, 0x4050, 4) | ? | — | 332 | 1014 | 682 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar4 | (register, 0x4048, 4) | 0x7c9de0 | MULTIEQUAL@0x7c9e18 |
| IVar4 | (register, 0x4048, 4) | 0x7c9e18 | MULTIEQUAL@0x7c9de0, INT_ADD@0x7c9e18 |
| IVar4 | (register, 0x4048, 4) | 0x7c9e9c | MULTIEQUAL@0x7c9ed4 |
| IVar4 | (register, 0x4048, 4) | 0x7c9ed4 | MULTIEQUAL@0x7c9e9c, INT_ADD@0x7c9ed4 |
| IVar3 | (register, 0x4040, 4) | 0x7c9de0 | MULTIEQUAL@0x7c9e18 |
| IVar3 | (register, 0x4040, 4) | 0x7c9e18 | MULTIEQUAL@0x7c9de0, INT_ADD@0x7c9e20 |
| IVar3 | (register, 0x4040, 4) | 0x7c9e9c | MULTIEQUAL@0x7c9ed4 |
| IVar3 | (register, 0x4040, 4) | 0x7c9ed4 | MULTIEQUAL@0x7c9e9c, INT_ADD@0x7c9edc |
| lVar8 | (register, 0x40b0, 8) | 0x7c9e64 | INT_ADD@0x7c9e9c, INT_ADD@0x7c9ea8, INT_ADD@0x7c9ec0, INT_ADD@0x7c9efc |
| lVar8 | (register, 0x40b8, 8) | 0x7c9da8 | INT_ADD@0x7c9de0, INT_ADD@0x7c9dec, INT_ADD@0x7c9e04, INT_ADD@0x7c9e48 |
| lVar7 | (register, 0x40a8, 8) | 0x7c9da8 | PTRADD@0x7c9dac, PTRADD@0x7c9db8, PTRADD@0x7c9dc0, PTRADD@0x7c9dc8, INT_ADD@0x7c9e40, P... |
| lVar7 | (register, 0x40a8, 8) | 0x7c9e64 | PTRADD@0x7c9e68, PTRADD@0x7c9e74, PTRADD@0x7c9e7c, PTRADD@0x7c9e84, INT_ADD@0x7c9ef4 |
| lVar6 | (register, 0x4098, 8) | 0x7c9de0 | INT_MULT@0x7c9de0, INT_MULT@0x7c9dec, INT_MULT@0x7c9e04, INT_ADD@0x7c9e1c |
| lVar6 | (register, 0x4098, 8) | 0x7c9e9c | INT_MULT@0x7c9e9c, INT_MULT@0x7c9ea8, INT_MULT@0x7c9ec0, INT_ADD@0x7c9ed8 |
| IVar5 | (register, 0x4050, 4) | 0x7c9de0 | MULTIEQUAL@0x7c9e18 |
| IVar5 | (register, 0x4050, 4) | 0x7c9e18 | MULTIEQUAL@0x7c9de0, INT_ADD@0x7c9e18 |
| IVar5 | (register, 0x4050, 4) | 0x7c9e9c | MULTIEQUAL@0x7c9ed4 |
| IVar5 | (register, 0x4050, 4) | 0x7c9ed4 | MULTIEQUAL@0x7c9e9c, INT_ADD@0x7c9ed4 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 135

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9d6c | — |
| block_1 | BlockNode | B1 | 0x7c9da8 | — |
| block_2 | BlockNode | B2 | 0x7c9db4 | — |
| block_3 | BlockNode | B3 | 0x7c9ddc | — |
| block_4 | BlockNode | B4 | 0x7c9de0 | — |
| block_5 | BlockNode | B5 | 0x7c9de8 | — |
| block_6 | BlockNode | B6 | 0x7c9df8 | — |
| block_7 | BlockNode | B7 | 0x7c9e04 | — |
| block_8 | BlockNode | B8 | 0x7c9e18 | — |
| block_9 | BlockNode | B9 | 0x7c9e2c | — |
| block_10 | BlockNode | B10 | 0x7c9e3c | — |
| block_11 | BlockNode | B11 | 0x7c9e54 | — |
| block_12 | BlockNode | B12 | 0x7c9e64 | — |
| block_13 | BlockNode | B13 | 0x7c9e70 | — |
| block_14 | BlockNode | B14 | 0x7c9e98 | — |
| block_15 | BlockNode | B15 | 0x7c9e9c | — |
| block_16 | BlockNode | B16 | 0x7c9ea4 | — |
| block_17 | BlockNode | B17 | 0x7c9eb4 | — |
| block_18 | BlockNode | B18 | 0x7c9ec0 | — |
| block_19 | BlockNode | B19 | 0x7c9ed4 | — |
| block_20 | BlockNode | B20 | 0x7c9ee8 | — |
| block_21 | BlockNode | B21 | 0x7c9ef4 | — |
| block_22 | BlockNode | B22 | 0x7c9f04 | — |
| stmt_0 | StmtNode | assignment | 0x7c9d98 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9da0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xdc7fd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9da4 | 2 |
| expr_5 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9da8 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9da8 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9da8 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7c9dac | 6 |
| expr_13 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9dac | 7 |
| expr_15 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9dac | 8 |
| expr_17 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000064, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9dac | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000012c, 8), (const, 0x81, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9db0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7c9db0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c9e3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7c9db8 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9db8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9db8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000084, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9db8 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000013c, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7c9dc0 | 16 |
| expr_33 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9dc0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9dc0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100000a4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9dc0 | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000014c, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7c9dc8 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9dc8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9dc8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000c4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9dc8 | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000015c, 8), (const, 0x8c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9dcc | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9dd0 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9dd8 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c9dd8 | 27 |
| expr_55 | ExprNode | None (ram, 0x7c9e2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9ddc | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9de0 | 29 |
| expr_59 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9de0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7c9de0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9de0 | 32 |
| expr_65 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9de0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9de0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9de0 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9de0 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9de0 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c9de4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7c9de4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7c9e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7c9de8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9de8 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9dec | 42 |
| expr_85 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9dec | 43 |
| expr_87 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7c9dec | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c9dec | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9df0 | 46 |
| expr_93 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9df4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7c9df4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7c9e04, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7c9df8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9dfc | 50 |
| expr_101 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7c9dfc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9dfc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7c9e00 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9e00 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9e04 | 55 |
| expr_111 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9e04 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7c9e04 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c9e04 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7c9e08 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7c9e0c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7c9e10 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c9e14 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c9e18 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c9e18 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c9e18 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c9e18 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c9e18 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c9e1c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c9e20 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c9e24 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9e28 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7c9e28 | 72 |
| expr_145 | ExprNode | None (ram, 0x7c9de0, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | store | 0x7c9e2c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c9e2c | 74 |
| expr_149 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xbe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c9e2c | 75 |
| expr_151 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c9e3c | 76 |
| expr_153 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c9e40 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c9e44 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c9e48 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x208, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7c9e4c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c9e4c | 81 |
| expr_163 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c9e4c | 82 |
| expr_165 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c9e4c | 83 |
| expr_167 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000054, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x7c9e4c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7c9e50 | 85 |
| expr_171 | ExprNode | None (ram, 0x7c9da8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c9e50 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c9e54 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c9e58 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (const, 0xdc7fd0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c9e64 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c9e64 | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c9e64 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7c9e68 | 92 |
| expr_185 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c9e68 | 93 |
| expr_187 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c9e68 | 94 |
| expr_189 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000074, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x7c9e68 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000017c, 8), (const, 0x81, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c9e6c | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x7c9e6c | 97 |
| expr_195 | ExprNode | None (ram, 0x7c9ef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7c9e74 | 98 |
| expr_197 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c9e74 | 99 |
| expr_199 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c9e74 | 100 |
| expr_201 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000094, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x7c9e74 | 101 |
| expr_203 | ExprNode | (register, 0x40d0, 8) (unique, 0x1000018c, 8), (const, 0x84, 8) | — | — |
| stmt_204 | StmtNode | load | 0x7c9e7c | 102 |
| expr_205 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c9e7c | 103 |
| expr_207 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c9e7c | 104 |
| expr_209 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000b4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x7c9e7c | 105 |
| expr_211 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000019c, 8), (const, 0x88, 8) | — | — |
| stmt_212 | StmtNode | load | 0x7c9e84 | 106 |
| expr_213 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c9e84 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c9e84 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000d4, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c9e84 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 8) (unique, 0x100001ac, 8), (const, 0x8c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c9e88 | 110 |
| expr_221 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c9e8c | 111 |
| expr_223 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49300, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c9e94 | 112 |
| expr_225 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7c9e94 | 113 |
| expr_227 | ExprNode | None (ram, 0x7c9ee8, 1), (unique, 0x2400, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c9e98 | 114 |
| expr_229 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c9e9c | 115 |
| expr_231 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c9e9c | 116 |
| expr_233 | ExprNode | (unique, 0x100001ec, 8) (register, 0x40b0, 8), (unique, 0xda00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7c9e9c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c9e9c | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c9e9c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c9e9c | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c9e9c | 121 |
| expr_243 | ExprNode | (register, 0x4050, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c9e9c | 122 |
| expr_245 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c9e9c | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c9ea0 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x7c9ea0 | 125 |
| expr_251 | ExprNode | None (ram, 0x7c9ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | call | 0x7c9ea4 | 126 |
| expr_253 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c9ea4 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x123, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c9ea8 | 128 |
| expr_257 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c9ea8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40b0, 8), (unique, 0xda00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7c9ea8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c9ea8 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c9eac | 132 |
| expr_265 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c9eb0 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x7c9eb0 | 134 |
| expr_269 | ExprNode | None (ram, 0x7c9ec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | load | 0x7c9eb4 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c9eb8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7c9eb8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c9eb8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7c9ebc | 139 |
| expr_279 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c9ebc | 140 |
| expr_281 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x134, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c9ec0 | 141 |
| expr_283 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c9ec0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000204, 8) (register, 0x40b0, 8), (unique, 0xda00, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7c9ec0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c9ec0 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000204, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7c9ec4 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7c9ec8 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x7c9ecc | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c9ed0 | 148 |
| expr_297 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c9ed4 | 149 |
| expr_299 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c9ed4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c9ed4 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c9ed4 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c9ed4 | 153 |
| expr_307 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c9ed8 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c9edc | 155 |
| expr_311 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c9ee0 | 156 |
| expr_313 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c9ee4 | 157 |
| expr_315 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x7c9ee4 | 158 |
| expr_317 | ExprNode | None (ram, 0x7c9e9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_318 | StmtNode | store | 0x7c9ee8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c9ee8 | 160 |
| expr_321 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x16f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c9ee8 | 161 |
| expr_323 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c9ef4 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c9ef4 | 163 |
| expr_327 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c9ef8 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c9efc | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x208, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x7c9f00 | 166 |
| expr_333 | ExprNode | None (ram, 0x7c9e64, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | return | 0x7c9f1c | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c9f1c | 168 |
| expr_337 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9d98 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c9da0 | (unique, 0x23700, 8) = copy((const, 0xdc7fd0, 8)) | (unique, 0x23700, 8) | (const, 0xdc7fd0, 8) | inferred |
| 2 | 0x7c9da4 | (unique, 0x100001bc, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a8, 8) | inferred |
| 3 | 0x7c9da8 | (register, 0x40a8, 8) = phi((unique, 0x100001bc, 8), (unique, 0x100001c4, 8)) | (register, 0x40a8, 8) | (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | inferred |
| 4 | 0x7c9da8 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7c9da8 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 6 | 0x7c9dac | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 7 | 0x7c9dac | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 8 | 0x7c9dac | (unique, 0x1000012c, 8) = ptradd((unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000064, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 9 | 0x7c9dac | (register, 0x40c8, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x81, 8)) | (register, 0x40c8, 8) | (unique, 0x1000012c, 8), (const, 0x81, 8) | inferred |
| 10 | 0x7c9db0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7c9db0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c9e3c, 1) |  | (ram, 0x7c9e3c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7c9db8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 13 | 0x7c9db8 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 14 | 0x7c9db8 | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000084, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000084, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 15 | 0x7c9db8 | (register, 0x40d0, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x84, 8)) | (register, 0x40d0, 8) | (unique, 0x1000013c, 8), (const, 0x84, 8) | inferred |
| 16 | 0x7c9dc0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 17 | 0x7c9dc0 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 18 | 0x7c9dc0 | (unique, 0x1000014c, 8) = ptradd((unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100000a4, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 19 | 0x7c9dc0 | (register, 0x40d8, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x88, 8)) | (register, 0x40d8, 8) | (unique, 0x1000014c, 8), (const, 0x88, 8) | inferred |
| 20 | 0x7c9dc8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 21 | 0x7c9dc8 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 22 | 0x7c9dc8 | (unique, 0x1000015c, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000c4, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 23 | 0x7c9dc8 | (register, 0x40e0, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8c, 8)) | (register, 0x40e0, 8) | (unique, 0x1000015c, 8), (const, 0x8c, 8) | inferred |
| 24 | 0x7c9dcc | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | exact |
| 25 | 0x7c9dd0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | exact |
| 26 | 0x7c9dd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x7c9dd8 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9e2c, 1) |  | (ram, 0x7c9e2c, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7c9ddc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x7c9de0 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7c9de0 | (unique, 0x100001cc, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x100001cc, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 31 | 0x7c9de0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7c9de0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x7c9de0 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x7c9de0 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7c9de0 | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x7c9de0 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 37 | 0x7c9de0 | (unique, 0xe300, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100001cc, 8) | inferred |
| 38 | 0x7c9de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7c9de4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9e18, 1) |  | (ram, 0x7c9e18, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7c9de8 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7c9de8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x72, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x72, 4) | inferred |
| 42 | 0x7c9dec | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7c9dec | (unique, 0x100001d4, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x100001d4, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 44 | 0x7c9dec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x7c9dec | (unique, 0xe300, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d4, 8) | inferred |
| 46 | 0x7c9df0 | (ram, 0xdcc31c, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc31c, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x7c9df4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7c9df4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9e04, 1) |  | (ram, 0x7c9e04, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7c9df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x7c9dfc | (unique, 0x100001dc, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001dc, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 51 | 0x7c9dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7c9dfc | (unique, 0xc200, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8) | inferred |
| 53 | 0x7c9e00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x7c9e00 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x83, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x83, 4) | inferred |
| 55 | 0x7c9e04 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7c9e04 | (unique, 0x100001e4, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x100001e4, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 57 | 0x7c9e04 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x7c9e04 | (unique, 0xe300, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8) | inferred |
| 59 | 0x7c9e08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 60 | 0x7c9e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 61 | 0x7c9e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 62 | 0x7c9e14 | (ram, 0xdcc31c, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc31c, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7c9e18 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 64 | 0x7c9e18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x7c9e18 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x7c9e18 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x7c9e18 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 68 | 0x7c9e1c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 69 | 0x7c9e20 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 70 | 0x7c9e24 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 71 | 0x7c9e28 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 72 | 0x7c9e28 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9de0, 1) |  | (ram, 0x7c9de0, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x7c9e2c | *((register, 0x40c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | exact |
| 74 | 0x7c9e2c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xbe, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xbe, 4) | inferred |
| 75 | 0x7c9e2c | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 76 | 0x7c9e3c | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 77 | 0x7c9e40 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 78 | 0x7c9e44 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7c9e48 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x208, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x208, 8) | exact |
| 80 | 0x7c9e4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x7c9e4c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xdf, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xdf, 4) | inferred |
| 82 | 0x7c9e4c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 83 | 0x7c9e4c | (unique, 0x1000016c, 8) = ptradd((unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000054, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 84 | 0x7c9e4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8), (const, 0x80, 8) | inferred |
| 85 | 0x7c9e50 | if ((register, 0x108, 1)) goto (ram, 0x7c9da8, 1) |  | (ram, 0x7c9da8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7c9e50 | (unique, 0x100001c4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001c4, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7c9e54 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x7c9e58 | (unique, 0x23700, 8) = copy((const, 0xdc7fd0, 8)) | (unique, 0x23700, 8) | (const, 0xdc7fd0, 8) | inferred |
| 89 | 0x7c9e64 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x7c9e64 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x7c9e64 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 92 | 0x7c9e68 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 93 | 0x7c9e68 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 94 | 0x7c9e68 | (unique, 0x1000017c, 8) = ptradd((unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000074, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 95 | 0x7c9e68 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x81, 8)) | (register, 0x40c8, 8) | (unique, 0x1000017c, 8), (const, 0x81, 8) | inferred |
| 96 | 0x7c9e6c | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 97 | 0x7c9e6c | if ((unique, 0x31500, 1)) goto (ram, 0x7c9ef4, 1) |  | (ram, 0x7c9ef4, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x7c9e74 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 99 | 0x7c9e74 | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 100 | 0x7c9e74 | (unique, 0x1000018c, 8) = ptradd((unique, 0x10000094, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000094, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 101 | 0x7c9e74 | (register, 0x40d0, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x84, 8)) | (register, 0x40d0, 8) | (unique, 0x1000018c, 8), (const, 0x84, 8) | inferred |
| 102 | 0x7c9e7c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 103 | 0x7c9e7c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 104 | 0x7c9e7c | (unique, 0x1000019c, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000b4, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 105 | 0x7c9e7c | (register, 0x40d8, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x88, 8)) | (register, 0x40d8, 8) | (unique, 0x1000019c, 8), (const, 0x88, 8) | inferred |
| 106 | 0x7c9e84 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 107 | 0x7c9e84 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 108 | 0x7c9e84 | (unique, 0x100001ac, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x208, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x208, 8) | inferred |
| 109 | 0x7c9e84 | (register, 0x40e0, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8c, 8)) | (register, 0x40e0, 8) | (unique, 0x100001ac, 8), (const, 0x8c, 8) | inferred |
| 110 | 0x7c9e88 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | exact |
| 111 | 0x7c9e8c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | exact |
| 112 | 0x7c9e94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 113 | 0x7c9e94 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9ee8, 1) |  | (ram, 0x7c9ee8, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x7c9e98 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x7c9e9c | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7c9e9c | (unique, 0x100001ec, 8) = (register, 0x40b0, 8) + (unique, 0xda00, 8) | (unique, 0x100001ec, 8) | (register, 0x40b0, 8), (unique, 0xda00, 8) | exact |
| 117 | 0x7c9e9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x7c9e9c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x7c9e9c | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 120 | 0x7c9e9c | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 121 | 0x7c9e9c | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | inferred |
| 122 | 0x7c9e9c | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 123 | 0x7c9e9c | (unique, 0xe300, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ec, 8) | inferred |
| 124 | 0x7c9ea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7c9ea0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9ed4, 1) |  | (ram, 0x7c9ed4, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x7c9ea4 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x7c9ea4 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x123, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x123, 4) | inferred |
| 128 | 0x7c9ea8 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 129 | 0x7c9ea8 | (unique, 0x100001f4, 8) = (register, 0x40b0, 8) + (unique, 0xda00, 8) | (unique, 0x100001f4, 8) | (register, 0x40b0, 8), (unique, 0xda00, 8) | exact |
| 130 | 0x7c9ea8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x7c9ea8 | (unique, 0xe300, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f4, 8) | inferred |
| 132 | 0x7c9eac | (ram, 0xdcc31c, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc31c, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x7c9eb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7c9eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9ec0, 1) |  | (ram, 0x7c9ec0, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x7c9eb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 136 | 0x7c9eb8 | (unique, 0x100001fc, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 137 | 0x7c9eb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x7c9eb8 | (unique, 0xc200, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fc, 8) | inferred |
| 139 | 0x7c9ebc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 140 | 0x7c9ebc | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x134, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x134, 4) | inferred |
| 141 | 0x7c9ec0 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 142 | 0x7c9ec0 | (unique, 0x10000204, 8) = (register, 0x40b0, 8) + (unique, 0xda00, 8) | (unique, 0x10000204, 8) | (register, 0x40b0, 8), (unique, 0xda00, 8) | exact |
| 143 | 0x7c9ec0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 144 | 0x7c9ec0 | (unique, 0xe300, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xe300, 8) | (unique, 0x10000204, 8) | inferred |
| 145 | 0x7c9ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 146 | 0x7c9ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 147 | 0x7c9ecc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 148 | 0x7c9ed0 | (ram, 0xdcc31c, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc31c, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x7c9ed4 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 150 | 0x7c9ed4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x7c9ed4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 152 | 0x7c9ed4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 153 | 0x7c9ed4 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 154 | 0x7c9ed8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 155 | 0x7c9edc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 156 | 0x7c9ee0 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 157 | 0x7c9ee4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 158 | 0x7c9ee4 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9e9c, 1) |  | (ram, 0x7c9e9c, 1), (unique, 0x2400, 1) | inferred |
| 159 | 0x7c9ee8 | *((register, 0x40c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | exact |
| 160 | 0x7c9ee8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x16f, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x16f, 4) | inferred |
| 161 | 0x7c9ee8 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 162 | 0x7c9ef4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 163 | 0x7c9ef4 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 164 | 0x7c9ef8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 165 | 0x7c9efc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x208, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x208, 8) | exact |
| 166 | 0x7c9f00 | if ((register, 0x108, 1)) goto (ram, 0x7c9e64, 1) |  | (ram, 0x7c9e64, 1), (register, 0x108, 1) | inferred |
| 167 | 0x7c9f1c | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x7c9f1c | (ram, 0xdcc31c, 1) = copy((ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d6c\n0x7c9da4"]
    BB1["Block 1\n0x7c9da8\n0x7c9db0"]
    BB2["Block 2\n0x7c9db4\n0x7c9dd8"]
    BB3["Block 3\n0x7c9ddc\n0x7c9ddc"]
    BB4["Block 4\n0x7c9de0\n0x7c9de4"]
    BB5["Block 5\n0x7c9de8\n0x7c9df4"]
    BB6["Block 6\n0x7c9df8\n0x7c9e00"]
    BB7["Block 7\n0x7c9e04\n0x7c9e14"]
    BB8["Block 8\n0x7c9e18\n0x7c9e28"]
    BB9["Block 9\n0x7c9e2c\n0x7c9e34"]
    BB10["Block 10\n0x7c9e3c\n0x7c9e50"]
    BB11["Block 11\n0x7c9e54\n0x7c9e60"]
    BB12["Block 12\n0x7c9e64\n0x7c9e6c"]
    BB13["Block 13\n0x7c9e70\n0x7c9e94"]
    BB14["Block 14\n0x7c9e98\n0x7c9e98"]
    BB15["Block 15\n0x7c9e9c\n0x7c9ea0"]
    BB16["Block 16\n0x7c9ea4\n0x7c9eb0"]
    BB17["Block 17\n0x7c9eb4\n0x7c9ebc"]
    BB18["Block 18\n0x7c9ec0\n0x7c9ed0"]
    BB19["Block 19\n0x7c9ed4\n0x7c9ee4"]
    BB20["Block 20\n0x7c9ee8\n0x7c9ef0"]
    BB21["Block 21\n0x7c9ef4\n0x7c9f00"]
    BB22["Block 22\n0x7c9f04\n0x7c9f1c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9d6c | 0x7c9da4 | 0 | 1 |
| 1 | 0x7c9da8 | 0x7c9db0 | 2 | 2 |
| 2 | 0x7c9db4 | 0x7c9dd8 | 1 | 2 |
| 3 | 0x7c9ddc | 0x7c9ddc | 1 | 1 |
| 4 | 0x7c9de0 | 0x7c9de4 | 2 | 2 |
| 5 | 0x7c9de8 | 0x7c9df4 | 1 | 2 |
| 6 | 0x7c9df8 | 0x7c9e00 | 1 | 1 |
| 7 | 0x7c9e04 | 0x7c9e14 | 2 | 1 |
| 8 | 0x7c9e18 | 0x7c9e28 | 2 | 2 |
| 9 | 0x7c9e2c | 0x7c9e34 | 2 | 1 |
| 10 | 0x7c9e3c | 0x7c9e50 | 2 | 2 |
| 11 | 0x7c9e54 | 0x7c9e60 | 1 | 1 |
| 12 | 0x7c9e64 | 0x7c9e6c | 2 | 2 |
| 13 | 0x7c9e70 | 0x7c9e94 | 1 | 2 |
| 14 | 0x7c9e98 | 0x7c9e98 | 1 | 1 |
| 15 | 0x7c9e9c | 0x7c9ea0 | 2 | 2 |
| 16 | 0x7c9ea4 | 0x7c9eb0 | 1 | 2 |
| 17 | 0x7c9eb4 | 0x7c9ebc | 1 | 1 |
| 18 | 0x7c9ec0 | 0x7c9ed0 | 2 | 1 |
| 19 | 0x7c9ed4 | 0x7c9ee4 | 2 | 2 |
| 20 | 0x7c9ee8 | 0x7c9ef0 | 2 | 1 |
| 21 | 0x7c9ef4 | 0x7c9f00 | 2 | 2 |
| 22 | 0x7c9f04 | 0x7c9f1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9d6c\n0x7c9da7"]
    BB1["Block 1\n0x7c9da8\n0x7c9db3"]
    BB2["Block 2\n0x7c9db4\n0x7c9ddb"]
    BB3["Block 3\n0x7c9ddc\n0x7c9ddf"]
    BB4["Block 4\n0x7c9de0\n0x7c9de7"]
    BB5["Block 5\n0x7c9de8\n0x7c9df7"]
    BB6["Block 6\n0x7c9df8\n0x7c9e03"]
    BB7["Block 7\n0x7c9e04\n0x7c9e17"]
    BB8["Block 8\n0x7c9e18\n0x7c9e2b"]
    BB9["Block 9\n0x7c9e2c\n0x7c9e3b"]
    BB10["Block 10\n0x7c9e3c\n0x7c9e53"]
    BB11["Block 11\n0x7c9e54\n0x7c9e63"]
    BB12["Block 12\n0x7c9e64\n0x7c9e6f"]
    BB13["Block 13\n0x7c9e70\n0x7c9e97"]
    BB14["Block 14\n0x7c9e98\n0x7c9e9b"]
    BB15["Block 15\n0x7c9e9c\n0x7c9ea3"]
    BB16["Block 16\n0x7c9ea4\n0x7c9eb3"]
    BB17["Block 17\n0x7c9eb4\n0x7c9ebf"]
    BB18["Block 18\n0x7c9ec0\n0x7c9ed3"]
    BB19["Block 19\n0x7c9ed4\n0x7c9ee7"]
    BB20["Block 20\n0x7c9ee8\n0x7c9ef3"]
    BB21["Block 21\n0x7c9ef4\n0x7c9f03"]
    BB22["Block 22\n0x7c9f04\n0x7c9f1f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9d6c | 0x7c9da7 | 15 |
| 1 | 0x7c9da8 | 0x7c9db3 | 3 |
| 2 | 0x7c9db4 | 0x7c9ddb | 10 |
| 3 | 0x7c9ddc | 0x7c9ddf | 1 |
| 4 | 0x7c9de0 | 0x7c9de7 | 2 |
| 5 | 0x7c9de8 | 0x7c9df7 | 4 |
| 6 | 0x7c9df8 | 0x7c9e03 | 3 |
| 7 | 0x7c9e04 | 0x7c9e17 | 5 |
| 8 | 0x7c9e18 | 0x7c9e2b | 5 |
| 9 | 0x7c9e2c | 0x7c9e3b | 4 |
| 10 | 0x7c9e3c | 0x7c9e53 | 6 |
| 11 | 0x7c9e54 | 0x7c9e63 | 4 |
| 12 | 0x7c9e64 | 0x7c9e6f | 3 |
| 13 | 0x7c9e70 | 0x7c9e97 | 10 |
| 14 | 0x7c9e98 | 0x7c9e9b | 1 |
| 15 | 0x7c9e9c | 0x7c9ea3 | 2 |
| 16 | 0x7c9ea4 | 0x7c9eb3 | 4 |
| 17 | 0x7c9eb4 | 0x7c9ebf | 3 |
| 18 | 0x7c9ec0 | 0x7c9ed3 | 5 |
| 19 | 0x7c9ed4 | 0x7c9ee7 | 5 |
| 20 | 0x7c9ee8 | 0x7c9ef3 | 3 |
| 21 | 0x7c9ef4 | 0x7c9f03 | 4 |
| 22 | 0x7c9f04 | 0x7c9f1f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 13 | 20 |
| 12 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    Remove_callee["Remove"]
    Init -->|"call"| Remove_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    Remove_callee["Remove"]
    Init -->|"call"| Remove_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CMovingThings` | `0x7c9d0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7c9de8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7c9e00` | Yes | No |  |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7c9ea4` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7c9ebc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886280` | — | — | INDIRECTION | No | Yes |
| `0x9098c8` | — | — | DATA | No | Yes |
| `0x7c9d40` | CMovingThings::Init | CMovingThings | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEscalators::Init | CEscalators | WRITE | Yes | Yes |

## Class Context: `CEscalators`

```mermaid
classDiagram
    class CEscalators {
        undefined ?
        AddOne()
        Init()
        Shutdown()
        Update()
        AddOne()
    }
    note "No inheritance relations found"
```

