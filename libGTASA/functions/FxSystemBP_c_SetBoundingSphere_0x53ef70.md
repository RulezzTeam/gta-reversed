# Function: `SetBoundingSphere`

> **Qualified Name:** `FxSystemBP_c::SetBoundingSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53ef70` |
| **Signature** | `void SetBoundingSphere(FxSystemBP_c * this, RwV3d * center, float radius)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x53ef70` .. `0x53efe3` |

## Function Metadata

**Comment:**

fxSystem.cpp:363
DWARF DIE: 78c3d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBoundingSphere(FxSystemBP_c * this, RwV3d * center, float radius)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53ef70
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: void SetBoundingSphere(FxSystemBP_c * this, RwV3d * center, float radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: float | float
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: RwV3d * | RwV3d
 */

/* fxSystem.cpp:363
   DWARF DIE: 78c3d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBoundingSphere(FxSystemBP_c * this, RwV3d * center, float
   radius) */

void __thiscall FxSystemBP_c::SetBoundingSphere(FxSystemBP_c *this,RwV3d *center,float radius)

{
  RwReal RVar1;
  FxSphere_c *pFVar2;
  
  if ((0.0 < radius) && (this->m_boundingSphere == (FxSphere_c *)0x0)) {
                    /* Begin: inline void * operator_new(size_t nSize, int32 allocMethod) */
    pFVar2 = (FxSphere_c *)FxMemoryPool_c::GetMem(&g_fxMan.m_fxMemPool,0x14,4);
    pFVar2->m_lastPlaneRejected = 0;
    this->m_boundingSphere = pFVar2;
    (pFVar2->m_center).z = center->z;
    RVar1 = center->y;
    (pFVar2->m_center).x = center->x;
    (pFVar2->m_center).y = RVar1;
    this->m_boundingSphere->m_radius = radius;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ef90` | **CBRANCH** | `` | `(ram, 0x53efd4, 1), (unique, 0x10000017, 1)` | Conditional branch based on boolean condition |
| 1 | `0x53ef90` | **FLOAT_LESS** | `(unique, 0x10000017, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2 | `0x53ef94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x53ef94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53ef98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x53ef98` | **CBRANCH** | `` | `(ram, 0x53efd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53efb0` | **CALL** | `(unique, 0x100000bb, 8)` | `(ram, 0x319440, 8), (unique, 0x10000023, 8), (const, 0x14, 4), (const...` | Direct function call |
| 7 | `0x53efb0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53efb0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000001b, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53efb0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 10 | `0x53efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x53efb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x53efb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53efbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x53efbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x53efc0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53efc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53efc4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53efc4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53efc4` | **LOAD** | `(unique, 0x10000093, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 22 | `0x53efc4` | **LOAD** | `(unique, 0x10000097, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 23 | `0x53efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000093, 4)` | Store value to memory address |
| 24 | `0x53efc8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53efc8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53efc8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53efc8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000097, 4)` | Store value to memory address |
| 29 | `0x53efcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x53efcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53efd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x53efd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53efe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000097, 4) | ? | — | 201 | 206 | 5 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 64 | 207 | 143 |
| radius | (register, 0x5000, 4) | ? | — | 77 | 171 | 94 |
| this | (register, 0x4000, 8) | ? | — | 187 | 195 | 8 |
| center | (register, 0x4008, 8) | ? | — | 191 | 199 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| radius | float | 1 |
| this | FxSystemBP_c * | 1 |
| center | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 16

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53ef70 | — |
| block_1 | BlockNode | B1 | 0x53ef94 | — |
| block_2 | BlockNode | B2 | 0x53ef9c | — |
| block_3 | BlockNode | B3 | 0x53efd4 | — |
| stmt_0 | StmtNode | branch | 0x53ef90 | 0 |
| expr_1 | ExprNode | None (ram, 0x53efd4, 1), (unique, 0x10000017, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ef90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x53ef94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53ef94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ef98 | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x53ef98 | 5 |
| expr_11 | ExprNode | None (ram, 0x53efd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | call | 0x53efb0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bb, 8) (ram, 0x319440, 8), (unique, 0x10000023, 8), (const, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x53efb0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53efb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000001b, 8), (const, 0x100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53efb0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_20 | StmtNode | store | 0x53efb4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53efb4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | store | 0x53efb8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53efb8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x53efbc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53efbc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53efc0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53efc0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53efc0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53efc4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53efc4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x53efc4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000093, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_44 | StmtNode | load | 0x53efc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000097, 4) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53efc8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000093, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53efc8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53efc8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53efc8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53efc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x53efc8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000097, 4) | — | — |
| stmt_58 | StmtNode | load | 0x53efcc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53efcc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53efd0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53efd0 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | return | 0x53efe0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ef90 | if ((unique, 0x10000017, 1)) goto (ram, 0x53efd4, 1) |  | (ram, 0x53efd4, 1), (unique, 0x10000017, 1) | inferred |
| 1 | 0x53ef90 | (unique, 0x10000017, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x10000017, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53ef94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x53ef94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x53ef98 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x53ef98 | if ((unique, 0x31400, 1)) goto (ram, 0x53efd4, 1) |  | (ram, 0x53efd4, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x53efb0 | (unique, 0x100000bb, 8) = (ram, 0x319440, 8)((unique, 0x10000023, 8), (const, 0x14, 4), (const, 0x4, 4)) | (unique, 0x100000bb, 8) | (ram, 0x319440, 8), (unique, 0x10000023, 8), (const, 0x14, 4), (con... | inferred |
| 7 | 0x53efb0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 8 | 0x53efb0 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x100, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000001b, 8), (const, 0x100, 8) | inferred |
| 9 | 0x53efb0 | (register, 0x4000, 8) = cast((unique, 0x100000bb, 8)) | (register, 0x4000, 8) | (unique, 0x100000bb, 8) | inferred |
| 10 | 0x53efb4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x53efb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x53efb8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x53efb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x53efbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x53efbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x53efc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x53efc0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x53efc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53efc4 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x53efc4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000008b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 21 | 0x53efc4 | (unique, 0x10000093, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 22 | 0x53efc4 | (unique, 0x10000097, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000097, 4) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 23 | 0x53efc8 | *((unique, 0x100000a3, 8)) = (unique, 0x10000093, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x10000093, 4) | exact |
| 24 | 0x53efc8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x53efc8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 26 | 0x53efc8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53efc8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x4, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x4, 8) | inferred |
| 28 | 0x53efc8 | *((unique, 0x100000b3, 8)) = (unique, 0x10000097, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x10000097, 4) | exact |
| 29 | 0x53efcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x53efcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x53efd0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x53efd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 33 | 0x53efe0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ef70\n0x53ef90"]
    BB1["Block 1\n0x53ef94\n0x53ef98"]
    BB2["Block 2\n0x53ef9c\n0x53efd0"]
    BB3["Block 3\n0x53efd4\n0x53efe0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53ef70 | 0x53ef90 | 0 | 2 |
| 1 | 0x53ef94 | 0x53ef98 | 1 | 2 |
| 2 | 0x53ef9c | 0x53efd0 | 1 | 1 |
| 3 | 0x53efd4 | 0x53efe0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53ef70\n0x53ef93"]
    BB1["Block 1\n0x53ef94\n0x53ef9b"]
    BB2["Block 2\n0x53ef9c\n0x53efd3"]
    BB3["Block 3\n0x53efd4\n0x53efe3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53ef70 | 0x53ef93 | 9 |
| 1 | 0x53ef94 | 0x53ef9b | 2 |
| 2 | 0x53ef9c | 0x53efd3 | 14 |
| 3 | 0x53efd4 | 0x53efe3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | radius | float |
| parameter | this | FxSystemBP_c * |
| parameter | center | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBoundingSphere["SetBoundingSphere"]
    SetBoundingSphere_caller["SetBoundingSphere"]
    SetBoundingSphere_caller --> SetBoundingSphere
    GetMem_callee["GetMem"]
    SetBoundingSphere -->|"call"| GetMem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBoundingSphere` | `FxSystemBP_c` | `0x321710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x53efb0` | No | Yes | GetMem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c38` | — | — | DATA | No | Yes |
| `0x32171c` | FxSystemBP_c::SetBoundingSphere | FxSystemBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873e08` | — | — | INDIRECTION | No | Yes |
| `0x8bde28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystemBP_c::SetBoundingSphere | FxSystemBP_c | WRITE | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

