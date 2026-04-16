# Function: `Set`

> **Qualified Name:** `CBox::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c1a4` |
| **Signature** | `void Set(CBox * this, CVector * vecMin, CVector * vecMax)` |
| **Return Type** | `void` |
| **Namespace** | `CBox` |
| **Class** | `CBox` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x49c1a4` .. `0x49c1c7` |

## Function Metadata

**Comment:**

ColBox.cpp:11
DWARF DIE: 4936c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Set(CBox * this, CVector * vecMin, CVector * vecMax)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c1a4
 * Qualified namespace: CBox
 * Class / struct (namespace): CBox
 * Signature: void Set(CBox * this, CVector * vecMin, CVector * vecMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVector * | CVector
 * TYPE: CBox * | CBox
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* ColBox.cpp:11
   DWARF DIE: 4936c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Set(CBox * this, CVector * vecMin, CVector * vecMax) */

void __thiscall CBox::Set(CBox *this,CVector *vecMin,CVector *vecMax)

{
  RwReal RVar1;
  
  (this->m_vecMin).super_RwV3d.z = (vecMin->super_RwV3d).z;
  RVar1 = (vecMin->super_RwV3d).y;
  (this->m_vecMin).super_RwV3d.x = (vecMin->super_RwV3d).x;
  (this->m_vecMin).super_RwV3d.y = RVar1;
  (this->m_vecMax).super_RwV3d.z = (vecMax->super_RwV3d).z;
  RVar1 = (vecMax->super_RwV3d).y;
  (this->m_vecMax).super_RwV3d.x = (vecMax->super_RwV3d).x;
  (this->m_vecMax).super_RwV3d.y = RVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c1a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x49c1a4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x49c1a8` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x49c1a8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x49c1ac` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x49c1ac` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c1ac` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c1ac` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c1ac` | **LOAD** | `(unique, 0x100000d0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 12 | `0x49c1ac` | **LOAD** | `(unique, 0x100000d4, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 13 | `0x49c1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000d0, 4)` | Store value to memory address |
| 14 | `0x49c1b0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c1b0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c1b0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c1b0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x49c1b0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x49c1b0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000d4, 4)` | Store value to memory address |
| 21 | `0x49c1b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x49c1b4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x49c1b8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c1b8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c1bc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c1bc` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c1bc` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c1bc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c1bc` | **LOAD** | `(unique, 0x10000128, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 33 | `0x49c1bc` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 34 | `0x49c1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000128, 4)` | Store value to memory address |
| 35 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x49c1c0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x49c1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000012c, 4)` | Store value to memory address |
| 42 | `0x49c1c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecMin | (register, 0x4008, 8) | ? | — | 25 | 49 | 24 |
| vecMax | (register, 0x4010, 8) | ? | — | 31 | 62 | 31 |
| this | (register, 0x4000, 8) | ? | — | 27 | 69 | 42 |
| RVar1 | (unique, 0x100000d4, 4) | ? | — | 52 | 59 | 7 |
| RVar1 | (unique, 0x1000012c, 4) | ? | — | 65 | 72 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecMin | CVector * | 1 |
| vecMax | CVector * | 1 |
| this | CBox * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c1a4 | — |
| stmt_0 | StmtNode | load | 0x49c1a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c1a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c1a4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x49c1a8 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c1a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c1a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c1a8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c1ac | 7 |
| expr_15 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c1ac | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c1ac | 9 |
| expr_19 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c1ac | 10 |
| expr_21 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49c1ac | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 4) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x49c1ac | 12 |
| expr_25 | ExprNode | (unique, 0x100000d4, 4) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x49c1b0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000d0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c1b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c1b0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c1b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c1b0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c1b0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c1b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x49c1b0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000d4, 4) | — | — |
| stmt_42 | StmtNode | load | 0x49c1b4 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c1b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000030, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c1b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x49c1b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c1b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c1b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c1b8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c1bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000108, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c1bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c1bc | 30 |
| expr_61 | ExprNode | (unique, 0x10000118, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c1bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x49c1bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000128, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_66 | StmtNode | load | 0x49c1bc | 33 |
| expr_67 | ExprNode | (unique, 0x1000012c, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_68 | StmtNode | store | 0x49c1c0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000128, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c1c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c1c0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c1c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c1c0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c1c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x49c1c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x49c1c0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000012c, 4) | — | — |
| stmt_84 | StmtNode | return | 0x49c1c4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c1a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x49c1a4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x49c1a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x49c1a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x49c1a8 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x49c1a8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x49c1a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 7 | 0x49c1ac | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x49c1ac | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49c1ac | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x49c1ac | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 11 | 0x49c1ac | (unique, 0x100000d0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 4) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 12 | 0x49c1ac | (unique, 0x100000d4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 4) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 13 | 0x49c1b0 | *((unique, 0x100000e8, 8)) = (unique, 0x100000d0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (unique, 0x100000d0, 4) | exact |
| 14 | 0x49c1b0 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x49c1b0 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x49c1b0 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x49c1b0 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x49c1b0 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x49c1b0 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 20 | 0x49c1b0 | *((unique, 0x10000100, 8)) = (unique, 0x100000d4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x100000d4, 4) | exact |
| 21 | 0x49c1b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x49c1b4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c1b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 24 | 0x49c1b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x49c1b8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 26 | 0x49c1b8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49c1b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 28 | 0x49c1bc | (unique, 0x10000108, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x49c1bc | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 30 | 0x49c1bc | (unique, 0x10000118, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x49c1bc | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x4, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x4, 8) | inferred |
| 32 | 0x49c1bc | (unique, 0x10000128, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000128, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 33 | 0x49c1bc | (unique, 0x1000012c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012c, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 34 | 0x49c1c0 | *((unique, 0x10000140, 8)) = (unique, 0x10000128, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x10000128, 4) | exact |
| 35 | 0x49c1c0 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 36 | 0x49c1c0 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 37 | 0x49c1c0 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 38 | 0x49c1c0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x49c1c0 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 40 | 0x49c1c0 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x49c1c0 | *((unique, 0x10000158, 8)) = (unique, 0x1000012c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x1000012c, 4) | exact |
| 42 | 0x49c1c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c1a4\n0x49c1c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c1a4 | 0x49c1c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c1a4\n0x49c1c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c1a4 | 0x49c1c7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecMin | CVector * |
| parameter | vecMax | CVector * |
| parameter | this | CBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    Set_caller["Set"]
    Set_caller --> Set
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Set` | `CBox` | `0x31f5c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b90` | — | — | DATA | No | Yes |
| `0x31f5cc` | CBox::Set | CBox | COMPUTED_CALL | Yes | Yes |
| `0x870d18` | — | — | INDIRECTION | No | Yes |
| `0x8b0ce0` | — | — | DATA | No | Yes |

## Class Context: `CBox`

```mermaid
classDiagram
    class CBox {
        CVector m_vecMin
        CVector m_vecMax
        Set()
        Recalc()
        Set()
        Recalc()
    }
    note "No inheritance relations found"
```

