# Function: `LoadAtomicFile`

> **Qualified Name:** `CFileLoader::LoadAtomicFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d046c` |
| **Signature** | `bool LoadAtomicFile(RwStream * pStream, uint32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5d046c` .. `0x5d054b` |

## Function Metadata

**Comment:**

FileLoader.cpp:350
DWARF DIE: 9c25fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d046c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool LoadAtomicFile(RwStream * pStream, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: UseCommonVehicleTexDicationary @ 0x3257c0 | CVehicleModelInfo
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: StopUsingCommonVehicleTexDicationary @ 0x31d4c0 | CVehicleModelInfo
 * TYPE: RwStream * | RwStream
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: ulong | ulong
 */

/* FileLoader.cpp:350
   DWARF DIE: 9c25fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileLoader::LoadAtomicFile(RwStream *pStream,uint32 index)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  RwBool RVar4;
  RpClump *clump;
  ulong uVar5;
  
                    /* Unresolved local var: bool bIsUpgrade@[???]
                       Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: RpClump * pClump@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar3 = (*CModelInfo::ms_modelInfoPtrs[(int)index]->_vptr_CBaseModelInfo[2])
                    (CModelInfo::ms_modelInfoPtrs[(int)index]);
  uVar5 = (ulong)uVar3;
  if ((uVar5 == 0) || (-1 < *(short *)(uVar5 + 0x2c))) {
    bVar1 = false;
  }
  else {
    CVehicleModelInfo::UseCommonVehicleTexDicationary();
    bVar1 = true;
  }
  RVar4 = RwStreamFindChunk(pStream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  if (RVar4 != 0) {
    clump = RpClumpStreamRead(pStream);
    if (clump == (RpClump *)0x0) {
      if (bVar1) {
        CVehicleModelInfo::StopUsingCommonVehicleTexDicationary();
      }
      return false;
    }
    gpRelatedModelInfoIndex = index;
    RpClumpForAllAtomics(clump,SetRelatedModelInfoCB,clump);
    RpClumpDestroy(clump);
  }
  bVar2 = *(long *)(uVar5 + 0x40) != 0;
  if ((*(long *)(uVar5 + 0x40) != 0) && (bVar1)) {
    CVehicleModelInfo::StopUsingCommonVehicleTexDicationary();
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d048c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000008a, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d048c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d048c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d048c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d048c` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x5d0490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 6 | `0x5d0490` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d0498` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5d0498` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d049c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x5d049c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5d049c` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d04a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x5d04a4` | **CBRANCH** | `` | `(ram, 0x5d04b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d04a8` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 15 | `0x5d04a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5d04a8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 17 | `0x5d04ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 18 | `0x5d04ac` | **CBRANCH** | `` | `(ram, 0x5d04b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d04b0` | **COPY** | `(unique, 0x1000005b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x5d04b4` | **BRANCH** | `` | `(ram, 0x5d04c0, 1)` | Unconditional jump to target address |
| 21 | `0x5d04b8` | **CALL** | `` | `(ram, 0x3257c0, 8)` | Direct function call |
| 22 | `0x5d04b8` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d04bc` | **COPY** | `(unique, 0x1000005a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5d04c0` | **MULTIEQUAL** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d04c0` | **MULTIEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x1000005b, 1), (unique, 0x1000005a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d04d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 27 | `0x5d04d0` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d04d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x5d04d4` | **CBRANCH** | `` | `(ram, 0x5d050c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5d04dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x5d04dc` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d04e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x5d04e4` | **CBRANCH** | `` | `(ram, 0x5d0530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d0500` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8), (...` | Direct function call |
| 35 | `0x5d0500` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(unique, 0x10000086, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d0500` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x5d0364, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d0500` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 38 | `0x5d0508` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x5d0508` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d050c` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Integer addition |
| 41 | `0x5d050c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5d050c` | **MULTIEQUAL** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5d050c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 44 | `0x5d0510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x5d0518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5d0518` | **CBRANCH** | `` | `(ram, 0x5d053c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5d0520` | **CBRANCH** | `` | `(ram, 0x5d053c, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5d0524` | **CALL** | `` | `(ram, 0x31d4c0, 8)` | Direct function call |
| 49 | `0x5d0524` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d0528` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5d052c` | **BRANCH** | `` | `(ram, 0x5d053c, 1)` | Unconditional jump to target address |
| 52 | `0x5d0530` | **CBRANCH** | `` | `(ram, 0x5d0538, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5d0534` | **CALL** | `` | `(ram, 0x31d4c0, 8)` | Direct function call |
| 54 | `0x5d0534` | **INDIRECT** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d0538` | **MULTIEQUAL** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d053c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5d053c` | **MULTIEQUAL** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d0548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x5d0548` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 60 | `0x5d0548` | **COPY** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4)` | Direct copy/assignment of a value |
| 61 | `0x5d0548` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x5d0548` | **COPY** | `(ram, 0xcc11c4, 4)` | `(ram, 0xcc11c4, 4)` | Direct copy/assignment of a value |
| 63 | `0x5d0548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 62 | 67 | 5 |
| index | (register, 0x4008, 4) | ? | — | 516 | 517 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 91 | 403 | 312 |
| bVar2 | (register, 0x4000, 1) | ? | — | 298 | 403 | 105 |
| bVar2 | (register, 0x4000, 1) | ? | — | 403 | 406 | 3 |
| uVar3 | (register, 0x4000, 4) | ? | — | 42 | 304 | 262 |
| bVar1 | (unique, 0x10000057, 1) | ? | — | 106 | 499 | 393 |
| bVar1 | (unique, 0x1000005a, 1) | ? | — | 499 | 502 | 3 |
| bVar1 | (unique, 0x1000005b, 1) | ? | — | 499 | 503 | 4 |
| clump | (register, 0x4000, 8) | ? | — | 67 | 83 | 16 |
| RVar4 | (register, 0x4000, 4) | ? | — | 62 | 63 | 1 |
| uVar5 | (register, 0x4000, 8) | ? | — | 44 | 304 | 260 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5d053c | COPY@0x5d0548 |
| bVar1 | (unique, 0x10000057, 1) | 0x5d04c0 | CBRANCH@0x5d0530, CBRANCH@0x5d0520 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d046c | — |
| block_1 | BlockNode | B1 | 0x5d04a8 | — |
| block_2 | BlockNode | B2 | 0x5d04b0 | — |
| block_3 | BlockNode | B3 | 0x5d04b8 | — |
| block_4 | BlockNode | B4 | 0x5d04c0 | — |
| block_5 | BlockNode | B5 | 0x5d04d8 | — |
| block_6 | BlockNode | B6 | 0x5d0530 | — |
| block_7 | BlockNode | B7 | 0x5d0534 | — |
| block_8 | BlockNode | B8 | 0x5d0538 | — |
| block_9 | BlockNode | B9 | 0x5d04e8 | — |
| block_10 | BlockNode | B10 | 0x5d050c | — |
| block_11 | BlockNode | B11 | 0x5d051c | — |
| block_12 | BlockNode | B12 | 0x5d0524 | — |
| block_13 | BlockNode | B13 | 0x5d053c | — |
| stmt_0 | StmtNode | assignment | 0x5d048c | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000008a, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d048c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d048c | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d048c | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d048c | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5d0490 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d0490 | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5d0498 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0498 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d049c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d049c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d049c | 11 |
| expr_23 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d04a4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5d04a4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d04b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d04a8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5d04a8 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d04a8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d04ac | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5d04ac | 18 |
| expr_37 | ExprNode | None (ram, 0x5d04b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d04b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x5d04b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5d04c0, 1) | — | — |
| stmt_42 | StmtNode | call | 0x5d04b8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3257c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d04b8 | 22 |
| expr_45 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x8b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d04bc | 23 |
| expr_47 | ExprNode | (unique, 0x1000005a, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d04c0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d04c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000057, 1) (unique, 0x1000005b, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5d04d0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_54 | StmtNode | assignment | 0x5d04d0 | 27 |
| expr_55 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d04d4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5d04d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5d050c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x5d04dc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d04dc | 31 |
| expr_63 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d04e4 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x5d04e4 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d0530, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x5d0500 | 34 |
| expr_69 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8), (reg... | — | — |
| stmt_70 | StmtNode | assignment | 0x5d0500 | 35 |
| expr_71 | ExprNode | (ram, 0xcc11c4, 4) (unique, 0x10000086, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d0500 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x5d0364, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d0500 | 37 |
| expr_75 | ExprNode | (unique, 0x10000086, 4) (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5d0508 | 38 |
| expr_77 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d0508 | 39 |
| expr_79 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d050c | 40 |
| expr_81 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5d050c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d050c | 42 |
| expr_85 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d050c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d0510 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d0518 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5d0518 | 46 |
| expr_93 | ExprNode | None (ram, 0x5d053c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5d0520 | 47 |
| expr_95 | ExprNode | None (ram, 0x5d053c, 1), (unique, 0x10000057, 1) | — | — |
| stmt_96 | StmtNode | call | 0x5d0524 | 48 |
| expr_97 | ExprNode | None (ram, 0x31d4c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d0524 | 49 |
| expr_99 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0528 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x5d052c | 51 |
| expr_103 | ExprNode | None (ram, 0x5d053c, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x5d0530 | 52 |
| expr_105 | ExprNode | None (ram, 0x5d0538, 1), (unique, 0x10000057, 1) | — | — |
| stmt_106 | StmtNode | call | 0x5d0534 | 53 |
| expr_107 | ExprNode | None (ram, 0x31d4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d0534 | 54 |
| expr_109 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d0538 | 55 |
| expr_111 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d053c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x108, 1), (register, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x5d053c | 57 |
| expr_115 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | — | — |
| stmt_116 | StmtNode | return | 0x5d0548 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d0548 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0548 | 60 |
| expr_121 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d0548 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d0548 | 62 |
| expr_125 | ExprNode | (ram, 0xcc11c4, 4) (ram, 0xcc11c4, 4) | — | — |
| stmt_126 | StmtNode | return | 0x5d0548 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d048c | (unique, 0xb700, 8) = int_sext((unique, 0x1000008a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000008a, 4) | inferred |
| 1 | 0x5d048c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d048c | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x5d048c | (unique, 0xe300, 8) = ptradd((unique, 0x10000066, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5d048c | (unique, 0x1000008a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000008a, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x5d0490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 6 | 0x5d0490 | (unique, 0x10000076, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d0498 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5d0498 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5d049c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x5d049c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x5d049c | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x2a, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x5d04a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d04a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d04b0, 1) |  | (ram, 0x5d04b0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5d04a8 | (unique, 0x1000008e, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 15 | 0x5d04a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5d04a8 | (unique, 0xbe00, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008e, 8) | inferred |
| 17 | 0x5d04ac | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 18 | 0x5d04ac | if ((unique, 0x30c00, 1)) goto (ram, 0x5d04b8, 1) |  | (ram, 0x5d04b8, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x5d04b0 | (unique, 0x1000005b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005b, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x5d04b4 | branch((ram, 0x5d04c0, 1)) |  | (ram, 0x5d04c0, 1) | inferred |
| 21 | 0x5d04b8 | (ram, 0x3257c0, 8)() |  | (ram, 0x3257c0, 8) | inferred |
| 22 | 0x5d04b8 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x8b, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x8b, 4) | inferred |
| 23 | 0x5d04bc | (unique, 0x1000005a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000005a, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5d04c0 | (ram, 0xcc11c4, 4) = phi((ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | inferred |
| 25 | 0x5d04c0 | (unique, 0x10000057, 1) = phi((unique, 0x1000005b, 1), (unique, 0x1000005a, 1)) | (unique, 0x10000057, 1) | (unique, 0x1000005b, 1), (unique, 0x1000005a, 1) | inferred |
| 26 | 0x5d04d0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 27 | 0x5d04d0 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x3e, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x3e, 4) | inferred |
| 28 | 0x5d04d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x5d04d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d050c, 1) |  | (ram, 0x5d050c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x5d04dc | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x5d04dc | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x43, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x43, 4) | inferred |
| 32 | 0x5d04e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5d04e4 | if ((unique, 0x31600, 1)) goto (ram, 0x5d0530, 1) |  | (ram, 0x5d0530, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x5d0500 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000005e, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000005e, 8),... | inferred |
| 35 | 0x5d0500 | (ram, 0xcc11c4, 4) = indirect((unique, 0x10000086, 4), (const, 0x50, 4)) | (ram, 0xcc11c4, 4) | (unique, 0x10000086, 4), (const, 0x50, 4) | inferred |
| 36 | 0x5d0500 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x5d0364, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x5d0364, 8) | inferred |
| 37 | 0x5d0500 | (unique, 0x10000086, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000086, 4) | (register, 0x4008, 4) | inferred |
| 38 | 0x5d0508 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5d0508 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x53, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x53, 4) | inferred |
| 40 | 0x5d050c | (unique, 0x10000096, 8) = (register, 0x4000, 8) + (const, 0x40, 8) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x40, 8) | exact |
| 41 | 0x5d050c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5d050c | (ram, 0xcc11c4, 4) = phi((ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | inferred |
| 43 | 0x5d050c | (unique, 0xc200, 8) = cast((unique, 0x10000096, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8) | inferred |
| 44 | 0x5d0510 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5d0518 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d0518 | if ((unique, 0x31600, 1)) goto (ram, 0x5d053c, 1) |  | (ram, 0x5d053c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x5d0520 | if ((unique, 0x10000057, 1)) goto (ram, 0x5d053c, 1) |  | (ram, 0x5d053c, 1), (unique, 0x10000057, 1) | inferred |
| 48 | 0x5d0524 | (ram, 0x31d4c0, 8)() |  | (ram, 0x31d4c0, 8) | inferred |
| 49 | 0x5d0524 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x6c, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x6c, 4) | inferred |
| 50 | 0x5d0528 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x5d052c | branch((ram, 0x5d053c, 1)) |  | (ram, 0x5d053c, 1) | inferred |
| 52 | 0x5d0530 | if ((unique, 0x10000057, 1)) goto (ram, 0x5d0538, 1) |  | (ram, 0x5d0538, 1), (unique, 0x10000057, 1) | inferred |
| 53 | 0x5d0534 | (ram, 0x31d4c0, 8)() |  | (ram, 0x31d4c0, 8) | inferred |
| 54 | 0x5d0534 | (ram, 0xcc11c4, 4) = indirect((ram, 0xcc11c4, 4), (const, 0x87, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (const, 0x87, 4) | inferred |
| 55 | 0x5d0538 | (ram, 0xcc11c4, 4) = phi((ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | inferred |
| 56 | 0x5d053c | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x5d053c | (ram, 0xcc11c4, 4) = phi((ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4), (ram, 0xcc11c4, 4) | inferred |
| 58 | 0x5d0548 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x5d0548 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 60 | 0x5d0548 | (ram, 0xcc11c4, 4) = copy((ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4) | inferred |
| 61 | 0x5d0548 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x5d0548 | (ram, 0xcc11c4, 4) = copy((ram, 0xcc11c4, 4)) | (ram, 0xcc11c4, 4) | (ram, 0xcc11c4, 4) | inferred |
| 63 | 0x5d0548 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5d046c\n0x5d04a4"]
    BB1["Block 1\n0x5d04a8\n0x5d04ac"]
    BB2["Block 2\n0x5d04b0\n0x5d04b4"]
    BB3["Block 3\n0x5d04b8\n0x5d04bc"]
    BB4["Block 4\n0x5d04c0\n0x5d04d4"]
    BB5["Block 5\n0x5d04d8\n0x5d04e4"]
    BB6["Block 6\n0x5d0530\n0x5d0530"]
    BB7["Block 7\n0x5d0534\n0x5d0534"]
    BB8["Block 8\n0x5d0538\n0x5d0548"]
    BB9["Block 9\n0x5d04e8\n0x5d0508"]
    BB10["Block 10\n0x5d050c\n0x5d0518"]
    BB11["Block 11\n0x5d051c\n0x5d0520"]
    BB12["Block 12\n0x5d0524\n0x5d052c"]
    BB13["Block 13\n0x5d053c\n0x5d0548"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d046c | 0x5d04a4 | 0 | 2 |
| 1 | 0x5d04a8 | 0x5d04ac | 1 | 2 |
| 2 | 0x5d04b0 | 0x5d04b4 | 2 | 1 |
| 3 | 0x5d04b8 | 0x5d04bc | 1 | 1 |
| 4 | 0x5d04c0 | 0x5d04d4 | 2 | 2 |
| 5 | 0x5d04d8 | 0x5d04e4 | 1 | 2 |
| 6 | 0x5d0530 | 0x5d0530 | 1 | 2 |
| 7 | 0x5d0534 | 0x5d0534 | 1 | 1 |
| 8 | 0x5d0538 | 0x5d0548 | 2 | 0 |
| 9 | 0x5d04e8 | 0x5d0508 | 1 | 1 |
| 10 | 0x5d050c | 0x5d0518 | 2 | 2 |
| 11 | 0x5d051c | 0x5d0520 | 1 | 2 |
| 12 | 0x5d0524 | 0x5d052c | 1 | 1 |
| 13 | 0x5d053c | 0x5d0548 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d046c\n0x5d04a7"]
    BB1["Block 1\n0x5d04a8\n0x5d04af"]
    BB2["Block 2\n0x5d04b0\n0x5d04b7"]
    BB3["Block 3\n0x5d04b8\n0x5d04bf"]
    BB4["Block 4\n0x5d04c0\n0x5d04d7"]
    BB5["Block 5\n0x5d04d8\n0x5d04e7"]
    BB6["Block 6\n0x5d04e8\n0x5d050b"]
    BB7["Block 7\n0x5d050c\n0x5d051b"]
    BB8["Block 8\n0x5d051c\n0x5d0523"]
    BB9["Block 9\n0x5d0524\n0x5d052f"]
    BB10["Block 10\n0x5d0530\n0x5d0533"]
    BB11["Block 11\n0x5d0534\n0x5d0537"]
    BB12["Block 12\n0x5d0538\n0x5d053b"]
    BB13["Block 13\n0x5d053c\n0x5d054b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d046c | 0x5d04a7 | 15 |
| 1 | 0x5d04a8 | 0x5d04af | 2 |
| 2 | 0x5d04b0 | 0x5d04b7 | 2 |
| 3 | 0x5d04b8 | 0x5d04bf | 2 |
| 4 | 0x5d04c0 | 0x5d04d7 | 6 |
| 5 | 0x5d04d8 | 0x5d04e7 | 4 |
| 6 | 0x5d04e8 | 0x5d050b | 9 |
| 7 | 0x5d050c | 0x5d051b | 4 |
| 8 | 0x5d051c | 0x5d0523 | 2 |
| 9 | 0x5d0524 | 0x5d052f | 3 |
| 10 | 0x5d0530 | 0x5d0533 | 1 |
| 11 | 0x5d0534 | 0x5d0537 | 1 |
| 12 | 0x5d0538 | 0x5d053b | 1 |
| 13 | 0x5d053c | 0x5d054b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | index | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3257c0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| call_arg | callee: (ram, 0x31d4c0, 8) |
| call_arg | callee: (ram, 0x31d4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadAtomicFile["LoadAtomicFile"]
    LoadAtomicFile_caller["LoadAtomicFile"]
    LoadAtomicFile_caller --> LoadAtomicFile
    None_callee[""]
    LoadAtomicFile --->|"indirect"| None_callee
    UseCommonVehicleTexDicationary_callee["UseCommonVehicleTexDicationary"]
    LoadAtomicFile -->|"call"| UseCommonVehicleTexDicationary_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadAtomicFile -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadAtomicFile -->|"call"| RpClumpStreamRead_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    LoadAtomicFile -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    LoadAtomicFile -->|"call"| RpClumpDestroy_callee
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    LoadAtomicFile -->|"call"| StopUsingCommonVehicleTexDicationary_callee
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    LoadAtomicFile -->|"call"| StopUsingCommonVehicleTexDicationary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAtomicFile` | `CFileLoader` | `0x31d330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x5d049c` | Yes | No |  |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x3257c0` | `0x5d04b8` | No | Yes | UseCommonVehicleTexDicationary |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d04d0` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x5d04dc` | No | Yes | RpClumpStreamRead |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5d0500` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x5d0508` | No | Yes | RpClumpDestroy |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` | `0x5d0524` | No | Yes | StopUsingCommonVehicleTexDicationary |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` | `0x5d0534` | No | Yes | StopUsingCommonVehicleTexDicationary |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa48` | — | — | DATA | No | Yes |
| `0x31d33c` | CFileLoader::LoadAtomicFile | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878418` | — | — | INDIRECTION | No | Yes |
| `0x8cf188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFileLoader::LoadAtomicFile | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

