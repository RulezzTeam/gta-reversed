# Function: `CanCopJoinPursuit`

> **Qualified Name:** `CWanted::CanCopJoinPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6062a0` |
| **Signature** | `bool CanCopJoinPursuit(CCopPed * pCopPed, uint8 nMaxCopsInPursuit, CCopPed * * ppCopsInPursuit, uint8 * nCopsInPursuit)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x6062a0` .. `0x606417` |

## Function Metadata

**Comment:**

Wanted.cpp:992
DWARF DIE: ac038a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6062a0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool CanCopJoinPursuit(CCopPed * pCopPed, uint8 nMaxCopsInPursuit, CCopPed * * ppCopsInPursuit, uint8 * nCopsInPursuit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputePursuitCopToDisplace @ 0x606418 | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:992
   DWARF DIE: ac038a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWanted::CanCopJoinPursuit
               (CCopPed *pCopPed,uint8 nMaxCopsInPursuit,CCopPed **ppCopsInPursuit,
               uint8 *nCopsInPursuit)

{
  bool bVar1;
  CCopPed *pCVar2;
  CCopPed **ppCVar3;
  
  if (nMaxCopsInPursuit == '\0') {
    bVar1 = false;
  }
  else {
    if (nMaxCopsInPursuit <= *nCopsInPursuit) {
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CCopPed * pCopToBeDisplaced@[???] */
        pCVar2 = ComputePursuitCopToDisplace(pCopPed,ppCopsInPursuit);
        if (pCVar2 == (CCopPed *)0x0) {
          return false;
        }
                    /* Begin: inline void RemovePursuitCop(CCopPed * pCopPed, CCopPed * *
                       ppCopsInPursuit, uint8 * nCopsInPursuit)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: CCopPed * p@[???] */
        ppCVar3 = ppCopsInPursuit;
        if ((((((*ppCopsInPursuit == pCVar2) ||
               (ppCVar3 = ppCopsInPursuit + 1, ppCopsInPursuit[1] == pCVar2)) ||
              (ppCVar3 = ppCopsInPursuit + 2, ppCopsInPursuit[2] == pCVar2)) ||
             ((ppCVar3 = ppCopsInPursuit + 3, ppCopsInPursuit[3] == pCVar2 ||
              (ppCVar3 = ppCopsInPursuit + 4, ppCopsInPursuit[4] == pCVar2)))) ||
            ((ppCVar3 = ppCopsInPursuit + 5, ppCopsInPursuit[5] == pCVar2 ||
             ((ppCVar3 = ppCopsInPursuit + 6, ppCopsInPursuit[6] == pCVar2 ||
              (ppCVar3 = ppCopsInPursuit + 7, ppCopsInPursuit[7] == pCVar2)))))) ||
           ((ppCVar3 = ppCopsInPursuit + 8, ppCopsInPursuit[8] == pCVar2 ||
            (ppCVar3 = ppCopsInPursuit + 9, ppCopsInPursuit[9] == pCVar2)))) {
          *ppCVar3 = (CCopPed *)0x0;
          *nCopsInPursuit = *nCopsInPursuit + 0xff;
        }
      } while (nMaxCopsInPursuit <= *nCopsInPursuit);
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6062d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6062d4` | **CBRANCH** | `` | `(ram, 0x6063f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6062d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3 | `0x6062dc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 4 | `0x6062e0` | **CBRANCH** | `` | `(ram, 0x6063ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6062e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6062ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6062f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6062f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6062f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6062fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x606300` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x606304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x60630c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x60631c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x606418, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 15 | `0x606320` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x606320` | **CBRANCH** | `` | `(ram, 0x6063f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x606324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 18 | `0x606328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 19 | `0x606330` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x606330` | **COPY** | `(unique, 0x100000b9, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 21 | `0x606334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x606338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 23 | `0x606340` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x606340` | **COPY** | `(unique, 0x100000c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x606344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 26 | `0x606348` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 27 | `0x606350` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x606350` | **COPY** | `(unique, 0x100000c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x606354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x606358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 31 | `0x606360` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x606360` | **COPY** | `(unique, 0x100000d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x606364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x606368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 35 | `0x606370` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x606370` | **COPY** | `(unique, 0x100000d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x606374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x606378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x606380` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x606380` | **COPY** | `(unique, 0x100000e1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x606384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 42 | `0x606388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 43 | `0x606390` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x606390` | **COPY** | `(unique, 0x100000e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x606398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x60639c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 47 | `0x6063a4` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6063a4` | **COPY** | `(unique, 0x100000f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x6063ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x6063b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 51 | `0x6063b8` | **CBRANCH** | `` | `(ram, 0x6063d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6063b8` | **COPY** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x6063c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x6063c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 55 | `0x6063cc` | **CBRANCH** | `` | `(ram, 0x6063e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6063cc` | **COPY** | `(unique, 0x10000101, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x6063d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x6063d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000b9, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6063d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 60 | `0x6063d8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 61 | `0x6063dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 62 | `0x6063e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 63 | `0x6063e4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 64 | `0x6063e8` | **CBRANCH** | `` | `(ram, 0x606314, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6063ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x6063f0` | **BRANCH** | `` | `(ram, 0x6063f8, 1)` | Unconditional jump to target address |
| 67 | `0x6063f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x6063f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x606414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 70 | `0x606414` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 71 | `0x606414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x606414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 142 | 274 | 132 |
| ppCVar3 | (unique, 0x100000b9, 8) | ? | — | 506 | 641 | 135 |
| ppCVar3 | (unique, 0x100000c1, 8) | ? | — | 506 | 642 | 136 |
| ppCVar3 | (unique, 0x100000c9, 8) | ? | — | 506 | 643 | 137 |
| ppCVar3 | (unique, 0x100000d1, 8) | ? | — | 506 | 644 | 138 |
| ppCVar3 | (unique, 0x100000d9, 8) | ? | — | 506 | 645 | 139 |
| ppCVar3 | (unique, 0x100000e1, 8) | ? | — | 506 | 646 | 140 |
| ppCVar3 | (unique, 0x100000e9, 8) | ? | — | 506 | 647 | 141 |
| ppCVar3 | (unique, 0x100000f1, 8) | ? | — | 506 | 648 | 142 |
| ppCVar3 | (unique, 0x100000f9, 8) | ? | — | 506 | 649 | 143 |
| ppCVar3 | (unique, 0x10000101, 8) | ? | — | 506 | 650 | 144 |
| ppCVar3 | (register, 0x4040, 8) | ? | — | 284 | 506 | 222 |
| bVar1 | (register, 0x4000, 1) | ? | — | 478 | 628 | 150 |
| bVar1 | (register, 0x4000, 1) | ? | — | 626 | 628 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 627 | 628 | 1 |
| nMaxCopsInPursuit | (register, 0x4008, 1) | ? | — | 50 | 300 | 250 |
| pCopPed | (register, 0x4000, 8) | ? | — | 142 | 142 | 0 |
| nCopsInPursuit | (register, 0x4018, 8) | ? | — | 53 | 294 | 241 |
| ppCopsInPursuit | (register, 0x4010, 8) | ? | — | 142 | 641 | 499 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nMaxCopsInPursuit | typedef uint8 uchar | 1 |
| pCopPed | CCopPed * | 1 |
| nCopsInPursuit | uint8 * | 1 |
| ppCopsInPursuit | CCopPed * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar3 | (register, 0x4040, 8) | 0x6063d0 | STORE@0x6063d0 |
| bVar1 | (register, 0x4000, 1) | 0x6063f8 | COPY@0x606414 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 60

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6062a0 | — |
| block_1 | BlockNode | B1 | 0x6063f4 | — |
| block_2 | BlockNode | B2 | 0x6062d8 | — |
| block_3 | BlockNode | B3 | 0x6062e4 | — |
| block_4 | BlockNode | B4 | 0x606314 | — |
| block_5 | BlockNode | B5 | 0x6063f8 | — |
| block_6 | BlockNode | B6 | 0x606324 | — |
| block_7 | BlockNode | B7 | 0x606334 | — |
| block_8 | BlockNode | B8 | 0x606344 | — |
| block_9 | BlockNode | B9 | 0x606354 | — |
| block_10 | BlockNode | B10 | 0x606364 | — |
| block_11 | BlockNode | B11 | 0x606374 | — |
| block_12 | BlockNode | B12 | 0x606384 | — |
| block_13 | BlockNode | B13 | 0x606394 | — |
| block_14 | BlockNode | B14 | 0x6063a8 | — |
| block_15 | BlockNode | B15 | 0x6063bc | — |
| block_16 | BlockNode | B16 | 0x6063d0 | — |
| block_17 | BlockNode | B17 | 0x6063e0 | — |
| block_18 | BlockNode | B18 | 0x6063ec | — |
| block_19 | BlockNode | B19 | 0x6063f8 | — |
| stmt_0 | StmtNode | assignment | 0x6062d4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6062d4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6063f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6062d8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6062dc | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6062e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6063ec, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6062e4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6062ec | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6062f0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6062f4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6062f8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6062fc | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x606300 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606304 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60630c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x60631c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x606418, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x606320 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x606320 | 16 |
| expr_33 | ExprNode | None (ram, 0x6063f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x606324 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606328 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x606330 | 19 |
| expr_39 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x606330 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4010, 8) | — | — |
| stmt_42 | StmtNode | load | 0x606334 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x606338 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x606340 | 23 |
| expr_47 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x606340 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x606344 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606348 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x606350 | 27 |
| expr_55 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x606350 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x606354 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x606358 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x606360 | 31 |
| expr_63 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x606360 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x606364 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x606368 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x606370 | 35 |
| expr_71 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x606370 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x606374 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x606378 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x606380 | 39 |
| expr_79 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x606380 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x606384 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606388 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x606390 | 43 |
| expr_87 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x606390 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x606398 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60639c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6063a4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6063a4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6063ac | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6063b0 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6063b8 | 51 |
| expr_103 | ExprNode | None (ram, 0x6063d0, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6063b8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6063c0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6063c4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6063cc | 55 |
| expr_111 | ExprNode | None (ram, 0x6063e0, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6063cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000101, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6063d0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6063d0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b9, 8), (unique, 0x100000c1, 8), (uniq... | — | — |
| stmt_118 | StmtNode | load | 0x6063d4 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6063d8 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_122 | StmtNode | store | 0x6063dc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74700, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6063e0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6063e4 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6063e8 | 64 |
| expr_129 | ExprNode | None (ram, 0x606314, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6063ec | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x6063f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6063f8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6063f4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6063f8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | return | 0x606414 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x606414 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x606414 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | return | 0x606414 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6062d4 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6062d4 | if ((unique, 0x31500, 1)) goto (ram, 0x6063f4, 1) |  | (ram, 0x6063f4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6062d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 3 | 0x6062dc | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 4 | 0x6062e0 | if ((register, 0x105, 1)) goto (ram, 0x6063ec, 1) |  | (ram, 0x6063ec, 1), (register, 0x105, 1) | inferred |
| 5 | 0x6062e4 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6062ec | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6062f0 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6062f4 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6062f8 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6062fc | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 11 | 0x606300 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x606304 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 13 | 0x60630c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x60631c | (register, 0x4000, 8) = (ram, 0x606418, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x606418, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x606320 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x606320 | if ((unique, 0x31600, 1)) goto (ram, 0x6063f8, 1) |  | (ram, 0x6063f8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x606324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 18 | 0x606328 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x606330 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x606330 | (unique, 0x100000b9, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000b9, 8) | (register, 0x4010, 8) | inferred |
| 21 | 0x606334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x606338 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x606340 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x606340 | (unique, 0x100000c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c1, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x606344 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 26 | 0x606348 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x606350 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x606350 | (unique, 0x100000c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c9, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x606354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x606358 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x606360 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x606360 | (unique, 0x100000d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d1, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x606364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x606368 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x606370 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x606370 | (unique, 0x100000d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d9, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x606374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x606378 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x606380 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 40 | 0x606380 | (unique, 0x100000e1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e1, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x606384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 42 | 0x606388 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x606390 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x606390 | (unique, 0x100000e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e9, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x606398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x60639c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6063a4 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6063a4 | (unique, 0x100000f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f1, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6063ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x6063b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x6063b8 | if ((register, 0x108, 1)) goto (ram, 0x6063d0, 1) |  | (ram, 0x6063d0, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6063b8 | (unique, 0x100000f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6063c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x6063c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x6063cc | if ((register, 0x108, 1)) goto (ram, 0x6063e0, 1) |  | (ram, 0x6063e0, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6063cc | (unique, 0x10000101, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000101, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x6063d0 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 58 | 0x6063d0 | (register, 0x4040, 8) = phi((unique, 0x100000b9, 8), (unique, 0x100000c1, 8), (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (unique, 0x100000d9, 8), (unique, 0x100000e1, 8), (unique, 0x100000e9, 8), (unique, 0x100000f1, 8), (unique, 0x100000f9, 8), (unique, 0x10000101, 8)) | (register, 0x4040, 8) | (unique, 0x100000b9, 8), (unique, 0x100000c1, 8), (unique, 0x100000... | inferred |
| 59 | 0x6063d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 60 | 0x6063d8 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 61 | 0x6063dc | *((register, 0x4018, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74700, 1) | exact |
| 62 | 0x6063e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 63 | 0x6063e4 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 64 | 0x6063e8 | if ((register, 0x105, 1)) goto (ram, 0x606314, 1) |  | (ram, 0x606314, 1), (register, 0x105, 1) | inferred |
| 65 | 0x6063ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x6063f0 | branch((ram, 0x6063f8, 1)) |  | (ram, 0x6063f8, 1) | inferred |
| 67 | 0x6063f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x6063f8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 69 | 0x606414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 70 | 0x606414 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 71 | 0x606414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x606414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6062a0\n0x6062d4"]
    BB1["Block 1\n0x6063f4\n0x6063f4"]
    BB2["Block 2\n0x6062d8\n0x6062e0"]
    BB3["Block 3\n0x6062e4\n0x606310"]
    BB4["Block 4\n0x606314\n0x606320"]
    BB5["Block 5\n0x6063f8\n0x606414"]
    BB6["Block 6\n0x606324\n0x606330"]
    BB7["Block 7\n0x606334\n0x606340"]
    BB8["Block 8\n0x606344\n0x606350"]
    BB9["Block 9\n0x606354\n0x606360"]
    BB10["Block 10\n0x606364\n0x606370"]
    BB11["Block 11\n0x606374\n0x606380"]
    BB12["Block 12\n0x606384\n0x606390"]
    BB13["Block 13\n0x606394\n0x6063a4"]
    BB14["Block 14\n0x6063a8\n0x6063b8"]
    BB15["Block 15\n0x6063bc\n0x6063cc"]
    BB16["Block 16\n0x6063d0\n0x6063dc"]
    BB17["Block 17\n0x6063e0\n0x6063e8"]
    BB18["Block 18\n0x6063ec\n0x6063f0"]
    BB19["Block 19\n0x6063f8\n0x606414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB4
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6062a0 | 0x6062d4 | 0 | 2 |
| 1 | 0x6063f4 | 0x6063f4 | 1 | 1 |
| 2 | 0x6062d8 | 0x6062e0 | 1 | 2 |
| 3 | 0x6062e4 | 0x606310 | 1 | 1 |
| 4 | 0x606314 | 0x606320 | 2 | 2 |
| 5 | 0x6063f8 | 0x606414 | 1 | 0 |
| 6 | 0x606324 | 0x606330 | 1 | 2 |
| 7 | 0x606334 | 0x606340 | 1 | 2 |
| 8 | 0x606344 | 0x606350 | 1 | 2 |
| 9 | 0x606354 | 0x606360 | 1 | 2 |
| 10 | 0x606364 | 0x606370 | 1 | 2 |
| 11 | 0x606374 | 0x606380 | 1 | 2 |
| 12 | 0x606384 | 0x606390 | 1 | 2 |
| 13 | 0x606394 | 0x6063a4 | 1 | 2 |
| 14 | 0x6063a8 | 0x6063b8 | 1 | 2 |
| 15 | 0x6063bc | 0x6063cc | 1 | 2 |
| 16 | 0x6063d0 | 0x6063dc | 10 | 1 |
| 17 | 0x6063e0 | 0x6063e8 | 2 | 2 |
| 18 | 0x6063ec | 0x6063f0 | 2 | 1 |
| 19 | 0x6063f8 | 0x606414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6062a0\n0x6062d7"]
    BB1["Block 1\n0x6062d8\n0x6062e3"]
    BB2["Block 2\n0x6062e4\n0x606313"]
    BB3["Block 3\n0x606314\n0x606323"]
    BB4["Block 4\n0x606324\n0x606333"]
    BB5["Block 5\n0x606334\n0x606343"]
    BB6["Block 6\n0x606344\n0x606353"]
    BB7["Block 7\n0x606354\n0x606363"]
    BB8["Block 8\n0x606364\n0x606373"]
    BB9["Block 9\n0x606374\n0x606383"]
    BB10["Block 10\n0x606384\n0x606393"]
    BB11["Block 11\n0x606394\n0x6063a7"]
    BB12["Block 12\n0x6063a8\n0x6063bb"]
    BB13["Block 13\n0x6063bc\n0x6063cf"]
    BB14["Block 14\n0x6063d0\n0x6063df"]
    BB15["Block 15\n0x6063e0\n0x6063eb"]
    BB16["Block 16\n0x6063ec\n0x6063f3"]
    BB17["Block 17\n0x6063f4\n0x6063f7"]
    BB18["Block 18\n0x6063f8\n0x606417"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6062a0 | 0x6062d7 | 14 |
| 1 | 0x6062d8 | 0x6062e3 | 3 |
| 2 | 0x6062e4 | 0x606313 | 12 |
| 3 | 0x606314 | 0x606323 | 4 |
| 4 | 0x606324 | 0x606333 | 4 |
| 5 | 0x606334 | 0x606343 | 4 |
| 6 | 0x606344 | 0x606353 | 4 |
| 7 | 0x606354 | 0x606363 | 4 |
| 8 | 0x606364 | 0x606373 | 4 |
| 9 | 0x606374 | 0x606383 | 4 |
| 10 | 0x606384 | 0x606393 | 4 |
| 11 | 0x606394 | 0x6063a7 | 5 |
| 12 | 0x6063a8 | 0x6063bb | 5 |
| 13 | 0x6063bc | 0x6063cf | 5 |
| 14 | 0x6063d0 | 0x6063df | 4 |
| 15 | 0x6063e0 | 0x6063eb | 3 |
| 16 | 0x6063ec | 0x6063f3 | 2 |
| 17 | 0x6063f4 | 0x6063f7 | 1 |
| 18 | 0x6063f8 | 0x606417 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 6 | 16 |
| 6 | 17 |
| 2 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nMaxCopsInPursuit | typedef uint8 uchar |
| parameter | pCopPed | CCopPed * |
| parameter | nCopsInPursuit | uint8 * |
| parameter | ppCopsInPursuit | CCopPed * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606418, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanCopJoinPursuit["CanCopJoinPursuit"]
    ComputePursuitCopToDisplace_callee["ComputePursuitCopToDisplace"]
    CanCopJoinPursuit -->|"call"| ComputePursuitCopToDisplace_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputePursuitCopToDisplace` | `CWanted` | `0x606418` | `0x60631c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879b50` | — | — | INDIRECTION | No | Yes |
| `0x8d4e08` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

