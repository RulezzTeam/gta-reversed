# Function: `PickLeastUsedModel`

> **Qualified Name:** `CLoadedCarGroup::PickLeastUsedModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d18f0` |
| **Signature** | `Int32 PickLeastUsedModel(CLoadedCarGroup * this, Int32 MaxUsage)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6d18f0` .. `0x6d198f` |

## Function Metadata

**Comment:**

Population.cpp:5224
DWARF DIE: e4820b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 PickLeastUsedModel(CLoadedCarGroup * this, Int32 MaxUsage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d18f0
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: Int32 PickLeastUsedModel(CLoadedCarGroup * this, Int32 MaxUsage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x6d16dc | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: uint | uint
 */

/* Population.cpp:5224
   DWARF DIE: e4820b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 PickLeastUsedModel(CLoadedCarGroup * this, Int32 MaxUsage) */

Int32 __thiscall CLoadedCarGroup::PickLeastUsedModel(CLoadedCarGroup *this,Int32 MaxUsage)

{
  short sVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  Int32 IVar6;
  ulong uVar7;
  short sVar8;
  CBaseModelInfo *pCVar9;
  
                    /* Unresolved local var: Int32 BestUsage@[???]
                       Unresolved local var: Int32 BestRefs@[???]
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 Num@[???] */
  uVar2 = CountMembers(this);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  if ((int)uVar2 < 1) {
    iVar5 = 999;
    IVar6 = -1;
  }
  else {
    uVar3 = (ulong)uVar2;
    uVar7 = 0xffffffff;
    iVar5 = 999;
    sVar8 = 999;
    do {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pCVar9 = CModelInfo::ms_modelInfoPtrs[this->aMembers[0]];
      sVar1 = pCVar9->m_numRefs;
      if (sVar1 < sVar8) {
        cVar4 = *(char *)&pCVar9[1].m_lodDistance;
LAB_006d1958:
                    /* Begin: inline Int32 GetNumTimesUsed(CVehicleModelInfo * this) */
        iVar5 = (int)cVar4;
        uVar7 = (long)this->aMembers[0] & 0xffffffff;
        sVar8 = sVar1;
      }
      else {
                    /* Begin: inline Int32 GetNumTimesUsed(CVehicleModelInfo * this) */
        if ((sVar8 == sVar1) && (cVar4 = *(char *)&pCVar9[1].m_lodDistance, cVar4 < iVar5))
        goto LAB_006d1958;
      }
      IVar6 = (Int32)uVar7;
      uVar3 = uVar3 - 1;
      this = (CLoadedCarGroup *)((long)this + 2);
    } while (uVar3 != 0);
  }
  if (MaxUsage < iVar5) {
    IVar6 = -1;
  }
  return IVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d16dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6d190c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000066, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x6d190c` | **CBRANCH** | `` | `(ram, 0x6d1974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6d190c` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x6d1918` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x6d191c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 6 | `0x6d1920` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d1924` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x3e7, 2)` | Direct copy/assignment of a value |
| 8 | `0x6d1928` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 9 | `0x6d1928` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6d1928` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d1928` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d1928` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d1928` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d1928` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d1928` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d192c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x6d192c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d192c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6d1930` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x6d1930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d1934` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x4bb00, 2)` | Integer equality comparison (==) |
| 22 | `0x6d1938` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | Signed integer less-than (<) |
| 23 | `0x6d1938` | **CBRANCH** | `` | `(ram, 0x6d1944, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d193c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 25 | `0x6d193c` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d193c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d193c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x6d1940` | **BRANCH** | `` | `(ram, 0x6d1958, 1)` | Unconditional jump to target address |
| 29 | `0x6d1944` | **CBRANCH** | `` | `(ram, 0x6d1964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d1948` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 31 | `0x6d1948` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6d1948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d1948` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 34 | `0x6d194c` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6d1950` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4078, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 36 | `0x6d1950` | **CBRANCH** | `` | `(ram, 0x6d1964, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d1958` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4050, 1)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6d1958` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(unique, 0x4a100, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6d195c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 40 | `0x6d1960` | **COPY** | `(unique, 0x10000064, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 41 | `0x6d1964` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 42 | `0x6d1964` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6d1964` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x7c200, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d1964` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x6d1964` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x10000064, 2), (register, 0x4060, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d1968` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8)` | Integer addition |
| 47 | `0x6d1968` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 48 | `0x6d1968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 49 | `0x6d196c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6d196c` | **CBRANCH** | `` | `(ram, 0x6d1928, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6d1974` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3e7, 4)` | Direct copy/assignment of a value |
| 52 | `0x6d1978` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 53 | `0x6d197c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d197c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6d1984` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(register, 0x4008, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 56 | `0x6d1984` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6d1984` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d1984` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4058, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d198c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 60 | `0x6d198c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar6 | (unique, 0x3cc00, 4) | ? | — | 182 | 247 | 65 |
| IVar6 | (unique, 0x3cc00, 4) | ? | — | 105 | 182 | 77 |
| IVar6 | (register, 0x4058, 4) | ? | — | 182 | 338 | 156 |
| IVar6 | (register, 0x4058, 4) | ? | — | 337 | 338 | 1 |
| IVar6 | (register, 0x4058, 4) | ? | — | 336 | 338 | 2 |
| uVar7 | (register, 0x4058, 8) | ? | — | 274 | 336 | 62 |
| uVar7 | (register, 0x4058, 8) | ? | — | 72 | 274 | 202 |
| uVar7 | (register, 0x4058, 8) | ? | — | 274 | 275 | 1 |
| uVar7 | (register, 0x4058, 8) | ? | — | 39 | 275 | 236 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 66 | 341 | 275 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 119 | 341 | 222 |
| cVar4 | (register, 0x4050, 1) | ? | — | 70 | 341 | 271 |
| iVar5 | (unique, 0x7c200, 4) | ? | — | 70 | 320 | 250 |
| iVar5 | (register, 0x4050, 4) | ? | — | 101 | 321 | 220 |
| iVar5 | (register, 0x4050, 4) | ? | — | 321 | 322 | 1 |
| iVar5 | (register, 0x4050, 4) | ? | — | 131 | 320 | 189 |
| iVar5 | (register, 0x4050, 4) | ? | — | 319 | 324 | 5 |
| iVar5 | (register, 0x4050, 4) | ? | — | 319 | 321 | 2 |
| sVar8 | (unique, 0x10000064, 2) | ? | — | 348 | 363 | 15 |
| sVar8 | (register, 0x4060, 2) | ? | — | 348 | 349 | 1 |
| sVar8 | (register, 0x4060, 2) | ? | — | 57 | 349 | 292 |
| sVar8 | (register, 0x4060, 2) | ? | — | 349 | 351 | 2 |
| pCVar9 | (register, 0x4078, 8) | ? | — | 49 | 361 | 312 |
| MaxUsage | (register, 0x4008, 4) | ? | — | 101 | 101 | 0 |
| this | (unique, 0x23700, 8) | ? | — | 307 | 369 | 62 |
| this | (register, 0x4000, 8) | ? | — | 22 | 307 | 285 |
| this | (register, 0x40a0, 8) | ? | — | 307 | 368 | 61 |
| uVar2 | (register, 0x4000, 4) | ? | — | 22 | 364 | 342 |
| uVar3 | (register, 0x4040, 8) | ? | — | 74 | 256 | 182 |
| uVar3 | (register, 0x4040, 8) | ? | — | 38 | 256 | 218 |
| uVar3 | (register, 0x4040, 8) | ? | — | 74 | 256 | 182 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 51 | 363 | 312 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxUsage | typedef Int32 sdword | 1 |
| this | CLoadedCarGroup * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar6 | (unique, 0x3cc00, 4) | 0x6d1984 | COPY@0x6d198c |
| IVar6 | (register, 0x4058, 4) | 0x6d197c | MULTIEQUAL@0x6d1984 |
| uVar7 | (register, 0x4058, 8) | 0x6d1964 | MULTIEQUAL@0x6d1928, SUBPIECE@0x6d1964 |
| uVar7 | (register, 0x4058, 8) | 0x6d1928 | MULTIEQUAL@0x6d1964, MULTIEQUAL@0x6d1964 |
| cVar4 | (register, 0x4050, 1) | 0x6d1958 | INT_SEXT@0x6d1958 |
| iVar5 | (register, 0x4050, 4) | 0x6d197c | INT_SLESS@0x6d1984 |
| iVar5 | (register, 0x4050, 4) | 0x6d1928 | INT_SLESS@0x6d1950, MULTIEQUAL@0x6d1964, MULTIEQUAL@0x6d1964 |
| iVar5 | (register, 0x4050, 4) | 0x6d1964 | MULTIEQUAL@0x6d1928, MULTIEQUAL@0x6d197c |
| sVar8 | (register, 0x4060, 2) | 0x6d1964 | MULTIEQUAL@0x6d1928 |
| sVar8 | (register, 0x4060, 2) | 0x6d1928 | INT_EQUAL@0x6d1934, INT_SLESS@0x6d1938, MULTIEQUAL@0x6d1964, MULTIEQUAL@0x6d1964 |
| this | (register, 0x40a0, 8) | 0x6d1928 | PTRSUB@0x6d1928, CAST@0x6d1968 |
| uVar3 | (register, 0x4040, 8) | 0x6d1928 | INT_SUB@0x6d1964 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 79

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d18f0 | — |
| block_1 | BlockNode | B1 | 0x6d1974 | — |
| block_2 | BlockNode | B2 | 0x6d1910 | — |
| block_3 | BlockNode | B3 | 0x6d1928 | — |
| block_4 | BlockNode | B4 | 0x6d1944 | — |
| block_5 | BlockNode | B5 | 0x6d1948 | — |
| block_6 | BlockNode | B6 | 0x6d193c | — |
| block_7 | BlockNode | B7 | 0x6d1958 | — |
| block_8 | BlockNode | B8 | 0x6d1964 | — |
| block_9 | BlockNode | B9 | 0x6d197c | — |
| block_10 | BlockNode | B10 | 0x6d1984 | — |
| block_11 | BlockNode | B11 | 0x6d1984 | — |
| stmt_0 | StmtNode | call | 0x6d1904 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d16dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d190c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000066, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6d190c | 2 |
| expr_5 | ExprNode | None (ram, 0x6d1974, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d190c | 3 |
| expr_7 | ExprNode | (unique, 0x10000066, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1918 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d191c | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0xffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1920 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (const, 0x3e7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1924 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 2) (const, 0x3e7, 2) | — | — |
| stmt_16 | StmtNode | load | 0x6d1928 | 8 |
| expr_17 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1928 | 9 |
| expr_19 | ExprNode | (register, 0x4068, 8) (unique, 0x4c100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1928 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1928 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1928 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1928 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1928 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (register, 0x4060, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1928 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6d192c | 16 |
| expr_33 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d192c | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d192c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x6d1930 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1930 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x22, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1934 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4060, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1938 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (register, 0x4060, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x6d1938 | 23 |
| expr_47 | ExprNode | None (ram, 0x6d1944, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6d193c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d193c | 25 |
| expr_51 | ExprNode | (unique, 0x10000044, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d193c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d193c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d1940 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d1958, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6d1944 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d1964, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6d1948 | 30 |
| expr_61 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d1948 | 31 |
| expr_63 | ExprNode | (unique, 0x10000054, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1948 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d1948 | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d194c | 34 |
| expr_69 | ExprNode | (register, 0x4078, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1950 | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (register, 0x4078, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6d1950 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d1964, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1958 | 37 |
| expr_75 | ExprNode | (unique, 0x7c200, 4) (register, 0x4050, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d1958 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 1) (unique, 0x4a100, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d195c | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (register, 0x4068, 8), (const, 0xffffffff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d1960 | 40 |
| expr_81 | ExprNode | (unique, 0x10000064, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d1964 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d1964 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (register... | — | — |
| stmt_86 | StmtNode | assignment | 0x6d1964 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (unique, 0x7c200, 4), (register, 0x4050, 4), (register,... | — | — |
| stmt_88 | StmtNode | assignment | 0x6d1964 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1964 | 45 |
| expr_91 | ExprNode | (register, 0x4060, 2) (unique, 0x10000064, 2), (register, 0x4060, 2), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1968 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d1968 | 47 |
| expr_95 | ExprNode | (unique, 0x10000082, 8) (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d1968 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d196c | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6d196c | 50 |
| expr_101 | ExprNode | None (ram, 0x6d1928, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d1974 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 4) (const, 0x3e7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1978 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d197c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d197c | 54 |
| expr_109 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d1984 | 55 |
| expr_111 | ExprNode | (unique, 0x4400, 1) (register, 0x4008, 4), (register, 0x4050, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d1984 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d1984 | 57 |
| expr_115 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1984 | 58 |
| expr_117 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4058, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_118 | StmtNode | return | 0x6d198c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d198c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1904 | (register, 0x4000, 4) = (ram, 0x6d16dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6d16dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6d190c | (unique, 0x2400, 1) = int_sless((unique, 0x10000066, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000066, 4), (const, 0x1, 4) | inferred |
| 2 | 0x6d190c | if ((unique, 0x2400, 1)) goto (ram, 0x6d1974, 1) |  | (ram, 0x6d1974, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x6d190c | (unique, 0x10000066, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000066, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x6d1918 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x6d191c | (register, 0x4058, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffff, 8) | inferred |
| 6 | 0x6d1920 | (register, 0x4050, 4) = copy((const, 0x3e7, 4)) | (register, 0x4050, 4) | (const, 0x3e7, 4) | inferred |
| 7 | 0x6d1924 | (register, 0x4060, 2) = copy((const, 0x3e7, 2)) | (register, 0x4060, 2) | (const, 0x3e7, 2) | inferred |
| 8 | 0x6d1928 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 9 | 0x6d1928 | (register, 0x4068, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4068, 8) | (unique, 0x4c100, 2) | inferred |
| 10 | 0x6d1928 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x6d1928 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 12 | 0x6d1928 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x6d1928 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 14 | 0x6d1928 | (register, 0x4060, 2) = phi((register, 0x4060, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (register, 0x4060, 2) | inferred |
| 15 | 0x6d1928 | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 16 | 0x6d192c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x6d192c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x6d192c | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6d1930 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x6d1930 | (unique, 0xbe00, 8) = ptrsub((register, 0x4078, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x22, 8) | inferred |
| 21 | 0x6d1934 | (register, 0x108, 1) = int_equal((register, 0x4060, 2), (unique, 0x4bb00, 2)) | (register, 0x108, 1) | (register, 0x4060, 2), (unique, 0x4bb00, 2) | inferred |
| 22 | 0x6d1938 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4060, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (register, 0x4060, 2) | inferred |
| 23 | 0x6d1938 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d1944, 1) |  | (ram, 0x6d1944, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x6d193c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 25 | 0x6d193c | (unique, 0x10000044, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000044, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 26 | 0x6d193c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x38, 8) | inferred |
| 27 | 0x6d193c | (unique, 0x1000007a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x6d1940 | branch((ram, 0x6d1958, 1)) |  | (ram, 0x6d1958, 1) | inferred |
| 29 | 0x6d1944 | if ((register, 0x108, 1)) goto (ram, 0x6d1964, 1) |  | (ram, 0x6d1964, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d1948 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 31 | 0x6d1948 | (unique, 0x10000054, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000054, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 32 | 0x6d1948 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x38, 8) | inferred |
| 33 | 0x6d1948 | (unique, 0x10000072, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000072, 8) | (unique, 0xbc00, 8) | inferred |
| 34 | 0x6d194c | (register, 0x4078, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4078, 4) | (unique, 0x4ab00, 1) | inferred |
| 35 | 0x6d1950 | (unique, 0x2b00, 1) = int_sless((register, 0x4078, 4), (register, 0x4050, 4)) | (unique, 0x2b00, 1) | (register, 0x4078, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x6d1950 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d1964, 1) |  | (ram, 0x6d1964, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x6d1958 | (unique, 0x7c200, 4) = int_sext((register, 0x4050, 1)) | (unique, 0x7c200, 4) | (register, 0x4050, 1) | inferred |
| 38 | 0x6d1958 | (register, 0x4050, 1) = phi((unique, 0x4a100, 1), (unique, 0x4ab00, 1)) | (register, 0x4050, 1) | (unique, 0x4a100, 1), (unique, 0x4ab00, 1) | inferred |
| 39 | 0x6d195c | (register, 0x4058, 8) = int_and((register, 0x4068, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (register, 0x4068, 8), (const, 0xffffffff, 8) | inferred |
| 40 | 0x6d1960 | (unique, 0x10000064, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x10000064, 2) | (unique, 0x4bb00, 2) | inferred |
| 41 | 0x6d1964 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 42 | 0x6d1964 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 43 | 0x6d1964 | (register, 0x4050, 4) = phi((unique, 0x7c200, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x7c200, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 44 | 0x6d1964 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 45 | 0x6d1964 | (register, 0x4060, 2) = phi((unique, 0x10000064, 2), (register, 0x4060, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (unique, 0x10000064, 2), (register, 0x4060, 2), (register, 0x4060, 2) | inferred |
| 46 | 0x6d1968 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0x2, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x2, 8) | exact |
| 47 | 0x6d1968 | (unique, 0x10000082, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000082, 8) | (register, 0x40a0, 8) | inferred |
| 48 | 0x6d1968 | (unique, 0x23700, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8) | inferred |
| 49 | 0x6d196c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d196c | if ((unique, 0x31400, 1)) goto (ram, 0x6d1928, 1) |  | (ram, 0x6d1928, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x6d1974 | (register, 0x4050, 4) = copy((const, 0x3e7, 4)) | (register, 0x4050, 4) | (const, 0x3e7, 4) | inferred |
| 52 | 0x6d1978 | (register, 0x4058, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4058, 4) | (const, 0xffffffff, 4) | inferred |
| 53 | 0x6d197c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 54 | 0x6d197c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 55 | 0x6d1984 | (unique, 0x4400, 1) = int_sless((register, 0x4008, 4), (register, 0x4050, 4)) | (unique, 0x4400, 1) | (register, 0x4008, 4), (register, 0x4050, 4) | inferred |
| 56 | 0x6d1984 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 57 | 0x6d1984 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 58 | 0x6d1984 | (unique, 0x3cc00, 4) = phi((register, 0x4058, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4058, 4), (unique, 0x3cc00, 4) | inferred |
| 59 | 0x6d198c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x6d198c | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d18f0\n0x6d190c"]
    BB1["Block 1\n0x6d1974\n0x6d1978"]
    BB2["Block 2\n0x6d1910\n0x6d1924"]
    BB3["Block 3\n0x6d1928\n0x6d1938"]
    BB4["Block 4\n0x6d1944\n0x6d1944"]
    BB5["Block 5\n0x6d1948\n0x6d1950"]
    BB6["Block 6\n0x6d193c\n0x6d1940"]
    BB7["Block 7\n0x6d1958\n0x6d1960"]
    BB8["Block 8\n0x6d1964\n0x6d196c"]
    BB9["Block 9\n0x6d197c\n0x6d1984"]
    BB10["Block 10\n0x6d1984\n0x6d1984"]
    BB11["Block 11\n0x6d1984\n0x6d198c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d18f0 | 0x6d190c | 0 | 2 |
| 1 | 0x6d1974 | 0x6d1978 | 1 | 1 |
| 2 | 0x6d1910 | 0x6d1924 | 1 | 1 |
| 3 | 0x6d1928 | 0x6d1938 | 2 | 2 |
| 4 | 0x6d1944 | 0x6d1944 | 1 | 2 |
| 5 | 0x6d1948 | 0x6d1950 | 1 | 2 |
| 6 | 0x6d193c | 0x6d1940 | 1 | 1 |
| 7 | 0x6d1958 | 0x6d1960 | 2 | 1 |
| 8 | 0x6d1964 | 0x6d196c | 3 | 2 |
| 9 | 0x6d197c | 0x6d1984 | 2 | 2 |
| 10 | 0x6d1984 | 0x6d1984 | 1 | 1 |
| 11 | 0x6d1984 | 0x6d198c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d18f0\n0x6d190f"]
    BB1["Block 1\n0x6d1910\n0x6d1927"]
    BB2["Block 2\n0x6d1928\n0x6d193b"]
    BB3["Block 3\n0x6d193c\n0x6d1943"]
    BB4["Block 4\n0x6d1944\n0x6d1947"]
    BB5["Block 5\n0x6d1948\n0x6d1953"]
    BB6["Block 6\n0x6d1954\n0x6d1957"]
    BB7["Block 7\n0x6d1958\n0x6d1963"]
    BB8["Block 8\n0x6d1964\n0x6d196f"]
    BB9["Block 9\n0x6d1970\n0x6d1973"]
    BB10["Block 10\n0x6d1974\n0x6d197b"]
    BB11["Block 11\n0x6d197c\n0x6d198f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d18f0 | 0x6d190f | 8 |
| 1 | 0x6d1910 | 0x6d1927 | 6 |
| 2 | 0x6d1928 | 0x6d193b | 5 |
| 3 | 0x6d193c | 0x6d1943 | 2 |
| 4 | 0x6d1944 | 0x6d1947 | 1 |
| 5 | 0x6d1948 | 0x6d1953 | 3 |
| 6 | 0x6d1954 | 0x6d1957 | 1 |
| 7 | 0x6d1958 | 0x6d1963 | 3 |
| 8 | 0x6d1964 | 0x6d196f | 3 |
| 9 | 0x6d1970 | 0x6d1973 | 1 |
| 10 | 0x6d1974 | 0x6d197b | 2 |
| 11 | 0x6d197c | 0x6d198f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxUsage | typedef Int32 sdword |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d16dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickLeastUsedModel["PickLeastUsedModel"]
    PickLeastUsedModel_caller["PickLeastUsedModel"]
    PickLeastUsedModel_caller --> PickLeastUsedModel
    CountMembers_callee["CountMembers"]
    PickLeastUsedModel -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickLeastUsedModel` | `CLoadedCarGroup` | `0x322280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x6d16dc` | `0x6d1904` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9421f0` | — | — | DATA | No | Yes |
| `0x32228c` | CLoadedCarGroup::PickLeastUsedModel | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e578` | — | — | INDIRECTION | No | Yes |
| `0x8e8e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadedCarGroup::PickLeastUsedModel | CLoadedCarGroup | WRITE | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

