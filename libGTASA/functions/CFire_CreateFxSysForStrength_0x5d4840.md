# Function: `CreateFxSysForStrength`

> **Qualified Name:** `CFire::CreateFxSysForStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4840` |
| **Signature** | `void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition, RwMatrix * parentMat)` |
| **Return Type** | `void` |
| **Namespace** | `CFire` |
| **Class** | `CFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x5d4840` .. `0x5d48df` |

## Function Metadata

**Comment:**

Fire.cpp:1060
DWARF DIE: 9cf9ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition, RwMatrix * parentMat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d4840
 * Qualified namespace: CFire
 * Class / struct (namespace): CFire
 * Signature: void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition, RwMatrix * parentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CFire * | CFire
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: char * | char
 */

/* Fire.cpp:1060
   DWARF DIE: 9cf9ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition, RwMatrix
   * parentMat) */

void __thiscall CFire::CreateFxSysForStrength(CFire *this,RwV3d *vecPosition,RwMatrix *parentMat)

{
  char *bpName;
  FxSystem_c *this_00;
  
  if (this->m_fxSysPtr != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_fxSysPtr);
    this->m_fxSysPtr = (FxSystem_c *)0x0;
  }
  bpName = "fire_med";
  if (2.0 < this->m_Strength) {
    bpName = "fire_large";
  }
  if (this->m_Strength <= 1.0) {
    bpName = "fire";
  }
  this_00 = FxManager_c::CreateFxSystem(&g_fxMan,bpName,vecPosition,parentMat,'\x01');
  this->m_fxSysPtr = this_00;
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::Play(this_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4854` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5d4854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5d4860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5d4860` | **CBRANCH** | `` | `(ram, 0x5d486c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d4864` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5d4868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x5d4868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d486c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5d486c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d4884` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 10 | `0x5d4888` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 11 | `0x5d4898` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d489c` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 13 | `0x5d489c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d489c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d489c` | **COPY** | `(unique, 0x10000067, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x5d489c` | **COPY** | `(unique, 0x1000006f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x5d48a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x5d48a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d48a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000057, 8), (unique, 0x1000005f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5d48a4` | **COPY** | `(unique, 0x10000057, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 21 | `0x5d48a4` | **COPY** | `(unique, 0x1000005f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x5d48b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000002d, 8), (unique, 0x3b500, 8), (r...` | Direct function call |
| 23 | `0x5d48b4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d48b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x5d48b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d48bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5d48bc` | **CBRANCH** | `` | `(ram, 0x5d48d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d48cc` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x5d48cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5d48dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| parentMat | (register, 0x4010, 8) | ? | — | 118 | 118 | 0 |
| vecPosition | (register, 0x4008, 8) | ? | — | 118 | 118 | 0 |
| this | (register, 0x4000, 8) | ? | — | 347 | 350 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 118 | 138 | 20 |
| bpName | (unique, 0x3b500, 8) | ? | — | 118 | 165 | 47 |
| bpName | (unique, 0x3b500, 8) | ? | — | 166 | 353 | 187 |
| bpName | (unique, 0x10000057, 8) | ? | — | 165 | 353 | 188 |
| bpName | (unique, 0x1000005f, 8) | ? | — | 165 | 354 | 189 |
| bpName | (unique, 0x10000067, 8) | ? | — | 166 | 355 | 189 |
| bpName | (unique, 0x1000006f, 8) | ? | — | 166 | 356 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| parentMat | RwMatrix * | 1 |
| vecPosition | RwV3d * | 1 |
| this | CFire * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bpName | (unique, 0x3b500, 8) | 0x5d48a4 | CALL@0x5d48b4 |
| bpName | (unique, 0x3b500, 8) | 0x5d489c | COPY@0x5d48a4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d4840 | — |
| block_1 | BlockNode | B1 | 0x5d4864 | — |
| block_2 | BlockNode | B2 | 0x5d486c | — |
| block_3 | BlockNode | B3 | 0x5d489c | — |
| block_4 | BlockNode | B4 | 0x5d489c | — |
| block_5 | BlockNode | B5 | 0x5d48a4 | — |
| block_6 | BlockNode | B6 | 0x5d48a4 | — |
| block_7 | BlockNode | B7 | 0x5d48d0 | — |
| block_8 | BlockNode | B8 | 0x5d48c0 | — |
| stmt_0 | StmtNode | load | 0x5d4854 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4854 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d4860 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5d4860 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d486c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5d4864 | 4 |
| expr_9 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5d4868 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4868 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5d486c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d486c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d4884 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x8447c9, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d4888 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x8447c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d4898 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x846c00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d489c | 12 |
| expr_25 | ExprNode | (unique, 0x4400, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5d489c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d489c | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d489c | 15 |
| expr_31 | ExprNode | (unique, 0x10000067, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d489c | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d48a4 | 17 |
| expr_35 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5d48a4 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d48a4 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d48a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d48a4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5d48b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x1000002d, 8), (unique, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d48b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5d48b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d48b8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d48bc | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5d48bc | 27 |
| expr_55 | ExprNode | None (ram, 0x5d48d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5d48cc | 28 |
| expr_57 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x5d48cc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5d48dc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4854 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5d4854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x5d4860 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d4860 | if ((unique, 0x31600, 1)) goto (ram, 0x5d486c, 1) |  | (ram, 0x5d486c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5d4864 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5d4868 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x5d4868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x5d486c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5d486c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 9 | 0x5d4884 | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 10 | 0x5d4888 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 11 | 0x5d4898 | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 12 | 0x5d489c | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x5d489c | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 14 | 0x5d489c | (unique, 0x3b500, 8) = phi((unique, 0x10000067, 8), (unique, 0x1000006f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | inferred |
| 15 | 0x5d489c | (unique, 0x10000067, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000067, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x5d489c | (unique, 0x1000006f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006f, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5d48a4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 18 | 0x5d48a4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 19 | 0x5d48a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000057, 8), (unique, 0x1000005f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000057, 8), (unique, 0x1000005f, 8) | inferred |
| 20 | 0x5d48a4 | (unique, 0x10000057, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000057, 8) | (unique, 0x3b500, 8) | inferred |
| 21 | 0x5d48a4 | (unique, 0x1000005f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005f, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x5d48b4 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000002d, 8), (unique, 0x3b500, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000002d, 8), (unique, 0x3b500, 8), ... | inferred |
| 23 | 0x5d48b4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 24 | 0x5d48b8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 25 | 0x5d48b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x5d48bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d48bc | if ((unique, 0x31600, 1)) goto (ram, 0x5d48d0, 1) |  | (ram, 0x5d48d0, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x5d48cc | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5d48cc | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5d48dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4840\n0x5d4860"]
    BB1["Block 1\n0x5d4864\n0x5d4868"]
    BB2["Block 2\n0x5d486c\n0x5d489c"]
    BB3["Block 3\n0x5d489c\n0x5d489c"]
    BB4["Block 4\n0x5d489c\n0x5d48a4"]
    BB5["Block 5\n0x5d48a4\n0x5d48a4"]
    BB6["Block 6\n0x5d48a4\n0x5d48bc"]
    BB7["Block 7\n0x5d48d0\n0x5d48dc"]
    BB8["Block 8\n0x5d48c0\n0x5d48cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4840 | 0x5d4860 | 0 | 2 |
| 1 | 0x5d4864 | 0x5d4868 | 1 | 1 |
| 2 | 0x5d486c | 0x5d489c | 2 | 2 |
| 3 | 0x5d489c | 0x5d489c | 1 | 1 |
| 4 | 0x5d489c | 0x5d48a4 | 2 | 2 |
| 5 | 0x5d48a4 | 0x5d48a4 | 1 | 1 |
| 6 | 0x5d48a4 | 0x5d48bc | 2 | 2 |
| 7 | 0x5d48d0 | 0x5d48dc | 1 | 0 |
| 8 | 0x5d48c0 | 0x5d48cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4840\n0x5d4863"]
    BB1["Block 1\n0x5d4864\n0x5d486b"]
    BB2["Block 2\n0x5d486c\n0x5d48bf"]
    BB3["Block 3\n0x5d48c0\n0x5d48cf"]
    BB4["Block 4\n0x5d48d0\n0x5d48df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d4840 | 0x5d4863 | 9 |
| 1 | 0x5d4864 | 0x5d486b | 2 |
| 2 | 0x5d486c | 0x5d48bf | 21 |
| 3 | 0x5d48c0 | 0x5d48cf | 4 |
| 4 | 0x5d48d0 | 0x5d48df | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | parentMat | RwMatrix * |
| parameter | vecPosition | RwV3d * |
| parameter | this | CFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateFxSysForStrength["CreateFxSysForStrength"]
    Kill_callee["Kill"]
    CreateFxSysForStrength -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    CreateFxSysForStrength -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    CreateFxSysForStrength -->|"call"| Play_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d4864` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d48b4` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d48cc` | No | Yes | Play |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878620` | — | — | INDIRECTION | No | Yes |
| `0x8cf990` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CFire::CreateFxSysForStrength | CFire | WRITE | Yes | Yes |

## Class Context: `CFire`

```mermaid
classDiagram
    class CFire {
        UInt8:1 m_bActive
        UInt8:1 m_bCreatedByScript
        UInt8:1 m_bMakesNoise
        UInt8:1 m_bBeingExtinguished
        UInt8:1 m_bFirstGeneration
        Extinguish()
        CFire()
        Initialise()
        ~CFire()
        Extinguish()
    }
    note "No inheritance relations found"
```

