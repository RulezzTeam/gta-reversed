# Function: `SetRwObjectAlpha`

> **Qualified Name:** `CEntity::SetRwObjectAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ce054` |
| **Signature** | `void SetRwObjectAlpha(CEntity * this, int32 nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5ce054` .. `0x5ce0a3` |

## Function Metadata

**Comment:**

Entity.cpp:2065
DWARF DIE: 9b6c4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRwObjectAlpha(CEntity * this, int32 nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ce054
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void SetRwObjectAlpha(CEntity * this, int32 nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RpClump * | RpClump
 * TYPE: RpGeometry * | RpGeometry
 */

/* Entity.cpp:2065
   DWARF DIE: 9b6c4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRwObjectAlpha(CEntity * this, int32 nAlpha) */

void __thiscall CEntity::SetRwObjectAlpha(CEntity *this,int32 nAlpha)

{
  RwUInt8 RVar1;
  RpClump *clump;
  RpGeometry *geometry;
  
                    /* Unresolved local var: RwObject * pRwObject@[???] */
  clump = (RpClump *)this->m_pRwObject;
  if (clump != (RpClump *)0x0) {
    RVar1 = (clump->object).type;
    if (RVar1 == '\x02') {
      RpClumpForAllAtomics(clump,SetAtomicAlpha,(void *)(long)nAlpha);
      return;
    }
    if (RVar1 == '\x01') {
                    /* Begin: inline RpAtomic * SetAtomicAlpha(RpAtomic * pAtomic, void * data)
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint32 flags@[???] */
      geometry = (RpGeometry *)(clump->cameraList).link.next;
      geometry->flags = geometry->flags | 0x40;
      RpGeometryForAllMaterials(geometry,SetCompAlphaCB,(void *)(long)nAlpha);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ce054` | **LOAD** | `(unique, 0x1000006c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ce054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ce054` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 3 | `0x5ce058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5ce058` | **CBRANCH** | `` | `(ram, 0x5ce090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ce05c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 6 | `0x5ce05c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ce05c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ce060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x5ce064` | **CBRANCH** | `` | `(ram, 0x5ce094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5ce068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 11 | `0x5ce06c` | **CBRANCH** | `` | `(ram, 0x5ce090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5ce070` | **LOAD** | `(unique, 0x1000007c, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 13 | `0x5ce070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ce070` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ce070` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ce070` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 17 | `0x5ce074` | **INT_SEXT** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x5ce074` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 19 | `0x5ce080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5ce080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5ce084` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Bitwise OR |
| 22 | `0x5ce088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 23 | `0x5ce088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ce08c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 25 | `0x5ce08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x5ce08c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x5cef04, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5ce090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5ce094` | **INT_SEXT** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5ce094` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 30 | `0x5ce0a0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 31 | `0x5ce0a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x5ce0a0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x5ce0a4, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAlpha | (register, 0x4008, 4) | ? | — | 32 | 52 | 20 |
| this | (register, 0x4000, 8) | ? | — | 127 | 127 | 0 |
| RVar1 | (unique, 0x4a100, 1) | ? | — | 5 | 23 | 18 |
| clump | (register, 0x4000, 8) | ? | — | 2 | 135 | 133 |
| geometry | (register, 0x4000, 8) | ? | — | 48 | 137 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAlpha | typedef int32 sdword | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ce054 | — |
| block_1 | BlockNode | B1 | 0x5ce05c | — |
| block_2 | BlockNode | B2 | 0x5ce094 | — |
| block_3 | BlockNode | B3 | 0x5ce068 | — |
| block_4 | BlockNode | B4 | 0x5ce090 | — |
| block_5 | BlockNode | B5 | 0x5ce070 | — |
| stmt_0 | StmtNode | load | 0x5ce054 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ce054 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ce054 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ce058 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ce058 | 4 |
| expr_9 | ExprNode | None (ram, 0x5ce090, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5ce05c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ce05c | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ce05c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ce060 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5ce064 | 9 |
| expr_19 | ExprNode | None (ram, 0x5ce094, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ce068 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5ce06c | 11 |
| expr_23 | ExprNode | None (ram, 0x5ce090, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5ce070 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007c, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ce070 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ce070 | 14 |
| expr_29 | ExprNode | (unique, 0x10000044, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ce070 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ce070 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ce074 | 17 |
| expr_35 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ce074 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (unique, 0x10000084, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5ce080 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ce080 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ce084 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5ce088 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ce088 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | call | 0x5ce08c | 24 |
| expr_49 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000024, 8), (reg... | — | — |
| stmt_50 | StmtNode | return | 0x5ce08c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ce08c | 26 |
| expr_53 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x5cef04, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5ce090 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ce094 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ce094 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (unique, 0x10000074, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5ce0a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (reg... | — | — |
| stmt_62 | StmtNode | return | 0x5ce0a0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ce0a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x5ce0a4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ce054 | (unique, 0x1000006c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ce054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5ce054 | (register, 0x4000, 8) = cast((unique, 0x1000006c, 8)) | (register, 0x4000, 8) | (unique, 0x1000006c, 8) | inferred |
| 3 | 0x5ce058 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ce058 | if ((unique, 0x31600, 1)) goto (ram, 0x5ce090, 1) |  | (ram, 0x5ce090, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ce05c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 6 | 0x5ce05c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5ce05c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5ce060 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 9 | 0x5ce064 | if ((register, 0x108, 1)) goto (ram, 0x5ce094, 1) |  | (ram, 0x5ce094, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5ce068 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x5ce06c | if ((register, 0x108, 1)) goto (ram, 0x5ce090, 1) |  | (ram, 0x5ce090, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5ce070 | (unique, 0x1000007c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007c, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 13 | 0x5ce070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5ce070 | (unique, 0x10000044, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5ce070 | (unique, 0x10000064, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5ce070 | (register, 0x4000, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8) | inferred |
| 17 | 0x5ce074 | (unique, 0x10000084, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000084, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x5ce074 | (register, 0x4010, 8) = cast((unique, 0x10000084, 8)) | (register, 0x4010, 8) | (unique, 0x10000084, 8) | inferred |
| 19 | 0x5ce080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5ce080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5ce084 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 22 | 0x5ce088 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 23 | 0x5ce088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x5ce08c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000024, 8), (register, 0x4010, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000024, 8),... | inferred |
| 25 | 0x5ce08c | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x5ce08c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x5cef04, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x5cef04, 8) | inferred |
| 27 | 0x5ce090 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5ce094 | (unique, 0x10000074, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000074, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x5ce094 | (register, 0x4010, 8) = cast((unique, 0x10000074, 8)) | (register, 0x4010, 8) | (unique, 0x10000074, 8) | inferred |
| 30 | 0x5ce0a0 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 31 | 0x5ce0a0 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x5ce0a0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x5ce0a4, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x5ce0a4, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce054\n0x5ce058"]
    BB1["Block 1\n0x5ce05c\n0x5ce064"]
    BB2["Block 2\n0x5ce094\n0x5ce0a0"]
    BB3["Block 3\n0x5ce068\n0x5ce06c"]
    BB4["Block 4\n0x5ce090\n0x5ce090"]
    BB5["Block 5\n0x5ce070\n0x5ce08c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ce054 | 0x5ce058 | 0 | 2 |
| 1 | 0x5ce05c | 0x5ce064 | 1 | 2 |
| 2 | 0x5ce094 | 0x5ce0a0 | 1 | 0 |
| 3 | 0x5ce068 | 0x5ce06c | 1 | 2 |
| 4 | 0x5ce090 | 0x5ce090 | 2 | 0 |
| 5 | 0x5ce070 | 0x5ce08c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5ce054\n0x5ce05b"]
    BB1["Block 1\n0x5ce05c\n0x5ce067"]
    BB2["Block 2\n0x5ce068\n0x5ce06f"]
    BB3["Block 3\n0x5ce070\n0x5ce08f"]
    BB4["Block 4\n0x5ce090\n0x5ce093"]
    BB5["Block 5\n0x5ce094\n0x5ce0a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ce054 | 0x5ce05b | 2 |
| 1 | 0x5ce05c | 0x5ce067 | 3 |
| 2 | 0x5ce068 | 0x5ce06f | 2 |
| 3 | 0x5ce070 | 0x5ce08f | 8 |
| 4 | 0x5ce090 | 0x5ce093 | 1 |
| 5 | 0x5ce094 | 0x5ce0a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAlpha | typedef int32 sdword |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRwObjectAlpha["SetRwObjectAlpha"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetRwObjectAlpha -->|"call"| RpGeometryForAllMaterials_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetRwObjectAlpha -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x5ce08c` | No | Yes | RpGeometryForAllMaterials |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5ce0a0` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8783a0` | — | — | INDIRECTION | No | Yes |
| `0x8cef78` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
