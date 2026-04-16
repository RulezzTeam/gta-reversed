# Function: `RemoveAnimBlock`

> **Qualified Name:** `CAnimManager::RemoveAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5687d4` |
| **Signature** | `void RemoveAnimBlock(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5687d4` .. `0x5688b3` |

## Function Metadata

**Comment:**

AnimManager.cpp:1620
DWARF DIE: 847420
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5687d4
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveAnimBlock(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyAssociations @ 0x32eec0 | CAnimBlendAssocGroup
 * CALLEE: Shutdown @ 0x32aff0 | CAnimBlendHierarchy
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: int | int
 * TYPE: long | long
 */

/* AnimManager.cpp:1620
   DWARF DIE: 847420
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::RemoveAnimBlock(int32 index)

{
  CAnimBlendAssocGroup *this;
  int32 iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  if (0 < ms_numAnimAssocDefinitions) {
    lVar3 = 0;
    lVar4 = 0;
    iVar1 = ms_numAnimAssocDefinitions;
    do {
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      this = (CAnimBlendAssocGroup *)((long)&ms_aAnimAssocGroups->m_pAnimBlock + lVar3);
      if (this->m_pAnimBlock == ms_aAnimBlocks + index) {
        CAnimBlendAssocGroup::DestroyAssociations(this);
        iVar1 = ms_numAnimAssocDefinitions;
      }
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x20;
    } while (lVar4 < iVar1);
  }
  if (0 < ms_aAnimBlocks[index].m_numAnims) {
    iVar2 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???] */
      CAnimBlendHierarchy::Shutdown(ms_aAnimations + (iVar2 + ms_aAnimBlocks[index].m_animIndex));
      iVar2 = iVar2 + 1;
    } while (iVar2 < ms_aAnimBlocks[index].m_numAnims);
  }
  ms_aAnimBlocks[index].m_loaded = false;
  ms_aAnimBlocks[index].m_numRefs = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5687f8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5687f8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5687f8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5687f8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5687f8` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x568808` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x568808` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x56880c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 8 | `0x56880c` | **CBRANCH** | `` | `(ram, 0x56884c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x568818` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x56881c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x56881c` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 12 | `0x568820` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x568820` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x568820` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000109, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x568820` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x568820` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x568824` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(ram, 0xca88a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x568824` | **INT_ADD** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (register, 0x40b8, 8)` | Integer addition |
| 19 | `0x568824` | **CAST** | `(unique, 0x10000115, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 20 | `0x568824` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 21 | `0x568828` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 22 | `0x568828` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x56882c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer equality comparison (==) |
| 24 | `0x568830` | **CBRANCH** | `` | `(ram, 0x56883c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x568830` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 26 | `0x568834` | **CALL** | `` | `(ram, 0x32eec0, 8), (unique, 0x24100, 8)` | Direct function call |
| 27 | `0x568834` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x568834` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x568838` | **COPY** | `(unique, 0x10000111, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 30 | `0x56883c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x56883c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x56883c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x56883c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x568840` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x568844` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 36 | `0x568848` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 37 | `0x568848` | **CBRANCH** | `` | `(ram, 0x568820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x56884c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 39 | `0x56884c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x56884c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x56884c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56884c` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x56884c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x568854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 45 | `0x568854` | **CBRANCH** | `` | `(ram, 0x568890, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x568864` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x568868` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x568868` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000061, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x568868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x568870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x568870` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x568870` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x568870` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x568874` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer addition |
| 55 | `0x568878` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x568878` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x568878` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000031, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x56887c` | **CALL** | `` | `(ram, 0x32aff0, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x56887c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x56887c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x568880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 62 | `0x568884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x56888c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 64 | `0x56888c` | **CBRANCH** | `` | `(ram, 0x568870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x568890` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x568890` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5688a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x5688a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5688a4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5688a4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5688a4` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5688a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5688a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x5688a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5688a8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5688a8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5688a8` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000051, 8), (register, 0x4098, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5688a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f9, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5688b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x5688b0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 81 | `0x5688b0` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 560 | 564 | 4 |
| this | (unique, 0x24100, 8) | ? | — | 92 | 569 | 477 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 182 | 441 | 259 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 166 | 441 | 275 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 440 | 441 | 1 |
| iVar1 | (unique, 0x10000109, 4) | ? | — | 432 | 565 | 133 |
| iVar1 | (unique, 0x1000010d, 4) | ? | — | 433 | 566 | 133 |
| iVar1 | (unique, 0x10000111, 4) | ? | — | 433 | 567 | 134 |
| iVar1 | (register, 0x4040, 4) | ? | — | 432 | 566 | 134 |
| iVar1 | (register, 0x4040, 4) | ? | — | 103 | 433 | 330 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 99 | 420 | 321 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 99 | 420 | 321 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 68 | 420 | 352 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 118 | 417 | 299 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 118 | 545 | 427 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 67 | 417 | 350 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b0, 4) | 0x568870 | INT_ADD@0x568874, INT_ADD@0x568884 |
| iVar1 | (register, 0x4040, 4) | 0x568820 | COPY@0x568830 |
| iVar1 | (register, 0x4040, 4) | 0x56883c | MULTIEQUAL@0x568820, INT_SEXT@0x568840 |
| lVar4 | (register, 0x40c0, 8) | 0x568820 | INT_ADD@0x56883c |
| lVar3 | (register, 0x40b8, 8) | 0x568820 | INT_ADD@0x568824, INT_ADD@0x568844 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5687d4 | — |
| block_1 | BlockNode | B1 | 0x568810 | — |
| block_2 | BlockNode | B2 | 0x568820 | — |
| block_3 | BlockNode | B3 | 0x568834 | — |
| block_4 | BlockNode | B4 | 0x56883c | — |
| block_5 | BlockNode | B5 | 0x56884c | — |
| block_6 | BlockNode | B6 | 0x568858 | — |
| block_7 | BlockNode | B7 | 0x568870 | — |
| block_8 | BlockNode | B8 | 0x568890 | — |
| stmt_0 | StmtNode | assignment | 0x5687f8 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5687f8 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5687f8 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5687f8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5687f8 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x568808 | 5 |
| expr_11 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x568808 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000039, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x56880c | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca8918, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x56880c | 8 |
| expr_17 | ExprNode | None (ram, 0x56884c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x568818 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56881c | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56881c | 11 |
| expr_23 | ExprNode | (unique, 0x10000109, 4) (ram, 0xca8918, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x568820 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x568820 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x568820 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x10000109, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x568820 | 15 |
| expr_31 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x568820 | 16 |
| expr_33 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x568824 | 17 |
| expr_35 | ExprNode | (unique, 0x10000089, 8) (ram, 0xca88a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x568824 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x568824 | 19 |
| expr_39 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000089, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x568824 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_42 | StmtNode | load | 0x568828 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x568828 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56882c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x568830 | 24 |
| expr_49 | ExprNode | None (ram, 0x56883c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x568830 | 25 |
| expr_51 | ExprNode | (unique, 0x1000010d, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | call | 0x568834 | 26 |
| expr_53 | ExprNode | None (ram, 0x32eec0, 8), (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x568834 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x568834 | 28 |
| expr_57 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x568838 | 29 |
| expr_59 | ExprNode | (unique, 0x10000111, 4) (ram, 0xca8918, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x56883c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x56883c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x56883c | 32 |
| expr_65 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56883c | 33 |
| expr_67 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x568840 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x568844 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x568848 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x568848 | 37 |
| expr_75 | ExprNode | None (ram, 0x568820, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | load | 0x56884c | 38 |
| expr_77 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56884c | 39 |
| expr_79 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56884c | 40 |
| expr_81 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56884c | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56884c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000071, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x56884c | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000c9, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x568854 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49300, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x568854 | 45 |
| expr_91 | ExprNode | None (ram, 0x568890, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x568864 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x568868 | 47 |
| expr_95 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x568868 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000061, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x568868 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x568870 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x568870 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x568870 | 52 |
| expr_105 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x568870 | 53 |
| expr_107 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x568874 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x568878 | 55 |
| expr_111 | ExprNode | (unique, 0x6db00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x568878 | 56 |
| expr_113 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x568878 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000031, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_116 | StmtNode | call | 0x56887c | 58 |
| expr_117 | ExprNode | None (ram, 0x32aff0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56887c | 59 |
| expr_119 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x56887c | 60 |
| expr_121 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xaf, 4) | — | — |
| stmt_122 | StmtNode | load | 0x568880 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x568884 | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56888c | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x56888c | 64 |
| expr_129 | ExprNode | None (ram, 0x568870, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x568890 | 65 |
| expr_131 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x568890 | 66 |
| expr_133 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5688a4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5688a4 | 68 |
| expr_137 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5688a4 | 69 |
| expr_139 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xe8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5688a4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5688a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000041, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x5688a4 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e9, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5688a8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x5688a8 | 74 |
| expr_149 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xec, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5688a8 | 75 |
| expr_151 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xec, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5688a8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5688a8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000051, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x5688a8 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f9, 8), (const, 0x12, 8) | — | — |
| stmt_158 | StmtNode | return | 0x5688b0 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5688b0 | 80 |
| expr_161 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5688b0 | 81 |
| expr_163 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5687f8 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5687f8 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x5687f8 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x5687f8 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x5687f8 | (register, 0x4098, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4098, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x568808 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 6 | 0x568808 | (unique, 0x24100, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000039, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 7 | 0x56880c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca8918, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca8918, 4) | inferred |
| 8 | 0x56880c | if ((unique, 0x2400, 1)) goto (ram, 0x56884c, 1) |  | (ram, 0x56884c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x568818 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x56881c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x56881c | (unique, 0x10000109, 4) = copy((ram, 0xca8918, 4)) | (unique, 0x10000109, 4) | (ram, 0xca8918, 4) | inferred |
| 12 | 0x568820 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x568820 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x568820 | (register, 0x4040, 4) = phi((unique, 0x10000109, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000109, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x568820 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 16 | 0x568820 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 17 | 0x568824 | (unique, 0x10000089, 8) = ptrsub((ram, 0xca88a8, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (ram, 0xca88a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x568824 | (unique, 0x1000011d, 8) = (unique, 0x10000115, 8) + (register, 0x40b8, 8) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (register, 0x40b8, 8) | exact |
| 19 | 0x568824 | (unique, 0x10000115, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000089, 8) | inferred |
| 20 | 0x568824 | (unique, 0x24100, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000011d, 8) | inferred |
| 21 | 0x568828 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 22 | 0x568828 | (unique, 0x10000099, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x56882c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x568830 | if ((register, 0x108, 1)) goto (ram, 0x56883c, 1) |  | (ram, 0x56883c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x568830 | (unique, 0x1000010d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000010d, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x568834 | (ram, 0x32eec0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32eec0, 8), (unique, 0x24100, 8) | inferred |
| 27 | 0x568834 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5c, 4) | inferred |
| 28 | 0x568834 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x5c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x5c, 4) | inferred |
| 29 | 0x568838 | (unique, 0x10000111, 4) = copy((ram, 0xca8918, 4)) | (unique, 0x10000111, 4) | (ram, 0xca8918, 4) | inferred |
| 30 | 0x56883c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 31 | 0x56883c | (register, 0x4040, 4) = phi((unique, 0x1000010d, 4), (unique, 0x10000111, 4)) | (register, 0x4040, 4) | (unique, 0x1000010d, 4), (unique, 0x10000111, 4) | inferred |
| 32 | 0x56883c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 33 | 0x56883c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 34 | 0x568840 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 35 | 0x568844 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x20, 8) | exact |
| 36 | 0x568848 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 37 | 0x568848 | if ((unique, 0x2400, 1)) goto (ram, 0x568820, 1) |  | (ram, 0x568820, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x56884c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 39 | 0x56884c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 40 | 0x56884c | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 41 | 0x56884c | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 42 | 0x56884c | (unique, 0x100000c9, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000071, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 43 | 0x56884c | (register, 0x40a8, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (unique, 0x100000c9, 8), (const, 0x18, 8) | inferred |
| 44 | 0x568854 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49300, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49300, 4) | inferred |
| 45 | 0x568854 | if ((unique, 0x2400, 1)) goto (ram, 0x568890, 1) |  | (ram, 0x568890, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x568864 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x568868 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 48 | 0x568868 | (unique, 0x100000d9, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000061, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 49 | 0x568868 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (const, 0x14, 8) | inferred |
| 50 | 0x568870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x568870 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 52 | 0x568870 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 53 | 0x568870 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 54 | 0x568874 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | exact |
| 55 | 0x568878 | (unique, 0x6db00, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x6db00, 8) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x568878 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 57 | 0x568878 | (register, 0x4000, 8) = ptradd((unique, 0x10000031, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000031, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 58 | 0x56887c | (ram, 0x32aff0, 8)((register, 0x4000, 8)) |  | (ram, 0x32aff0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x56887c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xaf, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xaf, 4) | inferred |
| 60 | 0x56887c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xaf, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xaf, 4) | inferred |
| 61 | 0x568880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 62 | 0x568884 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 63 | 0x56888c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x56888c | if ((unique, 0x2400, 1)) goto (ram, 0x568870, 1) |  | (ram, 0x568870, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x568890 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 66 | 0x568890 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 67 | 0x5688a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x5688a4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe8, 4) | inferred |
| 69 | 0x5688a4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe8, 4) | inferred |
| 70 | 0x5688a4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 71 | 0x5688a4 | (unique, 0x100000e9, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000041, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 72 | 0x5688a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e9, 8), (const, 0x10, 8) | inferred |
| 73 | 0x5688a8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 74 | 0x5688a8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xec, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xec, 4) | inferred |
| 75 | 0x5688a8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xec, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xec, 4) | inferred |
| 76 | 0x5688a8 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 77 | 0x5688a8 | (unique, 0x100000f9, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000051, 8), (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 78 | 0x5688a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f9, 8), (const, 0x12, 8) | inferred |
| 79 | 0x5688b0 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x5688b0 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 81 | 0x5688b0 | (ram, 0xca8918, 4) = copy((ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5687d4\n0x56880c"]
    BB1["Block 1\n0x568810\n0x56881c"]
    BB2["Block 2\n0x568820\n0x568830"]
    BB3["Block 3\n0x568834\n0x568838"]
    BB4["Block 4\n0x56883c\n0x568848"]
    BB5["Block 5\n0x56884c\n0x568854"]
    BB6["Block 6\n0x568858\n0x56886c"]
    BB7["Block 7\n0x568870\n0x56888c"]
    BB8["Block 8\n0x568890\n0x5688b0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5687d4 | 0x56880c | 0 | 2 |
| 1 | 0x568810 | 0x56881c | 1 | 1 |
| 2 | 0x568820 | 0x568830 | 2 | 2 |
| 3 | 0x568834 | 0x568838 | 1 | 1 |
| 4 | 0x56883c | 0x568848 | 2 | 2 |
| 5 | 0x56884c | 0x568854 | 2 | 2 |
| 6 | 0x568858 | 0x56886c | 1 | 1 |
| 7 | 0x568870 | 0x56888c | 2 | 2 |
| 8 | 0x568890 | 0x5688b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5687d4\n0x56880f"]
    BB1["Block 1\n0x568810\n0x56881f"]
    BB2["Block 2\n0x568820\n0x568833"]
    BB3["Block 3\n0x568834\n0x56883b"]
    BB4["Block 4\n0x56883c\n0x56884b"]
    BB5["Block 5\n0x56884c\n0x568857"]
    BB6["Block 6\n0x568858\n0x56886f"]
    BB7["Block 7\n0x568870\n0x56888f"]
    BB8["Block 8\n0x568890\n0x5688b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5687d4 | 0x56880f | 15 |
| 1 | 0x568810 | 0x56881f | 4 |
| 2 | 0x568820 | 0x568833 | 5 |
| 3 | 0x568834 | 0x56883b | 2 |
| 4 | 0x56883c | 0x56884b | 4 |
| 5 | 0x56884c | 0x568857 | 3 |
| 6 | 0x568858 | 0x56886f | 6 |
| 7 | 0x568870 | 0x56888f | 8 |
| 8 | 0x568890 | 0x5688b3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eec0, 8) |
| call_arg | callee: (ram, 0x32aff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimBlock["RemoveAnimBlock"]
    RemoveAnimBlock_caller["RemoveAnimBlock"]
    RemoveAnimBlock_caller --> RemoveAnimBlock
    DestroyAssociations_callee["DestroyAssociations"]
    RemoveAnimBlock -->|"call"| DestroyAssociations_callee
    Shutdown_callee["Shutdown"]
    RemoveAnimBlock -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimBlock` | `CAnimManager` | `0x31bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyAssociations` | `CAnimBlendAssocGroup` | `0x32eec0` | `0x568834` | No | Yes | DestroyAssociations |
| `Shutdown` | `CAnimBlendHierarchy` | `0x32aff0` | `0x56887c` | No | Yes | Shutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eef0` | — | — | DATA | No | Yes |
| `0x31bc8c` | CAnimManager::RemoveAnimBlock | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875fd0` | — | — | INDIRECTION | No | Yes |
| `0x8c5d60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAnimManager::RemoveAnimBlock | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

