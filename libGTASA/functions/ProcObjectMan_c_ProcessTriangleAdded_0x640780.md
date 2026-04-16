# Function: `ProcessTriangleAdded`

> **Qualified Name:** `ProcObjectMan_c::ProcessTriangleAdded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640780` |
| **Signature** | `bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri * pLocTri)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x640780` .. `0x640807` |

## Function Metadata

**Comment:**

ProcObjects.cpp:851
DWARF DIE: bb8372
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri * pLocTri)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640780
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri * pLocTri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddObjects @ 0x63ff24 | ProcSurfaceInfo_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: CPlantLocTri * | CPlantLocTri
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: long | long
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
 */

/* ProcObjects.cpp:851
   DWARF DIE: bb8372
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 ProcessTriangleAdded(ProcObjectMan_c * this, CPlantLocTri *
   pLocTri) */

bool8 __thiscall ProcObjectMan_c::ProcessTriangleAdded(ProcObjectMan_c *this,CPlantLocTri *pLocTri)

{
  int32 iVar1;
  int iVar2;
  bool8 bVar3;
  int iVar4;
  ProcSurfaceInfo_c *this_00;
  long lVar5;
  
                    /* Unresolved local var: int32 numObjectsAdded@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar2 = this->m_numProcSurfaceInfos;
  if (iVar2 < 1) {
    bVar3 = '\0';
  }
  else {
    lVar5 = 0;
    iVar4 = 0;
    this_00 = this->m_procSurfaceInfos;
    do {
      if (this_00->m_surfaceId == pLocTri->m_nSurfaceType) {
        iVar1 = ProcSurfaceInfo_c::AddObjects(this_00,pLocTri);
        iVar2 = this->m_numProcSurfaceInfos;
        iVar4 = iVar1 + iVar4;
      }
      bVar3 = (bool8)iVar4;
      lVar5 = lVar5 + 1;
      this_00 = this_00 + 1;
    } while (lVar5 < iVar2);
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x640798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6407a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3 | `0x6407a4` | **CBRANCH** | `` | `(ram, 0x6407ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6407a8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6407ac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6407b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6407b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 8 | `0x6407b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6407b4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6407b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6407b4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6407b4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6407b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x6407b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6407bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 16 | `0x6407c0` | **CBRANCH** | `` | `(ram, 0x6407d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6407cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63ff24, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x6407d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6407d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6407d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer addition |
| 21 | `0x6407d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x6407d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6407d8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6407d8` | **SUBPIECE** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x6407dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6407e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6407e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 28 | `0x6407e4` | **CBRANCH** | `` | `(ram, 0x6407b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6407ec` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x6407f0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x640804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x640804` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 313 | 317 | 4 |
| pLocTri | (register, 0x4008, 8) | ? | — | 75 | 316 | 241 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 30 | 265 | 235 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 77 | 266 | 189 |
| iVar2 | (register, 0x4040, 4) | ? | — | 265 | 266 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 93 | 266 | 173 |
| iVar1 | (register, 0x4000, 4) | ? | — | 75 | 82 | 7 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 82 | 271 | 189 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 82 | 271 | 189 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 269 | 270 | 1 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 270 | 310 | 40 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 215 | 312 | 97 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 311 | 312 | 1 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 310 | 312 | 2 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 89 | 259 | 170 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 89 | 259 | 170 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 45 | 259 | 214 |
| this_00 | (unique, 0x23700, 8) | ? | — | 257 | 314 | 57 |
| this_00 | (unique, 0x23700, 8) | ? | — | 257 | 318 | 61 |
| this_00 | (register, 0x40b0, 8) | ? | — | 75 | 318 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |
| pLocTri | CPlantLocTri * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x6407b4 | MULTIEQUAL@0x6407d8 |
| iVar2 | (register, 0x4040, 4) | 0x6407d8 | MULTIEQUAL@0x6407b4, INT_SEXT@0x6407dc |
| iVar4 | (register, 0x40a0, 4) | 0x6407b4 | INT_ADD@0x6407d4, MULTIEQUAL@0x6407d8 |
| iVar4 | (register, 0x40a0, 4) | 0x6407d8 | MULTIEQUAL@0x6407b4, SUBPIECE@0x6407d8 |
| bVar3 | (register, 0x40a0, 1) | 0x6407f0 | COPY@0x640804 |
| lVar5 | (register, 0x40b8, 8) | 0x6407b4 | INT_ADD@0x6407d8 |
| this_00 | (register, 0x40b0, 8) | 0x6407b4 | PTRSUB@0x6407b4, CALL@0x6407cc, PTRADD@0x6407e0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640780 | — |
| block_1 | BlockNode | B1 | 0x6407ec | — |
| block_2 | BlockNode | B2 | 0x6407a8 | — |
| block_3 | BlockNode | B3 | 0x6407b4 | — |
| block_4 | BlockNode | B4 | 0x6407c4 | — |
| block_5 | BlockNode | B5 | 0x6407d8 | — |
| block_6 | BlockNode | B6 | 0x6407f0 | — |
| stmt_0 | StmtNode | load | 0x640798 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640798 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6407a4 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6407a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6407ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6407a8 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6407ac | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6407b0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6407b4 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6407b4 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6407b4 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6407b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6407b4 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6407b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6407b8 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6407b8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x46, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6407bc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6407c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6407d8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6407cc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x63ff24, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | load | 0x6407d0 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6407d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6407d4 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6407d8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6407d8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6407d8 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6407d8 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6407dc | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6407e0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6407e4 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6407e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6407b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6407ec | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6407f0 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_62 | StmtNode | return | 0x640804 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x640804 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x640798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x6407a4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 3 | 0x6407a4 | if ((unique, 0x2400, 1)) goto (ram, 0x6407ec, 1) |  | (ram, 0x6407ec, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x6407a8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6407ac | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6407b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6407b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 8 | 0x6407b4 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6407b4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6407b4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x6407b4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 12 | 0x6407b4 | (unique, 0x1000002a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6407b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x6407b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x46, 8) | inferred |
| 15 | 0x6407bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 16 | 0x6407c0 | if ((register, 0x108, 1)) goto (ram, 0x6407d8, 1) |  | (ram, 0x6407d8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6407cc | (register, 0x4000, 4) = (ram, 0x63ff24, 8)((register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x63ff24, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6407d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6407d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6407d4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a0, 4) | exact |
| 21 | 0x6407d8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 22 | 0x6407d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x6407d8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x23d00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | inferred |
| 24 | 0x6407d8 | (register, 0x40a0, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x40a0, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x6407dc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 26 | 0x6407e0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 27 | 0x6407e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 28 | 0x6407e4 | if ((unique, 0x2400, 1)) goto (ram, 0x6407b4, 1) |  | (ram, 0x6407b4, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x6407ec | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x6407f0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 31 | 0x640804 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x640804 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x640780\n0x6407a4"]
    BB1["Block 1\n0x6407ec\n0x6407ec"]
    BB2["Block 2\n0x6407a8\n0x6407b0"]
    BB3["Block 3\n0x6407b4\n0x6407c0"]
    BB4["Block 4\n0x6407c4\n0x6407d4"]
    BB5["Block 5\n0x6407d8\n0x6407e4"]
    BB6["Block 6\n0x6407f0\n0x640804"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640780 | 0x6407a4 | 0 | 2 |
| 1 | 0x6407ec | 0x6407ec | 1 | 1 |
| 2 | 0x6407a8 | 0x6407b0 | 1 | 1 |
| 3 | 0x6407b4 | 0x6407c0 | 2 | 2 |
| 4 | 0x6407c4 | 0x6407d4 | 1 | 1 |
| 5 | 0x6407d8 | 0x6407e4 | 2 | 2 |
| 6 | 0x6407f0 | 0x640804 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x640780\n0x6407a7"]
    BB1["Block 1\n0x6407a8\n0x6407b3"]
    BB2["Block 2\n0x6407b4\n0x6407c3"]
    BB3["Block 3\n0x6407c4\n0x6407d7"]
    BB4["Block 4\n0x6407d8\n0x6407e7"]
    BB5["Block 5\n0x6407e8\n0x6407eb"]
    BB6["Block 6\n0x6407ec\n0x6407ef"]
    BB7["Block 7\n0x6407f0\n0x640807"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640780 | 0x6407a7 | 10 |
| 1 | 0x6407a8 | 0x6407b3 | 3 |
| 2 | 0x6407b4 | 0x6407c3 | 4 |
| 3 | 0x6407c4 | 0x6407d7 | 5 |
| 4 | 0x6407d8 | 0x6407e7 | 4 |
| 5 | 0x6407e8 | 0x6407eb | 1 |
| 6 | 0x6407ec | 0x6407ef | 1 |
| 7 | 0x6407f0 | 0x640807 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |
| parameter | pLocTri | CPlantLocTri * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63ff24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessTriangleAdded["ProcessTriangleAdded"]
    ProcessTriangleAdded_caller["ProcessTriangleAdded"]
    ProcessTriangleAdded_caller --> ProcessTriangleAdded
    AddObjects_callee["AddObjects"]
    ProcessTriangleAdded -->|"call"| AddObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessTriangleAdded` | `ProcObjectMan_c` | `0x31e560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddObjects` | `ProcSurfaceInfo_c` | `0x63ff24` | `0x6407cc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940360` | — | — | DATA | No | Yes |
| `0x31e56c` | ProcObjectMan_c::ProcessTriangleAdded | ProcObjectMan_c | COMPUTED_CALL | Yes | Yes |
| `0x87af20` | — | — | INDIRECTION | No | Yes |
| `0x8da7f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ProcObjectMan_c::ProcessTriangleAdded | ProcObjectMan_c | WRITE | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

