# Function: `RpWorldSectorGetWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5fd4` |
| **Signature** | `RpWorld * RpWorldSectorGetWorld(RpWorldSector * sector)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3c5fd4` .. `0x3c608b` |

## Function Metadata

**Comment:**

baworld.cpp:1312
DWARF DIE: 1cb9f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5fd4
 * Signature: RpWorld * RpWorldSectorGetWorld(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long * | long
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* baworld.cpp:1312
   DWARF DIE: 1cb9f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorld * RpWorldSectorGetWorld(RpWorldSector *sector)

{
  RpWorldSector *pRVar1;
  RpWorldSector *pRVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  RpWorldSector *pRVar7;
  undefined8[64] auStack_210 [64];
  
                    /* Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???] */
  plVar3 = (long *)((long)RwEngineInstance + (long)_ZL11worldModule_0 + 8);
  plVar4 = (long *)*plVar3;
  do {
    if (plVar4 == plVar3) {
      return (RpWorld *)0x0;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RpListedWorld * listedWorld@[???] */
    pRVar2 = (RpWorldSector *)plVar4[-2];
    if ((pRVar2->type & 0x1000000) == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: rpWorldFindSectorData findSectorData@[???]
                       Begin: inline RpWorld * RpWorldForAllWorldSectors(RpWorld * world,
                       RpWorldSectorCallBack fpCallBack, void * pData)
                       Unresolved local var: RpSector *[64] spaStack@[DW_OP_fbreg: 0]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RpSector * spSect@[???] */
      uVar6 = 0;
      pRVar7 = (RpWorldSector *)pRVar2->texCoords[1];
      do {
        while (iVar5 = (int)uVar6, -1 < pRVar7->type) {
          pRVar1 = (RpWorldSector *)pRVar7->polygons;
          uVar6 = (long)iVar5 + 1;
          auStack_210[uVar6] = pRVar7->vertices;
          pRVar7 = pRVar1;
          if ((int)uVar6 < 0) goto LAB_003c6074;
        }
                    /* Begin: inline RpWorldSector * WorldFindSector(RpWorldSector * sector, void *
                       data) */
        if (pRVar7 == sector) {
          return (RpWorld *)pRVar2;
        }
        if (pRVar7 == (RpWorldSector *)0x0) break;
        pRVar7 = (RpWorldSector *)auStack_210[iVar5];
        uVar6 = (ulong)(iVar5 - 1U);
      } while (-1 < (int)(iVar5 - 1U));
    }
    else {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: void * endOfWorld@[???] */
      if ((pRVar2 <= sector) &&
         (sector < (RpWorldSector *)
                   ((long)pRVar2->texCoords + ((ulong)*(uint *)(plVar4 + -1) - 0x20)))) {
        return (RpWorld *)pRVar2;
      }
    }
LAB_003c6074:
    plVar4 = (long *)*plVar4;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5fe0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c5fec` | **INT_ADD** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000137, 8), (unique, 0x1000004d, 8)` | Integer addition |
| 2 | `0x3c5fec` | **LOAD** | `(unique, 0x10000147, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 3 | `0x3c5fec` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 4 | `0x3c5fec` | **CAST** | `(unique, 0x10000137, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3c5fec` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 6 | `0x3c5fec` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 7 | `0x3c5ff0` | **INT_EQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000110, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 8 | `0x3c5ff4` | **CBRANCH** | `` | `(ram, 0x3c6080, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3c5ff4` | **MULTIEQUAL** | `(unique, 0x10000110, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3c600c` | **LOAD** | `(unique, 0x1000014f, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x3c600c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3c600c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 13 | `0x3c6010` | **LOAD** | `(unique, 0x10000123, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 14 | `0x3c6010` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c6014` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3c6014` | **CBRANCH** | `` | `(ram, 0x3c605c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3c6014` | **INT_AND** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000123, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 18 | `0x3c6018` | **LOAD** | `(unique, 0x10000177, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3c6018` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c6018` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3c6018` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 22 | `0x3c601c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3c601c` | **COPY** | `(unique, 0x10000127, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c6020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 25 | `0x3c6020` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3c6020` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000127, 8), (unique, 0x1000012f, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3c6020` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c6024` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 29 | `0x3c6024` | **CBRANCH** | `` | `(ram, 0x3c6040, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3c6024` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x3c6028` | **LOAD** | `(unique, 0x10000193, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x3c6028` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 33 | `0x3c6028` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c6028` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c6028` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 36 | `0x3c602c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x3c6030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x3c6034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 39 | `0x3c6034` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c6034` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3c6038` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 42 | `0x3c6038` | **CBRANCH** | `` | `(ram, 0x3c6020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3c6038` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3c6038` | **COPY** | `(unique, 0x1000012f, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 45 | `0x3c6040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 46 | `0x3c6044` | **CBRANCH** | `` | `(ram, 0x3c6084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3c6048` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x3c6048` | **CBRANCH** | `` | `(ram, 0x3c6074, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3c604c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x3c604c` | **LOAD** | `(unique, 0x10000187, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3c604c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3c604c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3c604c` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 54 | `0x3c6050` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 55 | `0x3c6050` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x3c6054` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000018f, 4)` | Signed integer less-than (<) |
| 57 | `0x3c6054` | **CBRANCH** | `` | `(ram, 0x3c6020, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3c6054` | **CAST** | `(unique, 0x1000018f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 59 | `0x3c6060` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 60 | `0x3c6060` | **CBRANCH** | `` | `(ram, 0x3c6074, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3c6064` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 62 | `0x3c6064` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x3c6064` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000110, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3c6064` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 65 | `0x3c6068` | **INT_SUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Integer subtraction |
| 66 | `0x3c6068` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c6068` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (unique, 0x100000dd, 8)` | Integer addition |
| 68 | `0x3c6068` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 69 | `0x3c6068` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 70 | `0x3c6070` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 71 | `0x3c6070` | **CBRANCH** | `` | `(ram, 0x3c6084, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3c6074` | **LOAD** | `(unique, 0x1000019b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 73 | `0x3c6074` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 74 | `0x3c6084` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x3c6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 76 | `0x3c6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 77 | `0x3c6088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x3c6088` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 79 | `0x3c6088` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 80 | `0x3c6088` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 81 | `0x3c6088` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 82 | `0x3c6088` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000016f, 8)` | Return from current function |
| 83 | `0x3c6088` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 84 | `0x3c6088` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 85 | `0x3c6088` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000017f, 8)` | Return from current function |
| 86 | `0x3c6088` | **CAST** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x3c6088` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar3 | (register, 0x4048, 8) | ? | — | 17 | 487 | 470 |
| plVar4 | (unique, 0x10000110, 8) | ? | — | 22 | 462 | 440 |
| plVar4 | (register, 0x4050, 8) | ? | — | 462 | 488 | 26 |
| plVar4 | (register, 0x4050, 8) | ? | — | 462 | 499 | 37 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 485 | 498 | 13 |
| pRVar2 | (register, 0x4040, 8) | ? | — | 143 | 489 | 346 |
| pRVar7 | (unique, 0x10000127, 8) | ? | — | 381 | 484 | 103 |
| pRVar7 | (unique, 0x1000012f, 8) | ? | — | 381 | 485 | 104 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 112 | 445 | 333 |
| pRVar7 | (register, 0x4068, 8) | ? | — | 381 | 496 | 115 |
| sector | (register, 0x4000, 8) | ? | — | 112 | 165 | 53 |
| iVar5 | (register, 0x4060, 4) | ? | — | 71 | 399 | 328 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 75 | 460 | 385 |
| uVar6 | (register, 0x4060, 8) | ? | — | 376 | 399 | 23 |
| uVar6 | (register, 0x4060, 8) | ? | — | 56 | 376 | 320 |
| uVar6 | (register, 0x4060, 8) | ? | — | 126 | 376 | 250 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar4 | (unique, 0x10000110, 8) | 0x3c5ff4 | INT_EQUAL@0x3c5ff0, PTRADD@0x3c600c, PTRADD@0x3c6064, LOAD@0x3c6074 |
| pRVar7 | (register, 0x4068, 8) | 0x3c6020 | PTRSUB@0x3c6020, INT_EQUAL@0x3c6040, INT_EQUAL@0x3c6048, PTRSUB@0x3c6028, PTRSUB@0x3c6028 |
| uVar6 | (register, 0x4060, 8) | 0x3c6020 | SUBPIECE@0x3c6024 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 50

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5fd4 | — |
| block_1 | BlockNode | B1 | 0x3c5ff4 | — |
| block_2 | BlockNode | B2 | 0x3c600c | — |
| block_3 | BlockNode | B3 | 0x3c605c | — |
| block_4 | BlockNode | B4 | 0x3c6064 | — |
| block_5 | BlockNode | B5 | 0x3c6084 | — |
| block_6 | BlockNode | B6 | 0x3c6018 | — |
| block_7 | BlockNode | B7 | 0x3c6020 | — |
| block_8 | BlockNode | B8 | 0x3c6040 | — |
| block_9 | BlockNode | B9 | 0x3c6084 | — |
| block_10 | BlockNode | B10 | 0x3c6048 | — |
| block_11 | BlockNode | B11 | 0x3c604c | — |
| block_12 | BlockNode | B12 | 0x3c6028 | — |
| block_13 | BlockNode | B13 | 0x3c6074 | — |
| block_14 | BlockNode | B14 | 0x3c6080 | — |
| stmt_0 | StmtNode | assignment | 0x3c5fe0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5fec | 1 |
| expr_3 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000137, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c5fec | 2 |
| expr_5 | ExprNode | (unique, 0x10000147, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5fec | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5fec | 4 |
| expr_9 | ExprNode | (unique, 0x10000137, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5fec | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c5fec | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x10000147, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5ff0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000110, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3c5ff4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3c6080, 1), (unique, 0x10000118, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5ff4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000110, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c600c | 10 |
| expr_21 | ExprNode | (unique, 0x1000014f, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c600c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_24 | StmtNode | assignment | 0x3c600c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c6010 | 13 |
| expr_27 | ExprNode | (unique, 0x10000123, 4) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6010 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6014 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3c6014 | 16 |
| expr_33 | ExprNode | None (ram, 0x3c605c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6014 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x10000123, 4), (const, 0x1000000, 4) | — | — |
| stmt_36 | StmtNode | load | 0x3c6018 | 18 |
| expr_37 | ExprNode | (unique, 0x10000177, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6018 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6018 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6018 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (unique, 0x10000177, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c601c | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c601c | 23 |
| expr_47 | ExprNode | (unique, 0x10000127, 8) (register, 0x4068, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c6020 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6020 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6020 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (unique, 0x10000127, 8), (unique, 0x1000012f, 8), (regi... | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6020 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6024 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3c6024 | 29 |
| expr_59 | ExprNode | None (ram, 0x3c6040, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6024 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3c6028 | 31 |
| expr_63 | ExprNode | (unique, 0x10000193, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c6028 | 32 |
| expr_65 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6028 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c6028 | 34 |
| expr_69 | ExprNode | (unique, 0x48500, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c6028 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000193, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c602c | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c6030 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3c6034 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c6034 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ad, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c6034 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6038 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3c6038 | 42 |
| expr_85 | ExprNode | None (ram, 0x3c6020, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6038 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6038 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x48400, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6040 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3c6044 | 46 |
| expr_93 | ExprNode | None (ram, 0x3c6084, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6048 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x3c6048 | 48 |
| expr_97 | ExprNode | None (ram, 0x3c6074, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c604c | 49 |
| expr_99 | ExprNode | (unique, 0xb700, 8) (register, 0x4060, 4) | — | — |
| stmt_100 | StmtNode | load | 0x3c604c | 50 |
| expr_101 | ExprNode | (unique, 0x10000187, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c604c | 51 |
| expr_103 | ExprNode | (unique, 0x100000c5, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c604c | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_106 | StmtNode | assignment | 0x3c604c | 53 |
| expr_107 | ExprNode | (register, 0x4068, 8) (unique, 0x10000187, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6050 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6050 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6054 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000018f, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3c6054 | 57 |
| expr_115 | ExprNode | None (ram, 0x3c6020, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c6054 | 58 |
| expr_117 | ExprNode | (unique, 0x1000018f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c6060 | 59 |
| expr_119 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3c6060 | 60 |
| expr_121 | ExprNode | None (ram, 0x3c6074, 1), (unique, 0x1d00, 1) | — | — |
| stmt_122 | StmtNode | load | 0x3c6064 | 61 |
| expr_123 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c6064 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 8) (unique, 0x49100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c6064 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000110, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_128 | StmtNode | assignment | 0x3c6064 | 64 |
| expr_129 | ExprNode | (unique, 0x10000157, 8) (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c6068 | 65 |
| expr_131 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c6068 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c6068 | 67 |
| expr_135 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c6068 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c6068 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000167, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c6070 | 70 |
| expr_141 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3c6070 | 71 |
| expr_143 | ExprNode | None (ram, 0x3c6084, 1), (unique, 0x1d00, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3c6074 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019b, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c6074 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c6084 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c6084 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c6084 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | return | 0x3c6088 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c6088 | 78 |
| expr_157 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c6088 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c6088 | 80 |
| expr_161 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c6088 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | return | 0x3c6088 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c6088 | 83 |
| expr_167 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c6088 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | return | 0x3c6088 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c6088 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c6088 | 87 |
| expr_175 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5fe0 | (register, 0x4048, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1f8, 4) | inferred |
| 1 | 0x3c5fec | (unique, 0x1000013f, 8) = (unique, 0x10000137, 8) + (unique, 0x1000004d, 8) | (unique, 0x1000013f, 8) | (unique, 0x10000137, 8), (unique, 0x1000004d, 8) | exact |
| 2 | 0x3c5fec | (unique, 0x10000147, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 3 | 0x3c5fec | (unique, 0x1000004d, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000004d, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 4 | 0x3c5fec | (unique, 0x10000137, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000137, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3c5fec | (register, 0x4048, 8) = cast((unique, 0x1000013f, 8)) | (register, 0x4048, 8) | (unique, 0x1000013f, 8) | inferred |
| 6 | 0x3c5fec | (register, 0x4050, 8) = cast((unique, 0x10000147, 8)) | (register, 0x4050, 8) | (unique, 0x10000147, 8) | inferred |
| 7 | 0x3c5ff0 | (unique, 0x10000118, 1) = int_equal((unique, 0x10000110, 8), (register, 0x4048, 8)) | (unique, 0x10000118, 1) | (unique, 0x10000110, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x3c5ff4 | if ((unique, 0x10000118, 1)) goto (ram, 0x3c6080, 1) |  | (ram, 0x3c6080, 1), (unique, 0x10000118, 1) | inferred |
| 9 | 0x3c5ff4 | (unique, 0x10000110, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000110, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 10 | 0x3c600c | (unique, 0x1000014f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014f, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x3c600c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000110, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 12 | 0x3c600c | (register, 0x4040, 8) = cast((unique, 0x1000014f, 8)) | (register, 0x4040, 8) | (unique, 0x1000014f, 8) | inferred |
| 13 | 0x3c6010 | (unique, 0x10000123, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000123, 4) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 14 | 0x3c6010 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c6014 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003c, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 4) | inferred |
| 16 | 0x3c6014 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c605c, 1) |  | (ram, 0x3c605c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x3c6014 | (unique, 0x1000003c, 1) = int_and((unique, 0x10000123, 4), (const, 0x1000000, 4)) | (unique, 0x1000003c, 1) | (unique, 0x10000123, 4), (const, 0x1000000, 4) | inferred |
| 18 | 0x3c6018 | (unique, 0x10000177, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000177, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3c6018 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 20 | 0x3c6018 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3c6018 | (register, 0x4068, 8) = cast((unique, 0x10000177, 8)) | (register, 0x4068, 8) | (unique, 0x10000177, 8) | inferred |
| 22 | 0x3c601c | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3c601c | (unique, 0x10000127, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000127, 8) | (register, 0x4068, 8) | inferred |
| 24 | 0x3c6020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 25 | 0x3c6020 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 26 | 0x3c6020 | (register, 0x4068, 8) = phi((unique, 0x10000127, 8), (unique, 0x1000012f, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000127, 8), (unique, 0x1000012f, 8), (register, 0x4068... | inferred |
| 27 | 0x3c6020 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c6024 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x3c6024 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6040, 1) |  | (ram, 0x3c6040, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x3c6024 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 31 | 0x3c6028 | (unique, 0x10000193, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000193, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x3c6028 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 33 | 0x3c6028 | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3c6028 | (unique, 0x48500, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 35 | 0x3c6028 | (unique, 0x48400, 8) = cast((unique, 0x10000193, 8)) | (unique, 0x48400, 8) | (unique, 0x10000193, 8) | inferred |
| 36 | 0x3c602c | (register, 0x4060, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 37 | 0x3c6030 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 38 | 0x3c6034 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 39 | 0x3c6034 | (unique, 0x100000ad, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x100000ad, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 40 | 0x3c6034 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3c6038 | (unique, 0x30c00, 1) = int_sless((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3c6038 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6020, 1) |  | (ram, 0x3c6020, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x3c6038 | (register, 0x4060, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3c6038 | (unique, 0x1000012f, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000012f, 8) | (unique, 0x48400, 8) | inferred |
| 45 | 0x3c6040 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3c6044 | if ((register, 0x108, 1)) goto (ram, 0x3c6084, 1) |  | (ram, 0x3c6084, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3c6048 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 48 | 0x3c6048 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6074, 1) |  | (ram, 0x3c6074, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x3c604c | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 50 | 0x3c604c | (unique, 0x10000187, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000187, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3c604c | (unique, 0x100000c5, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x100000c5, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 52 | 0x3c604c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3c604c | (register, 0x4068, 8) = cast((unique, 0x10000187, 8)) | (register, 0x4068, 8) | (unique, 0x10000187, 8) | inferred |
| 54 | 0x3c6050 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 55 | 0x3c6050 | (register, 0x4060, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4060, 8) | (unique, 0x78c00, 4) | inferred |
| 56 | 0x3c6054 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000018f, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000018f, 4) | inferred |
| 57 | 0x3c6054 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6020, 1) |  | (ram, 0x3c6020, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x3c6054 | (unique, 0x1000018f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000018f, 4) | (unique, 0x78c00, 4) | inferred |
| 59 | 0x3c6060 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3c6060 | if ((unique, 0x1d00, 1)) goto (ram, 0x3c6074, 1) |  | (ram, 0x3c6074, 1), (unique, 0x1d00, 1) | inferred |
| 61 | 0x3c6064 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 62 | 0x3c6064 | (register, 0x4060, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4060, 8) | (unique, 0x49100, 4) | inferred |
| 63 | 0x3c6064 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000110, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000110, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 64 | 0x3c6064 | (unique, 0x10000157, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000157, 8) | (unique, 0xcb00, 8) | inferred |
| 65 | 0x3c6068 | (unique, 0x100000dd, 8) = (register, 0x4060, 8) - (const, 0x20, 8) | (unique, 0x100000dd, 8) | (register, 0x4060, 8), (const, 0x20, 8) | exact |
| 66 | 0x3c6068 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 67 | 0x3c6068 | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (unique, 0x100000dd, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (unique, 0x100000dd, 8) | exact |
| 68 | 0x3c6068 | (unique, 0x1000015f, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000e5, 8) | inferred |
| 69 | 0x3c6068 | (unique, 0x24100, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x24100, 8) | (unique, 0x10000167, 8) | inferred |
| 70 | 0x3c6070 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x3c6070 | if ((unique, 0x1d00, 1)) goto (ram, 0x3c6084, 1) |  | (ram, 0x3c6084, 1), (unique, 0x1d00, 1) | inferred |
| 72 | 0x3c6074 | (unique, 0x1000019b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019b, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 73 | 0x3c6074 | (register, 0x4050, 8) = cast((unique, 0x1000019b, 8)) | (register, 0x4050, 8) | (unique, 0x1000019b, 8) | inferred |
| 74 | 0x3c6084 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x3c6084 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x3c6084 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 77 | 0x3c6088 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3c6088 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 79 | 0x3c6088 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 80 | 0x3c6088 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 81 | 0x3c6088 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 82 | 0x3c6088 | return (unique, 0x1000016f, 8) |  | (const, 0x0, 8), (unique, 0x1000016f, 8) | inferred |
| 83 | 0x3c6088 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 84 | 0x3c6088 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x3c6088 | return (unique, 0x1000017f, 8) |  | (const, 0x0, 8), (unique, 0x1000017f, 8) | inferred |
| 86 | 0x3c6088 | (unique, 0x1000016f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x3c6088 | (unique, 0x1000017f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5fd4\n0x3c5ff4"]
    BB1["Block 1\n0x3c5ff4\n0x3c5ff4"]
    BB2["Block 2\n0x3c600c\n0x3c6014"]
    BB3["Block 3\n0x3c605c\n0x3c6060"]
    BB4["Block 4\n0x3c6064\n0x3c6070"]
    BB5["Block 5\n0x3c6084\n0x3c6088"]
    BB6["Block 6\n0x3c6018\n0x3c601c"]
    BB7["Block 7\n0x3c6020\n0x3c6024"]
    BB8["Block 8\n0x3c6040\n0x3c6044"]
    BB9["Block 9\n0x3c6084\n0x3c6088"]
    BB10["Block 10\n0x3c6048\n0x3c6048"]
    BB11["Block 11\n0x3c604c\n0x3c6054"]
    BB12["Block 12\n0x3c6028\n0x3c6038"]
    BB13["Block 13\n0x3c6074\n0x3c607c"]
    BB14["Block 14\n0x3c6080\n0x3c6088"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB7
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5fd4 | 0x3c5ff4 | 0 | 1 |
| 1 | 0x3c5ff4 | 0x3c5ff4 | 2 | 2 |
| 2 | 0x3c600c | 0x3c6014 | 1 | 2 |
| 3 | 0x3c605c | 0x3c6060 | 1 | 2 |
| 4 | 0x3c6064 | 0x3c6070 | 1 | 2 |
| 5 | 0x3c6084 | 0x3c6088 | 1 | 0 |
| 6 | 0x3c6018 | 0x3c601c | 1 | 1 |
| 7 | 0x3c6020 | 0x3c6024 | 3 | 2 |
| 8 | 0x3c6040 | 0x3c6044 | 1 | 2 |
| 9 | 0x3c6084 | 0x3c6088 | 1 | 0 |
| 10 | 0x3c6048 | 0x3c6048 | 1 | 2 |
| 11 | 0x3c604c | 0x3c6054 | 1 | 2 |
| 12 | 0x3c6028 | 0x3c6038 | 1 | 2 |
| 13 | 0x3c6074 | 0x3c607c | 5 | 1 |
| 14 | 0x3c6080 | 0x3c6088 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5fd4\n0x3c5ff7"]
    BB1["Block 1\n0x3c5ff8\n0x3c600b"]
    BB2["Block 2\n0x3c600c\n0x3c6017"]
    BB3["Block 3\n0x3c6018\n0x3c601f"]
    BB4["Block 4\n0x3c6020\n0x3c6027"]
    BB5["Block 5\n0x3c6028\n0x3c603b"]
    BB6["Block 6\n0x3c603c\n0x3c603f"]
    BB7["Block 7\n0x3c6040\n0x3c6047"]
    BB8["Block 8\n0x3c6048\n0x3c604b"]
    BB9["Block 9\n0x3c604c\n0x3c6057"]
    BB10["Block 10\n0x3c6058\n0x3c605b"]
    BB11["Block 11\n0x3c605c\n0x3c6063"]
    BB12["Block 12\n0x3c6064\n0x3c6073"]
    BB13["Block 13\n0x3c6074\n0x3c607f"]
    BB14["Block 14\n0x3c6080\n0x3c6083"]
    BB15["Block 15\n0x3c6084\n0x3c608b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5fd4 | 0x3c5ff7 | 9 |
| 1 | 0x3c5ff8 | 0x3c600b | 5 |
| 2 | 0x3c600c | 0x3c6017 | 3 |
| 3 | 0x3c6018 | 0x3c601f | 2 |
| 4 | 0x3c6020 | 0x3c6027 | 2 |
| 5 | 0x3c6028 | 0x3c603b | 5 |
| 6 | 0x3c603c | 0x3c603f | 1 |
| 7 | 0x3c6040 | 0x3c6047 | 2 |
| 8 | 0x3c6048 | 0x3c604b | 1 |
| 9 | 0x3c604c | 0x3c6057 | 3 |
| 10 | 0x3c6058 | 0x3c605b | 1 |
| 11 | 0x3c605c | 0x3c6063 | 2 |
| 12 | 0x3c6064 | 0x3c6073 | 4 |
| 13 | 0x3c6074 | 0x3c607f | 3 |
| 14 | 0x3c6080 | 0x3c6083 | 1 |
| 15 | 0x3c6084 | 0x3c608b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 2 | 13 |
| 1 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000016f |
| return | ['(const, 0x0, 8)', '(unique, 0x1000017f |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorGetWorld["RpWorldSectorGetWorld"]
    RpWorldSectorGetWorld_caller["RpWorldSectorGetWorld"]
    RpWorldSectorGetWorld_caller --> RpWorldSectorGetWorld
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldSectorGetWorld` | `—` | `0x319510` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db38` | — | — | DATA | No | Yes |
| `0x31951c` | RpWorldSectorGetWorld | — | COMPUTED_CALL | Yes | Yes |
| `0x86b350` | — | — | INDIRECTION | No | Yes |
| `0x8997b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RpWorldSectorGetWorld | — | DATA | Yes | Yes |
