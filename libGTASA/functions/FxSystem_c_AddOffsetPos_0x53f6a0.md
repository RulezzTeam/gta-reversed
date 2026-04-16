# Function: `AddOffsetPos`

> **Qualified Name:** `FxSystem_c::AddOffsetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f6a0` |
| **Signature** | `void AddOffsetPos(FxSystem_c * this, RwV3d * pos)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x53f6a0` .. `0x53f6d7` |

## Function Metadata

**Comment:**

fxSystem.cpp:683
DWARF DIE: 78d551
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddOffsetPos(FxSystem_c * this, RwV3d * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53f6a0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void AddOffsetPos(FxSystem_c * this, RwV3d * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: float | float
 */

/* fxSystem.cpp:683
   DWARF DIE: 78d551
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddOffsetPos(FxSystem_c * this, RwV3d * pos) */

void __thiscall FxSystem_c::AddOffsetPos(FxSystem_c *this,RwV3d *pos)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (this->m_offsetMat).pos.y;
  (this->m_offsetMat).pos.x = pos->x + (this->m_offsetMat).pos.x;
  fVar1 = (this->m_offsetMat).pos.z;
  (this->m_offsetMat).pos.y = pos->y + fVar2;
  (this->m_offsetMat).pos.z = pos->z + fVar1;
  RwMatrixUpdate(&this->m_offsetMat);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f6a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x53f6a0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53f6a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 3 | `0x53f6a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x53f6a4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53f6a4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53f6a4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53f6a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000011, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53f6a4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000029, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53f6a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53f6ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 12 | `0x53f6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x53f6b0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53f6b0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53f6b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53f6b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x53f6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53f6b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x53f6b8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53f6b8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000061, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53f6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53f6bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 23 | `0x53f6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x53f6c0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53f6c0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000071, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53f6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53f6c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x53f6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53f6c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 30 | `0x53f6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x53f6cc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53f6cc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000089, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53f6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x53f6d4` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x53f6d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 90 | 105 | 15 |
| this | (register, 0x4000, 8) | ? | — | 91 | 106 | 15 |
| fVar1 | (register, 0x5020, 4) | ? | — | 39 | 57 | 18 |
| fVar2 | (register, 0x5040, 4) | ? | — | 13 | 44 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | RwV3d * | 1 |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53f6a0 | — |
| stmt_0 | StmtNode | load | 0x53f6a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53f6a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53f6a4 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53f6a4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53f6a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53f6a4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000021, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53f6a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53f6a4 | 7 |
| expr_15 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000011, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53f6a4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000029, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53f6a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53f6a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53f6ac | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | store | 0x53f6b0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53f6b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53f6b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000051, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53f6b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53f6b4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53f6b4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x53f6b8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53f6b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53f6b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000061, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53f6b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53f6bc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | store | 0x53f6c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53f6c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53f6c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000071, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53f6c0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x53f6c4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53f6c4 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53f6c8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | store | 0x53f6cc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53f6cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x53f6cc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000089, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53f6cc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x53f6d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | return | 0x53f6d4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53f6a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x53f6a0 | (unique, 0x10000009, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x53f6a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 3 | 0x53f6a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x53f6a4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x53f6a4 | (unique, 0x10000021, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x53f6a4 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x53f6a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000011, 8), (const, 0x30, 8) | inferred |
| 8 | 0x53f6a4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000029, 8), (const, 0x30, 8) | inferred |
| 9 | 0x53f6a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x53f6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x53f6ac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x53f6b0 | *((unique, 0x10000051, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (register, 0x5000, 4) | exact |
| 13 | 0x53f6b0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x53f6b0 | (unique, 0x10000051, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53f6b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x30, 8) | inferred |
| 16 | 0x53f6b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x53f6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 18 | 0x53f6b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x53f6b8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x53f6b8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x30, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000061, 8), (const, 0x30, 8) | inferred |
| 21 | 0x53f6b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 22 | 0x53f6bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x53f6c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 24 | 0x53f6c0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x53f6c0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x30, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000071, 8), (const, 0x30, 8) | inferred |
| 26 | 0x53f6c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0x4, 8) | inferred |
| 27 | 0x53f6c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x53f6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 29 | 0x53f6c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x53f6cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 31 | 0x53f6cc | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x53f6cc | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x30, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000089, 8), (const, 0x30, 8) | inferred |
| 33 | 0x53f6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 34 | 0x53f6d4 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x53f6d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f6a0\n0x53f6d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53f6a0 | 0x53f6d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53f6a0\n0x53f6d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53f6a0 | 0x53f6d7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | RwV3d * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOffsetPos["AddOffsetPos"]
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    AddOffsetPos -->|"call"| RwMatrixUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x53f6d4` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873e78` | — | — | INDIRECTION | No | Yes |
| `0x8be018` | — | — | DATA | No | Yes |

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

