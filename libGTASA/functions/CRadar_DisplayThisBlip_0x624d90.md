# Function: `DisplayThisBlip`

> **Qualified Name:** `CRadar::DisplayThisBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624d90` |
| **Signature** | `bool8 DisplayThisBlip(int32 nIndex, int8 force)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x624d90` .. `0x624e03` |

## Function Metadata

**Comment:**

Radar.cpp:2353
DWARF DIE: b2954c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x624d90
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: bool8 DisplayThisBlip(int32 nIndex, int8 force)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Radar.cpp:2353
   DWARF DIE: b2954c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CRadar::DisplayThisBlip(int32 nIndex,int8 force)

{
  bool8 bVar1;
  CPlayerPed *pCVar2;
  
  if (((CGame::currArea == AREA_MAIN_MAP) &&
      (pCVar2 = FindPlayerPed(-1),
      (pCVar2->super_CPed).super_CPhysical.super_CEntity.m_areaCode == '\0')) ||
     (((uint)nIndex < 0x35 && ((1L << ((ulong)(uint)nIndex & 0x3f) & 0x1012100200001fU) != 0)))) {
    bVar1 = '\x01';
  }
  else {
    bVar1 = '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624da4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000048, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x624da4` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x624dac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x624dac` | **CBRANCH** | `` | `(ram, 0x624dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x624db4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x624db4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x624db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x624db8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x624db8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x624db8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x624db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x624dbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x624dbc` | **CBRANCH** | `` | `(ram, 0x624dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x624dc0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x624dc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004c, 4), (const, 0x35, 4)` | Unsigned integer less-than (<) |
| 15 | `0x624dc4` | **CBRANCH** | `` | `(ram, 0x624dfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x624dc4` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 17 | `0x624dd0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4098, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x624dd0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x624de4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1012100200001f, 8)` | Bitwise AND |
| 20 | `0x624de8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x624de8` | **CBRANCH** | `` | `(ram, 0x624dfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x624dec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x624dec` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x624df0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x624df0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x624df8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x624df8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 28 | `0x624df8` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 29 | `0x624dfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x624e00` | **BRANCH** | `` | `(ram, 0x624df0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 140 | 175 | 35 |
| bVar1 | (register, 0x4000, 1) | ? | — | 173 | 175 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 174 | 175 | 1 |
| force | (register, 0x4008, 1) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 199 | 172 |
| nIndex | (register, 0x4000, 4) | ? | — | 206 | 207 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| force | typedef int8 char | 1 |
| nIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x624df0 | COPY@0x624df8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x624d90 | — |
| block_1 | BlockNode | B1 | 0x624db0 | — |
| block_2 | BlockNode | B2 | 0x624dc0 | — |
| block_3 | BlockNode | B3 | 0x624dc8 | — |
| block_4 | BlockNode | B4 | 0x624dfc | — |
| block_5 | BlockNode | B5 | 0x624dec | — |
| block_6 | BlockNode | B6 | 0x624df0 | — |
| stmt_0 | StmtNode | assignment | 0x624da4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000048, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x624da4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x624dac | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x624dac | 3 |
| expr_7 | ExprNode | None (ram, 0x624dc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | call | 0x624db4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x624db4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | load | 0x624db8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x624db8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x624db8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x624db8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x624db8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8), (const, 0x4b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x624dbc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x624dbc | 12 |
| expr_25 | ExprNode | None (ram, 0x624dec, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x624dc0 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x624dc4 | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004c, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x624dc4 | 15 |
| expr_31 | ExprNode | None (ram, 0x624dfc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x624dc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x624dd0 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4098, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x624dd0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x624de4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1012100200001f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x624de8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x624de8 | 21 |
| expr_43 | ExprNode | None (ram, 0x624dfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x624dec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x624dec | 23 |
| expr_47 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x624df0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x624df0 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_52 | StmtNode | return | 0x624df8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x624df8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x624df8 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x624dfc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x624e00 | 30 |
| expr_61 | ExprNode | None (ram, 0x624df0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x624da4 | (register, 0x4098, 8) = int_zext((unique, 0x10000048, 4)) | (register, 0x4098, 8) | (unique, 0x10000048, 4) | inferred |
| 1 | 0x624da4 | (unique, 0x10000048, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000048, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x624dac | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 3 | 0x624dac | if ((unique, 0x31300, 1)) goto (ram, 0x624dc0, 1) |  | (ram, 0x624dc0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x624db4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x624db4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x624db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x624db8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x624db8 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x624db8 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 10 | 0x624db8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8), (const, 0x4b, 8) | inferred |
| 11 | 0x624dbc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x624dbc | if ((unique, 0x31500, 1)) goto (ram, 0x624dec, 1) |  | (ram, 0x624dec, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x624dc0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 14 | 0x624dc4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004c, 4), (const, 0x35, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000004c, 4), (const, 0x35, 4) | inferred |
| 15 | 0x624dc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x624dfc, 1) |  | (ram, 0x624dfc, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x624dc4 | (unique, 0x1000004c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000004c, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x624dd0 | (unique, 0x4f500, 8) = int_and((register, 0x4098, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4098, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x624dd0 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x624de4 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x1012100200001f, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1012100200001f, 8) | inferred |
| 20 | 0x624de8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x624de8 | if ((unique, 0x31600, 1)) goto (ram, 0x624dfc, 1) |  | (ram, 0x624dfc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x624dec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x624dec | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 24 | 0x624df0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x624df0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 26 | 0x624df8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x624df8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x624df8 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 29 | 0x624dfc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x624e00 | branch((ram, 0x624df0, 1)) |  | (ram, 0x624df0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x624d90\n0x624dac"]
    BB1["Block 1\n0x624db0\n0x624dbc"]
    BB2["Block 2\n0x624dc0\n0x624dc4"]
    BB3["Block 3\n0x624dc8\n0x624de8"]
    BB4["Block 4\n0x624dfc\n0x624e00"]
    BB5["Block 5\n0x624dec\n0x624dec"]
    BB6["Block 6\n0x624df0\n0x624df8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624d90 | 0x624dac | 0 | 2 |
| 1 | 0x624db0 | 0x624dbc | 1 | 2 |
| 2 | 0x624dc0 | 0x624dc4 | 2 | 2 |
| 3 | 0x624dc8 | 0x624de8 | 1 | 2 |
| 4 | 0x624dfc | 0x624e00 | 2 | 1 |
| 5 | 0x624dec | 0x624dec | 2 | 1 |
| 6 | 0x624df0 | 0x624df8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x624d90\n0x624daf"]
    BB1["Block 1\n0x624db0\n0x624dbf"]
    BB2["Block 2\n0x624dc0\n0x624dc7"]
    BB3["Block 3\n0x624dc8\n0x624deb"]
    BB4["Block 4\n0x624dec\n0x624def"]
    BB5["Block 5\n0x624df0\n0x624dfb"]
    BB6["Block 6\n0x624dfc\n0x624e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x624d90 | 0x624daf | 8 |
| 1 | 0x624db0 | 0x624dbf | 4 |
| 2 | 0x624dc0 | 0x624dc7 | 2 |
| 3 | 0x624dc8 | 0x624deb | 9 |
| 4 | 0x624dec | 0x624def | 1 |
| 5 | 0x624df0 | 0x624dfb | 3 |
| 6 | 0x624dfc | 0x624e03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | force | typedef int8 char |
| parameter | nIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DisplayThisBlip["DisplayThisBlip"]
    FindPlayerPed_callee["FindPlayerPed"]
    DisplayThisBlip -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x624db4` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a3f8` | — | — | INDIRECTION | No | Yes |
| `0x8d7730` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRadar::DisplayThisBlip | CRadar | WRITE | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

