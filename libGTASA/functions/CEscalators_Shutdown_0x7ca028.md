# Function: `Shutdown`

> **Qualified Name:** `CEscalators::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ca028` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalators` |
| **Class** | `CEscalators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7ca028` .. `0x7ca12f` |

## Function Metadata

**Comment:**

fluff.cpp:3012
DWARF DIE: 1226123
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ca028
 * Qualified namespace: CEscalators
 * Class / struct (namespace): CEscalators
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long * | long
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* fluff.cpp:3012
   DWARF DIE: 1226123
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEscalators::Shutdown(void)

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
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline void SwitchOff(CEscalator * this) */
    if (aArray[lVar5].bActive != false) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 C@[???] */
      IVar2 = aArray[lVar5].NumNormalStepsNeeded;
      IVar3 = aArray[lVar5].NumBiggerStepsNeeded1;
      IVar4 = aArray[lVar5].NumBiggerStepsNeeded2;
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
            IVar2 = aArray[lVar5].NumNormalStepsNeeded;
            IVar3 = aArray[lVar5].NumBiggerStepsNeeded1;
            IVar4 = aArray[lVar5].NumBiggerStepsNeeded2;
            deletingEscalator = false;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 < IVar3 + IVar4 + IVar2);
      }
      aArray[lVar5].bActive = false;
    }
    lVar6 = lVar5 + 1;
    lVar7 = lVar7 + 0x208;
    aArray[lVar5].bUsed = false;
    lVar5 = lVar6;
  } while (lVar6 != 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ca054` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7ca05c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xdc7fd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7ca060` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 3 | `0x7ca064` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7ca064` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7ca064` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7ca068` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 7 | `0x7ca068` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ca068` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7ca068` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x100000a2, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ca06c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x7ca06c` | **CBRANCH** | `` | `(ram, 0x7ca0fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7ca074` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 13 | `0x7ca074` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ca074` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7ca074` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100000b2, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ca080` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 17 | `0x7ca080` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ca080` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7ca080` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100000c2, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ca088` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 21 | `0x7ca088` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ca088` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7ca088` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100000d2, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ca08c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | Integer addition |
| 25 | `0x7ca090` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x49300, 4)` | Integer addition |
| 26 | `0x7ca098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 27 | `0x7ca098` | **CBRANCH** | `` | `(ram, 0x7ca0ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7ca09c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7ca0a0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 30 | `0x7ca0a0` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 31 | `0x7ca0a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7ca0a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7ca0a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7ca0a0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7ca0a0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7ca0a0` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7ca0a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 38 | `0x7ca0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7ca0a4` | **CBRANCH** | `` | `(ram, 0x7ca0d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7ca0a8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7ca0a8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ca0ac` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 43 | `0x7ca0ac` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 44 | `0x7ca0ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x7ca0ac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 46 | `0x7ca0b0` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x7ca0b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x7ca0b4` | **CBRANCH** | `` | `(ram, 0x7ca0c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7ca0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 50 | `0x7ca0bc` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x7ca0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x7ca0bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 53 | `0x7ca0c0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x7ca0c0` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ca0c4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer multiplication |
| 56 | `0x7ca0c4` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(register, 0x40b8, 8), (unique, 0xda00, 8)` | Integer addition |
| 57 | `0x7ca0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x7ca0c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 59 | `0x7ca0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 60 | `0x7ca0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 61 | `0x7ca0d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 62 | `0x7ca0d4` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7ca0d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer addition |
| 64 | `0x7ca0d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7ca0d8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7ca0d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7ca0d8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7ca0dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x7ca0e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Integer addition |
| 70 | `0x7ca0e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7ca0e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 72 | `0x7ca0e8` | **CBRANCH** | `` | `(ram, 0x7ca0a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7ca0ec` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7ca0f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x7ca0f4` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ca0fc` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7ca100` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x7ca104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 79 | `0x7ca108` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x208, 8)` | Integer addition |
| 80 | `0x7ca10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x7ca10c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ca10c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xdc7f18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ca10c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7ca10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e2, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ca110` | **CBRANCH** | `` | `(ram, 0x7ca064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7ca110` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x7ca12c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x7ca12c` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |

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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (register, 0x4048, 4) | 0x7ca0a0 | MULTIEQUAL@0x7ca0d8 |
| IVar3 | (register, 0x4048, 4) | 0x7ca0d8 | MULTIEQUAL@0x7ca0a0, INT_ADD@0x7ca0d8 |
| IVar2 | (register, 0x4040, 4) | 0x7ca0a0 | MULTIEQUAL@0x7ca0d8 |
| IVar2 | (register, 0x4040, 4) | 0x7ca0d8 | MULTIEQUAL@0x7ca0a0, INT_ADD@0x7ca0e0 |
| lVar5 | (register, 0x4098, 8) | 0x7ca064 | PTRADD@0x7ca068, PTRADD@0x7ca074, PTRADD@0x7ca080, PTRADD@0x7ca088, INT_ADD@0x7ca100, P... |
| IVar4 | (register, 0x4050, 4) | 0x7ca0a0 | MULTIEQUAL@0x7ca0d8 |
| IVar4 | (register, 0x4050, 4) | 0x7ca0d8 | MULTIEQUAL@0x7ca0a0, INT_ADD@0x7ca0d8 |
| lVar7 | (register, 0x40b8, 8) | 0x7ca064 | INT_ADD@0x7ca0a0, INT_ADD@0x7ca0ac, INT_ADD@0x7ca0c4, INT_ADD@0x7ca108 |
| lVar6 | (register, 0x40a0, 8) | 0x7ca0a0 | INT_MULT@0x7ca0a0, INT_MULT@0x7ca0ac, INT_MULT@0x7ca0c4, INT_ADD@0x7ca0dc |

### SSA Def-Use Graph

Nodes: 24 | Edges: 69

## Decompiler AST

Nodes: 191 | Edges: 190

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ca028 | — |
| block_1 | BlockNode | B1 | 0x7ca064 | — |
| block_2 | BlockNode | B2 | 0x7ca070 | — |
| block_3 | BlockNode | B3 | 0x7ca09c | — |
| block_4 | BlockNode | B4 | 0x7ca0a0 | — |
| block_5 | BlockNode | B5 | 0x7ca0a8 | — |
| block_6 | BlockNode | B6 | 0x7ca0b8 | — |
| block_7 | BlockNode | B7 | 0x7ca0c4 | — |
| block_8 | BlockNode | B8 | 0x7ca0d8 | — |
| block_9 | BlockNode | B9 | 0x7ca0ec | — |
| block_10 | BlockNode | B10 | 0x7ca0fc | — |
| block_11 | BlockNode | B11 | 0x7ca114 | — |
| stmt_0 | StmtNode | assignment | 0x7ca054 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ca05c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (const, 0xdc7fd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ca060 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ca064 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ca064 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ca064 | 5 |
| expr_11 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7ca068 | 6 |
| expr_13 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ca068 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ca068 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000003a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x7ca068 | 9 |
| expr_19 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000a2, 8), (const, 0x81, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ca06c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7ca06c | 11 |
| expr_23 | ExprNode | None (ram, 0x7ca0fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7ca074 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ca074 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ca074 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000004a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x7ca074 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (unique, 0x100000b2, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7ca080 | 16 |
| expr_33 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ca080 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ca080 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000005a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x7ca080 | 19 |
| expr_39 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000c2, 8), (const, 0x88, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7ca088 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ca088 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ca088 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x1000006a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x7ca088 | 23 |
| expr_47 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000d2, 8), (const, 0x8c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ca08c | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x49300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ca090 | 25 |
| expr_51 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x49300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ca098 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7ca098 | 27 |
| expr_55 | ExprNode | None (ram, 0x7ca0ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ca09c | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ca0a0 | 29 |
| expr_59 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ca0a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000102, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7ca0a0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ca0a0 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ca0a0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ca0a0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x49300, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ca0a0 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x49300, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ca0a0 | 36 |
| expr_73 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ca0a0 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ca0a4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7ca0a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7ca0d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7ca0a8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ca0a8 | 41 |
| expr_83 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ca0ac | 42 |
| expr_85 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ca0ac | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7ca0ac | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ca0ac | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ca0b0 | 46 |
| expr_93 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ca0b4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x7ca0b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7ca0c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7ca0b8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ca0bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7ca0bc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ca0bc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7ca0c0 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ca0c0 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ca0c4 | 55 |
| expr_111 | ExprNode | (unique, 0xda00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ca0c4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40b8, 8), (unique, 0xda00, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7ca0c4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ca0c4 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_118 | StmtNode | load | 0x7ca0c8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7ca0cc | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7ca0d0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ca0d4 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc31c, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ca0d8 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ca0d8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ca0d8 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ca0d8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ca0d8 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ca0dc | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ca0e0 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ca0e4 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ca0e8 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7ca0e8 | 72 |
| expr_145 | ExprNode | None (ram, 0x7ca0a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ca0ec | 73 |
| expr_147 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_148 | StmtNode | store | 0x7ca0f4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ca0f4 | 75 |
| expr_151 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xc1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ca0fc | 76 |
| expr_153 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ca100 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ca104 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ca108 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x208, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7ca10c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ca10c | 81 |
| expr_163 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0xdf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ca10c | 82 |
| expr_165 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xdc7f18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ca10c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x1000002a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ca10c | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e2, 8), (const, 0x80, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7ca110 | 85 |
| expr_171 | ExprNode | None (ram, 0x7ca064, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ca110 | 86 |
| expr_173 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | return | 0x7ca12c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ca12c | 88 |
| expr_177 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ca054 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7ca05c | (unique, 0x23700, 8) = copy((const, 0xdc7fd0, 8)) | (unique, 0x23700, 8) | (const, 0xdc7fd0, 8) | inferred |
| 2 | 0x7ca060 | (unique, 0x100000f2, 8) = copy((register, 0x4098, 8)) | (unique, 0x100000f2, 8) | (register, 0x4098, 8) | inferred |
| 3 | 0x7ca064 | (register, 0x4098, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4098, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 4 | 0x7ca064 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7ca064 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 6 | 0x7ca068 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 7 | 0x7ca068 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 8 | 0x7ca068 | (unique, 0x100000a2, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000003a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 9 | 0x7ca068 | (register, 0x40c8, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x81, 8)) | (register, 0x40c8, 8) | (unique, 0x100000a2, 8), (const, 0x81, 8) | inferred |
| 10 | 0x7ca06c | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7ca06c | if ((unique, 0x31500, 1)) goto (ram, 0x7ca0fc, 1) |  | (ram, 0x7ca0fc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7ca074 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 13 | 0x7ca074 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 14 | 0x7ca074 | (unique, 0x100000b2, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000004a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 15 | 0x7ca074 | (register, 0x40d0, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x84, 8)) | (register, 0x40d0, 8) | (unique, 0x100000b2, 8), (const, 0x84, 8) | inferred |
| 16 | 0x7ca080 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 17 | 0x7ca080 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 18 | 0x7ca080 | (unique, 0x100000c2, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000005a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 19 | 0x7ca080 | (register, 0x40d8, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x88, 8)) | (register, 0x40d8, 8) | (unique, 0x100000c2, 8), (const, 0x88, 8) | inferred |
| 20 | 0x7ca088 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 21 | 0x7ca088 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 22 | 0x7ca088 | (unique, 0x100000d2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000d2, 8) | (unique, 0x1000006a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 23 | 0x7ca088 | (register, 0x40e0, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8c, 8)) | (register, 0x40e0, 8) | (unique, 0x100000d2, 8), (const, 0x8c, 8) | inferred |
| 24 | 0x7ca08c | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | exact |
| 25 | 0x7ca090 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x49300, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x49300, 4) | exact |
| 26 | 0x7ca098 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x7ca098 | if ((unique, 0x2400, 1)) goto (ram, 0x7ca0ec, 1) |  | (ram, 0x7ca0ec, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7ca09c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x7ca0a0 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7ca0a0 | (unique, 0x10000102, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x10000102, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 31 | 0x7ca0a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7ca0a0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x7ca0a0 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x7ca0a0 | (register, 0x4048, 4) = phi((unique, 0x49300, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49300, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7ca0a0 | (register, 0x4050, 4) = phi((unique, 0x49300, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49300, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x7ca0a0 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 37 | 0x7ca0a0 | (unique, 0xe300, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8) | inferred |
| 38 | 0x7ca0a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ca0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7ca0d8, 1) |  | (ram, 0x7ca0d8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7ca0a8 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7ca0a8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x73, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x73, 4) | inferred |
| 42 | 0x7ca0ac | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7ca0ac | (unique, 0x1000010a, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x1000010a, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 44 | 0x7ca0ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x7ca0ac | (unique, 0xe300, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010a, 8) | inferred |
| 46 | 0x7ca0b0 | (ram, 0xdcc31c, 1) = copy((const, 0x1, 1)) | (ram, 0xdcc31c, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x7ca0b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ca0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7ca0c4, 1) |  | (ram, 0x7ca0c4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x7ca0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 50 | 0x7ca0bc | (unique, 0x10000112, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 51 | 0x7ca0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x7ca0bc | (unique, 0xc200, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8) | inferred |
| 53 | 0x7ca0c0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x7ca0c0 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x84, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x84, 4) | inferred |
| 55 | 0x7ca0c4 | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7ca0c4 | (unique, 0x1000011a, 8) = (register, 0x40b8, 8) + (unique, 0xda00, 8) | (unique, 0x1000011a, 8) | (register, 0x40b8, 8), (unique, 0xda00, 8) | exact |
| 57 | 0x7ca0c4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 58 | 0x7ca0c4 | (unique, 0xe300, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8) | inferred |
| 59 | 0x7ca0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 60 | 0x7ca0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 61 | 0x7ca0d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 62 | 0x7ca0d4 | (ram, 0xdcc31c, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc31c, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7ca0d8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | exact |
| 64 | 0x7ca0d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x7ca0d8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 66 | 0x7ca0d8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 67 | 0x7ca0d8 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 68 | 0x7ca0dc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 69 | 0x7ca0e0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4040, 4) | exact |
| 70 | 0x7ca0e4 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 71 | 0x7ca0e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 72 | 0x7ca0e8 | if ((unique, 0x2400, 1)) goto (ram, 0x7ca0a0, 1) |  | (ram, 0x7ca0a0, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x7ca0ec | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 74 | 0x7ca0f4 | *((register, 0x40c8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 1) | exact |
| 75 | 0x7ca0f4 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xc1, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xc1, 4) | inferred |
| 76 | 0x7ca0fc | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 77 | 0x7ca100 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 78 | 0x7ca104 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 79 | 0x7ca108 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x208, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x208, 8) | exact |
| 80 | 0x7ca10c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 81 | 0x7ca10c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0xdf, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0xdf, 4) | inferred |
| 82 | 0x7ca10c | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7f18, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xdc7f18, 8) | inferred |
| 83 | 0x7ca10c | (unique, 0x100000e2, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8)) | (unique, 0x100000e2, 8) | (unique, 0x1000002a, 8), (register, 0x4098, 8), (const, 0x208, 8) | inferred |
| 84 | 0x7ca10c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e2, 8), (const, 0x80, 8) | inferred |
| 85 | 0x7ca110 | if ((register, 0x108, 1)) goto (ram, 0x7ca064, 1) |  | (ram, 0x7ca064, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7ca110 | (unique, 0x100000fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x7ca12c | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x7ca12c | (ram, 0xdcc31c, 1) = copy((ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1) | inferred |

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
    BB0["Block 0\n0x7ca028\n0x7ca060"]
    BB1["Block 1\n0x7ca064\n0x7ca06c"]
    BB2["Block 2\n0x7ca070\n0x7ca098"]
    BB3["Block 3\n0x7ca09c\n0x7ca09c"]
    BB4["Block 4\n0x7ca0a0\n0x7ca0a4"]
    BB5["Block 5\n0x7ca0a8\n0x7ca0b4"]
    BB6["Block 6\n0x7ca0b8\n0x7ca0c0"]
    BB7["Block 7\n0x7ca0c4\n0x7ca0d4"]
    BB8["Block 8\n0x7ca0d8\n0x7ca0e8"]
    BB9["Block 9\n0x7ca0ec\n0x7ca0f4"]
    BB10["Block 10\n0x7ca0fc\n0x7ca110"]
    BB11["Block 11\n0x7ca114\n0x7ca12c"]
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
| 0 | 0x7ca028 | 0x7ca060 | 0 | 1 |
| 1 | 0x7ca064 | 0x7ca06c | 2 | 2 |
| 2 | 0x7ca070 | 0x7ca098 | 1 | 2 |
| 3 | 0x7ca09c | 0x7ca09c | 1 | 1 |
| 4 | 0x7ca0a0 | 0x7ca0a4 | 2 | 2 |
| 5 | 0x7ca0a8 | 0x7ca0b4 | 1 | 2 |
| 6 | 0x7ca0b8 | 0x7ca0c0 | 1 | 1 |
| 7 | 0x7ca0c4 | 0x7ca0d4 | 2 | 1 |
| 8 | 0x7ca0d8 | 0x7ca0e8 | 2 | 2 |
| 9 | 0x7ca0ec | 0x7ca0f4 | 2 | 1 |
| 10 | 0x7ca0fc | 0x7ca110 | 2 | 2 |
| 11 | 0x7ca114 | 0x7ca12c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7ca028\n0x7ca063"]
    BB1["Block 1\n0x7ca064\n0x7ca06f"]
    BB2["Block 2\n0x7ca070\n0x7ca09b"]
    BB3["Block 3\n0x7ca09c\n0x7ca09f"]
    BB4["Block 4\n0x7ca0a0\n0x7ca0a7"]
    BB5["Block 5\n0x7ca0a8\n0x7ca0b7"]
    BB6["Block 6\n0x7ca0b8\n0x7ca0c3"]
    BB7["Block 7\n0x7ca0c4\n0x7ca0d7"]
    BB8["Block 8\n0x7ca0d8\n0x7ca0eb"]
    BB9["Block 9\n0x7ca0ec\n0x7ca0fb"]
    BB10["Block 10\n0x7ca0fc\n0x7ca113"]
    BB11["Block 11\n0x7ca114\n0x7ca12f"]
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
| 0 | 0x7ca028 | 0x7ca063 | 15 |
| 1 | 0x7ca064 | 0x7ca06f | 3 |
| 2 | 0x7ca070 | 0x7ca09b | 11 |
| 3 | 0x7ca09c | 0x7ca09f | 1 |
| 4 | 0x7ca0a0 | 0x7ca0a7 | 2 |
| 5 | 0x7ca0a8 | 0x7ca0b7 | 4 |
| 6 | 0x7ca0b8 | 0x7ca0c3 | 3 |
| 7 | 0x7ca0c4 | 0x7ca0d7 | 5 |
| 8 | 0x7ca0d8 | 0x7ca0eb | 5 |
| 9 | 0x7ca0ec | 0x7ca0fb | 4 |
| 10 | 0x7ca0fc | 0x7ca113 | 6 |
| 11 | 0x7ca114 | 0x7ca12f | 7 |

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
    Remove_callee["Remove"]
    Shutdown -->|"call"| Remove_callee
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7ca0a8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7ca0c0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886290` | — | — | INDIRECTION | No | Yes |
| `0x909928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEscalators::Shutdown | CEscalators | WRITE | Yes | Yes |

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

