# Function: `Render`

> **Qualified Name:** `CHandObject::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b7a8` |
| **Signature** | `void Render(CHandObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHandObject` |
| **Class** | `CHandObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x63b7a8` .. `0x63b803` |

## Function Metadata

**Comment:**

HandObject.cpp:143
DWARF DIE: b9b3e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CHandObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63b7a8
 * Qualified namespace: CHandObject
 * Class / struct (namespace): CHandObject
 * Signature: void Render(CHandObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: Render @ 0x322cc0 | CObject
 * TYPE: CHandObject * | CHandObject
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* HandObject.cpp:143
   DWARF DIE: b9b3e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CHandObject * this) */

void __thiscall CHandObject::Render(CHandObject *this)

{
  RpAtomic *pRVar1;
  
                    /* Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RpMaterial * pMaterial@[???] */
  if (CMirrors::TypeOfMirror == 3) {
    return;
  }
  pRVar1 = GetFirstAtomic((RpClump *)(this->super_CObject).super_CPhysical.super_CEntity.m_pRwObject
                         );
  RpMaterialSetTexture(*(pRVar1->geometry->matList).materials,this->m_pTexture);
  CObject::Render(&this->super_CObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63b7c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x63b7c8` | **CBRANCH** | `` | `(ram, 0x63b7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x63b7d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x63b7d4` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 4 | `0x63b7d8` | **LOAD** | `(unique, 0x10000078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x63b7d8` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63b7d8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63b7d8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63b7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63b7d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 10 | `0x63b7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x63b7dc` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x63b7e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x63b7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63b7e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x63b7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63b7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 17 | `0x63b7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63b7e8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63b7ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x63b7f0` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x63b7f0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63b800` | **CALL** | `` | `(ram, 0x322cc0, 8), (unique, 0x10000080, 8)` | Direct function call |
| 23 | `0x63b800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x63b800` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x63b800` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 26 | `0x63b800` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 132 | 144 | 12 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 49 | 134 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHandObject * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63b7a8 | — |
| block_1 | BlockNode | B1 | 0x63b7d8 | — |
| block_2 | BlockNode | B2 | 0x63b7cc | — |
| stmt_0 | StmtNode | assignment | 0x63b7c4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x63b7c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x63b7d8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x63b7d4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63b7d4 | 3 |
| expr_7 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_8 | StmtNode | load | 0x63b7d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63b7d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63b7d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63b7d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63b7d8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63b7d8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000078, 8) | — | — |
| stmt_20 | StmtNode | call | 0x63b7dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63b7dc | 11 |
| expr_23 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | load | 0x63b7e0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63b7e0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x63b7e4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63b7e4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_32 | StmtNode | load | 0x63b7e8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63b7e8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63b7e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x63b7ec | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | call | 0x63b7f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63b7f0 | 21 |
| expr_43 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | call | 0x63b800 | 22 |
| expr_45 | ExprNode | None (ram, 0x322cc0, 8), (unique, 0x10000080, 8) | — | — |
| stmt_46 | StmtNode | return | 0x63b800 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63b800 | 24 |
| expr_49 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63b800 | 25 |
| expr_51 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63b800 | 26 |
| expr_53 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63b7c4 | (register, 0x108, 1) = int_equal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 1 | 0x63b7c8 | if ((register, 0x108, 1)) goto (ram, 0x63b7d8, 1) |  | (ram, 0x63b7d8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x63b7d4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x63b7d4 | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 4 | 0x63b7d8 | (unique, 0x10000078, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x63b7d8 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x63b7d8 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 7 | 0x63b7d8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63b7d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8), (const, 0x20, 8) | inferred |
| 9 | 0x63b7d8 | (register, 0x4000, 8) = cast((unique, 0x10000078, 8)) | (register, 0x4000, 8) | (unique, 0x10000078, 8) | inferred |
| 10 | 0x63b7dc | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x63b7dc | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x31, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x31, 4) | inferred |
| 12 | 0x63b7e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x63b7e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x63b7e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x63b7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 16 | 0x63b7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 17 | 0x63b7e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 18 | 0x63b7e8 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63b7ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x63b7f0 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x63b7f0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x3b, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x63b800 | (ram, 0x322cc0, 8)((unique, 0x10000080, 8)) |  | (ram, 0x322cc0, 8), (unique, 0x10000080, 8) | inferred |
| 23 | 0x63b800 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x63b800 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x46, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x46, 4) | inferred |
| 25 | 0x63b800 | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 26 | 0x63b800 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63b7a8\n0x63b7c8"]
    BB1["Block 1\n0x63b7d8\n0x63b800"]
    BB2["Block 2\n0x63b7cc\n0x63b7d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b7a8 | 0x63b7c8 | 0 | 2 |
| 1 | 0x63b7d8 | 0x63b800 | 1 | 0 |
| 2 | 0x63b7cc | 0x63b7d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x63b7a8\n0x63b7cb"]
    BB1["Block 1\n0x63b7cc\n0x63b7d7"]
    BB2["Block 2\n0x63b7d8\n0x63b803"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63b7a8 | 0x63b7cb | 9 |
| 1 | 0x63b7cc | 0x63b7d7 | 3 |
| 2 | 0x63b7d8 | 0x63b803 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHandObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x322cc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    GetFirstAtomic_callee["GetFirstAtomic"]
    Render -->|"call"| GetFirstAtomic_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    Render -->|"call"| RpMaterialSetTexture_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x63b7dc` | No | Yes | GetFirstAtomic |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x63b7f0` | No | Yes | RpMaterialSetTexture |
| `Render` | `CObject` | `0x322cc0` | `0x63b800` | No | Yes | Render |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87acf8` | — | — | INDIRECTION | No | Yes |
| `0x8d9e30` | — | — | DATA | No | Yes |
| `0x930378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHandObject::Render | CHandObject | WRITE | Yes | Yes |

## Class Context: `CHandObject`

```mermaid
classDiagram
    class CHandObject {
        CObject super_CObject
        CPed * m_pOwner
        int32 m_boneIndex
        undefined ?
        undefined ?
        CHandObject()
        CHandObject()
        virtual ProcessControl()
        virtual PreRender()
        virtual Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9302d0`
