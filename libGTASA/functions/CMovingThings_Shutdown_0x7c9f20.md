# Function: `Shutdown`

> **Qualified Name:** `CMovingThings::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9f20` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMovingThings` |
| **Class** | `CMovingThings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7c9f20` .. `0x7ca027` |

## Function Metadata

**Comment:**

fluff.cpp:324
DWARF DIE: 12260ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9f20
 * Qualified namespace: CMovingThings
 * Class / struct (namespace): CMovingThings
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:324
   DWARF DIE: 12260ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMovingThings::Shutdown(void)

{
  CEntity *pEntity;
  long *plVar1;
  Int32 IVar2;
  Int32 IVar3;
  Int32 IVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = 0xdc7fd0;
  lVar5 = 0;
  do {
                    /* Begin: inline void Shutdown(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void SwitchOff(CEscalator * this) */
    if (CEscalators::aArray[lVar5].bActive != false) {
                    /* Begin: lexical_block_0_0_0_0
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
    lVar6 = lVar5 + 1;
    lVar7 = lVar7 + 0x208;
    CEscalators::aArray[lVar5].bUsed = false;
    lVar5 = lVar6;
  } while (lVar6 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9f4c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c9f54` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdc7fd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7c9f58` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 3 | `0x7c9f5c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7c9f5c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7c9f5c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7c9f60` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 7 | `0x7c9f60` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c9f60` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7c9f60` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100000a2, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c9f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x7c9f64` | **CBRANCH** | `` | `(ram, 0x7c9ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7c9f6c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 13 | `0x7c9f6c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c9f6c` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7c9f6c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100000b2, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c9f78` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 17 | `0x7c9f78` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c9f78` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7c9f78` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100000c2, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c9f80` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 21 | `0x7c9f80` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c9f80` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7c9f80` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100000d2, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c9f84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | Integer addition |
| 25 | `0x7c9f88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer addition |
| 26 | `0x7c9f90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 27 | `0x7c9f90` | **CBRANCH** | `` | `(ram, 0x7c9fe4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c9f94` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7c9f98` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 30 | `0x7c9f98` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 31 | `0x7c9f98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7c9f98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c9f98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c9f98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c9f98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c9f98` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c9f98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 38 | `0x7c9f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7c9f9c` | **CBRANCH** | `` | `(ram, 0x7c9fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7c9fa0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7c9fa0` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c9fa4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 43 | `0x7c9fa4` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 44 | `0x7c9fa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x7c9fa4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 46 | `0x7c9fa8` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x7c9fac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7c9fac` | **CBRANCH** | `` | `(ram, 0x7c9fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7c9fb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x7c9fb4` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x7c9fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7c9fb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 53 | `0x7c9fb8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x7c9fb8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c9fbc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 56 | `0x7c9fbc` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 57 | `0x7c9fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x7c9fbc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 59 | `0x7c9fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 60 | `0x7c9fc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 61 | `0x7c9fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 62 | `0x7c9fcc` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7c9fd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 64 | `0x7c9fd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c9fd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7c9fd0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7c9fd0` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7c9fd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x7c9fd8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 70 | `0x7c9fdc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7c9fe0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 72 | `0x7c9fe0` | **CBRANCH** | `` | `(ram, 0x7c9f98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7c9fe4` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7c9fec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x7c9fec` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7c9ff4` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c9ff8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x7c9ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 79 | `0x7ca000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x208, 8)` | Integer addition |
| 80 | `0x7ca004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x7ca004` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ca004` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ca004` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7ca004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ca008` | **CBRANCH** | `` | `(ram, 0x7c9f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7ca008` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x7ca024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x7ca024` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |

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
| lVar5 | (unique, 0x100000f2, 8) | ? | — | 519 | 700 | 181 |
| lVar5 | (unique, 0x100000fa, 8) | ? | — | 519 | 701 | 182 |
| lVar5 | (register, 0x4098, 8) | ? | — | 199 | 698 | 499 |
| IVar4 | (unique, 0x48f00, 4) | ? | — | 147 | 551 | 404 |
| IVar4 | (unique, 0x49300, 4) | ? | — | 78 | 550 | 472 |
| IVar4 | (register, 0x4050, 4) | ? | — | 550 | 551 | 1 |
| IVar4 | (register, 0x4050, 4) | ? | — | 156 | 551 | 395 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 54 | 526 | 472 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 216 | 526 | 310 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 110 | 526 | 416 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 163 | 521 | 358 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 199 | 701 | 502 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 109 | 521 | 412 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 106 | 521 | 415 |
| plVar1 | (register, 0x4000, 8) | ? | — | 120 | 127 | 7 |
| pEntity | (register, 0x4000, 8) | ? | — | 111 | 115 | 4 |
| IVar3 | (unique, 0x48f00, 4) | ? | — | 144 | 547 | 403 |
| IVar3 | (unique, 0x49300, 4) | ? | — | 74 | 546 | 472 |
| IVar3 | (register, 0x4048, 4) | ? | — | 546 | 547 | 1 |
| IVar3 | (register, 0x4048, 4) | ? | — | 156 | 547 | 391 |
| IVar2 | (unique, 0x48f00, 4) | ? | — | 141 | 543 | 402 |
| IVar2 | (unique, 0x49300, 4) | ? | — | 69 | 542 | 473 |
| IVar2 | (register, 0x4040, 4) | ? | — | 542 | 543 | 1 |
| IVar2 | (register, 0x4040, 4) | ? | — | 170 | 543 | 373 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4098, 8) | 0x7c9f5c | PTRADD@0x7c9f60, PTRADD@0x7c9f6c, PTRADD@0x7c9f78, PTRADD@0x7c9f80, INT_ADD@0x7c9ff8, P... |
| IVar4 | (register, 0x4050, 4) | 0x7c9f98 | MULTIEQUAL@0x7c9fd0 |
| IVar4 | (register, 0x4050, 4) | 0x7c9fd0 | MULTIEQUAL@0x7c9f98, INT_ADD@0x7c9fd0 |
| lVar7 | (register, 0x40b8, 8) | 0x7c9f5c | INT_ADD@0x7c9f98, INT_ADD@0x7c9fa4, INT_ADD@0x7c9fbc, INT_ADD@0x7ca000 |
| lVar6 | (register, 0x40a0, 8) | 0x7c9f98 | INT_MULT@0x7c9f98, INT_MULT@0x7c9fa4, INT_MULT@0x7c9fbc, INT_ADD@0x7c9fd4 |
| IVar3 | (register, 0x4048, 4) | 0x7c9f98 | MULTIEQUAL@0x7c9fd0 |
| IVar3 | (register, 0x4048, 4) | 0x7c9fd0 | MULTIEQUAL@0x7c9f98, INT_ADD@0x7c9fd0 |
| IVar2 | (register, 0x4040, 4) | 0x7c9f98 | MULTIEQUAL@0x7c9fd0 |
| IVar2 | (register, 0x4040, 4) | 0x7c9fd0 | MULTIEQUAL@0x7c9f98, INT_ADD@0x7c9fd8 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 69

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9f20 | — |
| block_1 | BlockNode | B1 | 0x7c9f5c | — |
| block_2 | BlockNode | B2 | 0x7c9f68 | — |
| block_3 | BlockNode | B3 | 0x7c9f94 | — |
| block_4 | BlockNode | B4 | 0x7c9f98 | — |
| block_5 | BlockNode | B5 | 0x7c9fa0 | — |
| block_6 | BlockNode | B6 | 0x7c9fb0 | — |
| block_7 | BlockNode | B7 | 0x7c9fbc | — |
| block_8 | BlockNode | B8 | 0x7c9fd0 | — |
| block_9 | BlockNode | B9 | 0x7c9fe4 | — |
| block_10 | BlockNode | B10 | 0x7c9ff4 | — |
| block_11 | BlockNode | B11 | 0x7ca00c | — |
| stmt_0 | StmtNode | assignment | 0x7c9f4c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9f54 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xdc7fd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9f58 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9f5c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9f5c | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9f5c | 5 |
| expr_11 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7c9f60 | 6 |
| expr_13 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9f60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9f60 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9f60 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000a2, 8), (const, 0x81, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9f64 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7c9f64 | 11 |
| expr_23 | ExprNode | None (ram, 0x7c9ff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7c9f6c | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9f6c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9f6c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9f6c | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000b2, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7c9f78 | 16 |
| expr_33 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9f78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9f78 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000005a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9f78 | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000c2, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7c9f80 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9f80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9f80 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000006a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9f80 | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000d2, 8), (const, 0x8c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9f84 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9f88 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9f90 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c9f90 | 27 |
| expr_55 | ExprNode | None (ram, 0x7c9fe4, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9f94 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9f98 | 29 |
| expr_59 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9f98 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7c9f98 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9f98 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9f98 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9f98 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9f98 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9f98 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9f98 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c9f9c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7c9f9c | 39 |
| expr_79 | ExprNode | None (ram, 0x7c9fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7c9fa0 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9fa0 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9fa4 | 42 |
| expr_85 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9fa4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7c9fa4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c9fa4 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9fa8 | 46 |
| expr_93 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9fac | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7c9fac | 48 |
| expr_97 | ExprNode | None (ram, 0x7c9fbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7c9fb0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9fb4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7c9fb4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9fb4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7c9fb8 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9fb8 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9fbc | 55 |
| expr_111 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9fbc | 56 |
| expr_113 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7c9fbc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c9fbc | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7c9fc0 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7c9fc4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7c9fc8 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c9fcc | 62 |
| expr_125 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c9fd0 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c9fd0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c9fd0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c9fd0 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c9fd0 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c9fd4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c9fd8 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c9fdc | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9fe0 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7c9fe0 | 72 |
| expr_145 | ExprNode | None (ram, 0x7c9f98, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c9fe4 | 73 |
| expr_147 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_148 | StmtNode | store | 0x7c9fec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c9fec | 75 |
| expr_151 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xc1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c9ff4 | 76 |
| expr_153 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c9ff8 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c9ffc | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ca000 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x208, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7ca004 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ca004 | 81 |
| expr_163 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ca004 | 82 |
| expr_165 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ca004 | 83 |
| expr_167 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000002a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ca004 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7ca008 | 85 |
| expr_171 | ExprNode | None (ram, 0x7c9f5c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ca008 | 86 |
| expr_173 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | return | 0x7ca024 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ca024 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9f4c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c9f54 | (unique, 0x23700, 8) = copy((const, 0xdc7fd0, 8)) | (unique, 0x23700, 8) | (const, 0xdc7fd0, 8) | inferred |
| 2 | 0x7c9f58 | (unique, 0x100000f2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000f2, 8) | (register, 0x4098, 8) | inferred |
| 3 | 0x7c9f5c | (register, 0x4098, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4098, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 4 | 0x7c9f5c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7c9f5c | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 6 | 0x7c9f60 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 7 | 0x7c9f60 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 8 | 0x7c9f60 | (unique, 0x100000a2, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 9 | 0x7c9f60 | (register, 0x40c8, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x81, 8)) | (register, 0x40c8, 8) | (unique, 0x100000a2, 8), (const, 0x81, 8) | inferred |
| 10 | 0x7c9f64 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7c9f64 | if ((unique, 0x31500, 1)) goto (ram, 0x7c9ff4, 1) |  | (ram, 0x7c9ff4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7c9f6c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 13 | 0x7c9f6c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 14 | 0x7c9f6c | (unique, 0x100000b2, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 15 | 0x7c9f6c | (register, 0x40d0, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x84, 8)) | (register, 0x40d0, 8) | (unique, 0x100000b2, 8), (const, 0x84, 8) | inferred |
| 16 | 0x7c9f78 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 17 | 0x7c9f78 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 18 | 0x7c9f78 | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 19 | 0x7c9f78 | (register, 0x40d8, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x88, 8)) | (register, 0x40d8, 8) | (unique, 0x100000c2, 8), (const, 0x88, 8) | inferred |
| 20 | 0x7c9f80 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 21 | 0x7c9f80 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 22 | 0x7c9f80 | (unique, 0x100000d2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 23 | 0x7c9f80 | (register, 0x40e0, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8c, 8)) | (register, 0x40e0, 8) | (unique, 0x100000d2, 8), (const, 0x8c, 8) | inferred |
| 24 | 0x7c9f84 | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | exact |
| 25 | 0x7c9f88 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | exact |
| 26 | 0x7c9f90 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x7c9f90 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9fe4, 1) |  | (ram, 0x7c9fe4, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7c9f94 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x7c9f98 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7c9f98 | (unique, 0x10000102, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x10000102, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 31 | 0x7c9f98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7c9f98 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x7c9f98 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x7c9f98 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7c9f98 | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x7c9f98 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 37 | 0x7c9f98 | (unique, 0xe300, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8) | inferred |
| 38 | 0x7c9f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7c9f9c | if ((unique, 0x31600, 1)) goto (ram, 0x7c9fd0, 1) |  | (ram, 0x7c9fd0, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7c9fa0 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7c9fa0 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x73, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x73, 4) | inferred |
| 42 | 0x7c9fa4 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7c9fa4 | (unique, 0x1000010a, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x1000010a, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 44 | 0x7c9fa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x7c9fa4 | (unique, 0xe300, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010a, 8) | inferred |
| 46 | 0x7c9fa8 | (ram, 0xdcc31c, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc31c, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x7c9fac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7c9fac | if ((unique, 0x31600, 1)) goto (ram, 0x7c9fbc, 1) |  | (ram, 0x7c9fbc, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7c9fb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x7c9fb4 | (unique, 0x10000112, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 51 | 0x7c9fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7c9fb4 | (unique, 0xc200, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8) | inferred |
| 53 | 0x7c9fb8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x7c9fb8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x84, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x84, 4) | inferred |
| 55 | 0x7c9fbc | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7c9fbc | (unique, 0x1000011a, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x1000011a, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 57 | 0x7c9fbc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x7c9fbc | (unique, 0xe300, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8) | inferred |
| 59 | 0x7c9fc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 60 | 0x7c9fc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 61 | 0x7c9fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 62 | 0x7c9fcc | (ram, 0xdcc31c, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc31c, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7c9fd0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 64 | 0x7c9fd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x7c9fd0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x7c9fd0 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x7c9fd0 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 68 | 0x7c9fd4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 69 | 0x7c9fd8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 70 | 0x7c9fdc | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 71 | 0x7c9fe0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 72 | 0x7c9fe0 | if ((unique, 0x2400, 1)) goto (ram, 0x7c9f98, 1) |  | (ram, 0x7c9f98, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x7c9fe4 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 74 | 0x7c9fec | *((register, 0x40c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | exact |
| 75 | 0x7c9fec | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xc1, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xc1, 4) | inferred |
| 76 | 0x7c9ff4 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 77 | 0x7c9ff8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 78 | 0x7c9ffc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7ca000 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x208, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x208, 8) | exact |
| 80 | 0x7ca004 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x7ca004 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xdf, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xdf, 4) | inferred |
| 82 | 0x7ca004 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 83 | 0x7ca004 | (unique, 0x100000e2, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 84 | 0x7ca004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (const, 0x80, 8) | inferred |
| 85 | 0x7ca008 | if ((register, 0x108, 1)) goto (ram, 0x7c9f5c, 1) |  | (ram, 0x7c9f5c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7ca008 | (unique, 0x100000fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7ca024 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x7ca024 | (ram, 0xdcc31c, 1) = copy((ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9f20\n0x7c9f58"]
    BB1["Block 1\n0x7c9f5c\n0x7c9f64"]
    BB2["Block 2\n0x7c9f68\n0x7c9f90"]
    BB3["Block 3\n0x7c9f94\n0x7c9f94"]
    BB4["Block 4\n0x7c9f98\n0x7c9f9c"]
    BB5["Block 5\n0x7c9fa0\n0x7c9fac"]
    BB6["Block 6\n0x7c9fb0\n0x7c9fb8"]
    BB7["Block 7\n0x7c9fbc\n0x7c9fcc"]
    BB8["Block 8\n0x7c9fd0\n0x7c9fe0"]
    BB9["Block 9\n0x7c9fe4\n0x7c9fec"]
    BB10["Block 10\n0x7c9ff4\n0x7ca008"]
    BB11["Block 11\n0x7ca00c\n0x7ca024"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9f20 | 0x7c9f58 | 0 | 1 |
| 1 | 0x7c9f5c | 0x7c9f64 | 2 | 2 |
| 2 | 0x7c9f68 | 0x7c9f90 | 1 | 2 |
| 3 | 0x7c9f94 | 0x7c9f94 | 1 | 1 |
| 4 | 0x7c9f98 | 0x7c9f9c | 2 | 2 |
| 5 | 0x7c9fa0 | 0x7c9fac | 1 | 2 |
| 6 | 0x7c9fb0 | 0x7c9fb8 | 1 | 1 |
| 7 | 0x7c9fbc | 0x7c9fcc | 2 | 1 |
| 8 | 0x7c9fd0 | 0x7c9fe0 | 2 | 2 |
| 9 | 0x7c9fe4 | 0x7c9fec | 2 | 1 |
| 10 | 0x7c9ff4 | 0x7ca008 | 2 | 2 |
| 11 | 0x7ca00c | 0x7ca024 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9f20\n0x7c9f5b"]
    BB1["Block 1\n0x7c9f5c\n0x7c9f67"]
    BB2["Block 2\n0x7c9f68\n0x7c9f93"]
    BB3["Block 3\n0x7c9f94\n0x7c9f97"]
    BB4["Block 4\n0x7c9f98\n0x7c9f9f"]
    BB5["Block 5\n0x7c9fa0\n0x7c9faf"]
    BB6["Block 6\n0x7c9fb0\n0x7c9fbb"]
    BB7["Block 7\n0x7c9fbc\n0x7c9fcf"]
    BB8["Block 8\n0x7c9fd0\n0x7c9fe3"]
    BB9["Block 9\n0x7c9fe4\n0x7c9ff3"]
    BB10["Block 10\n0x7c9ff4\n0x7ca00b"]
    BB11["Block 11\n0x7ca00c\n0x7ca027"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9f20 | 0x7c9f5b | 15 |
| 1 | 0x7c9f5c | 0x7c9f67 | 3 |
| 2 | 0x7c9f68 | 0x7c9f93 | 11 |
| 3 | 0x7c9f94 | 0x7c9f97 | 1 |
| 4 | 0x7c9f98 | 0x7c9f9f | 2 |
| 5 | 0x7c9fa0 | 0x7c9faf | 4 |
| 6 | 0x7c9fb0 | 0x7c9fbb | 3 |
| 7 | 0x7c9fbc | 0x7c9fcf | 5 |
| 8 | 0x7c9fd0 | 0x7c9fe3 | 5 |
| 9 | 0x7c9fe4 | 0x7c9ff3 | 4 |
| 10 | 0x7c9ff4 | 0x7ca00b | 6 |
| 11 | 0x7ca00c | 0x7ca027 | 7 |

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

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `Shutdown` | `CMovingThings` | `0x32d860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7c9fa0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7c9fb8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ce0` | — | — | DATA | No | Yes |
| `0x32d86c` | CMovingThings::Shutdown | CMovingThings | COMPUTED_CALL | Yes | Yes |
| `0x886288` | — | — | INDIRECTION | No | Yes |
| `0x9098f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMovingThings::Shutdown | CMovingThings | WRITE | Yes | Yes |

## Class Context: `CMovingThings`

```mermaid
classDiagram
    class CMovingThings {
        undefined ?
        Init()
        Update()
        Render_BeforeClouds()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

