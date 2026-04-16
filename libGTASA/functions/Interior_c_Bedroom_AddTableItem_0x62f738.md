# Function: `Bedroom_AddTableItem`

> **Qualified Name:** `Interior_c::Bedroom_AddTableItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f738` |
| **Signature** | `void Bedroom_AddTableItem(Interior_c * this, int32 interior, int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x62f738` .. `0x62f7cb` |

## Function Metadata

**Comment:**

InteriorBedroom.cpp:282
DWARF DIE: b3f971
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Bedroom_AddTableItem(Interior_c * this, int32 interior, int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62f738
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Bedroom_AddTableItem(Interior_c * this, int32 interior, int32 subGroup, int32 wallId, int32 x, int32 y, int32 d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: Furniture_c * | Furniture_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorBedroom.cpp:282
   DWARF DIE: b3f971
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Bedroom_AddTableItem(Interior_c * this, int32 interior, int32
   subGroup, int32 wallId, int32 x, int32 y, int32 d) */

void __thiscall
Interior_c::Bedroom_AddTableItem
          (Interior_c *this,int32 interior,int32 subGroup,int32 wallId,int32 x,int32 y,int32 d)

{
  Furniture_c *pFurn;
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float xPos@[???]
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
  pFurn = FurnitureManager_c::GetFurniture
                    (&g_furnitureMan,interior,subGroup,-1,this->m_box->m_status);
  PlaceObject(this,'\x01',pFurn,fVar1 + 0.5,fVar3 + 0.5,0.5,(float)d * 90.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f748` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x62f754` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 2 | `0x62f758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x62f75c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 4 | `0x62f764` | **CBRANCH** | `` | `(ram, 0x62f770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62f768` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 6 | `0x62f76c` | **BRANCH** | `` | `(ram, 0x62f77c, 1)` | Unconditional jump to target address |
| 7 | `0x62f76c` | **COPY** | `(unique, 0x10000033, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 8 | `0x62f770` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 9 | `0x62f774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 10 | `0x62f778` | **CBRANCH** | `` | `(ram, 0x62f77c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62f778` | **COPY** | `(unique, 0x10000037, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 12 | `0x62f778` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 13 | `0x62f77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x62f77c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x62f77c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x1000003b...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x62f77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x62f788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x62f788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62f790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 4), (...` | Direct function call |
| 20 | `0x62f790` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62f79c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4030, 4)` | P-code operation |
| 22 | `0x62f7b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 23 | `0x62f7b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 24 | `0x62f7bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 25 | `0x62f7c8` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 26 | `0x62f7c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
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
| fVar2 | (register, 0x5120, 4) | ? | — | 42 | 374 | 332 |
| fVar1 | (register, 0x5100, 4) | ? | — | 104 | 342 | 238 |
| fVar1 | (register, 0x5100, 4) | ? | — | 54 | 342 | 288 |
| fVar1 | (register, 0x5100, 4) | ? | — | 27 | 342 | 315 |
| fVar3 | (unique, 0x10000033, 4) | ? | — | 347 | 372 | 25 |
| fVar3 | (unique, 0x10000037, 4) | ? | — | 347 | 373 | 26 |
| fVar3 | (unique, 0x1000003b, 4) | ? | — | 347 | 374 | 27 |
| fVar3 | (register, 0x5120, 4) | ? | — | 109 | 347 | 238 |
| interior | (register, 0x4008, 4) | ? | — | 72 | 72 | 0 |
| wallId | (register, 0x4018, 4) | ? | — | 23 | 23 | 0 |
| subGroup | (register, 0x4010, 4) | ? | — | 72 | 72 | 0 |
| y | (register, 0x4028, 4) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 131 | 370 | 239 |
| x | (register, 0x4020, 4) | ? | — | 27 | 27 | 0 |
| d | (register, 0x4030, 4) | ? | — | 80 | 80 | 0 |
| pFurn | (register, 0x4000, 8) | ? | — | 72 | 131 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| interior | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| subGroup | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| x | typedef int32 sdword | 1 |
| d | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5100, 4) | 0x62f77c | FLOAT_ADD@0x62f7b4 |
| fVar3 | (register, 0x5120, 4) | 0x62f77c | FLOAT_ADD@0x62f7b8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 30

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62f738 | — |
| block_1 | BlockNode | B1 | 0x62f770 | — |
| block_2 | BlockNode | B2 | 0x62f778 | — |
| block_3 | BlockNode | B3 | 0x62f768 | — |
| block_4 | BlockNode | B4 | 0x62f77c | — |
| stmt_0 | StmtNode | assignment | 0x62f748 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62f754 | 1 |
| expr_3 | ExprNode | (register, 0x5100, 4) (register, 0x4020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62f758 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62f75c | 3 |
| expr_7 | ExprNode | (register, 0x5120, 4) (register, 0x4028, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x62f764 | 4 |
| expr_9 | ExprNode | None (ram, 0x62f770, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62f768 | 5 |
| expr_11 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x62f76c | 6 |
| expr_13 | ExprNode | None (ram, 0x62f77c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x62f76c | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 4) (register, 0x5120, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62f770 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62f774 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62f778 | 10 |
| expr_21 | ExprNode | None (ram, 0x62f77c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62f778 | 11 |
| expr_23 | ExprNode | (unique, 0x10000037, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62f778 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 4) (register, 0x5120, 4) | — | — |
| stmt_26 | StmtNode | load | 0x62f77c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62f77c | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x62f77c | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (unique, 0x10000033, 4), (unique, 0x10000037, 4), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x62f77c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x62f788 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62f788 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_38 | StmtNode | call | 0x62f790 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x62f790 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62f79c | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x4030, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62f7b4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62f7b8 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62f7bc | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x42b40000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x62f7c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_52 | StmtNode | return | 0x62f7c8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62f748 | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 1 | 0x62f754 | (register, 0x5100, 4) = int2float((register, 0x4020, 4)) | (register, 0x5100, 4) | (register, 0x4020, 4) | inferred |
| 2 | 0x62f758 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 3 | 0x62f75c | (register, 0x5120, 4) = int2float((register, 0x4028, 4)) | (register, 0x5120, 4) | (register, 0x4028, 4) | inferred |
| 4 | 0x62f764 | if ((register, 0x108, 1)) goto (ram, 0x62f770, 1) |  | (ram, 0x62f770, 1), (register, 0x108, 1) | inferred |
| 5 | 0x62f768 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 6 | 0x62f76c | branch((ram, 0x62f77c, 1)) |  | (ram, 0x62f77c, 1) | inferred |
| 7 | 0x62f76c | (unique, 0x10000033, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000033, 4) | (register, 0x5120, 4) | inferred |
| 8 | 0x62f770 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x62f774 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 10 | 0x62f778 | if ((register, 0x108, 1)) goto (ram, 0x62f77c, 1) |  | (ram, 0x62f77c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x62f778 | (unique, 0x10000037, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000037, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x62f778 | (unique, 0x1000003b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000003b, 4) | (register, 0x5120, 4) | inferred |
| 13 | 0x62f77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x62f77c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 15 | 0x62f77c | (register, 0x5120, 4) = phi((unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x1000003b, 4)) | (register, 0x5120, 4) | (unique, 0x10000033, 4), (unique, 0x10000037, 4), (unique, 0x100000... | inferred |
| 16 | 0x62f77c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x62f788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x62f788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 19 | 0x62f790 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000001b, 8), (register, 0x4008, 4), (register, 0x4010, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000001b, 8), (register, 0x4008, 4),... | inferred |
| 20 | 0x62f790 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 21 | 0x62f79c | (register, 0x5080, 4) = int2float((register, 0x4030, 4)) | (register, 0x5080, 4) | (register, 0x4030, 4) | inferred |
| 22 | 0x62f7b4 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 23 | 0x62f7b8 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x62f7bc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x42b40000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42b40000, 4) | inferred |
| 25 | 0x62f7c8 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 26 | 0x62f7c8 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x62f738\n0x62f764"]
    BB1["Block 1\n0x62f770\n0x62f778"]
    BB2["Block 2\n0x62f778\n0x62f778"]
    BB3["Block 3\n0x62f768\n0x62f76c"]
    BB4["Block 4\n0x62f77c\n0x62f7c8"]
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
| 0 | 0x62f738 | 0x62f764 | 0 | 2 |
| 1 | 0x62f770 | 0x62f778 | 1 | 2 |
| 2 | 0x62f778 | 0x62f778 | 1 | 1 |
| 3 | 0x62f768 | 0x62f76c | 1 | 1 |
| 4 | 0x62f77c | 0x62f7c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62f738\n0x62f767"]
    BB1["Block 1\n0x62f768\n0x62f76f"]
    BB2["Block 2\n0x62f770\n0x62f77b"]
    BB3["Block 3\n0x62f77c\n0x62f7cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62f738 | 0x62f767 | 12 |
| 1 | 0x62f768 | 0x62f76f | 2 |
| 2 | 0x62f770 | 0x62f77b | 3 |
| 3 | 0x62f77c | 0x62f7cb | 20 |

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
| parameter | interior | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | subGroup | typedef int32 sdword |
| parameter | y | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | x | typedef int32 sdword |
| parameter | d | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Bedroom_AddTableItem["Bedroom_AddTableItem"]
    GetFurniture_callee["GetFurniture"]
    Bedroom_AddTableItem -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Bedroom_AddTableItem -->|"call"| PlaceObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62f790` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x62f7c8` | No | Yes | PlaceObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a6e0` | — | — | INDIRECTION | No | Yes |
| `0x8d8468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Interior_c::Bedroom_AddTableItem | Interior_c | WRITE | Yes | Yes |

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

