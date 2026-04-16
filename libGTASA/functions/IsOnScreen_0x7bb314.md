# Function: `IsOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb314` |
| **Signature** | `bool IsOnScreen(CVector * In, float Radius, bool ClipFarPlane)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7bb314` .. `0x7bb3a7` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1684
DWARF DIE: 11e5c3b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb314
 * Signature: bool IsOnScreen(CVector * In, float Radius, bool ClipFarPlane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WaterLevel.cpp:1684
   DWARF DIE: 11e5c3b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsOnScreen(CVector *In,float Radius,bool ClipFarPlane)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  CVector CVar4;
  CMatrix CStack_90;
  
                    /* Unresolved local var: float nearClip@[???]
                       Unresolved local var: float farClip@[???]
                       Unresolved local var: RwMatrix * camMatrix@[???]
                       Unresolved local var: CVector vecResult@[???] */
  fVar3 = (Scene.camera)->nearPlane;
  fVar2 = (Scene.camera)->farPlane;
  CMatrix::CMatrix(&CStack_90,&(Scene.camera)->viewMatrix,false);
  CVar4 = operator*(&CStack_90,In);
  CMatrix::~CMatrix(&CStack_90);
  if ((CVar4.super_RwV3d.z <= fVar3 - Radius) ||
     ((bVar1 = true, fVar2 <= CVar4.super_RwV3d.z && (ClipFarPlane)))) {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb314` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7bb314` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bb314` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7bb34c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x7bb34c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x7bb34c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7bb34c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7bb350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xd9b378, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7bb354` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 9 | `0x7bb354` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bb360` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x7bb360` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7bb360` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bb36c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x7bb36c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bb370` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 16 | `0x7bb378` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 17 | `0x7bb378` | **CBRANCH** | `` | `(ram, 0x7bb38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7bb37c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 19 | `0x7bb380` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x7bb384` | **CBRANCH** | `` | `(ram, 0x7bb390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7bb388` | **CBRANCH** | `` | `(ram, 0x7bb390, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7bb38c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7bb390` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7bb3a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x7bb3a4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x7bb3a4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 72 | 72 | 0 |
| In | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 230 | 398 | 168 |
| bVar1 | (register, 0x4000, 1) | ? | — | 396 | 398 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 397 | 398 | 1 |
| ClipFarPlane | (register, 0x4008, 1) | ? | — | 111 | 111 | 0 |
| fVar3 | (register, 0x5160, 4) | ? | — | 42 | 72 | 30 |
| fVar2 | (register, 0x5140, 4) | ? | — | 48 | 354 | 306 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 65 | 162 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| In | CVector * | 1 |
| ClipFarPlane | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7bb390 | COPY@0x7bb3a4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb314 | — |
| block_1 | BlockNode | B1 | 0x7bb37c | — |
| block_2 | BlockNode | B2 | 0x7bb388 | — |
| block_3 | BlockNode | B3 | 0x7bb38c | — |
| block_4 | BlockNode | B4 | 0x7bb390 | — |
| stmt_0 | StmtNode | assignment | 0x7bb314 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb314 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb314 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7bb34c | 3 |
| expr_7 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7bb34c | 4 |
| expr_9 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bb34c | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb34c | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xd9b378, 8), (const, 0xac, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bb350 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (ram, 0xd9b378, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7bb354 | 8 |
| expr_17 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x7bb354 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7bb360 | 10 |
| expr_21 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4000... | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb360 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb360 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7bb36c | 13 |
| expr_27 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb36c | 14 |
| expr_29 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb370 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bb378 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7bb378 | 17 |
| expr_35 | ExprNode | None (ram, 0x7bb38c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bb37c | 18 |
| expr_37 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bb380 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7bb384 | 20 |
| expr_41 | ExprNode | None (ram, 0x7bb390, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x7bb388 | 21 |
| expr_43 | ExprNode | None (ram, 0x7bb390, 1), (register, 0x4008, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb38c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bb390 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_48 | StmtNode | return | 0x7bb3a4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bb3a4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb3a4 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb314 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7bb314 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7bb314 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x7bb34c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x7bb34c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x7bb34c | (unique, 0xef00, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 6 | 0x7bb34c | (unique, 0x1a2300, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xac, 8)) | (unique, 0x1a2300, 8) | (ram, 0xd9b378, 8), (const, 0xac, 8) | inferred |
| 7 | 0x7bb350 | (unique, 0x23700, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (ram, 0xd9b378, 8), (const, 0x40, 8) | inferred |
| 8 | 0x7bb354 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 9 | 0x7bb354 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x7bb360 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x8, 8), (register, 0x4000, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7bb360 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 12 | 0x7bb360 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x41, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x41, 4) | inferred |
| 13 | 0x7bb36c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 14 | 0x7bb36c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x47, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x47, 4) | inferred |
| 15 | 0x7bb370 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x7bb378 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7bb378 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb38c, 1) |  | (ram, 0x7bb38c, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x7bb37c | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7bb380 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x7bb384 | if ((register, 0x100, 1)) goto (ram, 0x7bb390, 1) |  | (ram, 0x7bb390, 1), (register, 0x100, 1) | inferred |
| 21 | 0x7bb388 | if ((register, 0x4008, 1)) goto (ram, 0x7bb390, 1) |  | (ram, 0x7bb390, 1), (register, 0x4008, 1) | inferred |
| 22 | 0x7bb38c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7bb390 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x7bb3a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x7bb3a4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x7bb3a4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb314\n0x7bb378"]
    BB1["Block 1\n0x7bb37c\n0x7bb384"]
    BB2["Block 2\n0x7bb388\n0x7bb388"]
    BB3["Block 3\n0x7bb38c\n0x7bb38c"]
    BB4["Block 4\n0x7bb390\n0x7bb3a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb314 | 0x7bb378 | 0 | 2 |
| 1 | 0x7bb37c | 0x7bb384 | 1 | 2 |
| 2 | 0x7bb388 | 0x7bb388 | 1 | 2 |
| 3 | 0x7bb38c | 0x7bb38c | 2 | 1 |
| 4 | 0x7bb390 | 0x7bb3a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb314\n0x7bb37b"]
    BB1["Block 1\n0x7bb37c\n0x7bb387"]
    BB2["Block 2\n0x7bb388\n0x7bb38b"]
    BB3["Block 3\n0x7bb38c\n0x7bb38f"]
    BB4["Block 4\n0x7bb390\n0x7bb3a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb314 | 0x7bb37b | 26 |
| 1 | 0x7bb37c | 0x7bb387 | 3 |
| 2 | 0x7bb388 | 0x7bb38b | 1 |
| 3 | 0x7bb38c | 0x7bb38f | 1 |
| 4 | 0x7bb390 | 0x7bb3a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | In | CVector * |
| parameter | ClipFarPlane | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsOnScreen["IsOnScreen"]
    CMatrix_callee["CMatrix"]
    IsOnScreen -->|"call"| CMatrix_callee
    operator__callee["operator*"]
    IsOnScreen -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    IsOnScreen -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7bb354` | No | Yes | CMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7bb360` | No | Yes | operator* |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7bb36c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885df0` | — | — | INDIRECTION | No | Yes |
| `0x9082b0` | — | — | DATA | No | Yes |
