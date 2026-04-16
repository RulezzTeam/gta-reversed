# Function: `Update`

> **Qualified Name:** `C3dMarkers::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e504c` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7e504c` .. `0x7e50cb` |

## Function Metadata

**Comment:**

specialfx.cpp:3037
DWARF DIE: 128f5dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e504c
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: C3dMarker * | C3dMarker
 * TYPE: long | long
 */

/* specialfx.cpp:3037
   DWARF DIE: 128f5dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::Update(void)

{
  C3dMarker *this;
  long lVar1;
  
                    /* Begin: inline float GetTimeStep(void) */
  this = m_aMarkerArray;
  lVar1 = 0x20;
  m_angleDiamond = m_angleDiamond + CTimer::ms_fTimeStep * 5.0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: C3dMarker * pMarker@[???] */
    if (this->m_bIsUsed != false) {
      CMatrix::UpdateRW(&this->m_mat);
      RwFrameUpdateObjects(this->m_pRwObject->parent);
      this->m_bIsActive = true;
    }
    lVar1 = lVar1 + -1;
    this = this + 1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e507c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e5080` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e5088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 3 | `0x7e5088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xdfd268, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4 | `0x7e5090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 5 | `0x7e5090` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e5090` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7e5090` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7e5090` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(register, 0x5000, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7e5090` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4098, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e5094` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x7e5094` | **CBRANCH** | `` | `(ram, 0x7e50b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7e509c` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x1000008b, 8)` | Direct function call |
| 13 | `0x7e509c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7e509c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7e509c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e50a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7e50a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e50a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7e50a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e50a8` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x7e50a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e50a8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e50ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x7e50ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7e50ac` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7e50ac` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4098, 8), (const, 0x63, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e50b0` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 28 | `0x7e50b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7e50b0` | **MULTIEQUAL** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (ram, 0xdfd268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7e50b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7e50b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7e50b8` | **CBRANCH** | `` | `(ram, 0x7e5090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7e50c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x7e50c8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 35 | `0x7e50c8` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 146 | 261 | 115 |
| this | (register, 0x4098, 8) | ? | — | 146 | 262 | 116 |
| this | (register, 0x4098, 8) | ? | — | 47 | 146 | 99 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 71 | 147 | 76 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 48 | 147 | 99 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 71 | 147 | 76 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4098, 8) | 0x7e5090 | PTRSUB@0x7e5090, PTRSUB@0x7e509c, PTRSUB@0x7e50a0, PTRSUB@0x7e50ac, PTRADD@0x7e50b4 |
| lVar1 | (register, 0x40a0, 8) | 0x7e5090 | INT_ADD@0x7e50b0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e504c | — |
| block_1 | BlockNode | B1 | 0x7e5090 | — |
| block_2 | BlockNode | B2 | 0x7e5098 | — |
| block_3 | BlockNode | B3 | 0x7e50b0 | — |
| block_4 | BlockNode | B4 | 0x7e50bc | — |
| stmt_0 | StmtNode | assignment | 0x7e507c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e5080 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e5088 | 2 |
| expr_5 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x40a00000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e5088 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0xdfd268, 4), (unique, 0x176400, 4) | — | — |
| stmt_8 | StmtNode | load | 0x7e5090 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e5090 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e5090 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e5090 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e5090 | 8 |
| expr_17 | ExprNode | (ram, 0xdfd268, 4) (register, 0x5000, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e5090 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4098, 8), (const, 0x62, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e5094 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7e5094 | 11 |
| expr_23 | ExprNode | None (ram, 0x7e50b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x7e509c | 12 |
| expr_25 | ExprNode | None (ram, 0x326b30, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e509c | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e509c | 14 |
| expr_29 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e509c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7e50a0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e50a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7e50a4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e50a4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7e50a8 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e50a8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e50a8 | 22 |
| expr_45 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7e50ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e50ac | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e50ac | 25 |
| expr_51 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e50ac | 26 |
| expr_53 | ExprNode | (unique, 0x10000043, 8) (register, 0x4098, 8), (const, 0x63, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e50b0 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e50b0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e50b0 | 29 |
| expr_59 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e50b4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e50b8 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7e50b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x7e5090, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | return | 0x7e50c8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e50c8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e50c8 | 35 |
| expr_71 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e507c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 1 | 0x7e5080 | (register, 0x40a0, 8) = copy((const, 0x20, 8)) | (register, 0x40a0, 8) | (const, 0x20, 8) | inferred |
| 2 | 0x7e5088 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x40a00000, 4) | inferred |
| 3 | 0x7e5088 | (register, 0x5000, 4) = float_add((ram, 0xdfd268, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (ram, 0xdfd268, 4), (unique, 0x176400, 4) | inferred |
| 4 | 0x7e5090 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 5 | 0x7e5090 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7e5090 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x7e5090 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 8 | 0x7e5090 | (ram, 0xdfd268, 4) = phi((register, 0x5000, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (register, 0x5000, 4), (ram, 0xdfd268, 4) | inferred |
| 9 | 0x7e5090 | (unique, 0x10000023, 8) = ptrsub((register, 0x4098, 8), (const, 0x62, 8)) | (unique, 0x10000023, 8) | (register, 0x4098, 8), (const, 0x62, 8) | inferred |
| 10 | 0x7e5094 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x7e5094 | if ((unique, 0x31500, 1)) goto (ram, 0x7e50b0, 1) |  | (ram, 0x7e50b0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x7e509c | (ram, 0x326b30, 8)((unique, 0x1000008b, 8)) |  | (ram, 0x326b30, 8), (unique, 0x1000008b, 8) | inferred |
| 13 | 0x7e509c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 14 | 0x7e509c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x3d, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x7e509c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000008b, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7e50a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7e50a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 18 | 0x7e50a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7e50a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7e50a8 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7e50a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43, 4) | inferred |
| 22 | 0x7e50a8 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x43, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x43, 4) | inferred |
| 23 | 0x7e50ac | *((unique, 0x10000043, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (const, 0x1, 1) | exact |
| 24 | 0x7e50ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46, 4) | inferred |
| 25 | 0x7e50ac | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x46, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x46, 4) | inferred |
| 26 | 0x7e50ac | (unique, 0x10000043, 8) = ptrsub((register, 0x4098, 8), (const, 0x63, 8)) | (unique, 0x10000043, 8) | (register, 0x4098, 8), (const, 0x63, 8) | inferred |
| 27 | 0x7e50b0 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 28 | 0x7e50b0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 29 | 0x7e50b0 | (ram, 0xdfd268, 4) = phi((ram, 0xdfd268, 4), (ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (ram, 0xdfd268, 4) | inferred |
| 30 | 0x7e50b4 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x7e50b8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7e50b8 | if ((unique, 0x31400, 1)) goto (ram, 0x7e5090, 1) |  | (ram, 0x7e5090, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x7e50c8 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x7e50c8 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 35 | 0x7e50c8 | (ram, 0xdfd268, 4) = copy((ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e504c\n0x7e508c"]
    BB1["Block 1\n0x7e5090\n0x7e5094"]
    BB2["Block 2\n0x7e5098\n0x7e50ac"]
    BB3["Block 3\n0x7e50b0\n0x7e50b8"]
    BB4["Block 4\n0x7e50bc\n0x7e50c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e504c | 0x7e508c | 0 | 1 |
| 1 | 0x7e5090 | 0x7e5094 | 2 | 2 |
| 2 | 0x7e5098 | 0x7e50ac | 1 | 1 |
| 3 | 0x7e50b0 | 0x7e50b8 | 2 | 2 |
| 4 | 0x7e50bc | 0x7e50c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7e504c\n0x7e508f"]
    BB1["Block 1\n0x7e5090\n0x7e5097"]
    BB2["Block 2\n0x7e5098\n0x7e50af"]
    BB3["Block 3\n0x7e50b0\n0x7e50bb"]
    BB4["Block 4\n0x7e50bc\n0x7e50cb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e504c | 0x7e508f | 17 |
| 1 | 0x7e5090 | 0x7e5097 | 2 |
| 2 | 0x7e5098 | 0x7e50af | 6 |
| 3 | 0x7e50b0 | 0x7e50bb | 3 |
| 4 | 0x7e50bc | 0x7e50cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    UpdateRW_callee["UpdateRW"]
    Update -->|"call"| UpdateRW_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    Update -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7e509c` | No | Yes | UpdateRW |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x7e50a8` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886bf0` | — | — | INDIRECTION | No | Yes |
| `0x90c358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | C3dMarkers::Update | C3dMarkers | WRITE | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

