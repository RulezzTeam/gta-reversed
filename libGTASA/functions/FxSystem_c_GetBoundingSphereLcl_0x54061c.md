# Function: `GetBoundingSphereLcl`

> **Qualified Name:** `FxSystem_c::GetBoundingSphereLcl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54061c` |
| **Signature** | `bool8 GetBoundingSphereLcl(FxSystem_c * this, FxSphere_c * bSphere)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x54061c` .. `0x540643` |

## Function Metadata

**Comment:**

fxSystem.cpp:1192
DWARF DIE: 78de13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 GetBoundingSphereLcl(FxSystem_c * this, FxSphere_c * bSphere)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54061c
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 GetBoundingSphereLcl(FxSystem_c * this, FxSphere_c * bSphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* fxSystem.cpp:1192
   DWARF DIE: 78de13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 GetBoundingSphereLcl(FxSystem_c * this, FxSphere_c * bSphere) */

bool8 __thiscall FxSystem_c::GetBoundingSphereLcl(FxSystem_c *this,FxSphere_c *bSphere)

{
  RwReal RVar1;
  RwReal RVar2;
  FxSphere_c *pFVar3;
  
  pFVar3 = this->m_boundingSphere;
  if (pFVar3 != (FxSphere_c *)0x0) {
    bSphere->m_lastPlaneRejected = pFVar3->m_lastPlaneRejected;
    RVar1 = (pFVar3->m_center).x;
    RVar2 = (pFVar3->m_center).y;
    *(undefined8 *)&(bSphere->m_center).z = *(undefined8 *)&(pFVar3->m_center).z;
    (bSphere->m_center).x = RVar1;
    (bSphere->m_center).y = RVar2;
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54061c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54061c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x540620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x540620` | **CBRANCH** | `` | `(ram, 0x54063c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x540624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x540624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x54062c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x540630` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 9 | `0x540630` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x540630` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x10000031, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x540630` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x540630` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x540630` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x540630` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x540630` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 16 | `0x540630` | **LOAD** | `(unique, 0x1000008d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 17 | `0x540630` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 18 | `0x540634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 19 | `0x540634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000089, 4)` | Store value to memory address |
| 20 | `0x540634` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x540634` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x540634` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x540634` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x540634` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x540634` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x540634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x1000008d, 4)` | Store value to memory address |
| 27 | `0x540634` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 28 | `0x540638` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x540638` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x540640` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x540640` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000089, 4) | ? | — | 26 | 49 | 23 |
| bSphere | (register, 0x4008, 8) | ? | — | 36 | 53 | 17 |
| this | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| pFVar3 | (register, 0x4040, 8) | ? | — | 1 | 47 | 46 |
| RVar2 | (unique, 0x1000008d, 4) | ? | — | 50 | 55 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSphere | FxSphere_c * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54061c | — |
| block_1 | BlockNode | B1 | 0x54063c | — |
| block_2 | BlockNode | B2 | 0x540624 | — |
| stmt_0 | StmtNode | load | 0x54061c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54061c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x540620 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x540620 | 3 |
| expr_7 | ExprNode | None (ram, 0x54063c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x540624 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x540624 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x54062c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54062c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x540630 | 8 |
| expr_17 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540630 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x540630 | 10 |
| expr_21 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000031, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x540630 | 11 |
| expr_23 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x540630 | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540630 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x540630 | 14 |
| expr_29 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x540630 | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_32 | StmtNode | load | 0x540630 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x540630 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x540634 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b9, 8), (register, 0x5008, 8) | — | — |
| stmt_38 | StmtNode | store | 0x540634 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000089, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x540634 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x540634 | 21 |
| expr_43 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x540634 | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x540634 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x540634 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x540634 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x540634 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x1000008d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x540634 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000008, 8) | — | — |
| stmt_56 | StmtNode | return | 0x540638 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x540638 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | return | 0x540640 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x540640 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54061c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54061c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x540620 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x540620 | if ((unique, 0x31600, 1)) goto (ram, 0x54063c, 1) |  | (ram, 0x54063c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x540624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x540624 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 6 | 0x54062c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x54062c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x540630 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 9 | 0x540630 | (unique, 0x10000031, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x540630 | (unique, 0x10000000, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000031, 8), (const, 0x8, 8) | inferred |
| 11 | 0x540630 | (unique, 0x10000069, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x540630 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 13 | 0x540630 | (unique, 0x10000079, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x540630 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x4, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x4, 8) | inferred |
| 15 | 0x540630 | (unique, 0x10000089, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000089, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 16 | 0x540630 | (unique, 0x1000008d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000008d, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 17 | 0x540630 | (unique, 0x100000b1, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000000, 8) | inferred |
| 18 | 0x540634 | *((unique, 0x100000b9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b9, 8), (register, 0x5008, 8) | exact |
| 19 | 0x540634 | *((unique, 0x10000099, 8)) = (unique, 0x10000089, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x10000089, 4) | exact |
| 20 | 0x540634 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x540634 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 22 | 0x540634 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x540634 | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 24 | 0x540634 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x540634 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 26 | 0x540634 | *((unique, 0x100000a9, 8)) = (unique, 0x1000008d, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (unique, 0x1000008d, 4) | exact |
| 27 | 0x540634 | (unique, 0x100000b9, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000008, 8) | inferred |
| 28 | 0x540638 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x540638 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x540640 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x540640 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54061c\n0x540620"]
    BB1["Block 1\n0x54063c\n0x540640"]
    BB2["Block 2\n0x540624\n0x540638"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54061c | 0x540620 | 0 | 2 |
| 1 | 0x54063c | 0x540640 | 1 | 0 |
| 2 | 0x540624 | 0x540638 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54061c\n0x540623"]
    BB1["Block 1\n0x540624\n0x54063b"]
    BB2["Block 2\n0x54063c\n0x540643"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54061c | 0x540623 | 2 |
| 1 | 0x540624 | 0x54063b | 6 |
| 2 | 0x54063c | 0x540643 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSphere | FxSphere_c * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b9, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873f08` | — | — | INDIRECTION | No | Yes |
| `0x8be258` | — | — | DATA | No | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

