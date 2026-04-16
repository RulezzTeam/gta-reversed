# Function: `Lounge_AddSofaInfo`

> **Qualified Name:** `Interior_c::Lounge_AddSofaInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6335f8` |
| **Signature** | `void Lounge_AddSofaInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pSofaEntity)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x6335f8` .. `0x63377b` |

## Function Metadata

**Comment:**

InteriorLounge.cpp:466
DWARF DIE: b58edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Lounge_AddSofaInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pSofaEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6335f8
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Lounge_AddSofaInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pSofaEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorLounge.cpp:466
   DWARF DIE: b58edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Lounge_AddSofaInfo(Interior_c * this, int32 wallId, int32 pos,
   CEntity * pSofaEntity) */

void __thiscall
Interior_c::Lounge_AddSofaInfo(Interior_c *this,int32 wallId,int32 pos,CEntity *pSofaEntity)

{
  uint dir;
  float tileY;
  float fVar1;
  
                    /* Unresolved local var: float offset@[???]
                       Unresolved local var: int32 tileY@[???]
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 dir@[???] */
  if (3 < (uint)wallId) {
    return;
  }
  dir = wallId + 2U & 3;
  switch(wallId) {
  case 0:
                    /* Begin: lexical_block_0
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: float tileY@[???] */
    fVar1 = (float)pos + 0.5;
    tileY = (float)(int)(this->m_box->m_depth - 2);
    AddInteriorInfo(this,1,fVar1,tileY,dir,pSofaEntity);
    break;
  case 1:
                    /* Begin: lexical_block_1
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: float tileY@[???] */
    AddInteriorInfo(this,1,1.0,(float)pos + 0.5,dir,pSofaEntity);
    tileY = (float)pos + 0.5 + 1.0;
    fVar1 = 1.0;
    goto LAB_00633760;
  case 2:
                    /* Begin: lexical_block_3
                       Unresolved local var: float tileY@[???]
                       Unresolved local var: float tileX@[???] */
    fVar1 = (float)pos + 0.5;
    tileY = 1.0;
    AddInteriorInfo(this,1,fVar1,1.0,dir,pSofaEntity);
    break;
  case 3:
                    /* Begin: lexical_block_2
                       Unresolved local var: float tileY@[???]
                       Unresolved local var: float tileX@[???] */
    fVar1 = (float)(int)(this->m_box->m_width - 2);
    AddInteriorInfo(this,1,fVar1,(float)pos + 0.5,dir,pSofaEntity);
    tileY = (float)pos + 0.5 + 1.0;
    goto LAB_00633760;
  }
  fVar1 = fVar1 + 1.0;
LAB_00633760:
  AddInteriorInfo(this,1,fVar1,tileY,dir,pSofaEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633618` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x10000059, 4)` | Unsigned integer less-than (<) |
| 1 | `0x633618` | **CBRANCH** | `` | `(ram, 0x633680, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x633618` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x63362c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x633630` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 5 | `0x633638` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x63363c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x63363c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x633640` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 9 | `0x633648` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 10 | `0x63364c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x63364c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63365c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 13 | `0x63365c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x633660` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x10000061, 4)` | P-code operation |
| 15 | `0x633660` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 16 | `0x633670` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 17 | `0x63367c` | **BRANCH** | `` | `(ram, 0x633704, 1)` | Unconditional jump to target address |
| 18 | `0x633690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x633694` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 20 | `0x63369c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 21 | `0x6336bc` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 22 | `0x6336c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 23 | `0x6336cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 24 | `0x6336d0` | **BRANCH** | `` | `(ram, 0x633760, 1)` | Unconditional jump to target address |
| 25 | `0x6336d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 26 | `0x6336dc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 27 | `0x6336e0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 28 | `0x6336fc` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 29 | `0x633700` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 30 | `0x633704` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x633704` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x633710` | **BRANCH** | `` | `(ram, 0x633760, 1)` | Unconditional jump to target address |
| 33 | `0x633714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x633714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x633718` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 36 | `0x633720` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 37 | `0x633724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x633724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x633734` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 40 | `0x633734` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x633738` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x1000005d, 4)` | P-code operation |
| 42 | `0x633738` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 43 | `0x633748` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 44 | `0x633750` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 45 | `0x633760` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x633760` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x633778` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 48 | `0x633778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 181 | 771 | 590 |
| fVar1 | (register, 0x5000, 4) | ? | — | 215 | 771 | 556 |
| fVar1 | (register, 0x5000, 4) | ? | — | 771 | 772 | 1 |
| fVar1 | (register, 0x5100, 4) | ? | — | 127 | 771 | 644 |
| fVar1 | (register, 0x5100, 4) | ? | — | 215 | 806 | 591 |
| fVar1 | (register, 0x5100, 4) | ? | — | 193 | 806 | 613 |
| fVar1 | (register, 0x5100, 4) | ? | — | 281 | 806 | 525 |
| pos | (register, 0x4010, 4) | ? | — | 102 | 271 | 169 |
| tileY | (register, 0x5020, 4) | ? | — | 181 | 762 | 581 |
| tileY | (register, 0x5020, 4) | ? | — | 144 | 762 | 618 |
| tileY | (register, 0x5020, 4) | ? | — | 258 | 762 | 504 |
| tileY | (register, 0x5120, 4) | ? | — | 762 | 794 | 32 |
| tileY | (register, 0x5120, 4) | ? | — | 717 | 794 | 77 |
| tileY | (register, 0x5120, 4) | ? | — | 296 | 794 | 498 |
| dir | (unique, 0x24300, 4) | ? | — | 62 | 307 | 245 |
| wallId | (register, 0x4008, 4) | ? | — | 58 | 860 | 802 |
| pSofaEntity | (register, 0x4018, 8) | ? | — | 138 | 307 | 169 |
| this | (register, 0x4000, 8) | ? | — | 138 | 858 | 720 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| pSofaEntity | CEntity * | 1 |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x633760 | CALL@0x633778 |
| fVar1 | (register, 0x5100, 4) | 0x633704 | FLOAT_ADD@0x633700 |
| tileY | (register, 0x5020, 4) | 0x633760 | CALL@0x633778 |
| tileY | (register, 0x5120, 4) | 0x633704 | MULTIEQUAL@0x633760 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 55

## Decompiler AST

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6335f8 | — |
| block_1 | BlockNode | B1 | 0x633680 | — |
| block_2 | BlockNode | B2 | 0x63361c | — |
| block_3 | BlockNode | B3 | 0x633714 | — |
| block_4 | BlockNode | B4 | 0x6336d4 | — |
| block_5 | BlockNode | B5 | 0x633694 | — |
| block_6 | BlockNode | B6 | 0x63363c | — |
| block_7 | BlockNode | B7 | 0x633704 | — |
| block_8 | BlockNode | B8 | 0x633760 | — |
| stmt_0 | StmtNode | assignment | 0x633618 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 4), (unique, 0x10000059, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x633618 | 1 |
| expr_3 | ExprNode | None (ram, 0x633680, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x633618 | 2 |
| expr_5 | ExprNode | (unique, 0x10000059, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63362c | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x633630 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x633638 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x63363c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63363c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x633640 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x633648 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x63364c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63364c | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63365c | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63365c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x633660 | 14 |
| expr_29 | ExprNode | (register, 0x5120, 4) (unique, 0x10000061, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x633660 | 15 |
| expr_31 | ExprNode | (unique, 0x10000061, 4) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x633670 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | branch | 0x63367c | 17 |
| expr_35 | ExprNode | None (ram, 0x633704, 1) | — | — |
| stmt_36 | StmtNode | return | 0x633690 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x633694 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63369c | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6336bc | 21 |
| expr_43 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x3f... | — | — |
| stmt_44 | StmtNode | assignment | 0x6336c0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6336cc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6336d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x633760, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6336d4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6336dc | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6336e0 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x6336fc | 28 |
| expr_57 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x633700 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x633704 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x633704 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x633710 | 32 |
| expr_65 | ExprNode | None (ram, 0x633760, 1) | — | — |
| stmt_66 | StmtNode | load | 0x633714 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x633714 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x633718 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x633720 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_74 | StmtNode | load | 0x633724 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x633724 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x633734 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x633734 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x633738 | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (unique, 0x1000005d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x633738 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x78c00, 4) | — | — |
| stmt_86 | StmtNode | call | 0x633748 | 43 |
| expr_87 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x633750 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x633760 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x633760 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_94 | StmtNode | call | 0x633778 | 47 |
| expr_95 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_96 | StmtNode | return | 0x633778 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633618 | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x10000059, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x10000059, 4) | inferred |
| 1 | 0x633618 | if ((unique, 0x1d00, 1)) goto (ram, 0x633680, 1) |  | (ram, 0x633680, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x633618 | (unique, 0x10000059, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000059, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x63362c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 4 | 0x633630 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x633638 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x63363c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x63363c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x633640 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x633648 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x63364c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x63364c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 12 | 0x63365c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 13 | 0x63365c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x633660 | (register, 0x5120, 4) = int2float((unique, 0x10000061, 4)) | (register, 0x5120, 4) | (unique, 0x10000061, 4) | inferred |
| 15 | 0x633660 | (unique, 0x10000061, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000061, 4) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x633670 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5100, 4), (register, 0x5120, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 17 | 0x63367c | branch((ram, 0x633704, 1)) |  | (ram, 0x633704, 1) | inferred |
| 18 | 0x633690 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x633694 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 20 | 0x63369c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x6336bc | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x3f800000, 4), (register, 0x5100, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 22 | 0x6336c0 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 23 | 0x6336cc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 24 | 0x6336d0 | branch((ram, 0x633760, 1)) |  | (ram, 0x633760, 1) | inferred |
| 25 | 0x6336d4 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x6336dc | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x6336e0 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 28 | 0x6336fc | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5100, 4), (const, 0x3f800000, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 29 | 0x633700 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 30 | 0x633704 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 31 | 0x633704 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 32 | 0x633710 | branch((ram, 0x633760, 1)) |  | (ram, 0x633760, 1) | inferred |
| 33 | 0x633714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x633714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x633718 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 36 | 0x633720 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 37 | 0x633724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x633724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 39 | 0x633734 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 40 | 0x633734 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x633738 | (register, 0x5100, 4) = int2float((unique, 0x1000005d, 4)) | (register, 0x5100, 4) | (unique, 0x1000005d, 4) | inferred |
| 42 | 0x633738 | (unique, 0x1000005d, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000005d, 4) | (unique, 0x78c00, 4) | inferred |
| 43 | 0x633748 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5100, 4), (register, 0x5120, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 44 | 0x633750 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 45 | 0x633760 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x633760 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x633778 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 48 | 0x633778 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6335f8\n0x633618"]
    BB1["Block 1\n0x633680\n0x633690"]
    BB2["Block 2\n0x63361c\n0x633638"]
    BB3["Block 3\n0x633714\n0x63375c"]
    BB4["Block 4\n0x6336d4\n0x633700"]
    BB5["Block 5\n0x633694\n0x6336d0"]
    BB6["Block 6\n0x63363c\n0x63367c"]
    BB7["Block 7\n0x633704\n0x633710"]
    BB8["Block 8\n0x633760\n0x633778"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6335f8 | 0x633618 | 0 | 2 |
| 1 | 0x633680 | 0x633690 | 1 | 0 |
| 2 | 0x63361c | 0x633638 | 1 | 4 |
| 3 | 0x633714 | 0x63375c | 1 | 1 |
| 4 | 0x6336d4 | 0x633700 | 1 | 1 |
| 5 | 0x633694 | 0x6336d0 | 1 | 1 |
| 6 | 0x63363c | 0x63367c | 1 | 1 |
| 7 | 0x633704 | 0x633710 | 2 | 1 |
| 8 | 0x633760 | 0x633778 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6335f8\n0x63361b"]
    BB1["Block 1\n0x63361c\n0x633637"]
    BB2["Block 2\n0x633638\n0x63363b"]
    BB3["Block 3\n0x63363c\n0x63367f"]
    BB4["Block 4\n0x633680\n0x633693"]
    BB5["Block 5\n0x633694\n0x6336d3"]
    BB6["Block 6\n0x6336d4\n0x633703"]
    BB7["Block 7\n0x633704\n0x633713"]
    BB8["Block 8\n0x633714\n0x63375f"]
    BB9["Block 9\n0x633760\n0x63377b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6335f8 | 0x63361b | 9 |
| 1 | 0x63361c | 0x633637 | 7 |
| 2 | 0x633638 | 0x63363b | 1 |
| 3 | 0x63363c | 0x63367f | 17 |
| 4 | 0x633680 | 0x633693 | 5 |
| 5 | 0x633694 | 0x6336d3 | 16 |
| 6 | 0x6336d4 | 0x633703 | 12 |
| 7 | 0x633704 | 0x633713 | 4 |
| 8 | 0x633714 | 0x63375f | 19 |
| 9 | 0x633760 | 0x63377b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 4 | 0..3 | 6, 5, 4, 3 | out_edges=4 |
| indirect_branch | 2 | 0x633638 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | pSofaEntity | CEntity * |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Lounge_AddSofaInfo["Lounge_AddSofaInfo"]
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> Lounge_AddSofaInfo
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddSofaInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddSofaInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddSofaInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddSofaInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddSofaInfo -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633670` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6336bc` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6336fc` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633748` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633778` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7f0` | — | — | INDIRECTION | No | Yes |
| `0x8d8920` | — | — | DATA | No | Yes |
| `0x632b94` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Interior_c::Lounge_AddSofaInfo | Interior_c | WRITE | Yes | Yes |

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

