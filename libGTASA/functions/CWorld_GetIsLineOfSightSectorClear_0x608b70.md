# Function: `GetIsLineOfSightSectorClear`

> **Qualified Name:** `CWorld::GetIsLineOfSightSectorClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608b70` |
| **Signature** | `bool GetIsLineOfSightSectorClear(CSector * sector, CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x608b70` .. `0x608c7b` |

## Function Metadata

**Comment:**

World.cpp:2512
DWARF DIE: acd81a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x608b70
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool GetIsLineOfSightSectorClear(CSector * sector, CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightSectorListClear @ 0x60cee8 | CWorld
 * TYPE: bool | bool
 * TYPE: CSector * | CSector
 * TYPE: CColLine * | CColLine
 * TYPE: CRepeatSector * | CRepeatSector
 */

/* World.cpp:2512
   DWARF DIE: acd81a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::GetIsLineOfSightSectorClear
               (CSector *sector,CRepeatSector *rsector,CColLine *line,bool bCheckBuildings,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
               bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera)

{
  bool bVar1;
  
  if ((bCheckBuildings) &&
     (bVar1 = GetIsLineOfSightSectorListClear((CPtrList *)sector,line,bSeeThroughStuff,false),
     !bVar1)) {
    return false;
  }
  if ((bCheckVehicles) &&
     (bVar1 = GetIsLineOfSightSectorListClear((CPtrList *)rsector,line,bSeeThroughStuff,false),
     !bVar1)) {
    return false;
  }
  if ((bCheckPeds) &&
     (bVar1 = GetIsLineOfSightSectorListClear
                        (&rsector->m_ptrListArray[1].super_CPtrList,line,bSeeThroughStuff,false),
     !bVar1)) {
    return false;
  }
  if ((!bCheckObjects) ||
     (bVar1 = GetIsLineOfSightSectorListClear
                        (&rsector->m_ptrListArray[2].super_CPtrList,line,bSeeThroughStuff,
                         bIgnoreSomeObjectsForCamera), bVar1)) {
    if ((bCheckDummies) &&
       (bVar1 = GetIsLineOfSightSectorListClear
                          (&(sector->m_dummyPtrListArray).super_CPtrList,line,bSeeThroughStuff,false
                          ), !bVar1)) {
      return false;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608ba8` | **CBRANCH** | `` | `(ram, 0x608bcc, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1 | `0x608bbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10000097, 8), (register, 0x4010, 8), (...` | Direct function call |
| 2 | `0x608bbc` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x608bc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x608bc8` | **CBRANCH** | `` | `(ram, 0x608c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x608bcc` | **CBRANCH** | `` | `(ram, 0x608bf0, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 6 | `0x608be0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000009f, 8), (register, 0x4010, 8), (...` | Direct function call |
| 7 | `0x608be0` | **CAST** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 8 | `0x608bec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x608bec` | **CBRANCH** | `` | `(ram, 0x608c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x608bf0` | **CBRANCH** | `` | `(ram, 0x608c14, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 11 | `0x608bf4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x608bf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x608c04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100000a7, 8), (register, 0x4010, 8), (...` | Direct function call |
| 14 | `0x608c04` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x608c10` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x608c10` | **CBRANCH** | `` | `(ram, 0x608c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x608c14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 18 | `0x608c14` | **CBRANCH** | `` | `(ram, 0x608c34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x608c1c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x608c1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x608c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100000af, 8), (register, 0x4010, 8), (...` | Direct function call |
| 22 | `0x608c2c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x608c30` | **CBRANCH** | `` | `(ram, 0x608c60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x608c34` | **CBRANCH** | `` | `(ram, 0x608c58, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 25 | `0x608c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x608c48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100000b7, 8), (register, 0x4010, 8), (...` | Direct function call |
| 27 | `0x608c48` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x608c54` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 29 | `0x608c54` | **CBRANCH** | `` | `(ram, 0x608c64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x608c58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x608c5c` | **BRANCH** | `` | `(ram, 0x608c64, 1)` | Unconditional jump to target address |
| 32 | `0x608c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x608c64` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x608c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x608c78` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 36 | `0x608c78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x608c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x608c78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x608c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x608c78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x608c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x608c78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x608c78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSeeThroughStuff | (stack, 0x0, 1) | ? | — | 59 | 161 | 102 |
| bCheckDummies | (register, 0x4038, 1) | ? | — | 147 | 147 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 65 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 86 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 107 | 113 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 137 | 142 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 161 | 167 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 329 | 675 | 346 |
| bVar1 | (register, 0x4000, 1) | ? | — | 673 | 675 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 674 | 675 | 1 |
| bIgnoreSomeObjectsForCamera | (stack, 0x8, 1) | ? | — | 137 | 137 | 0 |
| sector | (register, 0x4000, 8) | ? | — | 692 | 695 | 3 |
| line | (register, 0x4010, 8) | ? | — | 59 | 161 | 102 |
| rsector | (register, 0x4008, 8) | ? | — | 688 | 696 | 8 |
| bCheckVehicles | (register, 0x4020, 1) | ? | — | 72 | 72 | 0 |
| bCheckBuildings | (register, 0x4018, 1) | ? | — | 51 | 51 | 0 |
| bCheckObjects | (register, 0x4030, 1) | ? | — | 118 | 118 | 0 |
| bCheckPeds | (register, 0x4028, 1) | ? | — | 93 | 93 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| sector | CSector * | 1 |
| line | CColLine * | 1 |
| rsector | CRepeatSector * | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x608c64 | COPY@0x608c78 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 37

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x608b70 | — |
| block_1 | BlockNode | B1 | 0x608bac | — |
| block_2 | BlockNode | B2 | 0x608c64 | — |
| block_3 | BlockNode | B3 | 0x608bcc | — |
| block_4 | BlockNode | B4 | 0x608bd0 | — |
| block_5 | BlockNode | B5 | 0x608c64 | — |
| block_6 | BlockNode | B6 | 0x608bf0 | — |
| block_7 | BlockNode | B7 | 0x608bf4 | — |
| block_8 | BlockNode | B8 | 0x608c64 | — |
| block_9 | BlockNode | B9 | 0x608c14 | — |
| block_10 | BlockNode | B10 | 0x608c18 | — |
| block_11 | BlockNode | B11 | 0x608c34 | — |
| block_12 | BlockNode | B12 | 0x608c38 | — |
| block_13 | BlockNode | B13 | 0x608c64 | — |
| block_14 | BlockNode | B14 | 0x608c58 | — |
| block_15 | BlockNode | B15 | 0x608c60 | — |
| block_16 | BlockNode | B16 | 0x608c64 | — |
| stmt_0 | StmtNode | branch | 0x608ba8 | 0 |
| expr_1 | ExprNode | None (ram, 0x608bcc, 1), (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | call | 0x608bbc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x10000097, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x608bbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x608bc8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x608bc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x608c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x608bcc | 5 |
| expr_11 | ExprNode | None (ram, 0x608bf0, 1), (register, 0x4020, 1) | — | — |
| stmt_12 | StmtNode | call | 0x608be0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x1000009f, 8), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x608be0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x608bec | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x608bec | 9 |
| expr_19 | ExprNode | None (ram, 0x608c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x608bf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x608c14, 1), (register, 0x4028, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x608bf4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x608bf4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x608c04 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x100000a7, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x608c04 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x608c10 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x608c10 | 16 |
| expr_33 | ExprNode | None (ram, 0x608c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x608c14 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (register, 0x4030, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x608c14 | 18 |
| expr_37 | ExprNode | None (ram, 0x608c34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x608c1c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x608c1c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x608c2c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x100000af, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x608c2c | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x608c30 | 23 |
| expr_47 | ExprNode | None (ram, 0x608c60, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x608c34 | 24 |
| expr_49 | ExprNode | None (ram, 0x608c58, 1), (register, 0x4038, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x608c38 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x608c48 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x100000b7, 8), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x608c48 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x608c54 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x608c54 | 29 |
| expr_59 | ExprNode | None (ram, 0x608c64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x608c58 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x608c5c | 31 |
| expr_63 | ExprNode | None (ram, 0x608c64, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x608c60 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x608c64 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x608c78 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x608c78 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x608c78 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | return | 0x608c78 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x608c78 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | return | 0x608c78 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x608c78 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | return | 0x608c78 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x608c78 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | return | 0x608c78 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x608ba8 | if ((register, 0x4018, 1)) goto (ram, 0x608bcc, 1) |  | (ram, 0x608bcc, 1), (register, 0x4018, 1) | inferred |
| 1 | 0x608bbc | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10000097, 8), (register, 0x4010, 8), (stack, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10000097, 8), (register, 0x4010, 8),... | inferred |
| 2 | 0x608bbc | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x608bc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x608bc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x608c64, 1) |  | (ram, 0x608c64, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x608bcc | if ((register, 0x4020, 1)) goto (ram, 0x608bf0, 1) |  | (ram, 0x608bf0, 1), (register, 0x4020, 1) | inferred |
| 6 | 0x608be0 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x1000009f, 8), (register, 0x4010, 8), (stack, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x1000009f, 8), (register, 0x4010, 8),... | inferred |
| 7 | 0x608be0 | (unique, 0x1000009f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x608bec | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x608bec | if ((unique, 0x30c00, 1)) goto (ram, 0x608c64, 1) |  | (ram, 0x608c64, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x608bf0 | if ((register, 0x4028, 1)) goto (ram, 0x608c14, 1) |  | (ram, 0x608c14, 1), (register, 0x4028, 1) | inferred |
| 11 | 0x608bf4 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x608bf4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x608c04 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x100000a7, 8), (register, 0x4010, 8), (stack, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x100000a7, 8), (register, 0x4010, 8),... | inferred |
| 14 | 0x608c04 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 15 | 0x608c10 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x608c10 | if ((unique, 0x30c00, 1)) goto (ram, 0x608c64, 1) |  | (ram, 0x608c64, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x608c14 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 18 | 0x608c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x608c34, 1) |  | (ram, 0x608c34, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x608c1c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x608c1c | (unique, 0x23700, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x608c2c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x100000af, 8), (register, 0x4010, 8), (stack, 0x0, 1), (stack, 0x8, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x100000af, 8), (register, 0x4010, 8),... | inferred |
| 22 | 0x608c2c | (unique, 0x100000af, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 23 | 0x608c30 | if ((register, 0x4000, 1)) goto (ram, 0x608c60, 1) |  | (ram, 0x608c60, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x608c34 | if ((register, 0x4038, 1)) goto (ram, 0x608c58, 1) |  | (ram, 0x608c58, 1), (register, 0x4038, 1) | inferred |
| 25 | 0x608c38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x608c48 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x100000b7, 8), (register, 0x4010, 8), (stack, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x100000b7, 8), (register, 0x4010, 8),... | inferred |
| 27 | 0x608c48 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000b7, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 28 | 0x608c54 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x608c54 | if ((unique, 0x30c00, 1)) goto (ram, 0x608c64, 1) |  | (ram, 0x608c64, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x608c58 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x608c5c | branch((ram, 0x608c64, 1)) |  | (ram, 0x608c64, 1) | inferred |
| 32 | 0x608c60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x608c64 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x608c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x608c78 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x608c78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x608c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x608c78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x608c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x608c78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x608c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x608c78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x608c78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 8 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x608b70\n0x608ba8"]
    BB1["Block 1\n0x608bac\n0x608bc8"]
    BB2["Block 2\n0x608c64\n0x608c78"]
    BB3["Block 3\n0x608bcc\n0x608bcc"]
    BB4["Block 4\n0x608bd0\n0x608bec"]
    BB5["Block 5\n0x608c64\n0x608c78"]
    BB6["Block 6\n0x608bf0\n0x608bf0"]
    BB7["Block 7\n0x608bf4\n0x608c10"]
    BB8["Block 8\n0x608c64\n0x608c78"]
    BB9["Block 9\n0x608c14\n0x608c14"]
    BB10["Block 10\n0x608c18\n0x608c30"]
    BB11["Block 11\n0x608c34\n0x608c34"]
    BB12["Block 12\n0x608c38\n0x608c54"]
    BB13["Block 13\n0x608c64\n0x608c78"]
    BB14["Block 14\n0x608c58\n0x608c5c"]
    BB15["Block 15\n0x608c60\n0x608c60"]
    BB16["Block 16\n0x608c64\n0x608c78"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608b70 | 0x608ba8 | 0 | 2 |
| 1 | 0x608bac | 0x608bc8 | 1 | 2 |
| 2 | 0x608c64 | 0x608c78 | 1 | 0 |
| 3 | 0x608bcc | 0x608bcc | 2 | 2 |
| 4 | 0x608bd0 | 0x608bec | 1 | 2 |
| 5 | 0x608c64 | 0x608c78 | 1 | 0 |
| 6 | 0x608bf0 | 0x608bf0 | 2 | 2 |
| 7 | 0x608bf4 | 0x608c10 | 1 | 2 |
| 8 | 0x608c64 | 0x608c78 | 1 | 0 |
| 9 | 0x608c14 | 0x608c14 | 2 | 2 |
| 10 | 0x608c18 | 0x608c30 | 1 | 2 |
| 11 | 0x608c34 | 0x608c34 | 2 | 2 |
| 12 | 0x608c38 | 0x608c54 | 1 | 2 |
| 13 | 0x608c64 | 0x608c78 | 1 | 0 |
| 14 | 0x608c58 | 0x608c5c | 2 | 1 |
| 15 | 0x608c60 | 0x608c60 | 1 | 1 |
| 16 | 0x608c64 | 0x608c78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x608b70\n0x608bab"]
    BB1["Block 1\n0x608bac\n0x608bcb"]
    BB2["Block 2\n0x608bcc\n0x608bcf"]
    BB3["Block 3\n0x608bd0\n0x608bef"]
    BB4["Block 4\n0x608bf0\n0x608bf3"]
    BB5["Block 5\n0x608bf4\n0x608c13"]
    BB6["Block 6\n0x608c14\n0x608c17"]
    BB7["Block 7\n0x608c18\n0x608c33"]
    BB8["Block 8\n0x608c34\n0x608c37"]
    BB9["Block 9\n0x608c38\n0x608c57"]
    BB10["Block 10\n0x608c58\n0x608c5f"]
    BB11["Block 11\n0x608c60\n0x608c63"]
    BB12["Block 12\n0x608c64\n0x608c7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x608b70 | 0x608bab | 15 |
| 1 | 0x608bac | 0x608bcb | 8 |
| 2 | 0x608bcc | 0x608bcf | 1 |
| 3 | 0x608bd0 | 0x608bef | 8 |
| 4 | 0x608bf0 | 0x608bf3 | 1 |
| 5 | 0x608bf4 | 0x608c13 | 8 |
| 6 | 0x608c14 | 0x608c17 | 1 |
| 7 | 0x608c18 | 0x608c33 | 7 |
| 8 | 0x608c34 | 0x608c37 | 1 |
| 9 | 0x608c38 | 0x608c57 | 8 |
| 10 | 0x608c58 | 0x608c5f | 2 |
| 11 | 0x608c60 | 0x608c63 | 1 |
| 12 | 0x608c64 | 0x608c7b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 14 |
| 10 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | sector | CSector * |
| parameter | line | CColLine * |
| parameter | rsector | CRepeatSector * |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| call_arg | callee: (ram, 0x60cee8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsLineOfSightSectorClear["GetIsLineOfSightSectorClear"]
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorClear -->|"call"| GetIsLineOfSightSectorListClear_callee
    GetIsLineOfSightSectorListClear_callee["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorClear -->|"call"| GetIsLineOfSightSectorListClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608bbc` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608be0` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608c04` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608c2c` | No | No |  |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` | `0x608c48` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879bd0` | — | — | INDIRECTION | No | Yes |
| `0x8d50e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::GetIsLineOfSightSectorClear | CWorld | WRITE | Yes | Yes |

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

