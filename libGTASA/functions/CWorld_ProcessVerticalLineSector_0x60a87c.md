# Function: `ProcessVerticalLineSector`

> **Qualified Name:** `CWorld::ProcessVerticalLineSector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a87c` |
| **Signature** | `bool ProcessVerticalLineSector(CSector * sector, CRepeatSector * rsector, CColLine * Line, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x60a87c` .. `0x60a9c7` |

## Function Metadata

**Comment:**

World.cpp:1410
DWARF DIE: acfc62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60a87c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLineSector(CSector * sector, CRepeatSector * rsector, CColLine * Line, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLineSectorList @ 0x60ae14 | CWorld
 * TYPE: CEntity * * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 * TYPE: CSector * | CSector
 * TYPE: CColLine * | CColLine
 * TYPE: CRepeatSector * | CRepeatSector
 */

/* World.cpp:1410
   DWARF DIE: acfc62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLineSector
               (CSector *sector,CRepeatSector *rsector,CColLine *Line,CColPoint *colPoint,
               CEntity **refEntityPtr,bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,
               bool bCheckObjects,bool bCheckDummies,bool bSeeThroughStuff,
               CStoredCollPoly *pStoredPoly)

{
  float local_54;
  
                    /* Unresolved local var: float fRatio@[???] */
  local_54 = 1.0;
  if (bCheckBuildings) {
    ProcessVerticalLineSectorList
              ((CPtrList *)sector,Line,colPoint,&local_54,refEntityPtr,bSeeThroughStuff,pStoredPoly)
    ;
  }
  if (bCheckVehicles) {
    ProcessVerticalLineSectorList
              ((CPtrList *)rsector,Line,colPoint,&local_54,refEntityPtr,bSeeThroughStuff,pStoredPoly
              );
  }
  if (bCheckPeds) {
    ProcessVerticalLineSectorList
              (&rsector->m_ptrListArray[1].super_CPtrList,Line,colPoint,&local_54,refEntityPtr,
               bSeeThroughStuff,pStoredPoly);
  }
  if (bCheckObjects) {
    ProcessVerticalLineSectorList
              (&rsector->m_ptrListArray[2].super_CPtrList,Line,colPoint,&local_54,refEntityPtr,
               bSeeThroughStuff,pStoredPoly);
  }
  if (bCheckDummies) {
    ProcessVerticalLineSectorList
              (&(sector->m_dummyPtrListArray).super_CPtrList,Line,colPoint,&local_54,refEntityPtr,
               bSeeThroughStuff,pStoredPoly);
  }
  return local_54 < 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a8c0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x60a8c4` | **CBRANCH** | `` | `(ram, 0x60a92c, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60a8d0` | **CBRANCH** | `` | `(ram, 0x60a978, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 3 | `0x60a8d0` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x60a8dc` | **CBRANCH** | `` | `(ram, 0x60a900, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 5 | `0x60a8dc` | **MULTIEQUAL** | `(unique, 0x100000da, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x60a8e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x60a8e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x60a8fc` | **CALL** | `` | `(ram, 0x60ae14, 8), (unique, 0x1000012a, 8), (register, 0x4010, 8), (...` | Direct function call |
| 9 | `0x60a8fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000da, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x60a8fc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x60a900` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000da, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x60a91c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 13 | `0x60a928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x60a928` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 15 | `0x60a930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60a948` | **CALL** | `` | `(ram, 0x60ae14, 8), (unique, 0x1000010a, 8), (register, 0x4010, 8), (...` | Direct function call |
| 17 | `0x60a948` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x60a948` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x60a94c` | **CBRANCH** | `` | `(ram, 0x60a8cc, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60a94c` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x60a954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x60a96c` | **CALL** | `` | `(ram, 0x60ae14, 8), (unique, 0x10000112, 8), (register, 0x4010, 8), (...` | Direct function call |
| 23 | `0x60a96c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000106, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60a96c` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x60a978` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60a978` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x60a980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x60a994` | **CALL** | `` | `(ram, 0x60ae14, 8), (unique, 0x1000011a, 8), (register, 0x4010, 8), (...` | Direct function call |
| 29 | `0x60a994` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000101, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x60a994` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x60a99c` | **CBRANCH** | `` | `(ram, 0x60a8dc, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 32 | `0x60a99c` | **MULTIEQUAL** | `(unique, 0x100000fa, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x10000101, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x60a9a0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60a9a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x60a9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60a9bc` | **CALL** | `` | `(ram, 0x60ae14, 8), (unique, 0x10000122, 8), (register, 0x4010, 8), (...` | Direct function call |
| 37 | `0x60a9bc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100000fa, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x60a9bc` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| refEntityPtr | (register, 0x4020, 8) | ? | — | 109 | 267 | 158 |
| colPoint | (register, 0x4018, 8) | ? | — | 109 | 267 | 158 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 272 | 272 | 0 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 61 | 61 | 0 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 227 | 227 | 0 |
| local_54 | (unique, 0x100000da, 4) | ? | — | 895 | 1057 | 162 |
| local_54 | (unique, 0x100000fa, 4) | ? | — | 894 | 1072 | 178 |
| local_54 | (unique, 0x10000101, 4) | ? | — | 893 | 1076 | 183 |
| local_54 | (unique, 0x10000106, 4) | ? | — | 892 | 1078 | 186 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 56 | 1078 | 1022 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 895 | 896 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 814 | 896 | 82 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 891 | 1078 | 187 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 892 | 1076 | 184 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 893 | 1072 | 179 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 894 | 1057 | 163 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 74 | 74 | 0 |
| bSeeThroughStuff | (stack, 0x10, 1) | ? | — | 109 | 267 | 158 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 87 | 87 | 0 |
| pStoredPoly | (stack, 0x18, 8) | ? | — | 109 | 267 | 158 |
| sector | (register, 0x4000, 8) | ? | — | 1046 | 1079 | 33 |
| Line | (register, 0x4010, 8) | ? | — | 109 | 267 | 158 |
| rsector | (register, 0x4008, 8) | ? | — | 1050 | 1080 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| refEntityPtr | CEntity * * | 1 |
| colPoint | CColPoint * | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |
| sector | CSector * | 1 |
| Line | CColLine * | 1 |
| rsector | CRepeatSector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (unique, 0x100000da, 4) | 0x60a8dc | INDIRECT@0x60a8fc, MULTIEQUAL@0x60a900 |
| local_54 | (unique, 0x100000fa, 4) | 0x60a99c | INDIRECT@0x60a9bc, MULTIEQUAL@0x60a8dc |
| local_54 | (unique, 0x10000101, 4) | 0x60a8d0 | INDIRECT@0x60a994, MULTIEQUAL@0x60a99c |
| local_54 | (unique, 0x10000106, 4) | 0x60a94c | INDIRECT@0x60a96c, MULTIEQUAL@0x60a8d0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x60a900 | FLOAT_LESS@0x60a91c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60a87c | — |
| block_1 | BlockNode | B1 | 0x60a92c | — |
| block_2 | BlockNode | B2 | 0x60a94c | — |
| block_3 | BlockNode | B3 | 0x60a950 | — |
| block_4 | BlockNode | B4 | 0x60a8d0 | — |
| block_5 | BlockNode | B5 | 0x60a978 | — |
| block_6 | BlockNode | B6 | 0x60a99c | — |
| block_7 | BlockNode | B7 | 0x60a9a0 | — |
| block_8 | BlockNode | B8 | 0x60a8dc | — |
| block_9 | BlockNode | B9 | 0x60a8e0 | — |
| block_10 | BlockNode | B10 | 0x60a900 | — |
| stmt_0 | StmtNode | assignment | 0x60a8c0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x60a8c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x60a92c, 1), (register, 0x4028, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x60a8d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x60a978, 1), (register, 0x4038, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x60a8d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000101, 4) (stack, 0xffffffffffffffac, 4), (unique, 0x10000106, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x60a8dc | 4 |
| expr_9 | ExprNode | None (ram, 0x60a900, 1), (stack, 0x8, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x60a8dc | 5 |
| expr_11 | ExprNode | (unique, 0x100000da, 4) (stack, 0xffffffffffffffac, 4), (unique, 0x100000fa, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60a8e0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x60a8e8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_16 | StmtNode | call | 0x60a8fc | 8 |
| expr_17 | ExprNode | None (ram, 0x60ae14, 8), (unique, 0x1000012a, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_18 | StmtNode | assignment | 0x60a8fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000da, 4), (const, 0x6d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60a8fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60a900 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000da, 4), (stack, 0xfffffffffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x60a91c | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffac, 4), (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | return | 0x60a928 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x60a928 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x60a930 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_32 | StmtNode | call | 0x60a948 | 16 |
| expr_33 | ExprNode | None (ram, 0x60ae14, 8), (unique, 0x1000010a, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_34 | StmtNode | assignment | 0x60a948 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x10b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60a948 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x60a94c | 19 |
| expr_39 | ExprNode | None (ram, 0x60a8cc, 1), (register, 0x4030, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60a94c | 20 |
| expr_41 | ExprNode | (unique, 0x10000106, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x60a954 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_44 | StmtNode | call | 0x60a96c | 22 |
| expr_45 | ExprNode | None (ram, 0x60ae14, 8), (unique, 0x10000112, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_46 | StmtNode | assignment | 0x60a96c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000106, 4), (const, 0xf3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60a96c | 24 |
| expr_49 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60a978 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60a978 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60a980 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_56 | StmtNode | call | 0x60a994 | 28 |
| expr_57 | ExprNode | None (ram, 0x60ae14, 8), (unique, 0x1000011a, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_58 | StmtNode | assignment | 0x60a994 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000101, 4), (const, 0xdb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60a994 | 30 |
| expr_61 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x60a99c | 31 |
| expr_63 | ExprNode | None (ram, 0x60a8dc, 1), (stack, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x60a99c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fa, 4) (stack, 0xffffffffffffffac, 4), (unique, 0x10000101, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60a9a0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x60a9a0 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60a9a8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_72 | StmtNode | call | 0x60a9bc | 36 |
| expr_73 | ExprNode | None (ram, 0x60ae14, 8), (unique, 0x10000122, 8), (register, 0x4010, 8), (reg... | — | — |
| stmt_74 | StmtNode | assignment | 0x60a9bc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100000fa, 4), (const, 0xbf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60a9bc | 38 |
| expr_77 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60a8c0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x60a8c4 | if ((register, 0x4028, 1)) goto (ram, 0x60a92c, 1) |  | (ram, 0x60a92c, 1), (register, 0x4028, 1) | inferred |
| 2 | 0x60a8d0 | if ((register, 0x4038, 1)) goto (ram, 0x60a978, 1) |  | (ram, 0x60a978, 1), (register, 0x4038, 1) | inferred |
| 3 | 0x60a8d0 | (unique, 0x10000101, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x10000106, 4)) | (unique, 0x10000101, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x10000106, 4) | inferred |
| 4 | 0x60a8dc | if ((stack, 0x8, 1)) goto (ram, 0x60a900, 1) |  | (ram, 0x60a900, 1), (stack, 0x8, 1) | inferred |
| 5 | 0x60a8dc | (unique, 0x100000da, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x100000fa, 4)) | (unique, 0x100000da, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x100000fa, 4) | inferred |
| 6 | 0x60a8e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x60a8e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 8 | 0x60a8fc | (ram, 0x60ae14, 8)((unique, 0x1000012a, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (stack, 0x10, 1), (stack, 0x18, 8)) |  | (ram, 0x60ae14, 8), (unique, 0x1000012a, 8), (register, 0x4010, 8),... | inferred |
| 9 | 0x60a8fc | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100000da, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000da, 4), (const, 0x6d, 4) | inferred |
| 10 | 0x60a8fc | (unique, 0x1000012a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000012a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 11 | 0x60a900 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x100000da, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000da, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 12 | 0x60a91c | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffac, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (const, 0x3f800000, 4) | inferred |
| 13 | 0x60a928 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x60a928 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 15 | 0x60a930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 16 | 0x60a948 | (ram, 0x60ae14, 8)((unique, 0x1000010a, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (stack, 0x10, 1), (stack, 0x18, 8)) |  | (ram, 0x60ae14, 8), (unique, 0x1000010a, 8), (register, 0x4010, 8),... | inferred |
| 17 | 0x60a948 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x10b, 4) | inferred |
| 18 | 0x60a948 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x60a94c | if ((register, 0x4030, 1)) goto (ram, 0x60a8cc, 1) |  | (ram, 0x60a8cc, 1), (register, 0x4030, 1) | inferred |
| 20 | 0x60a94c | (unique, 0x10000106, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x10000106, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 21 | 0x60a954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 22 | 0x60a96c | (ram, 0x60ae14, 8)((unique, 0x10000112, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (stack, 0x10, 1), (stack, 0x18, 8)) |  | (ram, 0x60ae14, 8), (unique, 0x10000112, 8), (register, 0x4010, 8),... | inferred |
| 23 | 0x60a96c | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000106, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000106, 4), (const, 0xf3, 4) | inferred |
| 24 | 0x60a96c | (unique, 0x10000112, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x60a978 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60a978 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 27 | 0x60a980 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 28 | 0x60a994 | (ram, 0x60ae14, 8)((unique, 0x1000011a, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (stack, 0x10, 1), (stack, 0x18, 8)) |  | (ram, 0x60ae14, 8), (unique, 0x1000011a, 8), (register, 0x4010, 8),... | inferred |
| 29 | 0x60a994 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000101, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000101, 4), (const, 0xdb, 4) | inferred |
| 30 | 0x60a994 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 31 | 0x60a99c | if ((stack, 0x0, 1)) goto (ram, 0x60a8dc, 1) |  | (ram, 0x60a8dc, 1), (stack, 0x0, 1) | inferred |
| 32 | 0x60a99c | (unique, 0x100000fa, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x10000101, 4)) | (unique, 0x100000fa, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x10000101, 4) | inferred |
| 33 | 0x60a9a0 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x60a9a0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x60a9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 36 | 0x60a9bc | (ram, 0x60ae14, 8)((unique, 0x10000122, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (stack, 0x10, 1), (stack, 0x18, 8)) |  | (ram, 0x60ae14, 8), (unique, 0x10000122, 8), (register, 0x4010, 8),... | inferred |
| 37 | 0x60a9bc | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100000fa, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100000fa, 4), (const, 0xbf, 4) | inferred |
| 38 | 0x60a9bc | (unique, 0x10000122, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 16 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 24 | pStoredPoly | CStoredCollPoly * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x60a87c\n0x60a8c4"]
    BB1["Block 1\n0x60a92c\n0x60a94c"]
    BB2["Block 2\n0x60a94c\n0x60a94c"]
    BB3["Block 3\n0x60a950\n0x60a974"]
    BB4["Block 4\n0x60a8d0\n0x60a8d0"]
    BB5["Block 5\n0x60a978\n0x60a99c"]
    BB6["Block 6\n0x60a99c\n0x60a99c"]
    BB7["Block 7\n0x60a9a0\n0x60a9c0"]
    BB8["Block 8\n0x60a8dc\n0x60a8dc"]
    BB9["Block 9\n0x60a8e0\n0x60a8fc"]
    BB10["Block 10\n0x60a900\n0x60a928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a87c | 0x60a8c4 | 0 | 2 |
| 1 | 0x60a92c | 0x60a94c | 1 | 1 |
| 2 | 0x60a94c | 0x60a94c | 2 | 2 |
| 3 | 0x60a950 | 0x60a974 | 1 | 1 |
| 4 | 0x60a8d0 | 0x60a8d0 | 2 | 2 |
| 5 | 0x60a978 | 0x60a99c | 1 | 1 |
| 6 | 0x60a99c | 0x60a99c | 2 | 2 |
| 7 | 0x60a9a0 | 0x60a9c0 | 1 | 1 |
| 8 | 0x60a8dc | 0x60a8dc | 2 | 2 |
| 9 | 0x60a8e0 | 0x60a8fc | 1 | 1 |
| 10 | 0x60a900 | 0x60a928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x60a87c\n0x60a8c7"]
    BB1["Block 1\n0x60a8c8\n0x60a8cb"]
    BB2["Block 2\n0x60a8cc\n0x60a8d3"]
    BB3["Block 3\n0x60a8d4\n0x60a8db"]
    BB4["Block 4\n0x60a8dc\n0x60a8df"]
    BB5["Block 5\n0x60a8e0\n0x60a8ff"]
    BB6["Block 6\n0x60a900\n0x60a92b"]
    BB7["Block 7\n0x60a92c\n0x60a94f"]
    BB8["Block 8\n0x60a950\n0x60a977"]
    BB9["Block 9\n0x60a978\n0x60a99f"]
    BB10["Block 10\n0x60a9a0\n0x60a9c3"]
    BB11["Block 11\n0x60a9c4\n0x60a9c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60a87c | 0x60a8c7 | 19 |
| 1 | 0x60a8c8 | 0x60a8cb | 1 |
| 2 | 0x60a8cc | 0x60a8d3 | 2 |
| 3 | 0x60a8d4 | 0x60a8db | 2 |
| 4 | 0x60a8dc | 0x60a8df | 1 |
| 5 | 0x60a8e0 | 0x60a8ff | 8 |
| 6 | 0x60a900 | 0x60a92b | 11 |
| 7 | 0x60a92c | 0x60a94f | 9 |
| 8 | 0x60a950 | 0x60a977 | 10 |
| 9 | 0x60a978 | 0x60a99f | 10 |
| 10 | 0x60a9a0 | 0x60a9c3 | 9 |
| 11 | 0x60a9c4 | 0x60a9c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | refEntityPtr | CEntity * * |
| parameter | colPoint | CColPoint * |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | pStoredPoly | CStoredCollPoly * |
| parameter | sector | CSector * |
| parameter | Line | CColLine * |
| parameter | rsector | CRepeatSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ae14, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x60ae14, 8) |
| call_arg | callee: (ram, 0x60ae14, 8) |
| call_arg | callee: (ram, 0x60ae14, 8) |
| call_arg | callee: (ram, 0x60ae14, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLineSector["ProcessVerticalLineSector"]
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessVerticalLineSector
    ProcessVerticalLineSectorList_callee["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector -->|"call"| ProcessVerticalLineSectorList_callee
    ProcessVerticalLineSectorList_callee["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector -->|"call"| ProcessVerticalLineSectorList_callee
    ProcessVerticalLineSectorList_callee["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector -->|"call"| ProcessVerticalLineSectorList_callee
    ProcessVerticalLineSectorList_callee["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector -->|"call"| ProcessVerticalLineSectorList_callee
    ProcessVerticalLineSectorList_callee["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSector -->|"call"| ProcessVerticalLineSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x60a700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` | `0x60a8fc` | No | No |  |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` | `0x60a948` | No | No |  |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` | `0x60a96c` | No | No |  |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` | `0x60a994` | No | No |  |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` | `0x60a9bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c00` | — | — | INDIRECTION | No | Yes |
| `0x8d5210` | — | — | DATA | No | Yes |
| `0x60a850` | CWorld::ProcessVerticalLine | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWorld::ProcessVerticalLineSector | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

