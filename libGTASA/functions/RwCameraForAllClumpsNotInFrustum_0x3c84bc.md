# Function: `RwCameraForAllClumpsNotInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c84bc` |
| **Signature** | `RwCamera * RwCameraForAllClumpsNotInFrustum(RwCamera * camera, RwInt32 numClumps, void * data)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x3c84bc` .. `0x3c8587` |

## Function Metadata

**Comment:**

baworobj.cpp:3297
DWARF DIE: 1d1cc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c84bc
 * Signature: RwCamera * RwCameraForAllClumpsNotInFrustum(RwCamera * camera, RwInt32 numClumps, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: uint | uint
 */

/* baworobj.cpp:3297
   DWARF DIE: 1d1cc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraForAllClumpsNotInFrustum(RwCamera *camera,RwInt32 numClumps,void *data)

{
  uint uVar1;
  RwUInt16 RVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  
                    /* Unresolved local var: RpWorld * world@[???] */
                    /* Begin: inline RpWorld * RwCameraGetWorld(RwCamera * camera)
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  lVar6 = *(long *)((long)&(camera->object).lFrame.next + (long)cameraExtOffset);
  if (lVar6 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RwUInt16 renderFrame@[???] */
    uVar1 = *(uint *)(lVar6 + 0x34);
    plVar7 = *(long **)(lVar6 + 0x38);
    uVar3 = uVar1;
    if (numClumps <= (int)uVar1) {
      uVar3 = numClumps;
    }
    if (uVar3 != 0) {
      RVar2 = camera->renderFrame;
      uVar3 = ~numClumps;
      if ((int)uVar3 < (int)~uVar1) {
        uVar3 = ~uVar1;
      }
      iVar8 = uVar3 + 1;
      plVar5 = plVar7;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwLLLink * next@[???] */
        plVar7 = (long *)*plVar5;
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: RpClump * clump@[???] */
        if (((long *)(lVar6 + 0x40) != plVar5) && (*(RwUInt16 *)(plVar5 + 3) != RVar2)) {
          *(long **)(lVar6 + 0x38) = plVar5;
          lVar4 = (*(code *)plVar5[2])(plVar5 + -8,data);
          if (lVar4 == 0) {
            return camera;
          }
        }
        iVar8 = iVar8 + 1;
        plVar5 = plVar7;
      } while (iVar8 != 0);
    }
    *(long **)(lVar6 + 0x38) = plVar7;
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c84d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c84e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c84e8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c84e8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000033, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c84e8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c84e8` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x3c84e8` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 7 | `0x3c84e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 8 | `0x3c84ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3c84ec` | **CBRANCH** | `` | `(ram, 0x3c856c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3c84f0` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Integer addition |
| 11 | `0x3c84f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3c84f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 13 | `0x3c84f4` | **INT_ADD** | `(unique, 0x100000bb, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 14 | `0x3c84f4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3c84f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 16 | `0x3c84fc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4008, 4), (unique, 0x100000c3, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x3c84fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c84fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3c84fc` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x3c84fc` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 21 | `0x3c84fc` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x3c8500` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x3c8500` | **CBRANCH** | `` | `(ram, 0x3c8568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3c8504` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x3c8504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c8508` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 27 | `0x3c850c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4008, 4)` | Bitwise NOT (one's complement) |
| 28 | `0x3c8514` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 29 | `0x3c8514` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3c8514` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 31 | `0x3c8514` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x56300, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c8514` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 33 | `0x3c8514` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 34 | `0x3c8518` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Integer addition |
| 35 | `0x3c851c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3cc00, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x3c8524` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 37 | `0x3c8528` | **LOAD** | `(unique, 0x100000cf, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 38 | `0x3c8528` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000093, 8), (unique, 0x1000009b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3c8528` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c8528` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c8528` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 42 | `0x3c852c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000d7, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 43 | `0x3c852c` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x3c8530` | **CBRANCH** | `` | `(ram, 0x3c8558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3c8534` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 46 | `0x3c8534` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3c8534` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 48 | `0x3c8538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 49 | `0x3c853c` | **CBRANCH** | `` | `(ram, 0x3c8558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3c8540` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 51 | `0x3c8540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 52 | `0x3c8540` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c8540` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 54 | `0x3c8544` | **LOAD** | `(unique, 0x100000ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3c8544` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3c8544` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 57 | `0x3c8548` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3c8550` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x3c8550` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c8554` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x3c8554` | **CBRANCH** | `` | `(ram, 0x3c856c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3c8558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x3c8558` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3c8564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x3c8564` | **CBRANCH** | `` | `(ram, 0x3c8528, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3c8564` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 67 | `0x3c8568` | **INT_ADD** | `(unique, 0x100000f7, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Integer addition |
| 68 | `0x3c8568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 69 | `0x3c8568` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3c8568` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3c8568` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3c8568` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 73 | `0x3c856c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 74 | `0x3c856c` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3c856c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x3c8584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x3c8584` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 78 | `0x3c8584` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |
| 79 | `0x3c8584` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 159 | 450 | 291 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 104 | 377 | 273 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 149 | 377 | 228 |
| iVar8 | (register, 0x40c8, 4) | ? | — | 149 | 377 | 228 |
| numClumps | (register, 0x4008, 4) | ? | — | 65 | 460 | 395 |
| data | (register, 0x4010, 8) | ? | — | 143 | 143 | 0 |
| lVar6 | (register, 0x40a8, 8) | ? | — | 48 | 157 | 109 |
| plVar7 | (register, 0x40b0, 8) | ? | — | 158 | 348 | 190 |
| plVar7 | (register, 0x40b0, 8) | ? | — | 55 | 461 | 406 |
| plVar7 | (register, 0x40b0, 8) | ? | — | 348 | 470 | 122 |
| lVar4 | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |
| plVar5 | (unique, 0x10000093, 8) | ? | — | 334 | 461 | 127 |
| plVar5 | (unique, 0x1000009b, 8) | ? | — | 334 | 462 | 128 |
| plVar5 | (register, 0x4048, 8) | ? | — | 111 | 453 | 342 |
| RVar2 | (unique, 0x4a500, 2) | ? | — | 73 | 129 | 56 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 70 | 234 | 164 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 104 | 236 | 132 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 92 | 236 | 144 |
| uVar3 | (unique, 0x56300, 4) | ? | — | 77 | 468 | 391 |
| uVar3 | (unique, 0x1000008b, 4) | ? | — | 234 | 459 | 225 |
| uVar3 | (unique, 0x1000008f, 4) | ? | — | 234 | 460 | 226 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 52 | 467 | 415 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| numClumps | typedef RwInt32 sdword | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| lVar4 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40c8, 4) | 0x3c8528 | INT_ADD@0x3c8558 |
| plVar7 | (register, 0x40b0, 8) | 0x3c8568 | STORE@0x3c8568 |
| plVar5 | (register, 0x4048, 8) | 0x3c8528 | LOAD@0x3c8528, INT_NOTEQUAL@0x3c852c, PTRADD@0x3c8534, STORE@0x3c8540, PTRADD@0x3c8544,... |
| uVar3 | (unique, 0x3b200, 4) | 0x3c84fc | INT_NOTEQUAL@0x3c8500 |
| uVar3 | (unique, 0x3cc00, 4) | 0x3c8514 | INT_ADD@0x3c851c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c84bc | — |
| block_1 | BlockNode | B1 | 0x3c84f0 | — |
| block_2 | BlockNode | B2 | 0x3c84fc | — |
| block_3 | BlockNode | B3 | 0x3c84fc | — |
| block_4 | BlockNode | B4 | 0x3c8504 | — |
| block_5 | BlockNode | B5 | 0x3c8514 | — |
| block_6 | BlockNode | B6 | 0x3c8514 | — |
| block_7 | BlockNode | B7 | 0x3c8528 | — |
| block_8 | BlockNode | B8 | 0x3c8534 | — |
| block_9 | BlockNode | B9 | 0x3c8540 | — |
| block_10 | BlockNode | B10 | 0x3c856c | — |
| block_11 | BlockNode | B11 | 0x3c8558 | — |
| block_12 | BlockNode | B12 | 0x3c8568 | — |
| block_13 | BlockNode | B13 | 0x3c856c | — |
| stmt_0 | StmtNode | assignment | 0x3c84d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3c84e8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c84e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c84e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000033, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c84e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c84e8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c84e8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c84e8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c84ec | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3c84ec | 9 |
| expr_19 | ExprNode | None (ram, 0x3c856c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c84f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40a8, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c84f0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c84f0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c84f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c84f4 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c84f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c84fc | 16 |
| expr_33 | ExprNode | (unique, 0x3d00, 1) (register, 0x4008, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3c84fc | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c84fc | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c84fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c84fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c84fc | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c8500 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3c8500 | 23 |
| expr_47 | ExprNode | None (ram, 0x3c8568, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3c8504 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c8504 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c8508 | 26 |
| expr_53 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c850c | 27 |
| expr_55 | ExprNode | (unique, 0x56300, 4) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c8514 | 28 |
| expr_57 | ExprNode | (unique, 0x4400, 1) (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3c8514 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c8514 | 30 |
| expr_61 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c8514 | 31 |
| expr_63 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x56300, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c8514 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x56300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c8514 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x56300, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c8518 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c851c | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3cc00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c8524 | 36 |
| expr_73 | ExprNode | (unique, 0x10000093, 8) (register, 0x40b0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3c8528 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cf, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c8528 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c8528 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c8528 | 40 |
| expr_81 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c8528 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c852c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x100000d7, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c852c | 43 |
| expr_87 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3c8530 | 44 |
| expr_89 | ExprNode | None (ram, 0x3c8558, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3c8534 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c8534 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c8534 | 47 |
| expr_95 | ExprNode | (unique, 0x100000df, 8) (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c8538 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x3c853c | 49 |
| expr_99 | ExprNode | None (ram, 0x3c8558, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c8540 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e7, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3c8540 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c8540 | 52 |
| expr_105 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c8540 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c8544 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ef, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c8544 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c8544 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c8548 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), ... | — | — |
| stmt_116 | StmtNode | call | 0x3c8550 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x3c8550 | 59 |
| expr_119 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c8554 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3c8554 | 61 |
| expr_123 | ExprNode | None (ram, 0x3c856c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c8558 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c8558 | 63 |
| expr_127 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c8564 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3c8564 | 65 |
| expr_131 | ExprNode | None (ram, 0x3c8528, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c8564 | 66 |
| expr_133 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c8568 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3c8568 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c8568 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c8568 | 70 |
| expr_141 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x9e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c8568 | 71 |
| expr_143 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c8568 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c856c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c856c | 74 |
| expr_149 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c856c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x3c8584 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c8584 | 77 |
| expr_155 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c8584 | 78 |
| expr_157 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |
| stmt_158 | StmtNode | return | 0x3c8584 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c84d8 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c84e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c84e8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c84e8 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x10, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000033, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3c84e8 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3c84e8 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (register, 0x4040, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (register, 0x4040, 8) | exact |
| 6 | 0x3c84e8 | (unique, 0x100000a3, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000007b, 8) | inferred |
| 7 | 0x3c84e8 | (unique, 0xc200, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8) | inferred |
| 8 | 0x3c84ec | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3c84ec | if ((unique, 0x31600, 1)) goto (ram, 0x3c856c, 1) |  | (ram, 0x3c856c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3c84f0 | (unique, 0x100000b3, 8) = (register, 0x40a8, 8) + (const, 0x34, 8) | (unique, 0x100000b3, 8) | (register, 0x40a8, 8), (const, 0x34, 8) | exact |
| 11 | 0x3c84f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3c84f0 | (unique, 0xc000, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8) | inferred |
| 13 | 0x3c84f4 | (unique, 0x100000bb, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x100000bb, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 14 | 0x3c84f4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3c84f4 | (unique, 0xc200, 8) = cast((unique, 0x100000bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bb, 8) | inferred |
| 16 | 0x3c84fc | (unique, 0x3d00, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x100000c3, 4)) | (unique, 0x3d00, 1) | (register, 0x4008, 4), (unique, 0x100000c3, 4) | inferred |
| 17 | 0x3c84fc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 18 | 0x3c84fc | (unique, 0x3b200, 4) = phi((unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008b, 4), (unique, 0x1000008f, 4) | inferred |
| 19 | 0x3c84fc | (unique, 0x1000008b, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x3c84fc | (unique, 0x1000008f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000008f, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x3c84fc | (unique, 0x100000c3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000c3, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x3c8500 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 23 | 0x3c8500 | if ((unique, 0x31500, 1)) goto (ram, 0x3c8568, 1) |  | (ram, 0x3c8568, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3c8504 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x3c8504 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 26 | 0x3c8508 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x3c850c | (unique, 0x56300, 4) = int_negate((register, 0x4008, 4)) | (unique, 0x56300, 4) | (register, 0x4008, 4) | inferred |
| 28 | 0x3c8514 | (unique, 0x4400, 1) = int_sless((unique, 0x100000c7, 4), (unique, 0x100000cb, 4)) | (unique, 0x4400, 1) | (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | inferred |
| 29 | 0x3c8514 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 30 | 0x3c8514 | (unique, 0x3cc00, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x3c8514 | (unique, 0x3cc00, 4) = phi((unique, 0x56300, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x56300, 4), (unique, 0x3cc00, 4) | inferred |
| 32 | 0x3c8514 | (unique, 0x100000c7, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000c7, 4) | (unique, 0x56300, 4) | inferred |
| 33 | 0x3c8514 | (unique, 0x100000cb, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000cb, 4) | (unique, 0x56300, 4) | inferred |
| 34 | 0x3c8518 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | exact |
| 35 | 0x3c851c | (unique, 0x22f00, 4) = (unique, 0x3cc00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3cc00, 4), (const, 0x1, 4) | exact |
| 36 | 0x3c8524 | (unique, 0x10000093, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000093, 8) | (register, 0x40b0, 8) | inferred |
| 37 | 0x3c8528 | (unique, 0x100000cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000cf, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 38 | 0x3c8528 | (register, 0x4048, 8) = phi((unique, 0x10000093, 8), (unique, 0x1000009b, 8)) | (register, 0x4048, 8) | (unique, 0x10000093, 8), (unique, 0x1000009b, 8) | inferred |
| 39 | 0x3c8528 | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 40 | 0x3c8528 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 41 | 0x3c8528 | (register, 0x40b0, 8) = cast((unique, 0x100000cf, 8)) | (register, 0x40b0, 8) | (unique, 0x100000cf, 8) | inferred |
| 42 | 0x3c852c | (register, 0x108, 1) = int_notequal((unique, 0x100000d7, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (unique, 0x100000d7, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x3c852c | (unique, 0x100000d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d7, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x3c8530 | if ((register, 0x108, 1)) goto (ram, 0x3c8558, 1) |  | (ram, 0x3c8558, 1), (register, 0x108, 1) | inferred |
| 45 | 0x3c8534 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 46 | 0x3c8534 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3c8534 | (unique, 0x100000df, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000df, 8) | (unique, 0xbe00, 8) | inferred |
| 48 | 0x3c8538 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 49 | 0x3c853c | if ((register, 0x108, 1)) goto (ram, 0x3c8558, 1) |  | (ram, 0x3c8558, 1), (register, 0x108, 1) | inferred |
| 50 | 0x3c8540 | (unique, 0x100000e7, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x100000e7, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 51 | 0x3c8540 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 52 | 0x3c8540 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x88, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x88, 4) | inferred |
| 53 | 0x3c8540 | (unique, 0xc200, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8) | inferred |
| 54 | 0x3c8544 | (unique, 0x100000ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ef, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3c8544 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3c8544 | (register, 0x4040, 8) = cast((unique, 0x100000ef, 8)) | (register, 0x4040, 8) | (unique, 0x100000ef, 8) | inferred |
| 57 | 0x3c8548 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3c8550 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x3c8550 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x8f, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x8f, 4) | inferred |
| 60 | 0x3c8554 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3c8554 | if ((unique, 0x31600, 1)) goto (ram, 0x3c856c, 1) |  | (ram, 0x3c856c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3c8558 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 63 | 0x3c8558 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 64 | 0x3c8564 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x3c8564 | if ((unique, 0x31300, 1)) goto (ram, 0x3c8528, 1) |  | (ram, 0x3c8528, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3c8564 | (unique, 0x1000009b, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000009b, 8) | (register, 0x40b0, 8) | inferred |
| 67 | 0x3c8568 | (unique, 0x100000f7, 8) = (register, 0x40a8, 8) + (const, 0x38, 8) | (unique, 0x100000f7, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | exact |
| 68 | 0x3c8568 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 69 | 0x3c8568 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 70 | 0x3c8568 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x9e, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x9e, 4) | inferred |
| 71 | 0x3c8568 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 72 | 0x3c8568 | (unique, 0xc200, 8) = cast((unique, 0x100000f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8) | inferred |
| 73 | 0x3c856c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x3c856c | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 75 | 0x3c856c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x3c8584 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x3c8584 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 78 | 0x3c8584 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |
| 79 | 0x3c8584 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3c84bc\n0x3c84ec"]
    BB1["Block 1\n0x3c84f0\n0x3c84fc"]
    BB2["Block 2\n0x3c84fc\n0x3c84fc"]
    BB3["Block 3\n0x3c84fc\n0x3c8500"]
    BB4["Block 4\n0x3c8504\n0x3c8514"]
    BB5["Block 5\n0x3c8514\n0x3c8514"]
    BB6["Block 6\n0x3c8514\n0x3c8524"]
    BB7["Block 7\n0x3c8528\n0x3c8530"]
    BB8["Block 8\n0x3c8534\n0x3c853c"]
    BB9["Block 9\n0x3c8540\n0x3c8554"]
    BB10["Block 10\n0x3c856c\n0x3c8584"]
    BB11["Block 11\n0x3c8558\n0x3c8564"]
    BB12["Block 12\n0x3c8568\n0x3c8568"]
    BB13["Block 13\n0x3c856c\n0x3c8584"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c84bc | 0x3c84ec | 0 | 2 |
| 1 | 0x3c84f0 | 0x3c84fc | 1 | 2 |
| 2 | 0x3c84fc | 0x3c84fc | 1 | 1 |
| 3 | 0x3c84fc | 0x3c8500 | 2 | 2 |
| 4 | 0x3c8504 | 0x3c8514 | 1 | 2 |
| 5 | 0x3c8514 | 0x3c8514 | 1 | 1 |
| 6 | 0x3c8514 | 0x3c8524 | 2 | 1 |
| 7 | 0x3c8528 | 0x3c8530 | 2 | 2 |
| 8 | 0x3c8534 | 0x3c853c | 1 | 2 |
| 9 | 0x3c8540 | 0x3c8554 | 1 | 2 |
| 10 | 0x3c856c | 0x3c8584 | 1 | 0 |
| 11 | 0x3c8558 | 0x3c8564 | 3 | 2 |
| 12 | 0x3c8568 | 0x3c8568 | 2 | 1 |
| 13 | 0x3c856c | 0x3c8584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3c84bc\n0x3c84ef"]
    BB1["Block 1\n0x3c84f0\n0x3c8503"]
    BB2["Block 2\n0x3c8504\n0x3c8527"]
    BB3["Block 3\n0x3c8528\n0x3c8533"]
    BB4["Block 4\n0x3c8534\n0x3c853f"]
    BB5["Block 5\n0x3c8540\n0x3c8557"]
    BB6["Block 6\n0x3c8558\n0x3c8567"]
    BB7["Block 7\n0x3c8568\n0x3c856b"]
    BB8["Block 8\n0x3c856c\n0x3c8587"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c84bc | 0x3c84ef | 13 |
| 1 | 0x3c84f0 | 0x3c8503 | 5 |
| 2 | 0x3c8504 | 0x3c8527 | 9 |
| 3 | 0x3c8528 | 0x3c8533 | 3 |
| 4 | 0x3c8534 | 0x3c853f | 3 |
| 5 | 0x3c8540 | 0x3c8557 | 6 |
| 6 | 0x3c8558 | 0x3c8567 | 4 |
| 7 | 0x3c8568 | 0x3c856b | 1 |
| 8 | 0x3c856c | 0x3c8587 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | numClumps | typedef RwInt32 sdword |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraForAllClumpsNotInFrustum["RwCameraForAllClumpsNotInFrustum"]
    None_callee[""]
    RwCameraForAllClumpsNotInFrustum --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c8550` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b5a8` | — | — | INDIRECTION | No | Yes |
| `0x89a0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RwCameraForAllClumpsNotInFrustum | — | WRITE | Yes | Yes |
