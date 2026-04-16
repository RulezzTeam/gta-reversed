# Function: `GetModelInfoUInt16`

> **Qualified Name:** `CModelInfo::GetModelInfoUInt16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c7e0` |
| **Signature** | `CBaseModelInfo * GetModelInfoUInt16(char * pName, UInt16 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x55c7e0` .. `0x55c8b3` |

## Function Metadata

**Comment:**

ModelInfo.cpp:301
DWARF DIE: 8083f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c7e0
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoUInt16(char * pName, UInt16 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: char * | char
 */

/* ModelInfo.cpp:301
   DWARF DIE: 8083f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CBaseModelInfo * CModelInfo::GetModelInfoUInt16(char *pName,UInt16 *pIndex)

{
  bool bVar1;
  uint32 uVar2;
  CBaseModelInfo *pCVar3;
  UInt16 UVar4;
  ulong uVar5;
  long lVar6;
  
                    /* Unresolved local var: int32 val@[???]
                       Unresolved local var: CBaseModelInfo * pData@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(char * pName, int32 * pIndex)
                       Unresolved local var: uint32 hashKey@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???] */
  uVar2 = CKeyGen::GetUppercaseKey(pName);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  uVar5 = (ulong)ms_lastPositionSearched;
  if (ms_lastPositionSearched < 20000) {
    lVar6 = 0;
    do {
      pCVar3 = ms_modelInfoPtrs[uVar5 + lVar6];
      if ((pCVar3 != (CBaseModelInfo *)0x0) && (pCVar3->m_hashKey == uVar2)) {
        ms_lastPositionSearched = ms_lastPositionSearched + (int)lVar6;
        uVar5 = (ulong)(uint)ms_lastPositionSearched;
        goto joined_r0x0055c8ac;
      }
      lVar6 = lVar6 + 1;
    } while ((long)((uVar5 - 1) + lVar6) < 19999);
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (ms_lastPositionSearched < 0) {
LAB_0055c878:
      UVar4 = 0;
      pCVar3 = (CBaseModelInfo *)0x0;
      if (pIndex != (UInt16 *)0x0) {
LAB_0055c884:
        *pIndex = UVar4;
      }
      return pCVar3;
    }
  }
LAB_0055c858:
  pCVar3 = ms_modelInfoPtrs[uVar5];
  if ((pCVar3 == (CBaseModelInfo *)0x0) || (pCVar3->m_hashKey != uVar2)) goto LAB_0055c86c;
  ms_lastPositionSearched = (int32)uVar5;
joined_r0x0055c8ac:
  UVar4 = (UInt16)uVar5;
  if (pIndex == (UInt16 *)0x0) {
    return pCVar3;
  }
  goto LAB_0055c884;
LAB_0055c86c:
  bVar1 = (long)uVar5 < 1;
  uVar5 = uVar5 - 1;
  if (bVar1) goto LAB_0055c878;
  goto LAB_0055c858;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55c7f0` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x55c800` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xc8d7e0, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x55c808` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xc8d7e0, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 4 | `0x55c808` | **CBRANCH** | `` | `(ram, 0x55c850, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55c814` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x55c81c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 7 | `0x55c820` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55c828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x55c828` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x55c828` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 11 | `0x55c828` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55c82c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x55c82c` | **CBRANCH** | `` | `(ram, 0x55c83c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55c830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x55c830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55c834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 17 | `0x55c838` | **CBRANCH** | `` | `(ram, 0x55c8a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55c83c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x55c840` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | Integer addition |
| 20 | `0x55c848` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000a3, 8), (const, 0x4e1f, 8)` | Signed integer less-than (<) |
| 21 | `0x55c848` | **CBRANCH** | `` | `(ram, 0x55c828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55c848` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 23 | `0x55c84c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xc8d7e0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 24 | `0x55c84c` | **CBRANCH** | `` | `(ram, 0x55c878, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x55c858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x55c858` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000097, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x55c858` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55c858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x55c85c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x55c85c` | **CBRANCH** | `` | `(ram, 0x55c86c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x55c860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x55c860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55c864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 34 | `0x55c868` | **CBRANCH** | `` | `(ram, 0x55c898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x55c870` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 36 | `0x55c874` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000ab, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 37 | `0x55c874` | **CBRANCH** | `` | `(ram, 0x55c858, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x55c874` | **COPY** | `(unique, 0x10000097, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 39 | `0x55c874` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 40 | `0x55c878` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 41 | `0x55c87c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x55c880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x55c880` | **CBRANCH** | `` | `(ram, 0x55c888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55c884` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2)` | Store value to memory address |
| 45 | `0x55c884` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x1000007f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x55c884` | **INDIRECT** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55c884` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (unique, 0x10000087, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x55c884` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x1000008b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x55c888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x55c888` | **MULTIEQUAL** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x55c88c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 52 | `0x55c88c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000007f, 8)` | Direct copy/assignment of a value |
| 53 | `0x55c894` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x55c894` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(ram, 0xc8d7e0, 4)` | Direct copy/assignment of a value |
| 55 | `0x55c894` | **COPY** | `(ram, 0xc8d7e0, 4)` | `(unique, 0x10000087, 4)` | Direct copy/assignment of a value |
| 56 | `0x55c894` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x55c898` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x55c8a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xc8d7e0, 4), (register, 0x4060, 4)` | Integer addition |
| 59 | `0x55c8a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000009f, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x55c8a4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x55c8a4` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 62 | `0x55c8ac` | **INT_EQUAL** | `(unique, 0x10000093, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x55c8ac` | **CBRANCH** | `` | `(ram, 0x55c884, 1), (unique, 0x10000093, 1)` | Conditional branch based on boolean condition |
| 64 | `0x55c8ac` | **MULTIEQUAL** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x55c8ac` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x55c8ac` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x55c8ac` | **SUBPIECE** | `(unique, 0x1000008b, 2)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2800, 1) | ? | — | 140 | 141 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 18 | 121 | 103 |
| pCVar3 | (unique, 0x1000007f, 8) | ? | — | 408 | 516 | 108 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 156 | 409 | 253 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 408 | 409 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 144 | 409 | 265 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 58 | 504 | 446 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 111 | 504 | 393 |
| UVar4 | (unique, 0x1000008b, 2) | ? | — | 509 | 510 | 1 |
| UVar4 | (register, 0x4048, 2) | ? | — | 149 | 510 | 361 |
| UVar4 | (register, 0x4048, 2) | ? | — | 508 | 510 | 2 |
| uVar5 | (unique, 0x1000008b, 8) | ? | — | 506 | 509 | 3 |
| uVar5 | (unique, 0x10000097, 8) | ? | — | 421 | 519 | 98 |
| uVar5 | (register, 0x4048, 8) | ? | — | 173 | 506 | 333 |
| uVar5 | (register, 0x4048, 8) | ? | — | 137 | 522 | 385 |
| uVar5 | (register, 0x4048, 8) | ? | — | 25 | 497 | 472 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 77 | 442 | 365 |
| lVar6 | (register, 0x4060, 8) | ? | — | 77 | 497 | 420 |
| lVar6 | (register, 0x4060, 8) | ? | — | 42 | 442 | 400 |
| pIndex | (register, 0x4008, 8) | ? | — | 145 | 176 | 31 |
| pName | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | UInt16 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007f, 8) | 0x55c8ac | COPY@0x55c88c, MULTIEQUAL@0x55c884 |
| pCVar3 | (register, 0x4040, 8) | 0x55c888 | COPY@0x55c88c |
| pCVar3 | (register, 0x4040, 8) | 0x55c884 | MULTIEQUAL@0x55c888 |
| UVar4 | (register, 0x4048, 2) | 0x55c884 | STORE@0x55c884 |
| uVar5 | (unique, 0x1000008b, 8) | 0x55c8ac | SUBPIECE@0x55c8ac |
| uVar5 | (register, 0x4048, 8) | 0x55c858 | PTRADD@0x55c858, INT_SUB@0x55c870, CAST@0x55c874, SUBPIECE@0x55c898, MULTIEQUAL@0x55c8ac |
| lVar6 | (register, 0x4060, 8) | 0x55c828 | INT_ADD@0x55c828, SUBPIECE@0x55c8a4, INT_ADD@0x55c83c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 59

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c7e0 | — |
| block_1 | BlockNode | B1 | 0x55c80c | — |
| block_2 | BlockNode | B2 | 0x55c828 | — |
| block_3 | BlockNode | B3 | 0x55c830 | — |
| block_4 | BlockNode | B4 | 0x55c8a4 | — |
| block_5 | BlockNode | B5 | 0x55c83c | — |
| block_6 | BlockNode | B6 | 0x55c84c | — |
| block_7 | BlockNode | B7 | 0x55c858 | — |
| block_8 | BlockNode | B8 | 0x55c860 | — |
| block_9 | BlockNode | B9 | 0x55c86c | — |
| block_10 | BlockNode | B10 | 0x55c878 | — |
| block_11 | BlockNode | B11 | 0x55c898 | — |
| block_12 | BlockNode | B12 | 0x55c8ac | — |
| block_13 | BlockNode | B13 | 0x55c888 | — |
| block_14 | BlockNode | B14 | 0x55c884 | — |
| block_15 | BlockNode | B15 | 0x55c888 | — |
| stmt_0 | StmtNode | call | 0x55c7f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c7f0 | 1 |
| expr_3 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55c800 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0xc8d7e0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55c808 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (ram, 0xc8d7e0, 4), (const, 0x4e20, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x55c808 | 4 |
| expr_9 | ExprNode | None (ram, 0x55c850, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c814 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55c81c | 6 |
| expr_13 | ExprNode | (register, 0x4068, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55c820 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x55c828 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55c828 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55c828 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4048, 8), (register, 0x4060, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55c828 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x55c82c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x55c82c | 13 |
| expr_27 | ExprNode | None (ram, 0x55c83c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x55c830 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55c830 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55c834 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x55c838 | 17 |
| expr_35 | ExprNode | None (ram, 0x55c8a4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x55c83c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55c840 | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c848 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000a3, 8), (const, 0x4e1f, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x55c848 | 21 |
| expr_43 | ExprNode | None (ram, 0x55c828, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55c848 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55c84c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (ram, 0xc8d7e0, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55c84c | 24 |
| expr_49 | ExprNode | None (ram, 0x55c878, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x55c858 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55c858 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x10000097, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_54 | StmtNode | assignment | 0x55c858 | 27 |
| expr_55 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55c858 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x55c85c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x55c85c | 30 |
| expr_61 | ExprNode | None (ram, 0x55c86c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x55c860 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55c860 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55c864 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x55c868 | 34 |
| expr_69 | ExprNode | None (ram, 0x55c898, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55c870 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55c874 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ab, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x55c874 | 37 |
| expr_75 | ExprNode | None (ram, 0x55c858, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x55c874 | 38 |
| expr_77 | ExprNode | (unique, 0x10000097, 8) (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55c874 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55c878 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x55c87c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55c880 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x55c880 | 43 |
| expr_87 | ExprNode | None (ram, 0x55c888, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | store | 0x55c884 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x55c884 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x55c884 | 46 |
| expr_93 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (const, 0x95, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55c884 | 47 |
| expr_95 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (unique, 0x10000087, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55c884 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x1000008b, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x55c888 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x55c888 | 50 |
| expr_101 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55c88c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55c88c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_106 | StmtNode | return | 0x55c894 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55c894 | 54 |
| expr_109 | ExprNode | (ram, 0xc8d7e0, 4) (ram, 0xc8d7e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55c894 | 55 |
| expr_111 | ExprNode | (ram, 0xc8d7e0, 4) (unique, 0x10000087, 4) | — | — |
| stmt_112 | StmtNode | return | 0x55c894 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x55c898 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55c8a4 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (ram, 0xc8d7e0, 4), (register, 0x4060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x55c8a4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x55c8a4 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x55c8a4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x55c8ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000093, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x55c8ac | 63 |
| expr_127 | ExprNode | None (ram, 0x55c884, 1), (unique, 0x10000093, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x55c8ac | 64 |
| expr_129 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x55c8ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000087, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x55c8ac | 66 |
| expr_133 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55c8ac | 67 |
| expr_135 | ExprNode | (unique, 0x1000008b, 2) (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c7f0 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55c7f0 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x12, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x12, 4) | inferred |
| 2 | 0x55c800 | (register, 0x4048, 8) = int_sext((ram, 0xc8d7e0, 4)) | (register, 0x4048, 8) | (ram, 0xc8d7e0, 4) | inferred |
| 3 | 0x55c808 | (unique, 0x2800, 1) = int_sless((ram, 0xc8d7e0, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (ram, 0xc8d7e0, 4), (const, 0x4e20, 4) | inferred |
| 4 | 0x55c808 | if ((unique, 0x2800, 1)) goto (ram, 0x55c850, 1) |  | (ram, 0x55c850, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x55c814 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x55c81c | (register, 0x4068, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 7 | 0x55c820 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x55c828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x55c828 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x55c828 | (unique, 0x10000055, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x10000055, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 11 | 0x55c828 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55c82c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55c82c | if ((unique, 0x31600, 1)) goto (ram, 0x55c83c, 1) |  | (ram, 0x55c83c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x55c830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x55c830 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x55c834 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x55c838 | if ((register, 0x108, 1)) goto (ram, 0x55c8a4, 1) |  | (ram, 0x55c8a4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x55c83c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 19 | 0x55c840 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (unique, 0x23700, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | exact |
| 20 | 0x55c848 | (unique, 0x2400, 1) = int_sless((unique, 0x100000a3, 8), (const, 0x4e1f, 8)) | (unique, 0x2400, 1) | (unique, 0x100000a3, 8), (const, 0x4e1f, 8) | inferred |
| 21 | 0x55c848 | if ((unique, 0x2400, 1)) goto (ram, 0x55c828, 1) |  | (ram, 0x55c828, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x55c848 | (unique, 0x100000a3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000a3, 8) | (unique, 0x24100, 8) | inferred |
| 23 | 0x55c84c | (unique, 0x30c00, 1) = int_sless((ram, 0xc8d7e0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xc8d7e0, 4), (const, 0x0, 4) | inferred |
| 24 | 0x55c84c | if ((unique, 0x30c00, 1)) goto (ram, 0x55c878, 1) |  | (ram, 0x55c878, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x55c858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x55c858 | (register, 0x4048, 8) = phi((unique, 0x10000097, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000097, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 27 | 0x55c858 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 28 | 0x55c858 | (unique, 0xe300, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000045, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 29 | 0x55c85c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x55c85c | if ((unique, 0x31600, 1)) goto (ram, 0x55c86c, 1) |  | (ram, 0x55c86c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x55c860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x55c860 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 33 | 0x55c864 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x55c868 | if ((register, 0x108, 1)) goto (ram, 0x55c898, 1) |  | (ram, 0x55c898, 1), (register, 0x108, 1) | inferred |
| 35 | 0x55c870 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 36 | 0x55c874 | (unique, 0x2800, 1) = int_sless((unique, 0x100000ab, 8), (const, 0x1, 8)) | (unique, 0x2800, 1) | (unique, 0x100000ab, 8), (const, 0x1, 8) | inferred |
| 37 | 0x55c874 | if ((unique, 0x2800, 1)) goto (ram, 0x55c858, 1) |  | (ram, 0x55c858, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x55c874 | (unique, 0x10000097, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000097, 8) | (register, 0x4048, 8) | inferred |
| 39 | 0x55c874 | (unique, 0x100000ab, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000ab, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x55c878 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 41 | 0x55c87c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x55c880 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x55c880 | if ((unique, 0x31600, 1)) goto (ram, 0x55c888, 1) |  | (ram, 0x55c888, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x55c884 | *((register, 0x4008, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 2) | exact |
| 45 | 0x55c884 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x1000007f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x1000007f, 8) | inferred |
| 46 | 0x55c884 | (ram, 0xc8d7e0, 4) = indirect((ram, 0xc8d7e0, 4), (const, 0x95, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (const, 0x95, 4) | inferred |
| 47 | 0x55c884 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (unique, 0x10000087, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (unique, 0x10000087, 4) | inferred |
| 48 | 0x55c884 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x1000008b, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x1000008b, 2) | inferred |
| 49 | 0x55c888 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x55c888 | (ram, 0xc8d7e0, 4) = phi((ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4), (ram, 0xc8d7e0, 4) | inferred |
| 51 | 0x55c88c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x55c88c | (register, 0x4000, 8) = copy((unique, 0x1000007f, 8)) | (register, 0x4000, 8) | (unique, 0x1000007f, 8) | inferred |
| 53 | 0x55c894 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x55c894 | (ram, 0xc8d7e0, 4) = copy((ram, 0xc8d7e0, 4)) | (ram, 0xc8d7e0, 4) | (ram, 0xc8d7e0, 4) | inferred |
| 55 | 0x55c894 | (ram, 0xc8d7e0, 4) = copy((unique, 0x10000087, 4)) | (ram, 0xc8d7e0, 4) | (unique, 0x10000087, 4) | inferred |
| 56 | 0x55c894 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x55c898 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 58 | 0x55c8a4 | (unique, 0x23d00, 4) = (ram, 0xc8d7e0, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (ram, 0xc8d7e0, 4), (register, 0x4060, 4) | exact |
| 59 | 0x55c8a4 | (register, 0x4048, 8) = int_zext((unique, 0x1000009f, 4)) | (register, 0x4048, 8) | (unique, 0x1000009f, 4) | inferred |
| 60 | 0x55c8a4 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 61 | 0x55c8a4 | (unique, 0x1000009f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000009f, 4) | (unique, 0x23d00, 4) | inferred |
| 62 | 0x55c8ac | (unique, 0x10000093, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000093, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x55c8ac | if ((unique, 0x10000093, 1)) goto (ram, 0x55c884, 1) |  | (ram, 0x55c884, 1), (unique, 0x10000093, 1) | inferred |
| 64 | 0x55c8ac | (unique, 0x1000007f, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x55c8ac | (unique, 0x10000087, 4) = phi((unique, 0x23d00, 4), (register, 0x4048, 4)) | (unique, 0x10000087, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | inferred |
| 66 | 0x55c8ac | (unique, 0x1000008b, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000008b, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x55c8ac | (unique, 0x1000008b, 2) = subpiece((unique, 0x1000008b, 8), (const, 0x0, 4)) | (unique, 0x1000008b, 2) | (unique, 0x1000008b, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x55c7e0\n0x55c808"]
    BB1["Block 1\n0x55c80c\n0x55c824"]
    BB2["Block 2\n0x55c828\n0x55c82c"]
    BB3["Block 3\n0x55c830\n0x55c838"]
    BB4["Block 4\n0x55c8a4\n0x55c8ac"]
    BB5["Block 5\n0x55c83c\n0x55c848"]
    BB6["Block 6\n0x55c84c\n0x55c84c"]
    BB7["Block 7\n0x55c858\n0x55c85c"]
    BB8["Block 8\n0x55c860\n0x55c868"]
    BB9["Block 9\n0x55c86c\n0x55c874"]
    BB10["Block 10\n0x55c878\n0x55c880"]
    BB11["Block 11\n0x55c898\n0x55c89c"]
    BB12["Block 12\n0x55c8ac\n0x55c8ac"]
    BB13["Block 13\n0x55c888\n0x55c894"]
    BB14["Block 14\n0x55c884\n0x55c884"]
    BB15["Block 15\n0x55c888\n0x55c894"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB7
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c7e0 | 0x55c808 | 0 | 2 |
| 1 | 0x55c80c | 0x55c824 | 1 | 1 |
| 2 | 0x55c828 | 0x55c82c | 2 | 2 |
| 3 | 0x55c830 | 0x55c838 | 1 | 2 |
| 4 | 0x55c8a4 | 0x55c8ac | 1 | 1 |
| 5 | 0x55c83c | 0x55c848 | 2 | 2 |
| 6 | 0x55c84c | 0x55c84c | 1 | 2 |
| 7 | 0x55c858 | 0x55c85c | 3 | 2 |
| 8 | 0x55c860 | 0x55c868 | 1 | 2 |
| 9 | 0x55c86c | 0x55c874 | 2 | 2 |
| 10 | 0x55c878 | 0x55c880 | 2 | 2 |
| 11 | 0x55c898 | 0x55c89c | 1 | 1 |
| 12 | 0x55c8ac | 0x55c8ac | 2 | 2 |
| 13 | 0x55c888 | 0x55c894 | 1 | 0 |
| 14 | 0x55c884 | 0x55c884 | 2 | 1 |
| 15 | 0x55c888 | 0x55c894 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x55c7e0\n0x55c80b"]
    BB1["Block 1\n0x55c80c\n0x55c827"]
    BB2["Block 2\n0x55c828\n0x55c82f"]
    BB3["Block 3\n0x55c830\n0x55c83b"]
    BB4["Block 4\n0x55c83c\n0x55c84b"]
    BB5["Block 5\n0x55c84c\n0x55c84f"]
    BB6["Block 6\n0x55c850\n0x55c857"]
    BB7["Block 7\n0x55c858\n0x55c85f"]
    BB8["Block 8\n0x55c860\n0x55c86b"]
    BB9["Block 9\n0x55c86c\n0x55c877"]
    BB10["Block 10\n0x55c878\n0x55c883"]
    BB11["Block 11\n0x55c884\n0x55c887"]
    BB12["Block 12\n0x55c888\n0x55c897"]
    BB13["Block 13\n0x55c898\n0x55c89f"]
    BB14["Block 14\n0x55c8a0\n0x55c8a3"]
    BB15["Block 15\n0x55c8a4\n0x55c8af"]
    BB16["Block 16\n0x55c8b0\n0x55c8b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB12
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c7e0 | 0x55c80b | 11 |
| 1 | 0x55c80c | 0x55c827 | 7 |
| 2 | 0x55c828 | 0x55c82f | 2 |
| 3 | 0x55c830 | 0x55c83b | 3 |
| 4 | 0x55c83c | 0x55c84b | 4 |
| 5 | 0x55c84c | 0x55c84f | 1 |
| 6 | 0x55c850 | 0x55c857 | 2 |
| 7 | 0x55c858 | 0x55c85f | 2 |
| 8 | 0x55c860 | 0x55c86b | 3 |
| 9 | 0x55c86c | 0x55c877 | 3 |
| 10 | 0x55c878 | 0x55c883 | 3 |
| 11 | 0x55c884 | 0x55c887 | 1 |
| 12 | 0x55c888 | 0x55c897 | 4 |
| 13 | 0x55c898 | 0x55c89f | 2 |
| 14 | 0x55c8a0 | 0x55c8a3 | 1 |
| 15 | 0x55c8a4 | 0x55c8af | 3 |
| 16 | 0x55c8b0 | 0x55c8b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 8 | 11 |
| 0 | 12 |
| 0 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | UInt16 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoUInt16["GetModelInfoUInt16"]
    GetModelInfoUInt16_caller["GetModelInfoUInt16"]
    GetModelInfoUInt16_caller --> GetModelInfoUInt16
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetModelInfoUInt16 -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfoUInt16` | `CModelInfo` | `0x32fef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x55c7f0` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949028` | — | — | DATA | No | Yes |
| `0x32fefc` | CModelInfo::GetModelInfoUInt16 | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756c8` | — | — | INDIRECTION | No | Yes |
| `0x8c3a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::GetModelInfoUInt16 | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

