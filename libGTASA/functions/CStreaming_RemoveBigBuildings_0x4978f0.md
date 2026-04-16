# Function: `RemoveBigBuildings`

> **Qualified Name:** `CStreaming::RemoveBigBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4978f0` |
| **Signature** | `void RemoveBigBuildings(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x4978f0` .. `0x4979ab` |

## Function Metadata

**Comment:**

streaming.cpp:3700
DWARF DIE: 48b703
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4978f0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveBigBuildings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: long | long
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 */

/* streaming.cpp:3700
   DWARF DIE: 48b703
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveBigBuildings(void)

{
  long lVar1;
  CBuildingPool *pCVar2;
  long lVar3;
  StorageType *pauVar4;
  uint uVar5;
  int iVar6;
  CBaseModelInfo *pCVar7;
  
                    /* Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
  pCVar2 = CPools::ms_pBuildingPool;
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar6 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar6 != 0) {
    lVar3 = (long)iVar6;
    lVar1 = lVar3 * 0x60;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar2->m_aFlags[lVar3]) {
        pauVar4 = pCVar2->m_aStorage;
                    /* Begin: lexical_block_3
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
        if (((pauVar4[-1] + lVar1 != (uint8 *)0x0) &&
            (uVar5 = (uint)*(undefined8 *)(pauVar4[-1] + lVar1 + 0x28), (uVar5 >> 8 & 1) != 0)) &&
           ((uVar5 >> 0xd & 1) == 0)) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar7 = CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar4[-1] + lVar1 + 0x32)];
          (**(code **)(*(long *)(pauVar4[-1] + lVar1) + 0x48))();
          if (pCVar7->m_numRefs == 0) {
            RemoveModel((int)*(short *)(pauVar4[-1] + lVar1 + 0x32));
          }
        }
      }
      iVar6 = iVar6 + -1;
      lVar1 = lVar1 + -0x60;
    } while (iVar6 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4978f0` | **COPY** | `(unique, 0x10000100, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x497914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x497914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x497918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x497918` | **CBRANCH** | `` | `(ram, 0x497994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x497924` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x49792c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x1000003a, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x497930` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 8 | `0x497934` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000042, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 9 | `0x497934` | **COPY** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x497938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x497938` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x497938` | **MULTIEQUAL** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x497938` | **MULTIEQUAL** | `(unique, 0x10000042, 8)` | `(unique, 0x10000108, 8), (unique, 0x10000110, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x497938` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x497938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49793c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x49793c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x497940` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000118, 1)` | Signed integer less-than (<) |
| 19 | `0x497940` | **CBRANCH** | `` | `(ram, 0x497984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x497940` | **CAST** | `(unique, 0x10000118, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x497944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 22 | `0x497944` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x497948` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x497948` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x497948` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000042, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x49794c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x49794c` | **CBRANCH** | `` | `(ram, 0x497984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x497950` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x497950` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 30 | `0x497950` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 31 | `0x497954` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x497954` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x497954` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x497954` | **CBRANCH** | `` | `(ram, 0x497984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x497954` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x497958` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x497958` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 38 | `0x497958` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x497958` | **CBRANCH** | `` | `(ram, 0x497984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x497960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 41 | `0x497960` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x497960` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x497960` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (unique, 0x10000042, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x497960` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 45 | `0x497964` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 46 | `0x497964` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x497964` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000042, 8), (const, 0x32, 8)` | Integer addition |
| 48 | `0x497964` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x497964` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x497964` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x497964` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x497968` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 53 | `0x497968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x497968` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 55 | `0x49796c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x49796c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x49796c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x497970` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x497970` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x497974` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x497974` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x497978` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 63 | `0x497978` | **CBRANCH** | `` | `(ram, 0x497984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x49797c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 65 | `0x49797c` | **INT_ADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000042, 8), (const, 0x32, 8)` | Integer addition |
| 66 | `0x49797c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x49797c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x49797c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x49797c` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x497980` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4000, 4)` | Direct function call |
| 71 | `0x497980` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x497980` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x497984` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x497988` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 75 | `0x497990` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x497990` | **CBRANCH** | `` | `(ram, 0x497938, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x497990` | **COPY** | `(unique, 0x10000110, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 78 | `0x497994` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4979a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x4979a8` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x10000042, 8) | ? | — | 53 | 374 | 321 |
| lVar1 | (unique, 0x10000108, 8) | ? | — | 296 | 379 | 83 |
| lVar1 | (unique, 0x10000110, 8) | ? | — | 296 | 380 | 84 |
| lVar3 | (unique, 0x1000003a, 8) | ? | — | 51 | 295 | 244 |
| lVar3 | (register, 0x4040, 8) | ? | — | 47 | 295 | 248 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 51 | 295 | 244 |
| pCVar2 | (unique, 0x10000100, 8) | ? | — | 358 | 378 | 20 |
| uVar5 | (register, 0x4048, 4) | ? | — | 80 | 259 | 179 |
| pauVar4 | (register, 0x4040, 8) | ? | — | 68 | 375 | 307 |
| pCVar7 | (register, 0x40c8, 8) | ? | — | 111 | 373 | 262 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 40 | 287 | 247 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 126 | 287 | 161 |
| iVar6 | (register, 0x40a0, 4) | ? | — | 126 | 287 | 161 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x10000042, 8) | 0x497938 | INT_ADD@0x497934, PTRADD@0x497948, PTRADD@0x497960, INT_ADD@0x497964, INT_ADD@0x49797c |
| lVar3 | (unique, 0x1000003a, 8) | 0x497938 | INT_ADD@0x49792c |
| iVar6 | (register, 0x40a0, 4) | 0x497938 | INT_ADD@0x497988 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 40

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4978f0 | — |
| block_1 | BlockNode | B1 | 0x49791c | — |
| block_2 | BlockNode | B2 | 0x497938 | — |
| block_3 | BlockNode | B3 | 0x497944 | — |
| block_4 | BlockNode | B4 | 0x497950 | — |
| block_5 | BlockNode | B5 | 0x497958 | — |
| block_6 | BlockNode | B6 | 0x49795c | — |
| block_7 | BlockNode | B7 | 0x49797c | — |
| block_8 | BlockNode | B8 | 0x497984 | — |
| block_9 | BlockNode | B9 | 0x497994 | — |
| stmt_0 | StmtNode | assignment | 0x4978f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000100, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x497914 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497914 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x497918 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x497918 | 4 |
| expr_9 | ExprNode | None (ram, 0x497994, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x497924 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x49792c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000003a, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x497930 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x497934 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000042, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x497934 | 9 |
| expr_19 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x497938 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x497938 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x497938 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x497938 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000108, 8), (unique, 0x10000110, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x497938 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x497938 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49793c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x49793c | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x497940 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000118, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x497940 | 19 |
| expr_39 | ExprNode | None (ram, 0x497984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x497940 | 20 |
| expr_41 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x497944 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x497944 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x497948 | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x497948 | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x497948 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000080, 8), (unique, 0x10000042, 8), (const... | — | — |
| stmt_52 | StmtNode | assignment | 0x49794c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x49794c | 27 |
| expr_55 | ExprNode | None (ram, 0x497984, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x497950 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x497950 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x497950 | 30 |
| expr_61 | ExprNode | (unique, 0x10000119, 8) (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x497954 | 31 |
| expr_63 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x497954 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x497954 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x497954 | 34 |
| expr_69 | ExprNode | None (ram, 0x497984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x497954 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x497958 | 36 |
| expr_73 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x497958 | 37 |
| expr_75 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x497958 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x497958 | 39 |
| expr_79 | ExprNode | None (ram, 0x497984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x497960 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x497960 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x497960 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x497960 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (unique, 0x10000042, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x497960 | 44 |
| expr_89 | ExprNode | (unique, 0x10000121, 8) (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | load | 0x497964 | 45 |
| expr_91 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x497964 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x497964 | 47 |
| expr_95 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000042, 8), (const, 0x32, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x497964 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x497964 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x497964 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8), (unique, 0x100000b8, 8), (const,... | — | — |
| stmt_102 | StmtNode | assignment | 0x497964 | 51 |
| expr_103 | ExprNode | (unique, 0x10000129, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x497968 | 52 |
| expr_105 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | load | 0x497968 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x497968 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_110 | StmtNode | load | 0x49796c | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x49796c | 56 |
| expr_113 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49796c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | call | 0x497970 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x497970 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | load | 0x497974 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x497974 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x22, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x497978 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x497978 | 63 |
| expr_127 | ExprNode | None (ram, 0x497984, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x49797c | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49797c | 65 |
| expr_131 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000042, 8), (const, 0x32, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x49797c | 66 |
| expr_133 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x49797c | 67 |
| expr_135 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x49797c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x49797c | 69 |
| expr_139 | ExprNode | (unique, 0x10000139, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | call | 0x497980 | 70 |
| expr_141 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x497980 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x497980 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x497984 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_148 | StmtNode | assignment | 0x497988 | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x497990 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x497990 | 76 |
| expr_153 | ExprNode | None (ram, 0x497938, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x497990 | 77 |
| expr_155 | ExprNode | (unique, 0x10000110, 8) (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x497994 | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_158 | StmtNode | return | 0x4979a8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4979a8 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4978f0 | (unique, 0x10000100, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x10000100, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x497914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x497914 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x497918 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x497918 | if ((unique, 0x31500, 1)) goto (ram, 0x497994, 1) |  | (ram, 0x497994, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x497924 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x49792c | (register, 0x40a8, 8) = (unique, 0x1000003a, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x1000003a, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x497930 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 8 | 0x497934 | (register, 0x40b0, 8) = (unique, 0x10000042, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b0, 8) | (unique, 0x10000042, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 9 | 0x497934 | (unique, 0x10000108, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x497938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x497938 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x497938 | (unique, 0x1000003a, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x497938 | (unique, 0x10000042, 8) = phi((unique, 0x10000108, 8), (unique, 0x10000110, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000108, 8), (unique, 0x10000110, 8) | inferred |
| 14 | 0x497938 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 15 | 0x497938 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 16 | 0x49793c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x49793c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x497940 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000118, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000118, 1) | inferred |
| 19 | 0x497940 | if ((unique, 0x30c00, 1)) goto (ram, 0x497984, 1) |  | (ram, 0x497984, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x497940 | (unique, 0x10000118, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000118, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x497944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 22 | 0x497944 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x497948 | (unique, 0x10000078, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 24 | 0x497948 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 25 | 0x497948 | (unique, 0x24100, 8) = ptradd((unique, 0x10000080, 8), (unique, 0x10000042, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000080, 8), (unique, 0x10000042, 8), (const, 0x1, 8) | inferred |
| 26 | 0x49794c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49794c | if ((unique, 0x31600, 1)) goto (ram, 0x497984, 1) |  | (ram, 0x497984, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x497950 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 29 | 0x497950 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 30 | 0x497950 | (unique, 0x10000119, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000119, 8) | (unique, 0xc200, 8) | inferred |
| 31 | 0x497954 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 32 | 0x497954 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 33 | 0x497954 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x497954 | if ((unique, 0x30c00, 1)) goto (ram, 0x497984, 1) |  | (ram, 0x497984, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x497954 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 36 | 0x497958 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 37 | 0x497958 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 38 | 0x497958 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x497958 | if ((unique, 0x30c00, 1)) goto (ram, 0x497984, 1) |  | (ram, 0x497984, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x497960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 41 | 0x497960 | (unique, 0x100000a0, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000a0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 42 | 0x497960 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x497960 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (unique, 0x10000042, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (unique, 0x10000042, 8), (const, 0x1, 8) | inferred |
| 44 | 0x497960 | (unique, 0x10000121, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000121, 8) | (unique, 0xe300, 8) | inferred |
| 45 | 0x497964 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 46 | 0x497964 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 47 | 0x497964 | (unique, 0x100000b8, 8) = (unique, 0x10000042, 8) + (const, 0x32, 8) | (unique, 0x100000b8, 8) | (unique, 0x10000042, 8), (const, 0x32, 8) | exact |
| 48 | 0x497964 | (unique, 0x100000c0, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 49 | 0x497964 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x497964 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000c8, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8), (unique, 0x100000b8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x497964 | (unique, 0x10000129, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000129, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x497968 | (unique, 0x10000131, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 53 | 0x497968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x497968 | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 55 | 0x49796c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x49796c | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x49796c | (unique, 0xe300, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 58 | 0x497970 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 59 | 0x497970 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x72, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x72, 4) | inferred |
| 60 | 0x497974 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x497974 | (unique, 0xbe00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x22, 8) | inferred |
| 62 | 0x497978 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 63 | 0x497978 | if ((unique, 0x31300, 1)) goto (ram, 0x497984, 1) |  | (ram, 0x497984, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x49797c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 65 | 0x49797c | (unique, 0x100000e0, 8) = (unique, 0x10000042, 8) + (const, 0x32, 8) | (unique, 0x100000e0, 8) | (unique, 0x10000042, 8), (const, 0x32, 8) | exact |
| 66 | 0x49797c | (unique, 0x100000e8, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 67 | 0x49797c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x49797c | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f0, 8), (unique, 0x100000e0, 8), (const, 0x1, 8) | inferred |
| 69 | 0x49797c | (unique, 0x10000139, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000139, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x497980 | (ram, 0x491ff0, 8)((register, 0x4000, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x497980 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 72 | 0x497980 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x7c, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x7c, 4) | inferred |
| 73 | 0x497984 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 74 | 0x497988 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 75 | 0x497990 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x497990 | if ((unique, 0x31300, 1)) goto (ram, 0x497938, 1) |  | (ram, 0x497938, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x497990 | (unique, 0x10000110, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000110, 8) | (register, 0x40b0, 8) | inferred |
| 78 | 0x497994 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 79 | 0x4979a8 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x4979a8 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4978f0\n0x497918"]
    BB1["Block 1\n0x49791c\n0x497934"]
    BB2["Block 2\n0x497938\n0x497940"]
    BB3["Block 3\n0x497944\n0x49794c"]
    BB4["Block 4\n0x497950\n0x497954"]
    BB5["Block 5\n0x497958\n0x497958"]
    BB6["Block 6\n0x49795c\n0x497978"]
    BB7["Block 7\n0x49797c\n0x497980"]
    BB8["Block 8\n0x497984\n0x497990"]
    BB9["Block 9\n0x497994\n0x4979a8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4978f0 | 0x497918 | 0 | 2 |
| 1 | 0x49791c | 0x497934 | 1 | 1 |
| 2 | 0x497938 | 0x497940 | 2 | 2 |
| 3 | 0x497944 | 0x49794c | 1 | 2 |
| 4 | 0x497950 | 0x497954 | 1 | 2 |
| 5 | 0x497958 | 0x497958 | 1 | 2 |
| 6 | 0x49795c | 0x497978 | 1 | 2 |
| 7 | 0x49797c | 0x497980 | 1 | 1 |
| 8 | 0x497984 | 0x497990 | 6 | 2 |
| 9 | 0x497994 | 0x4979a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4978f0\n0x49791b"]
    BB1["Block 1\n0x49791c\n0x497937"]
    BB2["Block 2\n0x497938\n0x497943"]
    BB3["Block 3\n0x497944\n0x49794f"]
    BB4["Block 4\n0x497950\n0x497957"]
    BB5["Block 5\n0x497958\n0x49795b"]
    BB6["Block 6\n0x49795c\n0x49797b"]
    BB7["Block 7\n0x49797c\n0x497983"]
    BB8["Block 8\n0x497984\n0x497993"]
    BB9["Block 9\n0x497994\n0x4979ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4978f0 | 0x49791b | 11 |
| 1 | 0x49791c | 0x497937 | 7 |
| 2 | 0x497938 | 0x497943 | 3 |
| 3 | 0x497944 | 0x49794f | 3 |
| 4 | 0x497950 | 0x497957 | 2 |
| 5 | 0x497958 | 0x49795b | 1 |
| 6 | 0x49795c | 0x49797b | 8 |
| 7 | 0x49797c | 0x497983 | 2 |
| 8 | 0x497984 | 0x497993 | 4 |
| 9 | 0x497994 | 0x4979ab | 6 |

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
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBigBuildings["RemoveBigBuildings"]
    RemoveBigBuildings_caller["RemoveBigBuildings"]
    RemoveBigBuildings_caller --> RemoveBigBuildings
    None_callee[""]
    RemoveBigBuildings --->|"indirect"| None_callee
    RemoveModel_callee["RemoveModel"]
    RemoveBigBuildings -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBigBuildings` | `CStreaming` | `0x320b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497970` | Yes | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x497980` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941660` | — | — | DATA | No | Yes |
| `0x320b6c` | CStreaming::RemoveBigBuildings | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b58` | — | — | INDIRECTION | No | Yes |
| `0x8b0568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CStreaming::RemoveBigBuildings | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

