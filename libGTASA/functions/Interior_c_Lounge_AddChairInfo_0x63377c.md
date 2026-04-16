# Function: `Lounge_AddChairInfo`

> **Qualified Name:** `Interior_c::Lounge_AddChairInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63377c` |
| **Signature** | `void Lounge_AddChairInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pChairEntity)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x63377c` .. `0x633823` |

## Function Metadata

**Comment:**

InteriorLounge.cpp:428
DWARF DIE: b59025
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Lounge_AddChairInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pChairEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63377c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Lounge_AddChairInfo(Interior_c * this, int32 wallId, int32 pos, CEntity * pChairEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorLounge.cpp:428
   DWARF DIE: b59025
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Lounge_AddChairInfo(Interior_c * this, int32 wallId, int32 pos,
   CEntity * pChairEntity) */

void __thiscall
Interior_c::Lounge_AddChairInfo(Interior_c *this,int32 wallId,int32 pos,CEntity *pChairEntity)

{
  uint dir;
  
                    /* Unresolved local var: float offset@[???]
                       Unresolved local var: int32 tileY@[???]
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 dir@[???] */
  if ((uint)wallId < 4) {
    dir = wallId + 2U & 3;
    switch(wallId) {
    case 0:
                    /* Begin: lexical_block_0
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: float tileY@[???] */
      AddInteriorInfo(this,1,(float)pos + 0.5,(float)(int)(this->m_box->m_depth - 2),dir,
                      pChairEntity);
      return;
    case 1:
                    /* Begin: lexical_block_1
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: float tileY@[???] */
      AddInteriorInfo(this,1,1.0,(float)pos + 0.5,dir,pChairEntity);
      return;
    case 2:
                    /* Begin: lexical_block_3
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: float tileY@[???] */
      AddInteriorInfo(this,1,(float)pos + 0.5,1.0,dir,pChairEntity);
      return;
    case 3:
                    /* Begin: lexical_block_2
                       Unresolved local var: float tileY@[???]
                       Unresolved local var: float tileX@[???] */
      AddInteriorInfo(this,1,(float)(int)(this->m_box->m_width - 2),(float)pos + 0.5,dir,
                      pChairEntity);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633784` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000051, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x633784` | **CBRANCH** | `` | `(ram, 0x6337cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x633784` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x633798` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer addition |
| 4 | `0x63379c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 5 | `0x6337a4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x6337a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6337a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6337ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 9 | `0x6337b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 10 | `0x6337b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x6337b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6337c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 13 | `0x6337c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6337c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000059, 4)` | P-code operation |
| 15 | `0x6337c4` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 16 | `0x6337c8` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 17 | `0x6337c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6337cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x6337d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 20 | `0x6337dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 21 | `0x6337e4` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 22 | `0x6337e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x6337e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 24 | `0x6337f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 25 | `0x6337fc` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 26 | `0x6337fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x633800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x633800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x633804` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 30 | `0x63380c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 31 | `0x633810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x633810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x633818` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 34 | `0x633818` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x63381c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000055, 4)` | P-code operation |
| 36 | `0x63381c` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 37 | `0x633820` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 38 | `0x633820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 77 | 349 | 272 |
| wallId | (register, 0x4008, 4) | ? | — | 32 | 351 | 319 |
| dir | (unique, 0x24300, 4) | ? | — | 36 | 153 | 117 |
| pChairEntity | (register, 0x4018, 8) | ? | — | 77 | 153 | 76 |
| pos | (register, 0x4010, 4) | ? | — | 51 | 127 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| wallId | typedef int32 sdword | 1 |
| pChairEntity | CEntity * | 1 |
| pos | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 22

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63377c | — |
| block_1 | BlockNode | B1 | 0x6337cc | — |
| block_2 | BlockNode | B2 | 0x633788 | — |
| block_3 | BlockNode | B3 | 0x633800 | — |
| block_4 | BlockNode | B4 | 0x6337e8 | — |
| block_5 | BlockNode | B5 | 0x6337d0 | — |
| block_6 | BlockNode | B6 | 0x6337a8 | — |
| stmt_0 | StmtNode | assignment | 0x633784 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000051, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x633784 | 1 |
| expr_3 | ExprNode | None (ram, 0x6337cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x633784 | 2 |
| expr_5 | ExprNode | (unique, 0x10000051, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x633798 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x63379c | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6337a4 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6337a8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6337a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6337ac | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6337b4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x6337b8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6337b8 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6337c0 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6337c0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6337c4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x10000059, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6337c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000059, 4) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6337c8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_34 | StmtNode | return | 0x6337c8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6337cc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6337d0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6337dc | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6337e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x3f... | — | — |
| stmt_44 | StmtNode | return | 0x6337e4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6337e8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6337f4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6337fc | 25 |
| expr_51 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_52 | StmtNode | return | 0x6337fc | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x633800 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x633800 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x633804 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63380c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x633810 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x633810 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x633818 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x633818 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x63381c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x10000055, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63381c | 36 |
| expr_73 | ExprNode | (unique, 0x10000055, 4) (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | call | 0x633820 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (register, 0... | — | — |
| stmt_76 | StmtNode | return | 0x633820 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633784 | (unique, 0x1d00, 1) = int_less((unique, 0x10000051, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000051, 4), (const, 0x4, 4) | inferred |
| 1 | 0x633784 | if ((unique, 0x1d00, 1)) goto (ram, 0x6337cc, 1) |  | (ram, 0x6337cc, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x633784 | (unique, 0x10000051, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000051, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x633798 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | exact |
| 4 | 0x63379c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 5 | 0x6337a4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x6337a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6337a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6337ac | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x6337b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x6337b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x6337b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 12 | 0x6337c0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 13 | 0x6337c0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x6337c4 | (register, 0x5020, 4) = int2float((unique, 0x10000059, 4)) | (register, 0x5020, 4) | (unique, 0x10000059, 4) | inferred |
| 15 | 0x6337c4 | (unique, 0x10000059, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000059, 4) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x6337c8 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 17 | 0x6337c8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6337cc | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x6337d0 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 20 | 0x6337dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x6337e4 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 22 | 0x6337e4 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x6337e8 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 24 | 0x6337f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x6337fc | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5000, 4), (const, 0x3f800000, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 26 | 0x6337fc | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x633800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x633800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x633804 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 30 | 0x63380c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x633810 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x633810 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 33 | 0x633818 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 34 | 0x633818 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 35 | 0x63381c | (register, 0x5000, 4) = int2float((unique, 0x10000055, 4)) | (register, 0x5000, 4) | (unique, 0x10000055, 4) | inferred |
| 36 | 0x63381c | (unique, 0x10000055, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000055, 4) | (unique, 0x78c00, 4) | inferred |
| 37 | 0x633820 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (register, 0x4018, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 38 | 0x633820 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x63377c\n0x633784"]
    BB1["Block 1\n0x6337cc\n0x6337cc"]
    BB2["Block 2\n0x633788\n0x6337a4"]
    BB3["Block 3\n0x633800\n0x633820"]
    BB4["Block 4\n0x6337e8\n0x6337fc"]
    BB5["Block 5\n0x6337d0\n0x6337e4"]
    BB6["Block 6\n0x6337a8\n0x6337c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63377c | 0x633784 | 0 | 2 |
| 1 | 0x6337cc | 0x6337cc | 1 | 0 |
| 2 | 0x633788 | 0x6337a4 | 1 | 4 |
| 3 | 0x633800 | 0x633820 | 1 | 0 |
| 4 | 0x6337e8 | 0x6337fc | 1 | 0 |
| 5 | 0x6337d0 | 0x6337e4 | 1 | 0 |
| 6 | 0x6337a8 | 0x6337c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x63377c\n0x633787"]
    BB1["Block 1\n0x633788\n0x6337a3"]
    BB2["Block 2\n0x6337a4\n0x6337a7"]
    BB3["Block 3\n0x6337a8\n0x6337cb"]
    BB4["Block 4\n0x6337cc\n0x6337cf"]
    BB5["Block 5\n0x6337d0\n0x6337e7"]
    BB6["Block 6\n0x6337e8\n0x6337ff"]
    BB7["Block 7\n0x633800\n0x633823"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63377c | 0x633787 | 3 |
| 1 | 0x633788 | 0x6337a3 | 7 |
| 2 | 0x6337a4 | 0x6337a7 | 1 |
| 3 | 0x6337a8 | 0x6337cb | 9 |
| 4 | 0x6337cc | 0x6337cf | 1 |
| 5 | 0x6337d0 | 0x6337e7 | 6 |
| 6 | 0x6337e8 | 0x6337ff | 6 |
| 7 | 0x633800 | 0x633823 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 4 | 0..3 | 6, 5, 4, 3 | out_edges=4 |
| indirect_branch | 2 | 0x6337a4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | wallId | typedef int32 sdword |
| parameter | pChairEntity | CEntity * |
| parameter | pos | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Lounge_AddChairInfo["Lounge_AddChairInfo"]
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> Lounge_AddChairInfo
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddChairInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddChairInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddChairInfo -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddChairInfo -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6337c8` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6337e4` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6337fc` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633820` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7f8` | — | — | INDIRECTION | No | Yes |
| `0x8d8948` | — | — | DATA | No | Yes |
| `0x632c50` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632cac` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632d0c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

