# Function: `Render`

> **Qualified Name:** `CRealTimeShadow::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc914` |
| **Signature** | `void Render(CRealTimeShadow * this, int32 shadowNum, float ShadowStrength)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadow` |
| **Class** | `CRealTimeShadow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x7dc914` .. `0x7dc98f` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1070
DWARF DIE: 126c3a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CRealTimeShadow * this, int32 shadowNum, float ShadowStrength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc914
 * Qualified namespace: CRealTimeShadow
 * Class / struct (namespace): CRealTimeShadow
 * Signature: void Render(CRealTimeShadow * this, int32 shadowNum, float ShadowStrength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShadowRasterRender @ 0x7dbd0c | CShadowCamera
 * TYPE: float | float
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV2d
pack()
Structure RwV2d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1070
   DWARF DIE: 126c3a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CRealTimeShadow * this, int32 shadowNum, float
   ShadowStrength) */

void __thiscall CRealTimeShadow::Render(CRealTimeShadow *this,int32 shadowNum,float ShadowStrength)

{
  int iVar1;
  RwV2d local_20;
  float local_18;
  float fStack_14;
  
                    /* Unresolved local var: RwV2d[2] vx@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 yPos@[???]
                       Unresolved local var: int32 xPos@[???] */
  iVar1 = shadowNum + 3;
  if (-1 < shadowNum) {
    iVar1 = shadowNum;
  }
  local_18 = (float)(shadowNum % 4) * 0.2;
  fStack_14 = (float)(iVar1 >> 2) * 0.2;
  local_20.x = local_18 + 0.02;
  local_20.y = fStack_14 + 0.02;
  local_18 = local_18 + 0.22;
  fStack_14 = fStack_14 + 0.22;
  CShadowCamera::ShadowRasterRender(this->m_ShadowCamera,&local_20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dc914` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dc924` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer addition |
| 2 | `0x7dc928` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 3 | `0x7dc93c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dc93c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7dc93c` | **COPY** | `(unique, 0x1000002a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x7dc93c` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 7 | `0x7dc948` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x7dc94c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 9 | `0x7dc950` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x26500, 4)` | P-code operation |
| 10 | `0x7dc954` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 11 | `0x7dc958` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 12 | `0x7dc95c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 13 | `0x7dc960` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 14 | `0x7dc964` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 15 | `0x7dc968` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e6147ae, 4)` | Floating-point addition |
| 16 | `0x7dc96c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e6147ae, 4)` | Floating-point addition |
| 17 | `0x7dc978` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x7dc978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dc980` | **CALL** | `` | `(ram, 0x7dbd0c, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 20 | `0x7dc980` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5060, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dc980` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5020, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7dc980` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5080, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dc980` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x5000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dc98c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x5080, 4) | ? | — | 93 | 198 | 105 |
| local_18 | (register, 0x5080, 4) | ? | — | 73 | 93 | 20 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 198 | 198 | 0 |
| this | (register, 0x4000, 8) | ? | — | 204 | 204 | 0 |
| local_20 | (register, 0x5020, 4) | ? | — | 88 | 197 | 109 |
| local_20 | (stack, 0xffffffffffffffe4, 4) | ? | — | 197 | 197 | 0 |
| ShadowStrength | (register, 0x5000, 4) | ? | — | — | — | — |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 59 | 134 | 75 |
| iVar1 | (unique, 0x1000002a, 4) | ? | — | 134 | 205 | 71 |
| iVar1 | (unique, 0x1000002e, 4) | ? | — | 134 | 206 | 72 |
| fStack_14 | (register, 0x5000, 4) | ? | — | 98 | 199 | 101 |
| fStack_14 | (register, 0x5000, 4) | ? | — | 78 | 98 | 20 |
| fStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 199 | 199 | 0 |
| shadowNum | (register, 0x4008, 4) | ? | — | 18 | 206 | 188 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadow * | 1 |
| ShadowStrength | float | 1 |
| shadowNum | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x7dc93c | INT_SRIGHT@0x7dc948 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 26

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc914 | — |
| block_1 | BlockNode | B1 | 0x7dc93c | — |
| block_2 | BlockNode | B2 | 0x7dc93c | — |
| stmt_0 | StmtNode | assignment | 0x7dc914 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dc924 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dc928 | 2 |
| expr_5 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7dc93c | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dc93c | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000002a, 4), (unique, 0x1000002e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dc93c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dc93c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dc948 | 7 |
| expr_15 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dc94c | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dc950 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (unique, 0x26500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dc954 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dc958 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dc95c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dc960 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dc964 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dc968 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dc96c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7dc978 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dc978 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7dc980 | 19 |
| expr_39 | ExprNode | None (ram, 0x7dbd0c, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dc980 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5060, 4), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dc980 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5020, 4), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dc980 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5080, 4), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dc980 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x5000, 4), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7dc98c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dc914 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x7dc924 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | exact |
| 2 | 0x7dc928 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x7dc93c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 4 | 0x7dc93c | (unique, 0x3b200, 4) = phi((unique, 0x1000002a, 4), (unique, 0x1000002e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000002a, 4), (unique, 0x1000002e, 4) | inferred |
| 5 | 0x7dc93c | (unique, 0x1000002a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000002a, 4) | (unique, 0x22f00, 4) | inferred |
| 6 | 0x7dc93c | (unique, 0x1000002e, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000002e, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x7dc948 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 8 | 0x7dc94c | (unique, 0x79a00, 4) = int_srem((register, 0x4008, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 9 | 0x7dc950 | (register, 0x5060, 4) = int2float((unique, 0x26500, 4)) | (register, 0x5060, 4) | (unique, 0x26500, 4) | inferred |
| 10 | 0x7dc954 | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 11 | 0x7dc958 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3e4ccccd, 4) | inferred |
| 12 | 0x7dc95c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3e4ccccd, 4) | inferred |
| 13 | 0x7dc960 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x3ca3d70a, 4) | inferred |
| 14 | 0x7dc964 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 15 | 0x7dc968 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3e6147ae, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3e6147ae, 4) | inferred |
| 16 | 0x7dc96c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e6147ae, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e6147ae, 4) | inferred |
| 17 | 0x7dc978 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x7dc978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7dc980 | (ram, 0x7dbd0c, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x7dbd0c, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 20 | 0x7dc980 | (stack, 0xffffffffffffffe0, 4) = indirect((register, 0x5060, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5060, 4), (const, 0x73, 4) | inferred |
| 21 | 0x7dc980 | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5020, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5020, 4), (const, 0x73, 4) | inferred |
| 22 | 0x7dc980 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5080, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5080, 4), (const, 0x73, 4) | inferred |
| 23 | 0x7dc980 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x5000, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x5000, 4), (const, 0x73, 4) | inferred |
| 24 | 0x7dc98c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc914\n0x7dc93c"]
    BB1["Block 1\n0x7dc93c\n0x7dc93c"]
    BB2["Block 2\n0x7dc93c\n0x7dc98c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc914 | 0x7dc93c | 0 | 2 |
| 1 | 0x7dc93c | 0x7dc93c | 1 | 1 |
| 2 | 0x7dc93c | 0x7dc98c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc914\n0x7dc98f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc914 | 0x7dc98f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadow * |
| parameter | ShadowStrength | float |
| parameter | shadowNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dbd0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    ShadowRasterRender_callee["ShadowRasterRender"]
    Render -->|"call"| ShadowRasterRender_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShadowRasterRender` | `CShadowCamera` | `0x7dbd0c` | `0x7dc980` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886958` | — | — | INDIRECTION | No | Yes |
| `0x90b6b8` | — | — | DATA | No | Yes |

## Class Context: `CRealTimeShadow`

```mermaid
classDiagram
    class CRealTimeShadow {
        CPhysical * m_pPhysical
        bool8 m_usedThisFrame
        int8 m_fadeVal
        CShadowCamera * m_ShadowCamera
        bool m_bAAResample
        SetLightProperties()
        GetShadowRwTexture()
        GetShadowCamera()
        CRealTimeShadow()
        ~CRealTimeShadow()
    }
    note "No inheritance relations found"
```

