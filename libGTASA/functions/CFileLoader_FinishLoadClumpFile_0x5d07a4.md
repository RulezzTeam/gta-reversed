# Function: `FinishLoadClumpFile`

> **Qualified Name:** `CFileLoader::FinishLoadClumpFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d07a4` |
| **Signature** | `bool FinishLoadClumpFile(RwStream * pStream, uint32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5d07a4` .. `0x5d083f` |

## Function Metadata

**Comment:**

FileLoader.cpp:572
DWARF DIE: 9c28be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d07a4
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool FinishLoadClumpFile(RwStream * pStream, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: UseCommonVehicleTexDicationary @ 0x3257c0 | CVehicleModelInfo
 * CALLEE: RpClumpGtaStreamRead2 @ 0x32c020 | (global)
 * CALLEE: StopUsingCommonVehicleTexDicationary @ 0x31d4c0 | CVehicleModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 */

/* FileLoader.cpp:572
   DWARF DIE: 9c28be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileLoader::FinishLoadClumpFile(RwStream *pStream,uint32 index)

{
  uint uVar1;
  RpClump *pRVar2;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: bool bIsVehicle@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar1 = (*CModelInfo::ms_modelInfoPtrs[(int)index]->_vptr_CBaseModelInfo[5])
                    (CModelInfo::ms_modelInfoPtrs[(int)index]);
  if ((uVar1 & 0xff) == 6) {
    CVehicleModelInfo::UseCommonVehicleTexDicationary();
    pRVar2 = RpClumpGtaStreamRead2(pStream);
    CVehicleModelInfo::StopUsingCommonVehicleTexDicationary();
  }
  else {
    pRVar2 = RpClumpGtaStreamRead2(pStream);
  }
  if (pRVar2 != (RpClump *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CClumpModelInfo * pModel@[???] */
    (*CModelInfo::ms_modelInfoPtrs[(int)index]->_vptr_CBaseModelInfo[0x11])
              (CModelInfo::ms_modelInfoPtrs[(int)index],pRVar2);
  }
  return pRVar2 != (RpClump *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d07c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000085, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d07c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d07c4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d07c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d07c4` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x5d07c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 6 | `0x5d07c8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d07d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5d07d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d07d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x5d07d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x5d07dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 12 | `0x5d07e0` | **CBRANCH** | `` | `(ram, 0x5d081c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d07e4` | **CALL** | `` | `(ram, 0x3257c0, 8)` | Direct function call |
| 14 | `0x5d07ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c020, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x5d07f4` | **CALL** | `` | `(ram, 0x31d4c0, 8)` | Direct function call |
| 16 | `0x5d07fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000089, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5d07fc` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 18 | `0x5d0800` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x5d0800` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d0800` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d0808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 22 | `0x5d0808` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d080c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5d080c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d0810` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x5d0818` | **BRANCH** | `` | `(ram, 0x5d0830, 1)` | Unconditional jump to target address |
| 27 | `0x5d0820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c020, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x5d0828` | **INT_NOTEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5d0828` | **CBRANCH** | `` | `(ram, 0x5d07fc, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5d0828` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5d083c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x5d083c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000003b, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 58 | 101 | 43 |
| index | (register, 0x4008, 4) | ? | — | 335 | 336 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| pRVar2 | (unique, 0x1000003c, 8) | ? | — | 77 | 325 | 248 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 101 | 325 | 224 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 58 | 325 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x1000003c, 8) | 0x5d0828 | INT_NOTEQUAL@0x5d0828, CALLIND@0x5d0810 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d07a4 | — |
| block_1 | BlockNode | B1 | 0x5d081c | — |
| block_2 | BlockNode | B2 | 0x5d07e4 | — |
| block_3 | BlockNode | B3 | 0x5d0828 | — |
| block_4 | BlockNode | B4 | 0x5d07fc | — |
| block_5 | BlockNode | B5 | 0x5d0830 | — |
| stmt_0 | StmtNode | assignment | 0x5d07c4 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000085, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d07c4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d07c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d07c4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d07c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000085, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5d07c8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d07c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5d07d0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d07d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d07d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d07d8 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d07dc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5d07e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5d081c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5d07e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3257c0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5d07ec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c020, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5d07f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d4c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d07fc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000089, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d07fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000089, 4) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5d0800 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d0800 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d0800 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | load | 0x5d0808 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0808 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5d080c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d080c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5d0810 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5d0818 | 26 |
| expr_53 | ExprNode | None (ram, 0x5d0830, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5d0820 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c020, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d0828 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5d0828 | 29 |
| expr_59 | ExprNode | None (ram, 0x5d07fc, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d0828 | 30 |
| expr_61 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5d083c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d083c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (unique, 0x1000003b, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d07c4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000085, 4)) | (unique, 0xb700, 8) | (unique, 0x10000085, 4) | inferred |
| 1 | 0x5d07c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d07c4 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x5d07c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5d07c4 | (unique, 0x10000085, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000085, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x5d07c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 6 | 0x5d07c8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d07d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5d07d0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5d07d4 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x5d07d8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 11 | 0x5d07dc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 12 | 0x5d07e0 | if ((register, 0x108, 1)) goto (ram, 0x5d081c, 1) |  | (ram, 0x5d081c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5d07e4 | (ram, 0x3257c0, 8)() |  | (ram, 0x3257c0, 8) | inferred |
| 14 | 0x5d07ec | (register, 0x4000, 8) = (ram, 0x32c020, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c020, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x5d07f4 | (ram, 0x31d4c0, 8)() |  | (ram, 0x31d4c0, 8) | inferred |
| 16 | 0x5d07fc | (register, 0x4040, 8) = int_sext((unique, 0x10000089, 4)) | (register, 0x4040, 8) | (unique, 0x10000089, 4) | inferred |
| 17 | 0x5d07fc | (unique, 0x10000089, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000089, 4) | (register, 0x4008, 4) | inferred |
| 18 | 0x5d0800 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x5d0800 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 20 | 0x5d0800 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x5d0808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 22 | 0x5d0808 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5d080c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5d080c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5d0810 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000003c, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8) | inferred |
| 26 | 0x5d0818 | branch((ram, 0x5d0830, 1)) |  | (ram, 0x5d0830, 1) | inferred |
| 27 | 0x5d0820 | (register, 0x4000, 8) = (ram, 0x32c020, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32c020, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x5d0828 | (unique, 0x1000003b, 1) = int_notequal((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 1) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d0828 | if ((unique, 0x1000003b, 1)) goto (ram, 0x5d07fc, 1) |  | (ram, 0x5d07fc, 1), (unique, 0x1000003b, 1) | inferred |
| 30 | 0x5d0828 | (unique, 0x1000003c, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x5d083c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x5d083c | (register, 0x4000, 1) = copy((unique, 0x1000003b, 1)) | (register, 0x4000, 1) | (unique, 0x1000003b, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d07a4\n0x5d07e0"]
    BB1["Block 1\n0x5d081c\n0x5d0828"]
    BB2["Block 2\n0x5d07e4\n0x5d07f8"]
    BB3["Block 3\n0x5d0828\n0x5d0828"]
    BB4["Block 4\n0x5d07fc\n0x5d0818"]
    BB5["Block 5\n0x5d0830\n0x5d083c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d07a4 | 0x5d07e0 | 0 | 2 |
| 1 | 0x5d081c | 0x5d0828 | 1 | 1 |
| 2 | 0x5d07e4 | 0x5d07f8 | 1 | 1 |
| 3 | 0x5d0828 | 0x5d0828 | 2 | 2 |
| 4 | 0x5d07fc | 0x5d0818 | 1 | 1 |
| 5 | 0x5d0830 | 0x5d083c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d07a4\n0x5d07e3"]
    BB1["Block 1\n0x5d07e4\n0x5d07fb"]
    BB2["Block 2\n0x5d07fc\n0x5d081b"]
    BB3["Block 3\n0x5d081c\n0x5d082b"]
    BB4["Block 4\n0x5d082c\n0x5d082f"]
    BB5["Block 5\n0x5d0830\n0x5d083f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d07a4 | 0x5d07e3 | 16 |
| 1 | 0x5d07e4 | 0x5d07fb | 6 |
| 2 | 0x5d07fc | 0x5d081b | 8 |
| 3 | 0x5d081c | 0x5d082b | 4 |
| 4 | 0x5d082c | 0x5d082f | 1 |
| 5 | 0x5d0830 | 0x5d083f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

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
| call_arg | callee: (ram, 0x32c020, 8) |
| call_arg | callee: (ram, 0x31d4c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FinishLoadClumpFile["FinishLoadClumpFile"]
    FinishLoadClumpFile_caller["FinishLoadClumpFile"]
    FinishLoadClumpFile_caller --> FinishLoadClumpFile
    None_callee[""]
    FinishLoadClumpFile --->|"indirect"| None_callee
    UseCommonVehicleTexDicationary_callee["UseCommonVehicleTexDicationary"]
    FinishLoadClumpFile -->|"call"| UseCommonVehicleTexDicationary_callee
    RpClumpGtaStreamRead2_callee["RpClumpGtaStreamRead2"]
    FinishLoadClumpFile -->|"call"| RpClumpGtaStreamRead2_callee
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    FinishLoadClumpFile -->|"call"| StopUsingCommonVehicleTexDicationary_callee
    None_callee[""]
    FinishLoadClumpFile --->|"indirect"| None_callee
    RpClumpGtaStreamRead2_callee["RpClumpGtaStreamRead2"]
    FinishLoadClumpFile -->|"call"| RpClumpGtaStreamRead2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FinishLoadClumpFile` | `CFileLoader` | `0x32e090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x5d07d4` | Yes | No |  |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x3257c0` | `0x5d07e4` | No | Yes | UseCommonVehicleTexDicationary |
| `RpClumpGtaStreamRead2` | `—` | `0x32c020` | `0x5d07ec` | No | Yes | RpClumpGtaStreamRead2 |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` | `0x5d07f4` | No | Yes | StopUsingCommonVehicleTexDicationary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0810` | Yes | No |  |
| `RpClumpGtaStreamRead2` | `—` | `0x32c020` | `0x5d0820` | No | Yes | RpClumpGtaStreamRead2 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480f8` | — | — | DATA | No | Yes |
| `0x32e09c` | CFileLoader::FinishLoadClumpFile | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878438` | — | — | INDIRECTION | No | Yes |
| `0x8cf218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFileLoader::FinishLoadClumpFile | CFileLoader | WRITE | Yes | Yes |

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

