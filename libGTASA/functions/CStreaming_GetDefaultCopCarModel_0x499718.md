# Function: `GetDefaultCopCarModel`

> **Qualified Name:** `CStreaming::GetDefaultCopCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499718` |
| **Signature** | `int32 GetDefaultCopCarModel(Bool bNoBikes)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x499718` .. `0x49980f` |

## Function Metadata

**Comment:**

streaming.cpp:5219
DWARF DIE: 48ddaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499718
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDefaultCopCarModel(Bool bNoBikes)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 */

/* streaming.cpp:5219
   DWARF DIE: 48ddaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStreaming::GetDefaultCopCarModel(Bool bNoBikes)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
                    /* Unresolved local var: int32 desiredCopCar@[???]
                       Unresolved local var: int32 desiredCop@[???]
                       Unresolved local var: Int32 LoopMax@[???]
                       Unresolved local var: int32 level@[???]
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((((ms_aInfoForModel[0x11c].m_status == '\x01') && (bNoBikes == 0)) && (gGenerateCopsOnBikes))
     && (ms_aInfoForModel[0x20b].m_status == '\x01')) {
    return 0x20b;
  }
                    /* Begin: inline eLevelName GetLevelPlayerIsIn(void) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if ((ms_aInfoForModel[gCopList[(int)CTheZones::m_CurrLevel]].m_status != '\x01') ||
     (iVar2 = gCopCarList[(int)CTheZones::m_CurrLevel], ms_aInfoForModel[iVar2].m_status != '\x01'))
  {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 i@[???] */
    lVar3 = 0;
    lVar1 = 4;
    if (bNoBikes == 0) {
      lVar1 = 5;
    }
    do {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
      if ((ms_aInfoForModel[gCopList[lVar3]].m_status == '\x01') &&
         (ms_aInfoForModel[gCopCarList[lVar3]].m_status == '\x01')) {
        return gCopCarList[lVar3];
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < lVar1);
    iVar2 = -1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37c4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1 | `0x49972c` | **CBRANCH** | `` | `(ram, 0x49975c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x499730` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x499730` | **CBRANCH** | `` | `(ram, 0x49975c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49973c` | **CBRANCH** | `` | `(ram, 0x49975c, 1), (ram, 0xa72e28, 1)` | Conditional branch based on boolean condition |
| 5 | `0x499748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f4a70, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 6 | `0x49974c` | **CBRANCH** | `` | `(ram, 0x49975c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x499758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x499758` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x20b, 4)` | Direct copy/assignment of a value |
| 9 | `0x499758` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 10 | `0x499758` | **COPY** | `(ram, 0x9f37c4, 1)` | `(ram, 0x9f37c4, 1)` | Direct copy/assignment of a value |
| 11 | `0x499758` | **COPY** | `(ram, 0x9f4a70, 1)` | `(ram, 0x9f4a70, 1)` | Direct copy/assignment of a value |
| 12 | `0x499758` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 13 | `0x499770` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000113, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x499770` | **CAST** | `(unique, 0x10000113, 4)` | `(ram, 0xd1de24, 4)` | Type cast without changing bit representation |
| 15 | `0x499778` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x499778` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x499778` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x83e7f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x499778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x499784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x499784` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x499784` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000053, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x499784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x499788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 24 | `0x499794` | **CBRANCH** | `` | `(ram, 0x4997b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x499798` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x499798` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x83e80c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x499798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4997a0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4997a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4997a8` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4997a8` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000063, 8), (register, 0x4060, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4997a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4997ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4997b0` | **CBRANCH** | `` | `(ram, 0x499808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4997b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x4997bc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x4997c0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 38 | `0x4997c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4997c0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 40 | `0x4997c8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x4997c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4997c8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4997c8` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4997c8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x83e7f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4997c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4997d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x4997d4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4997d4` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4997d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4997d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 51 | `0x4997dc` | **CBRANCH** | `` | `(ram, 0x4997f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4997e0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4997e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4997e0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x83e80c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4997e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4997ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4997ec` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4997ec` | **PTRADD** | `(unique, 0x10000103, 8)` | `(unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4997ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000103, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4997f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 61 | `0x4997f4` | **CBRANCH** | `` | `(ram, 0x499808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4997f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x499800` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x34c00, 8)` | Signed integer less-than (<) |
| 64 | `0x499800` | **CBRANCH** | `` | `(ram, 0x4997c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x499804` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 66 | `0x499808` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 67 | `0x499808` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x499808` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4d100, 4)` | Direct copy/assignment of a value |
| 69 | `0x49980c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 70 | `0x49980c` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 71 | `0x49980c` | **COPY** | `(ram, 0x9f37c4, 1)` | `(ram, 0x9f37c4, 1)` | Direct copy/assignment of a value |
| 72 | `0x49980c` | **COPY** | `(ram, 0x9f4a70, 1)` | `(ram, 0x9f4a70, 1)` | Direct copy/assignment of a value |
| 73 | `0x49980c` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 74 | `0x49980c` | **COPY** | `(ram, 0xa72e28, 1)` | `(ram, 0xa72e28, 1)` | Direct copy/assignment of a value |
| 75 | `0x49980c` | **COPY** | `(ram, 0x9f37c4, 1)` | `(ram, 0x9f37c4, 1)` | Direct copy/assignment of a value |
| 76 | `0x49980c` | **COPY** | `(ram, 0x9f4a70, 1)` | `(ram, 0x9f4a70, 1)` | Direct copy/assignment of a value |
| 77 | `0x49980c` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 78 | `0x49980c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x49a00, 4) | ? | — | 104 | 368 | 264 |
| iVar2 | (register, 0x4040, 4) | ? | — | 206 | 368 | 162 |
| iVar2 | (register, 0x4040, 4) | ? | — | 367 | 368 | 1 |
| lVar1 | (unique, 0x34c00, 8) | ? | — | 203 | 384 | 181 |
| lVar1 | (unique, 0x34c00, 8) | ? | — | 136 | 384 | 248 |
| lVar1 | (unique, 0x34c00, 8) | ? | — | 139 | 384 | 245 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 190 | 342 | 152 |
| lVar3 | (register, 0x4060, 8) | ? | — | 190 | 403 | 213 |
| lVar3 | (register, 0x4060, 8) | ? | — | 135 | 342 | 207 |
| bNoBikes | (register, 0x4000, 4) | ? | — | 22 | 129 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNoBikes | typedef Bool uint32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bNoBikes | typedef Bool uint32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x499808 | COPY@0x499808 |
| lVar1 | (unique, 0x34c00, 8) | 0x4997c8 | MULTIEQUAL@0x4997c8, INT_SLESS@0x499800 |
| lVar3 | (register, 0x4060, 8) | 0x4997c8 | PTRADD@0x4997c8, PTRADD@0x4997e0, INT_ADD@0x4997f8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499718 | — |
| block_1 | BlockNode | B1 | 0x499730 | — |
| block_2 | BlockNode | B2 | 0x499734 | — |
| block_3 | BlockNode | B3 | 0x499740 | — |
| block_4 | BlockNode | B4 | 0x499750 | — |
| block_5 | BlockNode | B5 | 0x49975c | — |
| block_6 | BlockNode | B6 | 0x499798 | — |
| block_7 | BlockNode | B7 | 0x4997b4 | — |
| block_8 | BlockNode | B8 | 0x4997c0 | — |
| block_9 | BlockNode | B9 | 0x4997c8 | — |
| block_10 | BlockNode | B10 | 0x4997e0 | — |
| block_11 | BlockNode | B11 | 0x499808 | — |
| block_12 | BlockNode | B12 | 0x4997f8 | — |
| block_13 | BlockNode | B13 | 0x499804 | — |
| block_14 | BlockNode | B14 | 0x499808 | — |
| stmt_0 | StmtNode | assignment | 0x499728 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9f37c4, 1), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x49972c | 1 |
| expr_3 | ExprNode | None (ram, 0x49975c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x499730 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x499730 | 3 |
| expr_7 | ExprNode | None (ram, 0x49975c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x49973c | 4 |
| expr_9 | ExprNode | None (ram, 0x49975c, 1), (ram, 0xa72e28, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x499748 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0x9f4a70, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x49974c | 6 |
| expr_13 | ExprNode | None (ram, 0x49975c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x499758 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x499758 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x20b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x499758 | 9 |
| expr_19 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x499758 | 10 |
| expr_21 | ExprNode | (ram, 0x9f37c4, 1) (ram, 0x9f37c4, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x499758 | 11 |
| expr_23 | ExprNode | (ram, 0x9f4a70, 1) (ram, 0x9f4a70, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x499758 | 12 |
| expr_25 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x499770 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x10000113, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x499770 | 14 |
| expr_29 | ExprNode | (unique, 0x10000113, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_30 | StmtNode | load | 0x499778 | 15 |
| expr_31 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x499778 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x499778 | 17 |
| expr_35 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x83e7f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x499778 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x499784 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x499784 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x499784 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000053, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x499784 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d3, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x499788 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x499794 | 24 |
| expr_49 | ExprNode | None (ram, 0x4997b4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x499798 | 25 |
| expr_51 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x499798 | 26 |
| expr_53 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x83e80c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x499798 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x4997a0 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (unique, 0x49a00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4997a8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4997a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4997a8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000063, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4997a8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4997ac | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4997b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x499808, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4997b4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4997bc | 36 |
| expr_73 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4997c0 | 37 |
| expr_75 | ExprNode | (unique, 0x34c00, 8) (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4997c0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4997c0 | 39 |
| expr_79 | ExprNode | (unique, 0x34c00, 8) (const, 0x5, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4997c8 | 40 |
| expr_81 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4997c8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4997c8 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (register, 0x4060, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4997c8 | 43 |
| expr_87 | ExprNode | (unique, 0x34c00, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x3... | — | — |
| stmt_88 | StmtNode | assignment | 0x4997c8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x83e7f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4997c8 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | load | 0x4997d4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4997d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4997d4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000073, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x4997d4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f3, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4997d8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4997dc | 51 |
| expr_103 | ExprNode | None (ram, 0x4997f8, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4997e0 | 52 |
| expr_105 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4997e0 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4997e0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x83e80c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4997e0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | load | 0x4997ec | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4997ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4997ec | 58 |
| expr_117 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000083, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x4997ec | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000103, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4997f0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x4997f4 | 61 |
| expr_123 | ExprNode | None (ram, 0x499808, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4997f8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x499800 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x34c00, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x499800 | 64 |
| expr_129 | ExprNode | None (ram, 0x4997c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x499804 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x499808 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x499808 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x499808 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (unique, 0x4d100, 4) | — | — |
| stmt_138 | StmtNode | return | 0x49980c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49980c | 70 |
| expr_141 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x49980c | 71 |
| expr_143 | ExprNode | (ram, 0x9f37c4, 1) (ram, 0x9f37c4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x49980c | 72 |
| expr_145 | ExprNode | (ram, 0x9f4a70, 1) (ram, 0x9f4a70, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x49980c | 73 |
| expr_147 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x49980c | 74 |
| expr_149 | ExprNode | (ram, 0xa72e28, 1) (ram, 0xa72e28, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x49980c | 75 |
| expr_151 | ExprNode | (ram, 0x9f37c4, 1) (ram, 0x9f37c4, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x49980c | 76 |
| expr_153 | ExprNode | (ram, 0x9f4a70, 1) (ram, 0x9f4a70, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x49980c | 77 |
| expr_155 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_156 | StmtNode | return | 0x49980c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499728 | (register, 0x108, 1) = int_equal((ram, 0x9f37c4, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f37c4, 1), (const, 0x1, 1) | inferred |
| 1 | 0x49972c | if ((register, 0x108, 1)) goto (ram, 0x49975c, 1) |  | (ram, 0x49975c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x499730 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x499730 | if ((unique, 0x31300, 1)) goto (ram, 0x49975c, 1) |  | (ram, 0x49975c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x49973c | if ((ram, 0xa72e28, 1)) goto (ram, 0x49975c, 1) |  | (ram, 0x49975c, 1), (ram, 0xa72e28, 1) | inferred |
| 5 | 0x499748 | (register, 0x108, 1) = int_equal((ram, 0x9f4a70, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f4a70, 1), (const, 0x1, 1) | inferred |
| 6 | 0x49974c | if ((register, 0x108, 1)) goto (ram, 0x49975c, 1) |  | (ram, 0x49975c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x499758 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x499758 | (register, 0x4000, 4) = copy((const, 0x20b, 4)) | (register, 0x4000, 4) | (const, 0x20b, 4) | inferred |
| 9 | 0x499758 | (ram, 0xa72e28, 1) = copy((ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1) | inferred |
| 10 | 0x499758 | (ram, 0x9f37c4, 1) = copy((ram, 0x9f37c4, 1)) | (ram, 0x9f37c4, 1) | (ram, 0x9f37c4, 1) | inferred |
| 11 | 0x499758 | (ram, 0x9f4a70, 1) = copy((ram, 0x9f4a70, 1)) | (ram, 0x9f4a70, 1) | (ram, 0x9f4a70, 1) | inferred |
| 12 | 0x499758 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 13 | 0x499770 | (register, 0x4040, 8) = int_sext((unique, 0x10000113, 4)) | (register, 0x4040, 8) | (unique, 0x10000113, 4) | inferred |
| 14 | 0x499770 | (unique, 0x10000113, 4) = cast((ram, 0xd1de24, 4)) | (unique, 0x10000113, 4) | (ram, 0xd1de24, 4) | inferred |
| 15 | 0x499778 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x499778 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 17 | 0x499778 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7f8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x83e7f8, 8) | inferred |
| 18 | 0x499778 | (unique, 0xe300, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x499784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x499784 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 21 | 0x499784 | (unique, 0x100000d3, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000053, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 22 | 0x499784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d3, 8), (const, 0x10, 8) | inferred |
| 23 | 0x499788 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x499794 | if ((register, 0x108, 1)) goto (ram, 0x4997b4, 1) |  | (ram, 0x4997b4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x499798 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x499798 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x83e80c, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x83e80c, 8) | inferred |
| 27 | 0x499798 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4997a0 | (register, 0x4060, 8) = int_sext((unique, 0x49a00, 4)) | (register, 0x4060, 8) | (unique, 0x49a00, 4) | inferred |
| 29 | 0x4997a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4997a8 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 31 | 0x4997a8 | (unique, 0x100000e3, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000063, 8), (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 32 | 0x4997a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4997ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x4997b0 | if ((register, 0x108, 1)) goto (ram, 0x499808, 1) |  | (ram, 0x499808, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4997b4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4997bc | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x4997c0 | (unique, 0x34c00, 8) = copy((const, 0x4, 8)) | (unique, 0x34c00, 8) | (const, 0x4, 8) | inferred |
| 38 | 0x4997c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4997c0 | (unique, 0x34c00, 8) = copy((const, 0x5, 8)) | (unique, 0x34c00, 8) | (const, 0x5, 8) | inferred |
| 40 | 0x4997c8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x4997c8 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 42 | 0x4997c8 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 43 | 0x4997c8 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 44 | 0x4997c8 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7f8, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x83e7f8, 8) | inferred |
| 45 | 0x4997c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4997d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x4997d4 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 48 | 0x4997d4 | (unique, 0x100000f3, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 49 | 0x4997d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f3, 8), (const, 0x10, 8) | inferred |
| 50 | 0x4997d8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 51 | 0x4997dc | if ((register, 0x108, 1)) goto (ram, 0x4997f8, 1) |  | (ram, 0x4997f8, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4997e0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4997e0 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 54 | 0x4997e0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x83e80c, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x83e80c, 8) | inferred |
| 55 | 0x4997e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4997ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4997ec | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 58 | 0x4997ec | (unique, 0x10000103, 8) = ptradd((unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000083, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 59 | 0x4997ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000103, 8), (const, 0x10, 8) | inferred |
| 60 | 0x4997f0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 61 | 0x4997f4 | if ((register, 0x108, 1)) goto (ram, 0x499808, 1) |  | (ram, 0x499808, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4997f8 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 63 | 0x499800 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x34c00, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x34c00, 8) | inferred |
| 64 | 0x499800 | if ((unique, 0x2400, 1)) goto (ram, 0x4997c8, 1) |  | (ram, 0x4997c8, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x499804 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 66 | 0x499808 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x499808 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x499808 | (register, 0x4000, 4) = copy((unique, 0x4d100, 4)) | (register, 0x4000, 4) | (unique, 0x4d100, 4) | inferred |
| 69 | 0x49980c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 70 | 0x49980c | (ram, 0xa72e28, 1) = copy((ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1) | inferred |
| 71 | 0x49980c | (ram, 0x9f37c4, 1) = copy((ram, 0x9f37c4, 1)) | (ram, 0x9f37c4, 1) | (ram, 0x9f37c4, 1) | inferred |
| 72 | 0x49980c | (ram, 0x9f4a70, 1) = copy((ram, 0x9f4a70, 1)) | (ram, 0x9f4a70, 1) | (ram, 0x9f4a70, 1) | inferred |
| 73 | 0x49980c | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 74 | 0x49980c | (ram, 0xa72e28, 1) = copy((ram, 0xa72e28, 1)) | (ram, 0xa72e28, 1) | (ram, 0xa72e28, 1) | inferred |
| 75 | 0x49980c | (ram, 0x9f37c4, 1) = copy((ram, 0x9f37c4, 1)) | (ram, 0x9f37c4, 1) | (ram, 0x9f37c4, 1) | inferred |
| 76 | 0x49980c | (ram, 0x9f4a70, 1) = copy((ram, 0x9f4a70, 1)) | (ram, 0x9f4a70, 1) | (ram, 0x9f4a70, 1) | inferred |
| 77 | 0x49980c | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 78 | 0x49980c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x499718\n0x49972c"]
    BB1["Block 1\n0x499730\n0x499730"]
    BB2["Block 2\n0x499734\n0x49973c"]
    BB3["Block 3\n0x499740\n0x49974c"]
    BB4["Block 4\n0x499750\n0x499758"]
    BB5["Block 5\n0x49975c\n0x499794"]
    BB6["Block 6\n0x499798\n0x4997b0"]
    BB7["Block 7\n0x4997b4\n0x4997c0"]
    BB8["Block 8\n0x4997c0\n0x4997c0"]
    BB9["Block 9\n0x4997c8\n0x4997dc"]
    BB10["Block 10\n0x4997e0\n0x4997f4"]
    BB11["Block 11\n0x499808\n0x49980c"]
    BB12["Block 12\n0x4997f8\n0x499800"]
    BB13["Block 13\n0x499804\n0x499804"]
    BB14["Block 14\n0x499808\n0x49980c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499718 | 0x49972c | 0 | 2 |
| 1 | 0x499730 | 0x499730 | 1 | 2 |
| 2 | 0x499734 | 0x49973c | 1 | 2 |
| 3 | 0x499740 | 0x49974c | 1 | 2 |
| 4 | 0x499750 | 0x499758 | 1 | 0 |
| 5 | 0x49975c | 0x499794 | 4 | 2 |
| 6 | 0x499798 | 0x4997b0 | 1 | 2 |
| 7 | 0x4997b4 | 0x4997c0 | 2 | 2 |
| 8 | 0x4997c0 | 0x4997c0 | 1 | 1 |
| 9 | 0x4997c8 | 0x4997dc | 3 | 2 |
| 10 | 0x4997e0 | 0x4997f4 | 1 | 2 |
| 11 | 0x499808 | 0x49980c | 1 | 0 |
| 12 | 0x4997f8 | 0x499800 | 2 | 2 |
| 13 | 0x499804 | 0x499804 | 1 | 1 |
| 14 | 0x499808 | 0x49980c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x499718\n0x49972f"]
    BB1["Block 1\n0x499730\n0x499733"]
    BB2["Block 2\n0x499734\n0x49973f"]
    BB3["Block 3\n0x499740\n0x49974f"]
    BB4["Block 4\n0x499750\n0x49975b"]
    BB5["Block 5\n0x49975c\n0x499797"]
    BB6["Block 6\n0x499798\n0x4997b3"]
    BB7["Block 7\n0x4997b4\n0x4997c7"]
    BB8["Block 8\n0x4997c8\n0x4997df"]
    BB9["Block 9\n0x4997e0\n0x4997f7"]
    BB10["Block 10\n0x4997f8\n0x499803"]
    BB11["Block 11\n0x499804\n0x499807"]
    BB12["Block 12\n0x499808\n0x49980f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499718 | 0x49972f | 6 |
| 1 | 0x499730 | 0x499733 | 1 |
| 2 | 0x499734 | 0x49973f | 3 |
| 3 | 0x499740 | 0x49974f | 4 |
| 4 | 0x499750 | 0x49975b | 3 |
| 5 | 0x49975c | 0x499797 | 15 |
| 6 | 0x499798 | 0x4997b3 | 7 |
| 7 | 0x4997b4 | 0x4997c7 | 5 |
| 8 | 0x4997c8 | 0x4997df | 6 |
| 9 | 0x4997e0 | 0x4997f7 | 6 |
| 10 | 0x4997f8 | 0x499803 | 3 |
| 11 | 0x499804 | 0x499807 | 1 |
| 12 | 0x499808 | 0x49980f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 12 |
| 12 | 13 |
| 5 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNoBikes | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDefaultCopCarModel["GetDefaultCopCarModel"]
    GetDefaultCopCarModel_caller["GetDefaultCopCarModel"]
    GetDefaultCopCarModel_caller --> GetDefaultCopCarModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDefaultCopCarModel` | `CStreaming` | `0x319d60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df60` | — | — | DATA | No | Yes |
| `0x319d6c` | CStreaming::GetDefaultCopCarModel | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870c28` | — | — | INDIRECTION | No | Yes |
| `0x8b0900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::GetDefaultCopCarModel | CStreaming | DATA | Yes | Yes |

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

