# Function: `Lounge_AddHifi`

> **Qualified Name:** `Interior_c::Lounge_AddHifi`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633824` |
| **Signature** | `void Lounge_AddHifi(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x633824` .. `0x6338bf` |

## Function Metadata

**Comment:**

InteriorLounge.cpp:403
DWARF DIE: b5916b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Lounge_AddHifi(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x633824
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Lounge_AddHifi(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorLounge.cpp:403
   DWARF DIE: b5916b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Lounge_AddHifi(Interior_c * this, int32 wallId, int32 x, int32 y,
   int32 d) */

void __thiscall Interior_c::Lounge_AddHifi(Interior_c *this,int32 wallId,int32 x,int32 y,int32 d)

{
  Furniture_c *pFurn;
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: int32 dir@[???]
                       Unresolved local var: float xPos@[???]
                       Unresolved local var: float yPos@[???]
                       Unresolved local var: Furniture_c * pFurnHifi@[???] */
  fVar1 = (float)x;
  fVar2 = (float)y;
  if ((wallId | 2U) == 2) {
    fVar1 = fVar1 + 0.5;
    fVar3 = fVar2;
  }
  else {
    fVar3 = fVar2 + 0.5;
    if ((wallId | 2U) != 3) {
      fVar3 = fVar2;
    }
  }
  pFurn = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,8,-1,this->m_box->m_status);
  PlaceObject(this,'\x01',pFurn,fVar1 + 0.5,fVar3 + 0.5,0.5,(float)(wallId & 3) * 90.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633834` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x63383c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 2 | `0x633840` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 3 | `0x633844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x633848` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 5 | `0x633850` | **CBRANCH** | `` | `(ram, 0x63385c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x633854` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 7 | `0x633858` | **BRANCH** | `` | `(ram, 0x633868, 1)` | Unconditional jump to target address |
| 8 | `0x633858` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 9 | `0x63385c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 10 | `0x633860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 11 | `0x633864` | **CBRANCH** | `` | `(ram, 0x633868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x633864` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 13 | `0x633864` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 14 | `0x633868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x633868` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x633868` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x1000003b...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x633868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x633878` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x633878` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x633884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 21 | `0x633884` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x633890` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 23 | `0x6338a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 24 | `0x6338ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 25 | `0x6338b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 26 | `0x6338bc` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 27 | `0x6338bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x4010, 4) | ? | — | 28 | 28 | 0 |
| wallId | (register, 0x4008, 4) | ? | — | 23 | 26 | 3 |
| d | (register, 0x4020, 4) | ? | — | — | — | — |
| y | (register, 0x4018, 4) | ? | — | 43 | 43 | 0 |
| fVar2 | (register, 0x5120, 4) | ? | — | 43 | 367 | 324 |
| fVar1 | (register, 0x5100, 4) | ? | — | 107 | 335 | 228 |
| fVar1 | (register, 0x5100, 4) | ? | — | 55 | 335 | 280 |
| fVar1 | (register, 0x5100, 4) | ? | — | 28 | 335 | 307 |
| fVar3 | (unique, 0x10000033, 4) | ? | — | 340 | 365 | 25 |
| fVar3 | (unique, 0x10000037, 4) | ? | — | 340 | 366 | 26 |
| fVar3 | (unique, 0x1000003b, 4) | ? | — | 340 | 367 | 27 |
| fVar3 | (register, 0x5120, 4) | ? | — | 112 | 340 | 228 |
| pFurn | (register, 0x4000, 8) | ? | — | 75 | 134 | 59 |
| this | (register, 0x4000, 8) | ? | — | 134 | 363 | 229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| d | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5100, 4) | 0x633868 | FLOAT_ADD@0x6338a8 |
| fVar3 | (register, 0x5120, 4) | 0x633868 | FLOAT_ADD@0x6338ac |

### SSA Def-Use Graph

Nodes: 14 | Edges: 28

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x633824 | — |
| block_1 | BlockNode | B1 | 0x63385c | — |
| block_2 | BlockNode | B2 | 0x633864 | — |
| block_3 | BlockNode | B3 | 0x633854 | — |
| block_4 | BlockNode | B4 | 0x633868 | — |
| stmt_0 | StmtNode | assignment | 0x633834 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63383c | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x633840 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x633844 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x633848 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x633850 | 5 |
| expr_11 | ExprNode | None (ram, 0x63385c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x633854 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x633858 | 7 |
| expr_15 | ExprNode | None (ram, 0x633868, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x633858 | 8 |
| expr_17 | ExprNode | (unique, 0x10000033, 4) (register, 0x5120, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63385c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x633860 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x633864 | 11 |
| expr_23 | ExprNode | None (ram, 0x633868, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x633864 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x633864 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | load | 0x633868 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x633868 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_32 | StmtNode | assignment | 0x633868 | 16 |
| expr_33 | ExprNode | (register, 0x5120, 4) (unique, 0x10000033, 4), (unique, 0x10000037, 4), (uniq... | — | — |
| stmt_34 | StmtNode | assignment | 0x633868 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x633878 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x633878 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_40 | StmtNode | call | 0x633884 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x633884 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x633890 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6338a8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6338ac | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6338b0 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x42b40000, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6338bc | 26 |
| expr_53 | ExprNode | None (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_54 | StmtNode | return | 0x6338bc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633834 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 1 | 0x63383c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 2 | 0x633840 | (register, 0x5100, 4) = int2float((register, 0x4010, 4)) | (register, 0x5100, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x633844 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x633848 | (register, 0x5120, 4) = int2float((register, 0x4018, 4)) | (register, 0x5120, 4) | (register, 0x4018, 4) | inferred |
| 5 | 0x633850 | if ((register, 0x108, 1)) goto (ram, 0x63385c, 1) |  | (ram, 0x63385c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x633854 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 7 | 0x633858 | branch((ram, 0x633868, 1)) |  | (ram, 0x633868, 1) | inferred |
| 8 | 0x633858 | (unique, 0x10000033, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000033, 4) | (register, 0x5120, 4) | inferred |
| 9 | 0x63385c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x633860 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x633864 | if ((register, 0x108, 1)) goto (ram, 0x633868, 1) |  | (ram, 0x633868, 1), (register, 0x108, 1) | inferred |
| 12 | 0x633864 | (unique, 0x10000037, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000037, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x633864 | (unique, 0x1000003b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000003b, 4) | (register, 0x5120, 4) | inferred |
| 14 | 0x633868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x633868 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x633868 | (register, 0x5120, 4) = phi((unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x1000003b, 4)) | (register, 0x5120, 4) | (unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x100000... | inferred |
| 17 | 0x633868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x633878 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x633878 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 20 | 0x633884 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000001b, 8), (const, 0x2, 4), (const, 0x8, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (const, 0x2, 4), (cons... | inferred |
| 21 | 0x633884 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 22 | 0x633890 | (register, 0x5080, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5080, 4) | (unique, 0x24300, 4) | inferred |
| 23 | 0x6338a8 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x6338ac | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x6338b0 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42b40000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42b40000, 4) | inferred |
| 26 | 0x6338bc | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 27 | 0x6338bc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x633824\n0x633850"]
    BB1["Block 1\n0x63385c\n0x633864"]
    BB2["Block 2\n0x633864\n0x633864"]
    BB3["Block 3\n0x633854\n0x633858"]
    BB4["Block 4\n0x633868\n0x6338bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633824 | 0x633850 | 0 | 2 |
| 1 | 0x63385c | 0x633864 | 1 | 2 |
| 2 | 0x633864 | 0x633864 | 1 | 1 |
| 3 | 0x633854 | 0x633858 | 1 | 1 |
| 4 | 0x633868 | 0x6338bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x633824\n0x633853"]
    BB1["Block 1\n0x633854\n0x63385b"]
    BB2["Block 2\n0x63385c\n0x633867"]
    BB3["Block 3\n0x633868\n0x6338bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x633824 | 0x633853 | 12 |
| 1 | 0x633854 | 0x63385b | 2 |
| 2 | 0x63385c | 0x633867 | 3 |
| 3 | 0x633868 | 0x6338bf | 22 |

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
| parameter | x | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | d | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Lounge_AddHifi["Lounge_AddHifi"]
    GetFurniture_callee["GetFurniture"]
    Lounge_AddHifi -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Lounge_AddHifi -->|"call"| PlaceObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x633884` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x6338bc` | No | Yes | PlaceObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a800` | — | — | INDIRECTION | No | Yes |
| `0x8d8960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Interior_c::Lounge_AddHifi | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

