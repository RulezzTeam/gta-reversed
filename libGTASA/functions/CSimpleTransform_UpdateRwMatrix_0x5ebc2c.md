# Function: `UpdateRwMatrix`

> **Qualified Name:** `CSimpleTransform::UpdateRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebc2c` |
| **Signature** | `void UpdateRwMatrix(CSimpleTransform * this, RwMatrix * pMatrix)` |
| **Return Type** | `void` |
| **Namespace** | `CSimpleTransform` |
| **Class** | `CSimpleTransform` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5ebc2c` .. `0x5ebca7` |

## Function Metadata

**Comment:**

Placeable.cpp:339
DWARF DIE: a36693
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateRwMatrix(CSimpleTransform * this, RwMatrix * pMatrix)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ebc2c
 * Qualified namespace: CSimpleTransform
 * Class / struct (namespace): CSimpleTransform
 * Signature: void UpdateRwMatrix(CSimpleTransform * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwMatrix * | RwMatrix
 */

/* Placeable.cpp:339
   DWARF DIE: a36693
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateRwMatrix(CSimpleTransform * this, RwMatrix * pMatrix) */

void __thiscall CSimpleTransform::UpdateRwMatrix(CSimpleTransform *this,RwMatrix *pMatrix)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???] */
  fVar2 = this->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(fVar2);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(fVar2);
  (pMatrix->right).x = fVar1;
  (pMatrix->right).y = fVar2;
  (pMatrix->right).z = 0.0;
  (pMatrix->up).z = 0.0;
  (pMatrix->at).x = 0.0;
  (pMatrix->up).x = -fVar2;
  (pMatrix->up).y = fVar1;
  (pMatrix->at).y = 0.0;
  (pMatrix->at).z = 1.0;
  (pMatrix->pos).x = (this->m_translate).super_RwV3d.x;
  (pMatrix->pos).y = (this->m_translate).super_RwV3d.y;
  (pMatrix->pos).z = (this->m_translate).super_RwV3d.z;
  RwMatrixUpdate(pMatrix);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ebc40` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5ebc40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ebc4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5ebc58` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x5ebc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x5ebc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x5ebc5c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ebc5c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ebc5c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ebc5c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ebc60` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 11 | `0x5ebc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5ebc68` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ebc68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ebc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x5ebc6c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ebc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ebc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5ebc70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5ebc70` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ebc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x5ebc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x5ebc74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5ebc74` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ebc74` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ebc74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ebc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x5ebc78` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5ebc78` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ebc78` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5ebc78` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5ebc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 32 | `0x5ebc7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 33 | `0x5ebc7c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ebc7c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5ebc7c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5ebc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x5ebc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5ebc84` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ebc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5ebc88` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ebc88` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ebc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ebc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x5ebc8c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5ebc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5ebc90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5ebc90` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ebc90` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ebc90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000143, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ebc94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 51 | `0x5ebc94` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5ebc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ebca4` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x5ebca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 35 | 67 | 32 |
| this | (register, 0x4000, 8) | ? | — | 226 | 249 | 23 |
| pMatrix | (register, 0x4008, 8) | ? | — | 110 | 271 | 161 |
| fVar2 | (register, 0x5000, 4) | ? | — | 43 | 48 | 5 |
| fVar2 | (register, 0x5100, 4) | ? | — | 25 | 43 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSimpleTransform * | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 26

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ebc2c | — |
| stmt_0 | StmtNode | load | 0x5ebc40 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ebc40 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5ebc4c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5ebc58 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | store | 0x5ebc5c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x5ebc5c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ebc5c | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ebc5c | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ebc5c | 8 |
| expr_17 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ebc5c | 9 |
| expr_19 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ebc60 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5ebc68 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ebc68 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ebc68 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5ebc6c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ebc6c | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ebc6c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5ebc70 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ebc70 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ebc70 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ebc74 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5ebc74 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ebc74 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ebc74 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ebc74 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ebc74 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5ebc78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ebc78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ebc78 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ebc78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ebc78 | 30 |
| expr_61 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5ebc78 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5ebc7c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ebc7c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ebc7c | 34 |
| expr_69 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ebc7c | 35 |
| expr_71 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5ebc84 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ebc84 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5ebc84 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5ebc88 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ebc88 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ebc88 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ebc88 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5ebc8c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ebc8c | 44 |
| expr_89 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ebc8c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5ebc90 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ebc90 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ebc90 | 48 |
| expr_97 | ExprNode | (unique, 0x10000143, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ebc90 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000143, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5ebc94 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ebc94 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ebc94 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x5ebca4 | 53 |
| expr_107 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5ebca4 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ebc40 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5ebc40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5ebc4c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5ebc58 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x5ebc5c | *((unique, 0x100000f3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (register, 0x5000, 4) | exact |
| 5 | 0x5ebc5c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 6 | 0x5ebc5c | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ebc5c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ebc5c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5ebc5c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 10 | 0x5ebc60 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x5ebc68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x5ebc68 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5ebc68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5ebc6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 15 | 0x5ebc6c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5ebc6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5ebc70 | *((unique, 0x10000063, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000063, 8), (const, 0x0, 4) | exact |
| 18 | 0x5ebc70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5ebc70 | (unique, 0x10000063, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5ebc74 | *((unique, 0x10000073, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (register, 0x5000, 4) | exact |
| 21 | 0x5ebc74 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 22 | 0x5ebc74 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5ebc74 | (unique, 0x10000073, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5ebc74 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5ebc74 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5ebc78 | *((unique, 0x1000017b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 4) | exact |
| 27 | 0x5ebc78 | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 28 | 0x5ebc78 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5ebc78 | (unique, 0x10000183, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5ebc78 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x8, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5ebc78 | *((unique, 0x1000018b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x3f800000, 4) | exact |
| 32 | 0x5ebc7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 33 | 0x5ebc7c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5ebc7c | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5ebc7c | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5ebc84 | *((unique, 0x100000ab, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x5ebc84 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 38 | 0x5ebc84 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5ebc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5ebc88 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5ebc88 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5ebc88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5ebc8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x5ebc8c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 45 | 0x5ebc8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8), (const, 0x4, 8) | inferred |
| 46 | 0x5ebc90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5ebc90 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5ebc90 | (unique, 0x10000143, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5ebc90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000143, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5ebc94 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 51 | 0x5ebc94 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 52 | 0x5ebc94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5ebca4 | (ram, 0x325bf0, 8)((register, 0x4008, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x5ebca4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebc2c\n0x5ebca4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebc2c | 0x5ebca4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebc2c\n0x5ebca7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ebc2c | 0x5ebca7 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSimpleTransform * |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000063, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRwMatrix["UpdateRwMatrix"]
    UpdateRwMatrix_caller["UpdateRwMatrix"]
    UpdateRwMatrix_caller --> UpdateRwMatrix
    cosf_callee["cosf"]
    UpdateRwMatrix -->|"call"| cosf_callee
    sinf_callee["sinf"]
    UpdateRwMatrix -->|"call"| sinf_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    UpdateRwMatrix -->|"call"| RwMatrixUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5ebc4c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5ebc58` | No | Yes | sinf |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5ebca4` | No | Yes | RwMatrixUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446c0` | — | — | DATA | No | Yes |
| `0x326c2c` | CSimpleTransform::UpdateRwMatrix | CSimpleTransform | COMPUTED_CALL | Yes | Yes |
| `0x878fe0` | — | — | INDIRECTION | No | Yes |
| `0x8d2260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CSimpleTransform::UpdateRwMatrix | CSimpleTransform | WRITE | Yes | Yes |

## Class Context: `CSimpleTransform`

```mermaid
classDiagram
    class CSimpleTransform {
        CVector m_translate
        float m_heading
        UpdateMatrix()
        Invert()
        UpdateRwMatrix()
        UpdateRwMatrix()
        UpdateMatrix()
    }
    note "No inheritance relations found"
```

