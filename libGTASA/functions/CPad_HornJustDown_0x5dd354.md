# Function: `HornJustDown`

> **Qualified Name:** `CPad::HornJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd354` |
| **Signature** | `bool HornJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5dd354` .. `0x5dd40b` |

## Function Metadata

**Comment:**

Pad.cpp:2620
DWARF DIE: a127ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool HornJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd354
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool HornJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2620
   DWARF DIE: a127ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool HornJustDown(CPad * this) */

bool __thiscall CPad::HornJustDown(CPad *this)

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
LAB_005dd3f4:
      bVar2 = CTouchInterface::IsReleased(WIDGET_HORN,(CVector2D *)0x0,1);
      return bVar2;
    }
    pCVar3 = FindPlayerPed(-1);
    if ((((pCVar3->super_CPed).m_pMyVehicle == (CVehicle *)0x0) ||
        (((uVar1 = this_00->m_vehicleType, 6 < uVar1 || ((1 << (ulong)(uVar1 & 0x1f) & 0x58U) == 0))
         && (uVar1 != 5)))) && (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0)) {
      pCVar3 = FindPlayerPed(-1);
      bVar2 = CVehicle::IsDriver(this_00,&pCVar3->super_CPed);
      if (bVar2) goto LAB_005dd3f4;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd360` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd360` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd364` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd364` | **CBRANCH** | `` | `(ram, 0x5dd370, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5dd368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dd36c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5dd36c` | **CBRANCH** | `` | `(ram, 0x5dd380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5dd370` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5dd37c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x5dd37c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5dd37c` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 12 | `0x5dd388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 13 | `0x5dd388` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5dd390` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5dd390` | **CBRANCH** | `` | `(ram, 0x5dd3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 17 | `0x5dd398` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5dd39c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5dd39c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dd39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dd3a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x5dd3a0` | **CBRANCH** | `` | `(ram, 0x5dd3cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5dd3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5dd3a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5dd3ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x5dd3ac` | **CBRANCH** | `` | `(ram, 0x5dd3c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dd3b4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 28 | `0x5dd3b4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5dd3b4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 30 | `0x5dd3bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 31 | `0x5dd3c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x5dd3c0` | **CBRANCH** | `` | `(ram, 0x5dd370, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dd3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5dd3c8` | **CBRANCH** | `` | `(ram, 0x5dd370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5dd3d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5dd3d8` | **CBRANCH** | `` | `(ram, 0x5dd370, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5dd3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 38 | `0x5dd3e0` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5dd3ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 40 | `0x5dd3ec` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dd3ec` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dd3f0` | **CBRANCH** | `` | `(ram, 0x5dd370, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5dd3f4` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5dd408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x7, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 45 | `0x5dd408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x5dd408` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x5dd408` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5dd408` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |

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
| bVar2 | (register, 0x4000, 1) | ? | — | 104 | 109 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 124 | 266 | 142 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 55 | 85 | 30 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 49 | 385 | 336 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 389 | 289 |
| this_00 | (register, 0x4000, 8) | ? | — | 43 | 387 | 344 |
| this | (register, 0x4000, 8) | ? | — | 383 | 384 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd354 | — |
| block_1 | BlockNode | B1 | 0x5dd368 | — |
| block_2 | BlockNode | B2 | 0x5dd380 | — |
| block_3 | BlockNode | B3 | 0x5dd394 | — |
| block_4 | BlockNode | B4 | 0x5dd3a4 | — |
| block_5 | BlockNode | B5 | 0x5dd3b0 | — |
| block_6 | BlockNode | B6 | 0x5dd3c4 | — |
| block_7 | BlockNode | B7 | 0x5dd3cc | — |
| block_8 | BlockNode | B8 | 0x5dd3dc | — |
| block_9 | BlockNode | B9 | 0x5dd3f4 | — |
| block_10 | BlockNode | B10 | 0x5dd370 | — |
| stmt_0 | StmtNode | load | 0x5dd360 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd360 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd364 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd364 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd370, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5dd368 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd368 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd36c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5dd36c | 7 |
| expr_15 | ExprNode | None (ram, 0x5dd380, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd370 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_18 | StmtNode | return | 0x5dd37c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd37c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dd37c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5dd388 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd388 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd390 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd390 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd3f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x5dd398 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd398 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5dd39c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd39c | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd39c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dd3a0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5dd3a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5dd3cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5dd3a4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd3a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dd3ac | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dd3ac | 26 |
| expr_53 | ExprNode | None (ram, 0x5dd3c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd3b4 | 27 |
| expr_55 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dd3b4 | 28 |
| expr_57 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dd3b4 | 29 |
| expr_59 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd3bc | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dd3c0 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dd3c0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5dd370, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd3c4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5dd3c8 | 34 |
| expr_69 | ExprNode | None (ram, 0x5dd370, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dd3d8 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5dd3d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x5dd370, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | call | 0x5dd3e0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd3e0 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5dd3ec | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd3ec | 40 |
| expr_81 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dd3ec | 41 |
| expr_83 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5dd3f0 | 42 |
| expr_85 | ExprNode | None (ram, 0x5dd370, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dd3f4 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5dd408 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x7, 4), (const, 0x0, 8), (... | — | — |
| stmt_90 | StmtNode | return | 0x5dd408 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dd408 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dd408 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x7c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dd408 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd360 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd360 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd364 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd364 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd370, 1) |  | (ram, 0x5dd370, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5dd368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5dd368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x5dd36c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5dd36c | if ((unique, 0x31500, 1)) goto (ram, 0x5dd380, 1) |  | (ram, 0x5dd380, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5dd370 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 9 | 0x5dd37c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x5dd37c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x5dd37c | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 12 | 0x5dd388 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 13 | 0x5dd388 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x2b, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x5dd390 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5dd390 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd3f4, 1) |  | (ram, 0x5dd3f4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5dd398 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 17 | 0x5dd398 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x31, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x31, 4) | inferred |
| 18 | 0x5dd39c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5dd39c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dd39c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x708, 8) | inferred |
| 21 | 0x5dd3a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5dd3a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd3cc, 1) |  | (ram, 0x5dd3cc, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x5dd3a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5dd3a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 25 | 0x5dd3ac | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x5dd3ac | if ((unique, 0x1d00, 1)) goto (ram, 0x5dd3c4, 1) |  | (ram, 0x5dd3c4, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x5dd3b4 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x5dd3b4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 29 | 0x5dd3b4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 30 | 0x5dd3bc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x58, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x58, 4) | inferred |
| 31 | 0x5dd3c0 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 32 | 0x5dd3c0 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd370, 1) |  | (ram, 0x5dd370, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x5dd3c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 34 | 0x5dd3c8 | if ((register, 0x108, 1)) goto (ram, 0x5dd370, 1) |  | (ram, 0x5dd370, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5dd3d8 | (unique, 0x31400, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5dd3d8 | if ((unique, 0x31400, 1)) goto (ram, 0x5dd370, 1) |  | (ram, 0x5dd370, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x5dd3e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 38 | 0x5dd3e0 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x64, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x64, 4) | inferred |
| 39 | 0x5dd3ec | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x1000006a, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1000006a, 8) | inferred |
| 40 | 0x5dd3ec | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x68, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x68, 4) | inferred |
| 41 | 0x5dd3ec | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5dd3f0 | if ((register, 0x4000, 1)) goto (ram, 0x5dd370, 1) |  | (ram, 0x5dd370, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x5dd3f4 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 44 | 0x5dd408 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x7, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x7, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 45 | 0x5dd408 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x5dd408 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x5dd408 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x7c, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x7c, 4) | inferred |
| 48 | 0x5dd408 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd354\n0x5dd364"]
    BB1["Block 1\n0x5dd368\n0x5dd36c"]
    BB2["Block 2\n0x5dd380\n0x5dd390"]
    BB3["Block 3\n0x5dd394\n0x5dd3a0"]
    BB4["Block 4\n0x5dd3a4\n0x5dd3ac"]
    BB5["Block 5\n0x5dd3b0\n0x5dd3c0"]
    BB6["Block 6\n0x5dd3c4\n0x5dd3c8"]
    BB7["Block 7\n0x5dd3cc\n0x5dd3d8"]
    BB8["Block 8\n0x5dd3dc\n0x5dd3f0"]
    BB9["Block 9\n0x5dd3f4\n0x5dd408"]
    BB10["Block 10\n0x5dd370\n0x5dd37c"]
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
| 0 | 0x5dd354 | 0x5dd364 | 0 | 2 |
| 1 | 0x5dd368 | 0x5dd36c | 1 | 2 |
| 2 | 0x5dd380 | 0x5dd390 | 1 | 2 |
| 3 | 0x5dd394 | 0x5dd3a0 | 1 | 2 |
| 4 | 0x5dd3a4 | 0x5dd3ac | 1 | 2 |
| 5 | 0x5dd3b0 | 0x5dd3c0 | 1 | 2 |
| 6 | 0x5dd3c4 | 0x5dd3c8 | 2 | 2 |
| 7 | 0x5dd3cc | 0x5dd3d8 | 2 | 2 |
| 8 | 0x5dd3dc | 0x5dd3f0 | 1 | 2 |
| 9 | 0x5dd3f4 | 0x5dd408 | 2 | 0 |
| 10 | 0x5dd370 | 0x5dd37c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd354\n0x5dd367"]
    BB1["Block 1\n0x5dd368\n0x5dd36f"]
    BB2["Block 2\n0x5dd370\n0x5dd37f"]
    BB3["Block 3\n0x5dd380\n0x5dd393"]
    BB4["Block 4\n0x5dd394\n0x5dd3a3"]
    BB5["Block 5\n0x5dd3a4\n0x5dd3af"]
    BB6["Block 6\n0x5dd3b0\n0x5dd3c3"]
    BB7["Block 7\n0x5dd3c4\n0x5dd3cb"]
    BB8["Block 8\n0x5dd3cc\n0x5dd3db"]
    BB9["Block 9\n0x5dd3dc\n0x5dd3f3"]
    BB10["Block 10\n0x5dd3f4\n0x5dd40b"]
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
| 0 | 0x5dd354 | 0x5dd367 | 5 |
| 1 | 0x5dd368 | 0x5dd36f | 2 |
| 2 | 0x5dd370 | 0x5dd37f | 4 |
| 3 | 0x5dd380 | 0x5dd393 | 5 |
| 4 | 0x5dd394 | 0x5dd3a3 | 4 |
| 5 | 0x5dd3a4 | 0x5dd3af | 3 |
| 6 | 0x5dd3b0 | 0x5dd3c3 | 5 |
| 7 | 0x5dd3c4 | 0x5dd3cb | 2 |
| 8 | 0x5dd3cc | 0x5dd3db | 4 |
| 9 | 0x5dd3dc | 0x5dd3f3 | 6 |
| 10 | 0x5dd3f4 | 0x5dd40b | 6 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HornJustDown["HornJustDown"]
    HornJustDown_caller["HornJustDown"]
    HornJustDown_caller --> HornJustDown
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HornJustDown -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HornJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HornJustDown -->|"call"| FindPlayerPed_callee
    IsDriver_callee["IsDriver"]
    HornJustDown -->|"call"| IsDriver_callee
    IsReleased_callee["IsReleased"]
    HornJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HornJustDown` | `CPad` | `0x327970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd388` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd398` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd3e0` | No | Yes | FindPlayerPed |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x5dd3ec` | No | Yes | IsDriver |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5dd408` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d68` | — | — | DATA | No | Yes |
| `0x32797c` | CPad::HornJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b20` | — | — | INDIRECTION | No | Yes |
| `0x8d0d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::HornJustDown | CPad | WRITE | Yes | Yes |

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

