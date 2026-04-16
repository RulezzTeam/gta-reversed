# Function: `GetHorn`

> **Qualified Name:** `CPad::GetHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd29c` |
| **Signature** | `bool GetHorn(CPad * this, bool bEnableTouch)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5dd29c` .. `0x5dd353` |

## Function Metadata

**Comment:**

Pad.cpp:2609
DWARF DIE: a12775
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetHorn(CPad * this, bool bEnableTouch)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd29c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetHorn(CPad * this, bool bEnableTouch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2609
   DWARF DIE: a12775
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetHorn(CPad * this, bool bEnableTouch) */

bool __thiscall CPad::GetHorn(CPad *this,bool bEnableTouch)

{
  uint uVar1;
  bool bVar2;
  CVehicle *this_00;
  CPlayerPed *pCVar3;
  
  if ((this->DisablePlayerControls == 0) && (this->bRhythm == '\0')) {
                    /* Begin: inline bool DisableHorn(void)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
    this_00 = FindPlayerVehicle(-1,false);
    if (this_00 == (CVehicle *)0x0) {
LAB_005dd33c:
      bVar2 = CTouchInterface::IsTouched(WIDGET_HORN,(CVector2D *)0x0,2);
      return bVar2;
    }
    pCVar3 = FindPlayerPed(-1);
    if ((((pCVar3->super_CPed).m_pMyVehicle == (CVehicle *)0x0) ||
        (((uVar1 = this_00->m_vehicleType, 6 < uVar1 || ((1 << (ulong)(uVar1 & 0x1f) & 0x58U) == 0))
         && (uVar1 != 5)))) && (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0)) {
      pCVar3 = FindPlayerPed(-1);
      bVar2 = CVehicle::IsDriver(this_00,&pCVar3->super_CPed);
      if (bVar2) goto LAB_005dd33c;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd2a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd2a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd2ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd2ac` | **CBRANCH** | `` | `(ram, 0x5dd2b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd2b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd2b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd2b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd2b4` | **CBRANCH** | `` | `(ram, 0x5dd2c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd2b8` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5dd2c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5dd2c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dd2c4` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 12 | `0x5dd2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 13 | `0x5dd2d0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5dd2d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5dd2d8` | **CBRANCH** | `` | `(ram, 0x5dd33c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd2e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x5dd2e0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dd2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5dd2e4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dd2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dd2e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5dd2e8` | **CBRANCH** | `` | `(ram, 0x5dd314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5dd2ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5dd2ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5dd2f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x5dd2f4` | **CBRANCH** | `` | `(ram, 0x5dd30c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dd2fc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 28 | `0x5dd2fc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5dd2fc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 30 | `0x5dd304` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 31 | `0x5dd308` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5dd308` | **CBRANCH** | `` | `(ram, 0x5dd2b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dd30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5dd310` | **CBRANCH** | `` | `(ram, 0x5dd2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5dd320` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5dd320` | **CBRANCH** | `` | `(ram, 0x5dd2b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dd328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x5dd328` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dd334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 40 | `0x5dd334` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dd334` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dd338` | **CBRANCH** | `` | `(ram, 0x5dd2b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dd33c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5dd350` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x7, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 45 | `0x5dd350` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x5dd350` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x5dd350` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5dd350` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 385 | 386 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 55 | 85 | 30 |
| bVar2 | (register, 0x4000, 1) | ? | — | 104 | 109 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 124 | 267 | 143 |
| bEnableTouch | (register, 0x4008, 1) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 389 | 346 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 387 | 338 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 391 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bEnableTouch | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd29c | — |
| block_1 | BlockNode | B1 | 0x5dd2b0 | — |
| block_2 | BlockNode | B2 | 0x5dd2c8 | — |
| block_3 | BlockNode | B3 | 0x5dd2dc | — |
| block_4 | BlockNode | B4 | 0x5dd2ec | — |
| block_5 | BlockNode | B5 | 0x5dd2f8 | — |
| block_6 | BlockNode | B6 | 0x5dd30c | — |
| block_7 | BlockNode | B7 | 0x5dd314 | — |
| block_8 | BlockNode | B8 | 0x5dd324 | — |
| block_9 | BlockNode | B9 | 0x5dd33c | — |
| block_10 | BlockNode | B10 | 0x5dd2b8 | — |
| stmt_0 | StmtNode | load | 0x5dd2a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd2a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd2ac | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd2ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd2b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd2b0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd2b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd2b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd2b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd2c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd2b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_18 | StmtNode | return | 0x5dd2c4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd2c4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dd2c4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5dd2d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd2d0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd2d8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd2d8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd33c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5dd2e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd2e0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5dd2e4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd2e4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd2e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dd2e8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5dd2e8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5dd314, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5dd2ec | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd2ec | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd2f4 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dd2f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dd30c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd2fc | 27 |
| expr_55 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dd2fc | 28 |
| expr_57 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dd2fc | 29 |
| expr_59 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd304 | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dd308 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dd308 | 32 |
| expr_65 | ExprNode | None (ram, 0x5dd2b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd30c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5dd310 | 34 |
| expr_69 | ExprNode | None (ram, 0x5dd2b8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dd320 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5dd320 | 36 |
| expr_73 | ExprNode | None (ram, 0x5dd2b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5dd328 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd328 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5dd334 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd334 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dd334 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5dd338 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dd2b8, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dd33c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5dd350 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x7, 4), (const, 0x0, 8), (... | — | — |
| stmt_90 | StmtNode | return | 0x5dd350 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dd350 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dd350 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dd350 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd2a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd2a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd2ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd2ac | if ((unique, 0x31300, 1)) goto (ram, 0x5dd2b8, 1) |  | (ram, 0x5dd2b8, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd2b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd2b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x5dd2b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd2b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd2c8, 1) |  | (ram, 0x5dd2c8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dd2b8 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 9 | 0x5dd2c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5dd2c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5dd2c4 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 12 | 0x5dd2d0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 13 | 0x5dd2d0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x2b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x5dd2d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5dd2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd33c, 1) |  | (ram, 0x5dd33c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5dd2e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x5dd2e0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x31, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x31, 4) | inferred |
| 18 | 0x5dd2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5dd2e4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dd2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x708, 8) | inferred |
| 21 | 0x5dd2e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5dd2e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd314, 1) |  | (ram, 0x5dd314, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x5dd2ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5dd2ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 25 | 0x5dd2f4 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x5dd2f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5dd30c, 1) |  | (ram, 0x5dd30c, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x5dd2fc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x5dd2fc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 29 | 0x5dd2fc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 30 | 0x5dd304 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x58, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x58, 4) | inferred |
| 31 | 0x5dd308 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5dd308 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd2b8, 1) |  | (ram, 0x5dd2b8, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x5dd30c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 34 | 0x5dd310 | if ((register, 0x108, 1)) goto (ram, 0x5dd2b8, 1) |  | (ram, 0x5dd2b8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5dd320 | (unique, 0x31400, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5dd320 | if ((unique, 0x31400, 1)) goto (ram, 0x5dd2b8, 1) |  | (ram, 0x5dd2b8, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x5dd328 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x5dd328 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x64, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x64, 4) | inferred |
| 39 | 0x5dd334 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8) | inferred |
| 40 | 0x5dd334 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x68, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x68, 4) | inferred |
| 41 | 0x5dd334 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5dd338 | if ((register, 0x4000, 1)) goto (ram, 0x5dd2b8, 1) |  | (ram, 0x5dd2b8, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x5dd33c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 44 | 0x5dd350 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x7, 4), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x7, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 45 | 0x5dd350 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x5dd350 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x5dd350 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x7c, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x7c, 4) | inferred |
| 48 | 0x5dd350 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd29c\n0x5dd2ac"]
    BB1["Block 1\n0x5dd2b0\n0x5dd2b4"]
    BB2["Block 2\n0x5dd2c8\n0x5dd2d8"]
    BB3["Block 3\n0x5dd2dc\n0x5dd2e8"]
    BB4["Block 4\n0x5dd2ec\n0x5dd2f4"]
    BB5["Block 5\n0x5dd2f8\n0x5dd308"]
    BB6["Block 6\n0x5dd30c\n0x5dd310"]
    BB7["Block 7\n0x5dd314\n0x5dd320"]
    BB8["Block 8\n0x5dd324\n0x5dd338"]
    BB9["Block 9\n0x5dd33c\n0x5dd350"]
    BB10["Block 10\n0x5dd2b8\n0x5dd2c4"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd29c | 0x5dd2ac | 0 | 2 |
| 1 | 0x5dd2b0 | 0x5dd2b4 | 1 | 2 |
| 2 | 0x5dd2c8 | 0x5dd2d8 | 1 | 2 |
| 3 | 0x5dd2dc | 0x5dd2e8 | 1 | 2 |
| 4 | 0x5dd2ec | 0x5dd2f4 | 1 | 2 |
| 5 | 0x5dd2f8 | 0x5dd308 | 1 | 2 |
| 6 | 0x5dd30c | 0x5dd310 | 2 | 2 |
| 7 | 0x5dd314 | 0x5dd320 | 2 | 2 |
| 8 | 0x5dd324 | 0x5dd338 | 1 | 2 |
| 9 | 0x5dd33c | 0x5dd350 | 2 | 0 |
| 10 | 0x5dd2b8 | 0x5dd2c4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd29c\n0x5dd2af"]
    BB1["Block 1\n0x5dd2b0\n0x5dd2b7"]
    BB2["Block 2\n0x5dd2b8\n0x5dd2c7"]
    BB3["Block 3\n0x5dd2c8\n0x5dd2db"]
    BB4["Block 4\n0x5dd2dc\n0x5dd2eb"]
    BB5["Block 5\n0x5dd2ec\n0x5dd2f7"]
    BB6["Block 6\n0x5dd2f8\n0x5dd30b"]
    BB7["Block 7\n0x5dd30c\n0x5dd313"]
    BB8["Block 8\n0x5dd314\n0x5dd323"]
    BB9["Block 9\n0x5dd324\n0x5dd33b"]
    BB10["Block 10\n0x5dd33c\n0x5dd353"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd29c | 0x5dd2af | 5 |
| 1 | 0x5dd2b0 | 0x5dd2b7 | 2 |
| 2 | 0x5dd2b8 | 0x5dd2c7 | 4 |
| 3 | 0x5dd2c8 | 0x5dd2db | 5 |
| 4 | 0x5dd2dc | 0x5dd2eb | 4 |
| 5 | 0x5dd2ec | 0x5dd2f7 | 3 |
| 6 | 0x5dd2f8 | 0x5dd30b | 5 |
| 7 | 0x5dd30c | 0x5dd313 | 2 |
| 8 | 0x5dd314 | 0x5dd323 | 4 |
| 9 | 0x5dd324 | 0x5dd33b | 6 |
| 10 | 0x5dd33c | 0x5dd353 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bEnableTouch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHorn["GetHorn"]
    GetHorn_caller["GetHorn"]
    GetHorn_caller --> GetHorn
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetHorn -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetHorn -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetHorn -->|"call"| FindPlayerPed_callee
    IsDriver_callee["IsDriver"]
    GetHorn -->|"call"| IsDriver_callee
    IsTouched_callee["IsTouched"]
    GetHorn -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHorn` | `CPad` | `0x328220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd2d0` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd2e0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd328` | No | Yes | FindPlayerPed |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x5dd334` | No | Yes | IsDriver |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd350` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9451c0` | — | — | DATA | No | Yes |
| `0x32822c` | CPad::GetHorn | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b18` | — | — | INDIRECTION | No | Yes |
| `0x8d0d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetHorn | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

