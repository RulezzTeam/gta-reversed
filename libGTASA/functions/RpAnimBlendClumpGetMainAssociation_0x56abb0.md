# Function: `RpAnimBlendClumpGetMainAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56abb0` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpGetMainAssociation(RpClump * pClump, CAnimBlendAssociation * * pp2ndAnim, float * pBlendVal2nd)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x56abb0` .. `0x56ac7f` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:594
DWARF DIE: 85cd88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56abb0
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpGetMainAssociation(RpClump * pClump, CAnimBlendAssociation * * pp2ndAnim, float * pBlendVal2nd)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: float * | float
 * TYPE: CAnimBlendAssociation * * | CAnimBlendAssociation
 * TYPE: long * | long
 */

/* RpAnimBlendClump.cpp:594
   DWARF DIE: 85cd88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CAnimBlendAssociation *
RpAnimBlendClumpGetMainAssociation
          (RpClump *pClump,CAnimBlendAssociation **pp2ndAnim,float *pBlendVal2nd)

{
  CAnimBlendAssociation *pCVar1;
  long *plVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float HighestVal2nd@[???]
                       Unresolved local var: float HighestVal@[???]
                       Unresolved local var: ListLink * pList@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: CAnimBlendAssociation * pHighestAnim2nd@[???]
                       Unresolved local var: CAnimBlendAssociation * pHighestAnim@[???] */
  plVar2 = (long *)**(undefined8 **)(&(pClump->object).type + ClumpOffset);
  if (plVar2 == (long *)0x0) {
    pCVar3 = (CAnimBlendAssociation *)0x0;
    pCVar1 = (CAnimBlendAssociation *)0x0;
    fVar5 = 0.0;
  }
  else {
    pCVar1 = (CAnimBlendAssociation *)0x0;
    pCVar3 = (CAnimBlendAssociation *)0x0;
    fVar6 = 0.0;
    fVar5 = 0.0;
    do {
      while ((*(byte *)((long)plVar2 + 0x3e) >> 4 & 1) != 0) {
LAB_0056ac04:
        plVar2 = (long *)*plVar2;
        if (plVar2 == (long *)0x0) goto joined_r0x0056ac78;
      }
      pCVar4 = (CAnimBlendAssociation *)(plVar2 + -1);
      fVar7 = *(float *)(plVar2 + 5);
      if (fVar6 < fVar7) {
        plVar2 = (long *)*plVar2;
        pCVar1 = pCVar3;
        fVar5 = fVar6;
        fVar6 = fVar7;
        pCVar3 = pCVar4;
      }
      else {
        if (fVar7 <= fVar5) goto LAB_0056ac04;
        plVar2 = (long *)*plVar2;
        pCVar1 = pCVar4;
        fVar5 = fVar7;
      }
    } while (plVar2 != (long *)0x0);
  }
joined_r0x0056ac78:
  if (pp2ndAnim != (CAnimBlendAssociation **)0x0) {
    *pp2ndAnim = pCVar1;
  }
  if (pBlendVal2nd != (float *)0x0) {
    *pBlendVal2nd = fVar5;
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56abb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56abbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 2 | `0x56abbc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56abbc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56abbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x56abbc` | **CAST** | `(unique, 0x10000116, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x56abc0` | **LOAD** | `(unique, 0x1000011e, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 7 | `0x56abc0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 8 | `0x56abc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x56abc4` | **CBRANCH** | `` | `(ram, 0x56ac58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56abc8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x56abcc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x56abd0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x56abd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x56abe4` | **INT_ADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x3e, 8)` | Integer addition |
| 15 | `0x56abe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x56abe4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x100000c1, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x56abe4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100000cd, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x56abe4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100000c9, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56abe4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100000d6, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x56abe4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100000da, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x56abe4` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 22 | `0x56abe4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 23 | `0x56abe8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000045, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x56abe8` | **CBRANCH** | `` | `(ram, 0x56ac04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56abe8` | **INT_RIGHT** | `(unique, 0x10000044, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x56abe8` | **INT_AND** | `(unique, 0x10000045, 1)` | `(unique, 0x10000044, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x56abec` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x56abec` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 29 | `0x56abf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 30 | `0x56abf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56abf0` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x56abf8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 33 | `0x56abf8` | **CBRANCH** | `` | `(ram, 0x56ac24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x56ac00` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 35 | `0x56ac00` | **CBRANCH** | `` | `(ram, 0x56ac10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x56ac04` | **LOAD** | `(unique, 0x10000156, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 37 | `0x56ac04` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 38 | `0x56ac08` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x56ac08` | **CBRANCH** | `` | `(ram, 0x56abe4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x56ac10` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 41 | `0x56ac10` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 42 | `0x56ac1c` | **INT_NOTEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x56ac1c` | **CBRANCH** | `` | `(ram, 0x56abe4, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 44 | `0x56ac1c` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000e6, 8), (unique, 0x100000ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x56ac1c` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x56ac1c` | **MULTIEQUAL** | `(unique, 0x100000cd, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x56ac1c` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000fe, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x56ac1c` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(unique, 0x10000106, 8), (unique, 0x1000010e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x56ac1c` | **COPY** | `(unique, 0x100000e6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 50 | `0x56ac1c` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 51 | `0x56ac1c` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 52 | `0x56ac1c` | **COPY** | `(unique, 0x10000106, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 53 | `0x56ac24` | **LOAD** | `(unique, 0x10000146, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 54 | `0x56ac24` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 55 | `0x56ac30` | **COPY** | `(unique, 0x100000ee, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 56 | `0x56ac30` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 57 | `0x56ac30` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 58 | `0x56ac30` | **COPY** | `(unique, 0x1000010e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 59 | `0x56ac48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a2, 8)` | Store value to memory address |
| 60 | `0x56ac48` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56ac4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x56ac4c` | **CBRANCH** | `` | `(ram, 0x56ac54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x56ac4c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x56ac50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000aa, 4)` | Store value to memory address |
| 65 | `0x56ac50` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x56ac54` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000af, 8)` | Return from current function |
| 67 | `0x56ac54` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 68 | `0x56ac54` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x56ac58` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x56ac5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x56ac60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x56ac78` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x56ac78` | **CBRANCH** | `` | `(ram, 0x56ac48, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 74 | `0x56ac78` | **MULTIEQUAL** | `(unique, 0x100000a2, 8)` | `(unique, 0x100000c1, 8), (register, 0x4040, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x56ac78` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000c9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x56ac78` | **MULTIEQUAL** | `(unique, 0x100000af, 8)` | `(unique, 0x100000da, 8), (register, 0x4000, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 426 | 426 | 0 |
| pBlendVal2nd | (register, 0x4010, 8) | ? | — | 97 | 100 | 3 |
| pp2ndAnim | (register, 0x4008, 8) | ? | — | 96 | 117 | 21 |
| pCVar3 | (unique, 0x100000af, 8) | ? | — | 102 | 449 | 347 |
| pCVar3 | (unique, 0x100000da, 8) | ? | — | 425 | 465 | 40 |
| pCVar3 | (unique, 0x10000106, 8) | ? | — | 465 | 476 | 11 |
| pCVar3 | (unique, 0x1000010e, 8) | ? | — | 465 | 477 | 12 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 127 | 449 | 322 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 425 | 476 | 51 |
| pCVar3 | (register, 0x4050, 8) | ? | — | 16 | 425 | 409 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 470 | 482 | 12 |
| pCVar1 | (unique, 0x100000a2, 8) | ? | — | 96 | 446 | 350 |
| pCVar1 | (unique, 0x100000c1, 8) | ? | — | 265 | 460 | 195 |
| pCVar1 | (unique, 0x100000e6, 8) | ? | — | 460 | 470 | 10 |
| pCVar1 | (unique, 0x100000ee, 8) | ? | — | 460 | 471 | 11 |
| pCVar1 | (register, 0x4018, 8) | ? | — | 265 | 446 | 181 |
| pCVar1 | (register, 0x4018, 8) | ? | — | 15 | 265 | 250 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 128 | 446 | 318 |
| plVar2 | (unique, 0x100000cd, 8) | ? | — | 109 | 462 | 353 |
| plVar2 | (register, 0x4048, 8) | ? | — | 84 | 480 | 396 |
| plVar2 | (register, 0x4048, 8) | ? | — | 85 | 486 | 401 |
| plVar2 | (register, 0x4048, 8) | ? | — | 13 | 479 | 466 |
| plVar2 | (register, 0x4048, 8) | ? | — | 462 | 485 | 23 |
| plVar2 | (register, 0x4048, 8) | ? | — | 462 | 484 | 22 |
| fVar7 | (register, 0x5020, 4) | ? | — | 46 | 475 | 429 |
| fVar5 | (unique, 0x100000aa, 4) | ? | — | 100 | 447 | 347 |
| fVar5 | (unique, 0x100000c9, 4) | ? | — | 373 | 461 | 88 |
| fVar5 | (unique, 0x100000f6, 4) | ? | — | 461 | 472 | 11 |
| fVar5 | (unique, 0x100000fa, 4) | ? | — | 461 | 473 | 12 |
| fVar5 | (register, 0x5000, 4) | ? | — | 292 | 373 | 81 |
| fVar5 | (register, 0x5000, 4) | ? | — | 378 | 447 | 69 |
| fVar5 | (register, 0x5040, 4) | ? | — | 81 | 447 | 366 |
| fVar6 | (unique, 0x100000d6, 4) | ? | — | 424 | 464 | 40 |
| fVar6 | (unique, 0x100000fe, 4) | ? | — | 464 | 474 | 10 |
| fVar6 | (unique, 0x10000102, 4) | ? | — | 464 | 475 | 11 |
| fVar6 | (register, 0x5020, 4) | ? | — | 65 | 474 | 409 |
| fVar6 | (register, 0x5020, 4) | ? | — | 18 | 424 | 406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| pBlendVal2nd | float * | 1 |
| pp2ndAnim | CAnimBlendAssociation * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CAnimBlendAssociation * | (unique, 0x100000af, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x100000af, 8) | 0x56ac78 | RETURN@0x56ac54 |
| pCVar3 | (unique, 0x100000da, 8) | 0x56ac1c | MULTIEQUAL@0x56abe4, MULTIEQUAL@0x56ac78 |
| pCVar3 | (register, 0x4050, 8) | 0x56abe4 | MULTIEQUAL@0x56abe4, COPY@0x56ac30, COPY@0x56ac1c, MULTIEQUAL@0x56ac78 |
| pCVar1 | (unique, 0x100000a2, 8) | 0x56ac78 | STORE@0x56ac48 |
| pCVar1 | (unique, 0x100000c1, 8) | 0x56ac1c | MULTIEQUAL@0x56abe4, MULTIEQUAL@0x56ac78 |
| pCVar1 | (register, 0x4018, 8) | 0x56abe4 | MULTIEQUAL@0x56abe4, MULTIEQUAL@0x56ac78 |
| plVar2 | (unique, 0x100000cd, 8) | 0x56ac1c | MULTIEQUAL@0x56abe4, INT_NOTEQUAL@0x56ac1c |
| plVar2 | (register, 0x4048, 8) | 0x56abe4 | CAST@0x56abe4, PTRADD@0x56abec, PTRADD@0x56abf0, LOAD@0x56ac24, LOAD@0x56ac10, LOAD@0x5... |
| fVar5 | (unique, 0x100000aa, 4) | 0x56ac78 | STORE@0x56ac50 |
| fVar5 | (unique, 0x100000c9, 4) | 0x56ac1c | MULTIEQUAL@0x56abe4, MULTIEQUAL@0x56ac78 |
| fVar5 | (register, 0x5040, 4) | 0x56abe4 | MULTIEQUAL@0x56abe4, FLOAT_LESSEQUAL@0x56ac00, MULTIEQUAL@0x56ac78 |
| fVar6 | (unique, 0x100000d6, 4) | 0x56ac1c | MULTIEQUAL@0x56abe4 |
| fVar6 | (register, 0x5020, 4) | 0x56abe4 | MULTIEQUAL@0x56abe4, FLOAT_LESS@0x56abf8, COPY@0x56ac30, COPY@0x56ac1c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 97

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56abb0 | — |
| block_1 | BlockNode | B1 | 0x56abc8 | — |
| block_2 | BlockNode | B2 | 0x56abe4 | — |
| block_3 | BlockNode | B3 | 0x56abec | — |
| block_4 | BlockNode | B4 | 0x56ac24 | — |
| block_5 | BlockNode | B5 | 0x56abfc | — |
| block_6 | BlockNode | B6 | 0x56ac10 | — |
| block_7 | BlockNode | B7 | 0x56ac1c | — |
| block_8 | BlockNode | B8 | 0x56ac04 | — |
| block_9 | BlockNode | B9 | 0x56ac58 | — |
| block_10 | BlockNode | B10 | 0x56ac78 | — |
| block_11 | BlockNode | B11 | 0x56ac48 | — |
| block_12 | BlockNode | B12 | 0x56ac4c | — |
| block_13 | BlockNode | B13 | 0x56ac50 | — |
| block_14 | BlockNode | B14 | 0x56ac54 | — |
| stmt_0 | StmtNode | assignment | 0x56abb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x56abbc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56abbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56abbc | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56abbc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x56abbc | 5 |
| expr_11 | ExprNode | (unique, 0x10000116, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56abc0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011e, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56abc0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56abc4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56abc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x56ac58, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56abc8 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56abcc | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56abd0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56abd4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56abe4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x3e, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56abe4 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56abe4 | 16 |
| expr_33 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (unique, 0x100000c1, 8), (regist... | — | — |
| stmt_34 | StmtNode | assignment | 0x56abe4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x100000cd, 8), (regist... | — | — |
| stmt_36 | StmtNode | assignment | 0x56abe4 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x100000c9, 4), (regist... | — | — |
| stmt_38 | StmtNode | assignment | 0x56abe4 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100000d6, 4), (regist... | — | — |
| stmt_40 | StmtNode | assignment | 0x56abe4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100000da, 8), (regist... | — | — |
| stmt_42 | StmtNode | assignment | 0x56abe4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000126, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56abe4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56abe8 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000045, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x56abe8 | 24 |
| expr_49 | ExprNode | None (ram, 0x56ac04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56abe8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x56abe8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000045, 1) (unique, 0x10000044, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x56abec | 27 |
| expr_55 | ExprNode | (unique, 0x10000136, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x56abec | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (unique, 0x10000136, 8) | — | — |
| stmt_58 | StmtNode | load | 0x56abf0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56abf0 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56abf0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56abf8 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x56abf8 | 33 |
| expr_67 | ExprNode | None (ram, 0x56ac24, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56ac00 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x56ac00 | 35 |
| expr_71 | ExprNode | None (ram, 0x56ac10, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | load | 0x56ac04 | 36 |
| expr_73 | ExprNode | (unique, 0x10000156, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56ac04 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x10000156, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56ac08 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x56ac08 | 39 |
| expr_79 | ExprNode | None (ram, 0x56abe4, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | load | 0x56ac10 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ac10 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56ac1c | 42 |
| expr_85 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x56ac1c | 43 |
| expr_87 | ExprNode | None (ram, 0x56abe4, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x56ac1c | 44 |
| expr_89 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000e6, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56ac1c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c9, 4) (unique, 0x100000f6, 4), (unique, 0x100000fa, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56ac1c | 46 |
| expr_93 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x56ac1c | 47 |
| expr_95 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56ac1c | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000106, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56ac1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56ac1c | 50 |
| expr_101 | ExprNode | (unique, 0x100000f6, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56ac1c | 51 |
| expr_103 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56ac1c | 52 |
| expr_105 | ExprNode | (unique, 0x10000106, 8) (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | load | 0x56ac24 | 53 |
| expr_107 | ExprNode | (unique, 0x10000146, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56ac24 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x10000146, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x56ac30 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56ac30 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fa, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x56ac30 | 57 |
| expr_115 | ExprNode | (unique, 0x10000102, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56ac30 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | store | 0x56ac48 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56ac48 | 60 |
| expr_121 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56ac4c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x56ac4c | 62 |
| expr_125 | ExprNode | None (ram, 0x56ac54, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x56ac4c | 63 |
| expr_127 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_128 | StmtNode | store | 0x56ac50 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000aa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56ac50 | 65 |
| expr_131 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x64, 4) | — | — |
| stmt_132 | StmtNode | return | 0x56ac54 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (unique, 0x100000af, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56ac54 | 67 |
| expr_135 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x56ac54 | 68 |
| expr_137 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56ac58 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56ac5c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56ac60 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56ac78 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ae, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x56ac78 | 73 |
| expr_147 | ExprNode | None (ram, 0x56ac48, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x56ac78 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x100000c1, 8), (register, 0x4040, 8), (regi... | — | — |
| stmt_150 | StmtNode | assignment | 0x56ac78 | 75 |
| expr_151 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x100000c9, 4), (register, 0x5000, 4), (regi... | — | — |
| stmt_152 | StmtNode | assignment | 0x56ac78 | 76 |
| expr_153 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000da, 8), (register, 0x4000, 8), (regi... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56abb8 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56abbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 2 | 0x56abbc | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x56abbc | (unique, 0x1000008b, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56abbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x56abbc | (unique, 0x10000116, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000116, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x56abc0 | (unique, 0x1000011e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000011e, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 7 | 0x56abc0 | (register, 0x4048, 8) = cast((unique, 0x1000011e, 8)) | (register, 0x4048, 8) | (unique, 0x1000011e, 8) | inferred |
| 8 | 0x56abc4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56abc4 | if ((unique, 0x31600, 1)) goto (ram, 0x56ac58, 1) |  | (ram, 0x56ac58, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56abc8 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x56abcc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x56abd0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x56abd4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x56abe4 | (unique, 0x1000012e, 8) = (unique, 0x10000126, 8) + (const, 0x3e, 8) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x3e, 8) | exact |
| 15 | 0x56abe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x56abe4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x100000c1, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x100000c1, 8), (register, 0x4018, 8) | inferred |
| 17 | 0x56abe4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x100000cd, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x100000cd, 8), (register, 0x4048, 8) | inferred |
| 18 | 0x56abe4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (unique, 0x100000c9, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100000c9, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x56abe4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (unique, 0x100000d6, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100000d6, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x56abe4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x100000da, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100000da, 8), (register, 0x4050, 8) | inferred |
| 21 | 0x56abe4 | (unique, 0x10000126, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000126, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x56abe4 | (unique, 0xbc00, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8) | inferred |
| 23 | 0x56abe8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000045, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000045, 1), (const, 0x0, 1) | inferred |
| 24 | 0x56abe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x56ac04, 1) |  | (ram, 0x56ac04, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x56abe8 | (unique, 0x10000044, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000044, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 26 | 0x56abe8 | (unique, 0x10000045, 1) = int_and((unique, 0x10000044, 1), (const, 0x1, 1)) | (unique, 0x10000045, 1) | (unique, 0x10000044, 1), (const, 0x1, 1) | inferred |
| 27 | 0x56abec | (unique, 0x10000136, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000136, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 28 | 0x56abec | (register, 0x4050, 8) = cast((unique, 0x10000136, 8)) | (register, 0x4050, 8) | (unique, 0x10000136, 8) | inferred |
| 29 | 0x56abf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 30 | 0x56abf0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x56abf0 | (unique, 0x1000013e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x56abf8 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x56abf8 | if ((unique, 0x2800, 1)) goto (ram, 0x56ac24, 1) |  | (ram, 0x56ac24, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x56ac00 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x56ac00 | if ((unique, 0x2800, 1)) goto (ram, 0x56ac10, 1) |  | (ram, 0x56ac10, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x56ac04 | (unique, 0x10000156, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000156, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 37 | 0x56ac04 | (register, 0x4048, 8) = cast((unique, 0x10000156, 8)) | (register, 0x4048, 8) | (unique, 0x10000156, 8) | inferred |
| 38 | 0x56ac08 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x56ac08 | if ((unique, 0x31400, 1)) goto (ram, 0x56abe4, 1) |  | (ram, 0x56abe4, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x56ac10 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 41 | 0x56ac10 | (register, 0x4048, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4048, 8) | (unique, 0x1000014e, 8) | inferred |
| 42 | 0x56ac1c | (unique, 0x100000d5, 1) = int_notequal((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 1) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x56ac1c | if ((unique, 0x100000d5, 1)) goto (ram, 0x56abe4, 1) |  | (ram, 0x56abe4, 1), (unique, 0x100000d5, 1) | inferred |
| 44 | 0x56ac1c | (unique, 0x100000c1, 8) = phi((unique, 0x100000e6, 8), (unique, 0x100000ee, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000e6, 8), (unique, 0x100000ee, 8) | inferred |
| 45 | 0x56ac1c | (unique, 0x100000c9, 4) = phi((unique, 0x100000f6, 4), (unique, 0x100000fa, 4)) | (unique, 0x100000c9, 4) | (unique, 0x100000f6, 4), (unique, 0x100000fa, 4) | inferred |
| 46 | 0x56ac1c | (unique, 0x100000cd, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100000cd, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x56ac1c | (unique, 0x100000d6, 4) = phi((unique, 0x100000fe, 4), (unique, 0x10000102, 4)) | (unique, 0x100000d6, 4) | (unique, 0x100000fe, 4), (unique, 0x10000102, 4) | inferred |
| 48 | 0x56ac1c | (unique, 0x100000da, 8) = phi((unique, 0x10000106, 8), (unique, 0x1000010e, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000106, 8), (unique, 0x1000010e, 8) | inferred |
| 49 | 0x56ac1c | (unique, 0x100000e6, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000e6, 8) | (register, 0x4050, 8) | inferred |
| 50 | 0x56ac1c | (unique, 0x100000f6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000f6, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x56ac1c | (unique, 0x100000fe, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000fe, 4) | (register, 0x5020, 4) | inferred |
| 52 | 0x56ac1c | (unique, 0x10000106, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000106, 8) | (register, 0x4050, 8) | inferred |
| 53 | 0x56ac24 | (unique, 0x10000146, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000146, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 54 | 0x56ac24 | (register, 0x4048, 8) = cast((unique, 0x10000146, 8)) | (register, 0x4048, 8) | (unique, 0x10000146, 8) | inferred |
| 55 | 0x56ac30 | (unique, 0x100000ee, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000ee, 8) | (register, 0x4050, 8) | inferred |
| 56 | 0x56ac30 | (unique, 0x100000fa, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000fa, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x56ac30 | (unique, 0x10000102, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000102, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x56ac30 | (unique, 0x1000010e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000010e, 8) | (register, 0x4050, 8) | inferred |
| 59 | 0x56ac48 | *((register, 0x4008, 8)) = (unique, 0x100000a2, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100000a2, 8) | exact |
| 60 | 0x56ac48 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x60, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x60, 4) | inferred |
| 61 | 0x56ac4c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x56ac4c | if ((unique, 0x31600, 1)) goto (ram, 0x56ac54, 1) |  | (ram, 0x56ac54, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x56ac4c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 64 | 0x56ac50 | *((register, 0x4010, 8)) = (unique, 0x100000aa, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100000aa, 4) | exact |
| 65 | 0x56ac50 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x64, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x64, 4) | inferred |
| 66 | 0x56ac54 | return (unique, 0x100000af, 8) |  | (const, 0x0, 8), (unique, 0x100000af, 8) | inferred |
| 67 | 0x56ac54 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 68 | 0x56ac54 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 69 | 0x56ac58 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x56ac5c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x56ac60 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x56ac78 | (unique, 0x100000ae, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x56ac78 | if ((unique, 0x100000ae, 1)) goto (ram, 0x56ac48, 1) |  | (ram, 0x56ac48, 1), (unique, 0x100000ae, 1) | inferred |
| 74 | 0x56ac78 | (unique, 0x100000a2, 8) = phi((unique, 0x100000c1, 8), (register, 0x4040, 8), (register, 0x4018, 8)) | (unique, 0x100000a2, 8) | (unique, 0x100000c1, 8), (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 75 | 0x56ac78 | (unique, 0x100000aa, 4) = phi((unique, 0x100000c9, 4), (register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x100000aa, 4) | (unique, 0x100000c9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x56ac78 | (unique, 0x100000af, 8) = phi((unique, 0x100000da, 8), (register, 0x4000, 8), (register, 0x4050, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000da, 8), (register, 0x4000, 8), (register, 0x4050, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x56abb0\n0x56abc4"]
    BB1["Block 1\n0x56abc8\n0x56abd4"]
    BB2["Block 2\n0x56abe4\n0x56abe8"]
    BB3["Block 3\n0x56abec\n0x56abf8"]
    BB4["Block 4\n0x56ac24\n0x56ac30"]
    BB5["Block 5\n0x56abfc\n0x56ac00"]
    BB6["Block 6\n0x56ac10\n0x56ac1c"]
    BB7["Block 7\n0x56ac1c\n0x56ac1c"]
    BB8["Block 8\n0x56ac04\n0x56ac08"]
    BB9["Block 9\n0x56ac58\n0x56ac64"]
    BB10["Block 10\n0x56ac78\n0x56ac78"]
    BB11["Block 11\n0x56ac48\n0x56ac48"]
    BB12["Block 12\n0x56ac4c\n0x56ac4c"]
    BB13["Block 13\n0x56ac50\n0x56ac50"]
    BB14["Block 14\n0x56ac54\n0x56ac54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB2
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56abb0 | 0x56abc4 | 0 | 2 |
| 1 | 0x56abc8 | 0x56abd4 | 1 | 1 |
| 2 | 0x56abe4 | 0x56abe8 | 3 | 2 |
| 3 | 0x56abec | 0x56abf8 | 1 | 2 |
| 4 | 0x56ac24 | 0x56ac30 | 1 | 1 |
| 5 | 0x56abfc | 0x56ac00 | 1 | 2 |
| 6 | 0x56ac10 | 0x56ac1c | 1 | 1 |
| 7 | 0x56ac1c | 0x56ac1c | 2 | 2 |
| 8 | 0x56ac04 | 0x56ac08 | 2 | 2 |
| 9 | 0x56ac58 | 0x56ac64 | 1 | 1 |
| 10 | 0x56ac78 | 0x56ac78 | 3 | 2 |
| 11 | 0x56ac48 | 0x56ac48 | 1 | 1 |
| 12 | 0x56ac4c | 0x56ac4c | 2 | 2 |
| 13 | 0x56ac50 | 0x56ac50 | 1 | 1 |
| 14 | 0x56ac54 | 0x56ac54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x56abb0\n0x56abc7"]
    BB1["Block 1\n0x56abc8\n0x56abd7"]
    BB2["Block 2\n0x56abd8\n0x56abe3"]
    BB3["Block 3\n0x56abe4\n0x56abeb"]
    BB4["Block 4\n0x56abec\n0x56abfb"]
    BB5["Block 5\n0x56abfc\n0x56ac03"]
    BB6["Block 6\n0x56ac04\n0x56ac0b"]
    BB7["Block 7\n0x56ac0c\n0x56ac0f"]
    BB8["Block 8\n0x56ac10\n0x56ac1f"]
    BB9["Block 9\n0x56ac20\n0x56ac23"]
    BB10["Block 10\n0x56ac24\n0x56ac33"]
    BB11["Block 11\n0x56ac34\n0x56ac37"]
    BB12["Block 12\n0x56ac38\n0x56ac43"]
    BB13["Block 13\n0x56ac44\n0x56ac47"]
    BB14["Block 14\n0x56ac48\n0x56ac4b"]
    BB15["Block 15\n0x56ac4c\n0x56ac4f"]
    BB16["Block 16\n0x56ac50\n0x56ac53"]
    BB17["Block 17\n0x56ac54\n0x56ac57"]
    BB18["Block 18\n0x56ac58\n0x56ac67"]
    BB19["Block 19\n0x56ac68\n0x56ac6b"]
    BB20["Block 20\n0x56ac6c\n0x56ac7b"]
    BB21["Block 21\n0x56ac7c\n0x56ac7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB15
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56abb0 | 0x56abc7 | 6 |
| 1 | 0x56abc8 | 0x56abd7 | 4 |
| 2 | 0x56abd8 | 0x56abe3 | 3 |
| 3 | 0x56abe4 | 0x56abeb | 2 |
| 4 | 0x56abec | 0x56abfb | 4 |
| 5 | 0x56abfc | 0x56ac03 | 2 |
| 6 | 0x56ac04 | 0x56ac0b | 2 |
| 7 | 0x56ac0c | 0x56ac0f | 1 |
| 8 | 0x56ac10 | 0x56ac1f | 4 |
| 9 | 0x56ac20 | 0x56ac23 | 1 |
| 10 | 0x56ac24 | 0x56ac33 | 4 |
| 11 | 0x56ac34 | 0x56ac37 | 1 |
| 12 | 0x56ac38 | 0x56ac43 | 3 |
| 13 | 0x56ac44 | 0x56ac47 | 1 |
| 14 | 0x56ac48 | 0x56ac4b | 1 |
| 15 | 0x56ac4c | 0x56ac4f | 1 |
| 16 | 0x56ac50 | 0x56ac53 | 1 |
| 17 | 0x56ac54 | 0x56ac57 | 1 |
| 18 | 0x56ac58 | 0x56ac67 | 4 |
| 19 | 0x56ac68 | 0x56ac6b | 1 |
| 20 | 0x56ac6c | 0x56ac7b | 4 |
| 21 | 0x56ac7c | 0x56ac7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |
| 2 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | pBlendVal2nd | float * |
| parameter | pp2ndAnim | CAnimBlendAssociation * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000af |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876150` | — | — | INDIRECTION | No | Yes |
| `0x8c6320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | RpAnimBlendClumpGetMainAssociation | — | DATA | Yes | Yes |
