# Function: `FurnishShop`

> **Qualified Name:** `Interior_c::FurnishShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635c44` |
| **Signature** | `void FurnishShop(Interior_c * this, int32 subType)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x635c44` .. `0x635d3f` |

## Function Metadata

**Comment:**

InteriorShop.cpp:47
DWARF DIE: b6db8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnishShop(Interior_c * this, int32 subType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635c44
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishShop(Interior_c * this, int32 subType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: Shop_PlaceFixedUnits @ 0x635d40 | Interior_c
 * CALLEE: Shop_FurnishEdges @ 0x635e2c | Interior_c
 * CALLEE: Shop_FurnishAisles @ 0x636314 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:47
   DWARF DIE: b6db8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnishShop(Interior_c * this, int32 subType) */

void __thiscall Interior_c::FurnishShop(Interior_c *this,int32 subType)

{
  char cVar1;
  
                    /* Unresolved local var: int32 wallSize2@[???]
                       Unresolved local var: int32 wallSize1@[???] */
  this->m_shopSubType = (int8)subType;
  cVar1 = this->m_box->m_door;
  if ((cVar1 < '\a') && ((int)((uint)this->m_box->m_width - (int)cVar1) < 6)) {
    return;
  }
  SetTilesStatus(this,0,0,1,1,2,'\0');
  SetTilesStatus(this,0,this->m_box->m_depth - 1,1,1,2,'\0');
  SetTilesStatus(this,this->m_box->m_width - 1,0,1,1,2,'\0');
  SetTilesStatus(this,this->m_box->m_width - 1,this->m_box->m_depth - 1,1,1,2,'\0');
  Shop_PlaceFixedUnits(this);
  Shop_FurnishEdges(this);
  Shop_FurnishAisles(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x635c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x635c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3 | `0x635c58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x635c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x838, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x635c5c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x635c5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x635c64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x7, 1)` | Signed integer less-than (<) |
| 8 | `0x635c64` | **CBRANCH** | `` | `(ram, 0x635c84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x635c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x635c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x635c6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 12 | `0x635c6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x635c6c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x635c74` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100000b5, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 15 | `0x635c74` | **CBRANCH** | `` | `(ram, 0x635c84, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x635c74` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 17 | `0x635c80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x635ca0` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 19 | `0x635ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x635ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x635cb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x635cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x635cc4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x635cc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x635cc8` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 26 | `0x635ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x635ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x635cdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x635cdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x635cec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x635cec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x635cf0` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 33 | `0x635cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x635cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x635d04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x635d04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x635d08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x635d08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x635d14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x635d14` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x635d18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x635d18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x635d1c` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 44 | `0x635d24` | **CALL** | `` | `(ram, 0x635d40, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x635d2c` | **CALL** | `` | `(ram, 0x635e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x635d3c` | **CALL** | `` | `(ram, 0x636314, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x635d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| subType | (register, 0x4008, 4) | ? | — | 171 | 171 | 0 |
| this | (register, 0x4000, 8) | ? | — | 78 | 399 | 321 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 23 | 337 | 314 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| subType | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 16

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635c44 | — |
| block_1 | BlockNode | B1 | 0x635c68 | — |
| block_2 | BlockNode | B2 | 0x635c84 | — |
| block_3 | BlockNode | B3 | 0x635c78 | — |
| stmt_0 | StmtNode | load | 0x635c54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x635c54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | store | 0x635c58 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x635c58 | 3 |
| expr_7 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x635c58 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x838, 8) | — | — |
| stmt_10 | StmtNode | load | 0x635c5c | 5 |
| expr_11 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x635c5c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x635c64 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x635c64 | 8 |
| expr_17 | ExprNode | None (ram, 0x635c84, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | load | 0x635c68 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x635c68 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x635c6c | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x635c6c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x635c6c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x635c74 | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (unique, 0x100000b5, 4), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x635c74 | 15 |
| expr_31 | ExprNode | None (ram, 0x635c84, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x635c74 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b5, 4) (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x635c80 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x635ca0 | 18 |
| expr_37 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_38 | StmtNode | load | 0x635ca4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x635ca4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | load | 0x635cb4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x635cb4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x635cc4 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x635cc4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | call | 0x635cc8 | 25 |
| expr_51 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x7... | — | — |
| stmt_52 | StmtNode | load | 0x635ccc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x635ccc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x635cdc | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x635cdc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x635cec | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x635cec | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | call | 0x635cf0 | 32 |
| expr_65 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_66 | StmtNode | load | 0x635cf4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x635cf4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x635d04 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x635d04 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | load | 0x635d08 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x635d08 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x635d14 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x635d14 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x635d18 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x635d18 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | call | 0x635d1c | 43 |
| expr_87 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_88 | StmtNode | call | 0x635d24 | 44 |
| expr_89 | ExprNode | None (ram, 0x635d40, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x635d2c | 45 |
| expr_91 | ExprNode | None (ram, 0x635e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x635d3c | 46 |
| expr_93 | ExprNode | None (ram, 0x636314, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x635d3c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x635c54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x635c58 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 3 | 0x635c58 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 4 | 0x635c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x838, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x838, 8) | inferred |
| 5 | 0x635c5c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x635c5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 7 | 0x635c64 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x7, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x7, 1) | inferred |
| 8 | 0x635c64 | if ((unique, 0x2800, 1)) goto (ram, 0x635c84, 1) |  | (ram, 0x635c84, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x635c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x635c68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 11 | 0x635c6c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 12 | 0x635c6c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x635c6c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x635c74 | (unique, 0x2200, 1) = int_sless((unique, 0x100000b5, 4), (const, 0x6, 4)) | (unique, 0x2200, 1) | (unique, 0x100000b5, 4), (const, 0x6, 4) | inferred |
| 15 | 0x635c74 | if ((unique, 0x2200, 1)) goto (ram, 0x635c84, 1) |  | (ram, 0x635c84, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x635c74 | (unique, 0x100000b5, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000b5, 4) | (unique, 0x79a00, 4) | inferred |
| 17 | 0x635c80 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x635ca0 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 19 | 0x635ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x635ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x635cb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x635cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 23 | 0x635cc4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 24 | 0x635cc4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x635cc8 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 26 | 0x635ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x635ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x635cdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x635cdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 30 | 0x635cec | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 31 | 0x635cec | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x635cf0 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 33 | 0x635cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x635cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 35 | 0x635d04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x635d04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 37 | 0x635d08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x635d08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 39 | 0x635d14 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 40 | 0x635d14 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x635d18 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 42 | 0x635d18 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x635d1c | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 44 | 0x635d24 | (ram, 0x635d40, 8)((register, 0x4000, 8)) |  | (ram, 0x635d40, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x635d2c | (ram, 0x635e2c, 8)((register, 0x4000, 8)) |  | (ram, 0x635e2c, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x635d3c | (ram, 0x636314, 8)((register, 0x4000, 8)) |  | (ram, 0x636314, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x635d3c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x635c44\n0x635c64"]
    BB1["Block 1\n0x635c68\n0x635c74"]
    BB2["Block 2\n0x635c84\n0x635d3c"]
    BB3["Block 3\n0x635c78\n0x635c80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635c44 | 0x635c64 | 0 | 2 |
| 1 | 0x635c68 | 0x635c74 | 1 | 2 |
| 2 | 0x635c84 | 0x635d3c | 2 | 0 |
| 3 | 0x635c78 | 0x635c80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x635c44\n0x635c67"]
    BB1["Block 1\n0x635c68\n0x635c77"]
    BB2["Block 2\n0x635c78\n0x635c83"]
    BB3["Block 3\n0x635c84\n0x635d3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635c44 | 0x635c67 | 9 |
| 1 | 0x635c68 | 0x635c77 | 4 |
| 2 | 0x635c78 | 0x635c83 | 3 |
| 3 | 0x635c84 | 0x635d3f | 47 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | subType | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x635d40, 8) |
| call_arg | callee: (ram, 0x635e2c, 8) |
| call_arg | callee: (ram, 0x636314, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnishShop["FurnishShop"]
    FurnishShop_caller["FurnishShop"]
    FurnishShop_caller --> FurnishShop
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishShop -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishShop -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishShop -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishShop -->|"call"| SetTilesStatus_callee
    Shop_PlaceFixedUnits_callee["Shop_PlaceFixedUnits"]
    FurnishShop -->|"call"| Shop_PlaceFixedUnits_callee
    Shop_FurnishEdges_callee["Shop_FurnishEdges"]
    FurnishShop -->|"call"| Shop_FurnishEdges_callee
    Shop_FurnishAisles_callee["Shop_FurnishAisles"]
    FurnishShop -->|"call"| Shop_FurnishAisles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishShop` | `Interior_c` | `0x324ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635ca0` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635cc8` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635cf0` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635d1c` | No | Yes | SetTilesStatus |
| `Shop_PlaceFixedUnits` | `Interior_c` | `0x635d40` | `0x635d24` | No | No |  |
| `Shop_FurnishEdges` | `Interior_c` | `0x635e2c` | `0x635d2c` | No | No |  |
| `Shop_FurnishAisles` | `Interior_c` | `0x636314` | `0x635d3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943800` | — | — | DATA | No | Yes |
| `0x324eac` | Interior_c::FurnishShop | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a900` | — | — | INDIRECTION | No | Yes |
| `0x8d8df0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::FurnishShop | Interior_c | WRITE | Yes | Yes |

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

