# Function: `StartLoadClumpFile`

> **Qualified Name:** `CFileLoader::StartLoadClumpFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d071c` |
| **Signature** | `bool StartLoadClumpFile(RwStream * pStream, uint32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5d071c` .. `0x5d07a3` |

## Function Metadata

**Comment:**

FileLoader.cpp:542
DWARF DIE: 9c2845
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d071c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool StartLoadClumpFile(RwStream * pStream, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: UseCommonVehicleTexDicationary @ 0x3257c0 | CVehicleModelInfo
 * CALLEE: RpClumpGtaStreamRead1 @ 0x31b270 | (global)
 * CALLEE: StopUsingCommonVehicleTexDicationary @ 0x31d4c0 | CVehicleModelInfo
 * TYPE: RwStream * | RwStream
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 */

/* FileLoader.cpp:542
   DWARF DIE: 9c2845
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileLoader::StartLoadClumpFile(RwStream *pStream,uint32 index)

{
  bool bVar1;
  uint uVar2;
  RwBool RVar3;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: bool rt@[???]
                       Unresolved local var: bool bIsVehicle@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar2 = (*CModelInfo::ms_modelInfoPtrs[(int)index]->_vptr_CBaseModelInfo[5])
                    (CModelInfo::ms_modelInfoPtrs[(int)index]);
  RVar3 = RwStreamFindChunk(pStream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  bVar1 = false;
  if (RVar3 != 0) {
    if ((uVar2 & 0xff) != 6) {
      bVar1 = RpClumpGtaStreamRead1(pStream);
      return bVar1;
    }
    CVehicleModelInfo::UseCommonVehicleTexDicationary();
    bVar1 = RpClumpGtaStreamRead1(pStream);
    CVehicleModelInfo::StopUsingCommonVehicleTexDicationary();
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0734` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000005f, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d0734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d0734` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d0734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d0734` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x5d0738` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 6 | `0x5d0738` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d0740` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5d0740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5d0744` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x5d075c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 11 | `0x5d0760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x5d0760` | **CBRANCH** | `` | `(ram, 0x5d0788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d0760` | **COPY** | `(unique, 0x1000003b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5d0764` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 15 | `0x5d0768` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 16 | `0x5d076c` | **CBRANCH** | `` | `(ram, 0x5d0794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d0770` | **CALL** | `` | `(ram, 0x3257c0, 8)` | Direct function call |
| 18 | `0x5d0778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b270, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x5d0780` | **CALL** | `` | `(ram, 0x31d4c0, 8)` | Direct function call |
| 20 | `0x5d0788` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000003b, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5d0790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5d0790` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 23 | `0x5d07a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b270, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x5d07a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5d07a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 42 | 98 | 56 |
| bVar1 | (unique, 0x1000003b, 1) | ? | — | 292 | 293 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 184 | 292 | 108 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 292 | 229 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 185 | 87 |
| index | (register, 0x4008, 4) | ? | — | 298 | 298 | 0 |
| RVar3 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 35 | 45 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5d0788 | COPY@0x5d0790 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d071c | — |
| block_1 | BlockNode | B1 | 0x5d0764 | — |
| block_2 | BlockNode | B2 | 0x5d0794 | — |
| block_3 | BlockNode | B3 | 0x5d0770 | — |
| block_4 | BlockNode | B4 | 0x5d0788 | — |
| stmt_0 | StmtNode | assignment | 0x5d0734 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000005f, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d0734 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d0734 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0734 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0734 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5d0738 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d0738 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5d0740 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0740 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d0744 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5d075c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0760 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5d0760 | 12 |
| expr_25 | ExprNode | None (ram, 0x5d0788, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0760 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0764 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0768 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5d076c | 16 |
| expr_33 | ExprNode | None (ram, 0x5d0794, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5d0770 | 17 |
| expr_35 | ExprNode | None (ram, 0x3257c0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5d0778 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31b270, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5d0780 | 19 |
| expr_39 | ExprNode | None (ram, 0x31d4c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d0788 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (unique, 0x1000003b, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5d0790 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0790 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5d07a0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x31b270, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5d07a0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d07a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0734 | (unique, 0xb700, 8) = int_sext((unique, 0x1000005f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000005f, 4) | inferred |
| 1 | 0x5d0734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d0734 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x5d0734 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5d0734 | (unique, 0x1000005f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000005f, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x5d0738 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 6 | 0x5d0738 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d0740 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5d0740 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5d0744 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x5d075c | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 11 | 0x5d0760 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x5d0760 | if ((unique, 0x31500, 1)) goto (ram, 0x5d0788, 1) |  | (ram, 0x5d0788, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5d0760 | (unique, 0x1000003b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003b, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5d0764 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 15 | 0x5d0768 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 16 | 0x5d076c | if ((register, 0x108, 1)) goto (ram, 0x5d0794, 1) |  | (ram, 0x5d0794, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5d0770 | (ram, 0x3257c0, 8)() |  | (ram, 0x3257c0, 8) | inferred |
| 18 | 0x5d0778 | (register, 0x4000, 1) = (ram, 0x31b270, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31b270, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5d0780 | (ram, 0x31d4c0, 8)() |  | (ram, 0x31d4c0, 8) | inferred |
| 20 | 0x5d0788 | (register, 0x4000, 1) = phi((unique, 0x1000003b, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000003b, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x5d0790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5d0790 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x5d07a0 | (register, 0x4000, 1) = (ram, 0x31b270, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31b270, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x5d07a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5d07a0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d071c\n0x5d0760"]
    BB1["Block 1\n0x5d0764\n0x5d076c"]
    BB2["Block 2\n0x5d0794\n0x5d07a0"]
    BB3["Block 3\n0x5d0770\n0x5d0784"]
    BB4["Block 4\n0x5d0788\n0x5d0790"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d071c | 0x5d0760 | 0 | 2 |
| 1 | 0x5d0764 | 0x5d076c | 1 | 2 |
| 2 | 0x5d0794 | 0x5d07a0 | 1 | 0 |
| 3 | 0x5d0770 | 0x5d0784 | 1 | 1 |
| 4 | 0x5d0788 | 0x5d0790 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d071c\n0x5d0763"]
    BB1["Block 1\n0x5d0764\n0x5d076f"]
    BB2["Block 2\n0x5d0770\n0x5d0787"]
    BB3["Block 3\n0x5d0788\n0x5d0793"]
    BB4["Block 4\n0x5d0794\n0x5d07a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d071c | 0x5d0763 | 18 |
| 1 | 0x5d0764 | 0x5d076f | 3 |
| 2 | 0x5d0770 | 0x5d0787 | 6 |
| 3 | 0x5d0788 | 0x5d0793 | 3 |
| 4 | 0x5d0794 | 0x5d07a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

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
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3257c0, 8) |
| call_arg | callee: (ram, 0x31b270, 8) |
| call_arg | callee: (ram, 0x31d4c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31b270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartLoadClumpFile["StartLoadClumpFile"]
    None_callee[""]
    StartLoadClumpFile --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    StartLoadClumpFile -->|"call"| RwStreamFindChunk_callee
    UseCommonVehicleTexDicationary_callee["UseCommonVehicleTexDicationary"]
    StartLoadClumpFile -->|"call"| UseCommonVehicleTexDicationary_callee
    RpClumpGtaStreamRead1_callee["RpClumpGtaStreamRead1"]
    StartLoadClumpFile -->|"call"| RpClumpGtaStreamRead1_callee
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    StartLoadClumpFile -->|"call"| StopUsingCommonVehicleTexDicationary_callee
    RpClumpGtaStreamRead1_callee["RpClumpGtaStreamRead1"]
    StartLoadClumpFile -->|"call"| RpClumpGtaStreamRead1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x5d0744` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d075c` | No | Yes | RwStreamFindChunk |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x3257c0` | `0x5d0770` | No | Yes | UseCommonVehicleTexDicationary |
| `RpClumpGtaStreamRead1` | `—` | `0x31b270` | `0x5d0778` | No | Yes | RpClumpGtaStreamRead1 |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` | `0x5d0780` | No | Yes | StopUsingCommonVehicleTexDicationary |
| `RpClumpGtaStreamRead1` | `—` | `0x31b270` | `0x5d07a0` | No | Yes | RpClumpGtaStreamRead1 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878430` | — | — | INDIRECTION | No | Yes |
| `0x8cf1f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::StartLoadClumpFile | CFileLoader | WRITE | Yes | Yes |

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

