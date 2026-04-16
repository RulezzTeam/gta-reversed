# Function: `GetPedsGroup`

> **Qualified Name:** `CPedGroups::GetPedsGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ae408` |
| **Signature** | `CPedGroup * GetPedsGroup(CPed * pPed)` |
| **Return Type** | `CPedGroup *` |
| **Namespace** | `CPedGroups` |
| **Class** | `CPedGroups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6ae408` .. `0x6ae4bb` |

## Function Metadata

**Comment:**

PedGroup.cpp:3976
DWARF DIE: db1807
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ae408
 * Qualified namespace: CPedGroups
 * Class / struct (namespace): CPedGroups
 * Signature: CPedGroup * GetPedsGroup(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:3976
   DWARF DIE: db1807
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPedGroup * CPedGroups::GetPedsGroup(CPed *pPed)

{
  bool bVar1;
  CPedGroup *pCVar2;
  long lVar3;
  CPedGroup *pCVar4;
  
  pCVar4 = ms_groups;
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPedGroupMembership * pGroupMembership@[???]
                       Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
    if ((ms_activeGroups[lVar3] != false) && (pPed != (CPed *)0x0)) {
      pCVar2 = ms_groups + lVar3;
      if ((pCVar4->m_membership).m_pMembers[0] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[1] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[2] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[3] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[4] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[5] == pPed) {
        return pCVar2;
      }
      if ((pCVar4->m_membership).m_pMembers[6] == pPed) {
        return pCVar2;
      }
                    /* Begin: inline bool IsLeader(CPedGroupMembership * this, CPed * pLeader) */
      if ((pCVar4->m_membership).m_pMembers[7] == pPed) {
        return pCVar4;
      }
    }
    pCVar4 = pCVar4 + 1;
    bVar1 = 6 < lVar3;
    lVar3 = lVar3 + 1;
    if (bVar1) {
      return (CPedGroup *)0x0;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ae40c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ae418` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6ae420` | **COPY** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3 | `0x6ae424` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ae424` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6ae424` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000019b, 8), (unique, 0x100001a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6ae424` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6ae424` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ae428` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6ae428` | **CBRANCH** | `` | `(ram, 0x6ae494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ae42c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6ae42c` | **CBRANCH** | `` | `(ram, 0x6ae494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ae430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6ae430` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ae430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ae434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x6ae438` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ae438` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ae43c` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ae440` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6ae440` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ae440` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ae440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6ae444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 24 | `0x6ae448` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6ae44c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6ae44c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ae44c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ae44c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ae450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 30 | `0x6ae454` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ae458` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ae458` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ae458` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ae458` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000113, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ae45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 36 | `0x6ae460` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ae464` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6ae464` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ae464` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ae464` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ae468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 42 | `0x6ae46c` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6ae470` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6ae470` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ae470` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ae470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6ae474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 48 | `0x6ae478` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ae47c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6ae47c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6ae47c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ae47c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6ae480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 54 | `0x6ae484` | **CBRANCH** | `` | `(ram, 0x6ae4a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6ae488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6ae488` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ae488` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ae488` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ae48c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 60 | `0x6ae490` | **CBRANCH** | `` | `(ram, 0x6ae4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6ae498` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x6ae49c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6ae4a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 64 | `0x6ae4a0` | **CBRANCH** | `` | `(ram, 0x6ae424, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6ae4a0` | **COPY** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 68 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 69 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 70 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 72 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 73 | `0x6ae4a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 74 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 76 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 77 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 78 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 81 | `0x6ae4ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x6ae4b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 83 | `0x6ae4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 17 | 111 | 94 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 208 | 264 | 56 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 2 | 208 | 206 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 148 | 264 | 116 |
| lVar3 | (unique, 0x1000019b, 8) | ? | — | 206 | 288 | 82 |
| lVar3 | (unique, 0x100001a3, 8) | ? | — | 206 | 289 | 83 |
| lVar3 | (register, 0x4048, 8) | ? | — | 12 | 249 | 237 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 225 | 249 | 24 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 141 | 142 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4060, 8) | 0x6ae424 | PTRSUB@0x6ae430, PTRSUB@0x6ae440, PTRSUB@0x6ae44c, PTRSUB@0x6ae458, PTRSUB@0x6ae464, PT... |
| lVar3 | (register, 0x4048, 8) | 0x6ae424 | PTRADD@0x6ae424, PTRADD@0x6ae438, INT_ADD@0x6ae498, INT_SLESS@0x6ae4a0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 43

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ae408 | — |
| block_1 | BlockNode | B1 | 0x6ae424 | — |
| block_2 | BlockNode | B2 | 0x6ae42c | — |
| block_3 | BlockNode | B3 | 0x6ae430 | — |
| block_4 | BlockNode | B4 | 0x6ae4a8 | — |
| block_5 | BlockNode | B5 | 0x6ae440 | — |
| block_6 | BlockNode | B6 | 0x6ae4a8 | — |
| block_7 | BlockNode | B7 | 0x6ae44c | — |
| block_8 | BlockNode | B8 | 0x6ae4a8 | — |
| block_9 | BlockNode | B9 | 0x6ae458 | — |
| block_10 | BlockNode | B10 | 0x6ae4a8 | — |
| block_11 | BlockNode | B11 | 0x6ae464 | — |
| block_12 | BlockNode | B12 | 0x6ae4a8 | — |
| block_13 | BlockNode | B13 | 0x6ae470 | — |
| block_14 | BlockNode | B14 | 0x6ae4a8 | — |
| block_15 | BlockNode | B15 | 0x6ae47c | — |
| block_16 | BlockNode | B16 | 0x6ae4a8 | — |
| block_17 | BlockNode | B17 | 0x6ae488 | — |
| block_18 | BlockNode | B18 | 0x6ae4b0 | — |
| block_19 | BlockNode | B19 | 0x6ae494 | — |
| block_20 | BlockNode | B20 | 0x6ae4a4 | — |
| stmt_0 | StmtNode | assignment | 0x6ae40c | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ae418 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ae420 | 2 |
| expr_5 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ae424 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | load | 0x6ae424 | 4 |
| expr_9 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ae424 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ae424 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ae424 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xd8c150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ae428 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6ae428 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ae494, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ae42c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6ae42c | 11 |
| expr_23 | ExprNode | None (ram, 0x6ae494, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6ae430 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ae430 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ae430 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ae434 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ae438 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ae438 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_36 | StmtNode | branch | 0x6ae43c | 18 |
| expr_37 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6ae440 | 19 |
| expr_39 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ae440 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ae440 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ae440 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ae444 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6ae448 | 24 |
| expr_49 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6ae44c | 25 |
| expr_51 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ae44c | 26 |
| expr_53 | ExprNode | (unique, 0x10000082, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ae44c | 27 |
| expr_55 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ae44c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ae450 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ae454 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ae458 | 31 |
| expr_63 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ae458 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ae458 | 33 |
| expr_67 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ae458 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000113, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ae45c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6ae460 | 36 |
| expr_73 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6ae464 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ae464 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ae464 | 39 |
| expr_79 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ae464 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ae468 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6ae46c | 42 |
| expr_85 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6ae470 | 43 |
| expr_87 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ae470 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ae470 | 45 |
| expr_91 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ae470 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ae474 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ae478 | 48 |
| expr_97 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6ae47c | 49 |
| expr_99 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ae47c | 50 |
| expr_101 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ae47c | 51 |
| expr_103 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ae47c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ae480 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ae484 | 54 |
| expr_109 | ExprNode | None (ram, 0x6ae4a8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6ae488 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ae488 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ae488 | 57 |
| expr_115 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ae488 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ae48c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ae490 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ae4b0, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ae498 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ae49c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ae4a0 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (const, 0x6, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6ae4a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6ae424, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ae4a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ae4a8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ae4a8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ae4a8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ae4a8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ae4a8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ae4a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ae4a8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ae4a8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6ae4ac | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6ae4ac | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | return | 0x6ae4ac | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x6ae4ac | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x6ae4ac | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | return | 0x6ae4ac | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | return | 0x6ae4ac | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | return | 0x6ae4ac | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ae4b4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4060, 8) | — | — |
| stmt_166 | StmtNode | return | 0x6ae4b8 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ae40c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 1 | 0x6ae418 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6ae420 | (unique, 0x1000019b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000019b, 8) | (register, 0x4048, 8) | inferred |
| 3 | 0x6ae424 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 4 | 0x6ae424 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6ae424 | (register, 0x4048, 8) = phi((unique, 0x1000019b, 8), (unique, 0x100001a3, 8)) | (register, 0x4048, 8) | (unique, 0x1000019b, 8), (unique, 0x100001a3, 8) | inferred |
| 6 | 0x6ae424 | (register, 0x4060, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6ae424 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c150, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xd8c150, 8) | inferred |
| 8 | 0x6ae428 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6ae428 | if ((unique, 0x31500, 1)) goto (ram, 0x6ae494, 1) |  | (ram, 0x6ae494, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x6ae42c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6ae42c | if ((unique, 0x31600, 1)) goto (ram, 0x6ae494, 1) |  | (ram, 0x6ae494, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6ae430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6ae430 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6ae430 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ae434 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6ae438 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 17 | 0x6ae438 | (register, 0x4040, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x4a0, 8)) | (register, 0x4040, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x4a0, 8) | inferred |
| 18 | 0x6ae43c | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6ae440 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6ae440 | (unique, 0x10000072, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x10000072, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6ae440 | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6ae440 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f3, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ae444 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6ae448 | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6ae44c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6ae44c | (unique, 0x10000082, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x10000082, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ae44c | (unique, 0x10000103, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6ae44c | (unique, 0xc200, 8) = ptradd((unique, 0x10000103, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ae450 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6ae454 | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ae458 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ae458 | (unique, 0x10000092, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6ae458 | (unique, 0x10000113, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ae458 | (unique, 0xc200, 8) = ptradd((unique, 0x10000113, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000113, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6ae45c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x6ae460 | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6ae464 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6ae464 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6ae464 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6ae464 | (unique, 0xc200, 8) = ptradd((unique, 0x10000123, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ae468 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x6ae46c | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 43 | 0x6ae470 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6ae470 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6ae470 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6ae470 | (unique, 0xc200, 8) = ptradd((unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6ae474 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6ae478 | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6ae47c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6ae47c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6ae47c | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6ae47c | (unique, 0xc200, 8) = ptradd((unique, 0x10000143, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ae480 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6ae484 | if ((register, 0x108, 1)) goto (ram, 0x6ae4a8, 1) |  | (ram, 0x6ae4a8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6ae488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6ae488 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6ae488 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6ae488 | (unique, 0xc200, 8) = ptradd((unique, 0x10000153, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ae48c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x6ae490 | if ((register, 0x108, 1)) goto (ram, 0x6ae4b0, 1) |  | (ram, 0x6ae4b0, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6ae498 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 62 | 0x6ae49c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4a0, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4a0, 8) | inferred |
| 63 | 0x6ae4a0 | (unique, 0x2400, 1) = int_sless((const, 0x6, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x6, 8), (register, 0x4048, 8) | inferred |
| 64 | 0x6ae4a0 | if ((unique, 0x2400, 1)) goto (ram, 0x6ae424, 1) |  | (ram, 0x6ae424, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x6ae4a0 | (unique, 0x100001a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6ae4a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 70 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x6ae4a8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x6ae4ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6ae4b4 | (register, 0x4000, 8) = copy((register, 0x4060, 8)) | (register, 0x4000, 8) | (register, 0x4060, 8) | inferred |
| 83 | 0x6ae4b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae408\n0x6ae420"]
    BB1["Block 1\n0x6ae424\n0x6ae428"]
    BB2["Block 2\n0x6ae42c\n0x6ae42c"]
    BB3["Block 3\n0x6ae430\n0x6ae43c"]
    BB4["Block 4\n0x6ae4a8\n0x6ae4ac"]
    BB5["Block 5\n0x6ae440\n0x6ae448"]
    BB6["Block 6\n0x6ae4a8\n0x6ae4ac"]
    BB7["Block 7\n0x6ae44c\n0x6ae454"]
    BB8["Block 8\n0x6ae4a8\n0x6ae4ac"]
    BB9["Block 9\n0x6ae458\n0x6ae460"]
    BB10["Block 10\n0x6ae4a8\n0x6ae4ac"]
    BB11["Block 11\n0x6ae464\n0x6ae46c"]
    BB12["Block 12\n0x6ae4a8\n0x6ae4ac"]
    BB13["Block 13\n0x6ae470\n0x6ae478"]
    BB14["Block 14\n0x6ae4a8\n0x6ae4ac"]
    BB15["Block 15\n0x6ae47c\n0x6ae484"]
    BB16["Block 16\n0x6ae4a8\n0x6ae4ac"]
    BB17["Block 17\n0x6ae488\n0x6ae490"]
    BB18["Block 18\n0x6ae4b0\n0x6ae4b8"]
    BB19["Block 19\n0x6ae494\n0x6ae4a0"]
    BB20["Block 20\n0x6ae4a4\n0x6ae4ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ae408 | 0x6ae420 | 0 | 1 |
| 1 | 0x6ae424 | 0x6ae428 | 2 | 2 |
| 2 | 0x6ae42c | 0x6ae42c | 1 | 2 |
| 3 | 0x6ae430 | 0x6ae43c | 1 | 2 |
| 4 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 5 | 0x6ae440 | 0x6ae448 | 1 | 2 |
| 6 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 7 | 0x6ae44c | 0x6ae454 | 1 | 2 |
| 8 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 9 | 0x6ae458 | 0x6ae460 | 1 | 2 |
| 10 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 11 | 0x6ae464 | 0x6ae46c | 1 | 2 |
| 12 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 13 | 0x6ae470 | 0x6ae478 | 1 | 2 |
| 14 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 15 | 0x6ae47c | 0x6ae484 | 1 | 2 |
| 16 | 0x6ae4a8 | 0x6ae4ac | 1 | 0 |
| 17 | 0x6ae488 | 0x6ae490 | 1 | 2 |
| 18 | 0x6ae4b0 | 0x6ae4b8 | 1 | 0 |
| 19 | 0x6ae494 | 0x6ae4a0 | 3 | 2 |
| 20 | 0x6ae4a4 | 0x6ae4ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6ae408\n0x6ae423"]
    BB1["Block 1\n0x6ae424\n0x6ae42b"]
    BB2["Block 2\n0x6ae42c\n0x6ae42f"]
    BB3["Block 3\n0x6ae430\n0x6ae43f"]
    BB4["Block 4\n0x6ae440\n0x6ae44b"]
    BB5["Block 5\n0x6ae44c\n0x6ae457"]
    BB6["Block 6\n0x6ae458\n0x6ae463"]
    BB7["Block 7\n0x6ae464\n0x6ae46f"]
    BB8["Block 8\n0x6ae470\n0x6ae47b"]
    BB9["Block 9\n0x6ae47c\n0x6ae487"]
    BB10["Block 10\n0x6ae488\n0x6ae493"]
    BB11["Block 11\n0x6ae494\n0x6ae4a3"]
    BB12["Block 12\n0x6ae4a4\n0x6ae4a7"]
    BB13["Block 13\n0x6ae4a8\n0x6ae4af"]
    BB14["Block 14\n0x6ae4b0\n0x6ae4bb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ae408 | 0x6ae423 | 7 |
| 1 | 0x6ae424 | 0x6ae42b | 2 |
| 2 | 0x6ae42c | 0x6ae42f | 1 |
| 3 | 0x6ae430 | 0x6ae43f | 4 |
| 4 | 0x6ae440 | 0x6ae44b | 3 |
| 5 | 0x6ae44c | 0x6ae457 | 3 |
| 6 | 0x6ae458 | 0x6ae463 | 3 |
| 7 | 0x6ae464 | 0x6ae46f | 3 |
| 8 | 0x6ae470 | 0x6ae47b | 3 |
| 9 | 0x6ae47c | 0x6ae487 | 3 |
| 10 | 0x6ae488 | 0x6ae493 | 3 |
| 11 | 0x6ae494 | 0x6ae4a3 | 4 |
| 12 | 0x6ae4a4 | 0x6ae4a7 | 1 |
| 13 | 0x6ae4a8 | 0x6ae4af | 2 |
| 14 | 0x6ae4b0 | 0x6ae4bb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 3 | 16 |
| 15 | 17 |
| 17 | 18 |
| 1 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedsGroup["GetPedsGroup"]
    GetPedsGroup_caller["GetPedsGroup"]
    GetPedsGroup_caller --> GetPedsGroup
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e288` | — | — | DATA | No | Yes |
| `0x31a3bc` | CPedGroups::GetPedsGroup | CPedGroups | COMPUTED_CALL | Yes | Yes |
| `0x87d5a0` | — | — | INDIRECTION | No | Yes |
| `0x8e4c18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CPedGroups::GetPedsGroup | CPedGroups | DATA | Yes | Yes |

## Class Context: `CPedGroups`

```mermaid
classDiagram
    class CPedGroups {
        undefined ?
        RemoveAllFollowersFromGroup()
        GetPedsGroup()
        Process()
        CleanUpForShutDown()
        RemoveGroup()
    }
    note "No inheritance relations found"
```

