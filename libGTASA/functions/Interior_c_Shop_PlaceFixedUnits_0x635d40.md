# Function: `Shop_PlaceFixedUnits`

> **Qualified Name:** `Interior_c::Shop_PlaceFixedUnits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635d40` |
| **Signature** | `void Shop_PlaceFixedUnits(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x635d40` .. `0x635e2b` |

## Function Metadata

**Comment:**

InteriorShop.cpp:238
DWARF DIE: b6dda1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shop_PlaceFixedUnits(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635d40
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Shop_PlaceFixedUnits(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Shop_PlaceCounter @ 0x63698c | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * TYPE: char | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:238
   DWARF DIE: b6dda1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shop_PlaceFixedUnits(Interior_c * this) */

void __thiscall Interior_c::Shop_PlaceFixedUnits(Interior_c *this)

{
  char cVar1;
  int iVar2;
  int32 iVar3;
  bool onLeft;
  float tileX;
  
                    /* Unresolved local var: int32 shopKeeperX@[???]
                       Unresolved local var: int32 spaceL@[???]
                       Unresolved local var: int32 spaceR@[???] */
  iVar2 = (int)this->m_box->m_door;
  if (iVar2 == -1) {
    return;
  }
  SetTilesStatus(this,iVar2 + -1,0,2,1,7,'\0');
  cVar1 = this->m_box->m_door;
  iVar2 = (uint)this->m_box->m_width - (int)cVar1;
  if ((cVar1 < '\b') || (iVar2 < 8)) {
    onLeft = iVar2 < 8;
    if ((cVar1 < 8) && (tileX = 0.0, iVar2 < 8)) goto LAB_00635de8;
  }
  else {
                    /* Begin: inline bool GetRandomTrueFalse(void) */
    iVar2 = rand();
    onLeft = (bool)((byte)iVar2 & 1);
  }
  iVar3 = Shop_PlaceCounter(this,onLeft);
  tileX = (float)iVar3;
LAB_00635de8:
  AddInteriorInfo(this,9,tileX,2.0,0,(CEntity *)0x0);
  AddInteriorInfo(this,10,tileX,0.0,2,(CEntity *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x635d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x635d58` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x635d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x635d5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x635d5c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x635d60` | **CBRANCH** | `` | `(ram, 0x635dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x635d64` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x635d80` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 9 | `0x635d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x635d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x635d88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x635d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x635d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x635d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x635d94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 16 | `0x635d94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x635d94` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x635d98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x8, 1)` | Signed integer less-than (<) |
| 19 | `0x635d98` | **CBRANCH** | `` | `(ram, 0x635dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x635da0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 21 | `0x635da0` | **CBRANCH** | `` | `(ram, 0x635dcc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x635da4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 23 | `0x635da8` | **INT_AND** | `(unique, 0x10000081, 1)` | `(unique, 0x10000055, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x635da8` | **SUBPIECE** | `(unique, 0x10000055, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x635da8` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000081, 1)` | Type cast without changing bit representation |
| 26 | `0x635dac` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x24300, 1), (unique, 0x5600, 1), (unique, 0x5600, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x635db0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63698c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 28 | `0x635db4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 29 | `0x635db8` | **BRANCH** | `` | `(ram, 0x635de8, 1)` | Unconditional jump to target address |
| 30 | `0x635dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x635dd0` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 32 | `0x635dd8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 33 | `0x635dd8` | **CBRANCH** | `` | `(ram, 0x635dac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x635de0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x635de4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 36 | `0x635de4` | **CBRANCH** | `` | `(ram, 0x635dac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x635de8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x635e00` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x9, 4), (register...` | Direct function call |
| 39 | `0x635e28` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0xa, 4), (register...` | Direct function call |
| 40 | `0x635e28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 51 | 409 | 358 |
| iVar3 | (register, 0x4000, 4) | ? | — | 88 | 89 | 1 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 66 | 181 | 115 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 550 | 467 |
| iVar2 | (register, 0x4040, 4) | ? | — | 28 | 387 | 359 |
| this | (register, 0x4000, 8) | ? | — | 47 | 585 | 538 |
| tileX | (register, 0x5100, 4) | ? | — | 109 | 548 | 439 |
| tileX | (register, 0x5100, 4) | ? | — | 89 | 548 | 459 |
| tileX | (register, 0x5100, 4) | ? | — | 490 | 548 | 58 |
| onLeft | (unique, 0x5600, 1) | ? | — | 149 | 536 | 387 |
| onLeft | (unique, 0x24300, 1) | ? | — | 536 | 588 | 52 |
| onLeft | (register, 0x4008, 1) | ? | — | 88 | 536 | 448 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tileX | (register, 0x5100, 4) | 0x635de8 | CALL@0x635e00, CALL@0x635e28 |
| onLeft | (register, 0x4008, 1) | 0x635dac | CALL@0x635db0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635d40 | — |
| block_1 | BlockNode | B1 | 0x635dbc | — |
| block_2 | BlockNode | B2 | 0x635d64 | — |
| block_3 | BlockNode | B3 | 0x635d9c | — |
| block_4 | BlockNode | B4 | 0x635dcc | — |
| block_5 | BlockNode | B5 | 0x635ddc | — |
| block_6 | BlockNode | B6 | 0x635da4 | — |
| block_7 | BlockNode | B7 | 0x635dac | — |
| block_8 | BlockNode | B8 | 0x635de8 | — |
| stmt_0 | StmtNode | load | 0x635d54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x635d54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x635d58 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x635d58 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x635d5c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x635d5c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x635d60 | 6 |
| expr_13 | ExprNode | None (ram, 0x635dbc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x635d64 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | call | 0x635d80 | 8 |
| expr_17 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_18 | StmtNode | load | 0x635d84 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x635d84 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | load | 0x635d88 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x635d88 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_26 | StmtNode | load | 0x635d8c | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x635d8c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x635d94 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x635d94 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x635d94 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x635d98 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x4ab00, 1), (const, 0x8, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x635d98 | 19 |
| expr_39 | ExprNode | None (ram, 0x635dcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x635da0 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x635da0 | 21 |
| expr_43 | ExprNode | None (ram, 0x635dcc, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | call | 0x635da4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x635da8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 1) (unique, 0x10000055, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x635da8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000055, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x635da8 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000081, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x635dac | 26 |
| expr_53 | ExprNode | (register, 0x4008, 1) (unique, 0x24300, 1), (unique, 0x5600, 1), (unique, 0x5... | — | — |
| stmt_54 | StmtNode | call | 0x635db0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x63698c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x635db4 | 28 |
| expr_57 | ExprNode | (register, 0x5100, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x635db8 | 29 |
| expr_59 | ExprNode | None (ram, 0x635de8, 1) | — | — |
| stmt_60 | StmtNode | return | 0x635dc8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x635dd0 | 31 |
| expr_63 | ExprNode | (unique, 0x5600, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x635dd8 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x635dd8 | 33 |
| expr_67 | ExprNode | None (ram, 0x635dac, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x635de0 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x635de4 | 35 |
| expr_71 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x635de4 | 36 |
| expr_73 | ExprNode | None (ram, 0x635dac, 1), (unique, 0x2200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x635de8 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | call | 0x635e00 | 38 |
| expr_77 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x9, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | call | 0x635e28 | 39 |
| expr_79 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0xa, 4), (register, 0... | — | — |
| stmt_80 | StmtNode | return | 0x635e28 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x635d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x635d58 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x635d58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 4 | 0x635d5c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x635d5c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 6 | 0x635d60 | if ((register, 0x108, 1)) goto (ram, 0x635dbc, 1) |  | (ram, 0x635dbc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x635d64 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 8 | 0x635d80 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x7, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 9 | 0x635d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x635d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x635d88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x635d88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 13 | 0x635d8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x635d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 15 | 0x635d94 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 16 | 0x635d94 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x635d94 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 18 | 0x635d98 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x8, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x8, 1) | inferred |
| 19 | 0x635d98 | if ((unique, 0x2400, 1)) goto (ram, 0x635dcc, 1) |  | (ram, 0x635dcc, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x635da0 | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 21 | 0x635da0 | if ((unique, 0x2400, 1)) goto (ram, 0x635dcc, 1) |  | (ram, 0x635dcc, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x635da4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 23 | 0x635da8 | (unique, 0x10000081, 1) = int_and((unique, 0x10000055, 1), (const, 0x1, 1)) | (unique, 0x10000081, 1) | (unique, 0x10000055, 1), (const, 0x1, 1) | inferred |
| 24 | 0x635da8 | (unique, 0x10000055, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000055, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x635da8 | (unique, 0x24300, 1) = cast((unique, 0x10000081, 1)) | (unique, 0x24300, 1) | (unique, 0x10000081, 1) | inferred |
| 26 | 0x635dac | (register, 0x4008, 1) = phi((unique, 0x24300, 1), (unique, 0x5600, 1), (unique, 0x5600, 1)) | (register, 0x4008, 1) | (unique, 0x24300, 1), (unique, 0x5600, 1), (unique, 0x5600, 1) | inferred |
| 27 | 0x635db0 | (register, 0x4000, 4) = (ram, 0x63698c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x63698c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 28 | 0x635db4 | (register, 0x5100, 4) = int2float((register, 0x4000, 4)) | (register, 0x5100, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x635db8 | branch((ram, 0x635de8, 1)) |  | (ram, 0x635de8, 1) | inferred |
| 30 | 0x635dc8 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x635dd0 | (unique, 0x5600, 1) = int_sless((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x5600, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 32 | 0x635dd8 | (unique, 0x2800, 1) = int_sless((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 33 | 0x635dd8 | if ((unique, 0x2800, 1)) goto (ram, 0x635dac, 1) |  | (ram, 0x635dac, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x635de0 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x635de4 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 36 | 0x635de4 | if ((unique, 0x2200, 1)) goto (ram, 0x635dac, 1) |  | (ram, 0x635dac, 1), (unique, 0x2200, 1) | inferred |
| 37 | 0x635de8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 38 | 0x635e00 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x9, 4), (register, 0x5100, 4), (const, 0x40000000, 4), (const, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x9, 4), (regist... | inferred |
| 39 | 0x635e28 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0xa, 4), (register, 0x5100, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0xa, 4), (regist... | inferred |
| 40 | 0x635e28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x635d40\n0x635d60"]
    BB1["Block 1\n0x635dbc\n0x635dc8"]
    BB2["Block 2\n0x635d64\n0x635d98"]
    BB3["Block 3\n0x635d9c\n0x635da0"]
    BB4["Block 4\n0x635dcc\n0x635dd8"]
    BB5["Block 5\n0x635ddc\n0x635de4"]
    BB6["Block 6\n0x635da4\n0x635da8"]
    BB7["Block 7\n0x635dac\n0x635db8"]
    BB8["Block 8\n0x635de8\n0x635e28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635d40 | 0x635d60 | 0 | 2 |
| 1 | 0x635dbc | 0x635dc8 | 1 | 0 |
| 2 | 0x635d64 | 0x635d98 | 1 | 2 |
| 3 | 0x635d9c | 0x635da0 | 1 | 2 |
| 4 | 0x635dcc | 0x635dd8 | 2 | 2 |
| 5 | 0x635ddc | 0x635de4 | 1 | 2 |
| 6 | 0x635da4 | 0x635da8 | 1 | 1 |
| 7 | 0x635dac | 0x635db8 | 3 | 1 |
| 8 | 0x635de8 | 0x635e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x635d40\n0x635d63"]
    BB1["Block 1\n0x635d64\n0x635d9b"]
    BB2["Block 2\n0x635d9c\n0x635da3"]
    BB3["Block 3\n0x635da4\n0x635dab"]
    BB4["Block 4\n0x635dac\n0x635dbb"]
    BB5["Block 5\n0x635dbc\n0x635dcb"]
    BB6["Block 6\n0x635dcc\n0x635ddb"]
    BB7["Block 7\n0x635ddc\n0x635de7"]
    BB8["Block 8\n0x635de8\n0x635e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635d40 | 0x635d63 | 9 |
| 1 | 0x635d64 | 0x635d9b | 14 |
| 2 | 0x635d9c | 0x635da3 | 2 |
| 3 | 0x635da4 | 0x635dab | 2 |
| 4 | 0x635dac | 0x635dbb | 4 |
| 5 | 0x635dbc | 0x635dcb | 4 |
| 6 | 0x635dcc | 0x635ddb | 4 |
| 7 | 0x635ddc | 0x635de7 | 3 |
| 8 | 0x635de8 | 0x635e2b | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 3 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x63698c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shop_PlaceFixedUnits["Shop_PlaceFixedUnits"]
    FurnishShop_caller["FurnishShop"]
    FurnishShop_caller --> Shop_PlaceFixedUnits
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_PlaceFixedUnits -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    Shop_PlaceFixedUnits -->|"call"| rand_callee
    Shop_PlaceCounter_callee["Shop_PlaceCounter"]
    Shop_PlaceFixedUnits -->|"call"| Shop_PlaceCounter_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_PlaceFixedUnits -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_PlaceFixedUnits -->|"call"| AddInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishShop` | `Interior_c` | `0x635c44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635d80` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635da4` | No | Yes | rand |
| `Shop_PlaceCounter` | `Interior_c` | `0x63698c` | `0x635db0` | No | No |  |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x635e00` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x635e28` | No | Yes | AddInteriorInfo |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a908` | — | — | INDIRECTION | No | Yes |
| `0x8d8e10` | — | — | DATA | No | Yes |
| `0x635d24` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Interior_c::Shop_PlaceFixedUnits | Interior_c | WRITE | Yes | Yes |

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

