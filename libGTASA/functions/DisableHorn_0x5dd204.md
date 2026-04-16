# Function: `DisableHorn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd204` |
| **Signature** | `bool DisableHorn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5dd204` .. `0x5dd29b` |

## Function Metadata

**Comment:**

Pad.cpp:2588
DWARF DIE: a12714
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd204
 * Signature: bool DisableHorn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2588
   DWARF DIE: a12714
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool DisableHorn(void)

{
  uint uVar1;
  bool bVar2;
  CVehicle *this;
  CPlayerPed *pCVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pPlayerVehicle@[???] */
  this = FindPlayerVehicle(-1,false);
  bVar2 = false;
  if (this != (CVehicle *)0x0) {
    pCVar3 = FindPlayerPed(-1);
    if ((((pCVar3->super_CPed).m_pMyVehicle == (CVehicle *)0x0) ||
        (((uVar1 = this->m_vehicleType, 6 < uVar1 || ((1 << (ulong)(uVar1 & 0x1f) & 0x58U) == 0)) &&
         (uVar1 != 5)))) && (CWorld::Players[0].pRemoteVehicle == (CVehicle *)0x0)) {
      pCVar3 = FindPlayerPed(-1);
      bVar2 = CVehicle::IsDriver(this,&pCVar3->super_CPed);
      if (bVar2) {
        return false;
      }
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x5dd218` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5dd220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5dd220` | **CBRANCH** | `` | `(ram, 0x5dd290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd220` | **COPY** | `(unique, 0x10000031, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5dd228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x5dd228` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5dd22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5dd22c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5dd22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5dd230` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5dd230` | **CBRANCH** | `` | `(ram, 0x5dd25c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5dd234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dd23c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x5dd23c` | **CBRANCH** | `` | `(ram, 0x5dd254, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd244` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 17 | `0x5dd244` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5dd244` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 19 | `0x5dd24c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x58, 4)` | Bitwise AND |
| 20 | `0x5dd250` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x5dd250` | **CBRANCH** | `` | `(ram, 0x5dd28c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5dd254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 23 | `0x5dd258` | **CBRANCH** | `` | `(ram, 0x5dd28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dd268` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdc818, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x5dd268` | **CBRANCH** | `` | `(ram, 0x5dd28c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5dd270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x5dd270` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dd27c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000059, 8)` | Direct function call |
| 29 | `0x5dd27c` | **INDIRECT** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dd27c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dd280` | **CBRANCH** | `` | `(ram, 0x5dd28c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5dd28c` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5dd28c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x5dd290` | **MULTIEQUAL** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8), (ram, 0xcdc818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5dd290` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000031, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5dd298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x5dd298` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 38 | `0x5dd298` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 39 | `0x5dd298` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x5dd298` | **COPY** | `(ram, 0xcdc818, 8)` | `(ram, 0xcdc818, 8)` | Direct copy/assignment of a value |
| 41 | `0x5dd298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 26 | 325 | 299 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 77 | 329 | 252 |
| bVar2 | (unique, 0x10000031, 1) | ? | — | 316 | 319 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 225 | 319 | 94 |
| bVar2 | (register, 0x4000, 1) | ? | — | 318 | 319 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 81 | 86 | 5 |
| this | (register, 0x4000, 8) | ? | — | 20 | 327 | 307 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 62 | 30 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5dd290 | COPY@0x5dd298 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd204 | — |
| block_1 | BlockNode | B1 | 0x5dd224 | — |
| block_2 | BlockNode | B2 | 0x5dd234 | — |
| block_3 | BlockNode | B3 | 0x5dd240 | — |
| block_4 | BlockNode | B4 | 0x5dd254 | — |
| block_5 | BlockNode | B5 | 0x5dd25c | — |
| block_6 | BlockNode | B6 | 0x5dd26c | — |
| block_7 | BlockNode | B7 | 0x5dd284 | — |
| block_8 | BlockNode | B8 | 0x5dd28c | — |
| block_9 | BlockNode | B9 | 0x5dd290 | — |
| stmt_0 | StmtNode | call | 0x5dd218 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd218 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd220 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd220 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd290, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dd220 | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5dd228 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd228 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | load | 0x5dd22c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd22c | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5dd22c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd230 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd230 | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd25c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5dd234 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd234 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd23c | 14 |
| expr_29 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd23c | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd254, 1), (unique, 0x1d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd244 | 16 |
| expr_33 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd244 | 17 |
| expr_35 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd244 | 18 |
| expr_37 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd24c | 19 |
| expr_39 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd250 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5dd250 | 21 |
| expr_43 | ExprNode | None (ram, 0x5dd28c, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dd254 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5dd258 | 23 |
| expr_47 | ExprNode | None (ram, 0x5dd28c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dd268 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdc818, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5dd268 | 25 |
| expr_51 | ExprNode | None (ram, 0x5dd28c, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5dd270 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dd270 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x4d, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5dd27c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x5dd27c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dd27c | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5dd280 | 31 |
| expr_63 | ExprNode | None (ram, 0x5dd28c, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dd28c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x5dd28c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dd290 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dd290 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (unique, 0x10000031, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | return | 0x5dd298 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dd298 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dd298 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dd298 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd298 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc818, 8) (ram, 0xcdc818, 8) | — | — |
| stmt_82 | StmtNode | return | 0x5dd298 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd218 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x5dd218 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x14, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x14, 4) | inferred |
| 2 | 0x5dd220 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5dd220 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd290, 1) |  | (ram, 0x5dd290, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5dd220 | (unique, 0x10000031, 1) = copy((const, 0x0, 1)) | (unique, 0x10000031, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5dd228 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x5dd228 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x1a, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x5dd22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5dd22c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5dd22c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x708, 8) | inferred |
| 10 | 0x5dd230 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5dd230 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd25c, 1) |  | (ram, 0x5dd25c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5dd234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5dd234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 14 | 0x5dd23c | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x48f00, 4) | inferred |
| 15 | 0x5dd23c | if ((unique, 0x1d00, 1)) goto (ram, 0x5dd254, 1) |  | (ram, 0x5dd254, 1), (unique, 0x1d00, 1) | inferred |
| 16 | 0x5dd244 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x5dd244 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 18 | 0x5dd244 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 19 | 0x5dd24c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x58, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x58, 4) | inferred |
| 20 | 0x5dd250 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 21 | 0x5dd250 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd28c, 1) |  | (ram, 0x5dd28c, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x5dd254 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 23 | 0x5dd258 | if ((register, 0x108, 1)) goto (ram, 0x5dd28c, 1) |  | (ram, 0x5dd28c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5dd268 | (unique, 0x31400, 1) = int_equal((ram, 0xcdc818, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdc818, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5dd268 | if ((unique, 0x31400, 1)) goto (ram, 0x5dd28c, 1) |  | (ram, 0x5dd28c, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x5dd270 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x5dd270 | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x4d, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x4d, 4) | inferred |
| 28 | 0x5dd27c | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (unique, 0x10000059, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (unique, 0x10000059, 8) | inferred |
| 29 | 0x5dd27c | (ram, 0xcdc818, 8) = indirect((ram, 0xcdc818, 8), (const, 0x51, 4)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (const, 0x51, 4) | inferred |
| 30 | 0x5dd27c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x5dd280 | if ((register, 0x4000, 1)) goto (ram, 0x5dd28c, 1) |  | (ram, 0x5dd28c, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x5dd28c | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0xcdc818, 8), (ram, 0... | inferred |
| 33 | 0x5dd28c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x5dd290 | (ram, 0xcdc818, 8) = phi((ram, 0xcdc818, 8), (ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8), (ram, 0xcdc818, 8) | inferred |
| 35 | 0x5dd290 | (register, 0x4000, 1) = phi((unique, 0x10000031, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000031, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x5dd298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x5dd298 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 38 | 0x5dd298 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 39 | 0x5dd298 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x5dd298 | (ram, 0xcdc818, 8) = copy((ram, 0xcdc818, 8)) | (ram, 0xcdc818, 8) | (ram, 0xcdc818, 8) | inferred |
| 41 | 0x5dd298 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd204\n0x5dd220"]
    BB1["Block 1\n0x5dd224\n0x5dd230"]
    BB2["Block 2\n0x5dd234\n0x5dd23c"]
    BB3["Block 3\n0x5dd240\n0x5dd250"]
    BB4["Block 4\n0x5dd254\n0x5dd258"]
    BB5["Block 5\n0x5dd25c\n0x5dd268"]
    BB6["Block 6\n0x5dd26c\n0x5dd280"]
    BB7["Block 7\n0x5dd284\n0x5dd298"]
    BB8["Block 8\n0x5dd28c\n0x5dd28c"]
    BB9["Block 9\n0x5dd290\n0x5dd298"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd204 | 0x5dd220 | 0 | 2 |
| 1 | 0x5dd224 | 0x5dd230 | 1 | 2 |
| 2 | 0x5dd234 | 0x5dd23c | 1 | 2 |
| 3 | 0x5dd240 | 0x5dd250 | 1 | 2 |
| 4 | 0x5dd254 | 0x5dd258 | 2 | 2 |
| 5 | 0x5dd25c | 0x5dd268 | 2 | 2 |
| 6 | 0x5dd26c | 0x5dd280 | 1 | 2 |
| 7 | 0x5dd284 | 0x5dd298 | 1 | 0 |
| 8 | 0x5dd28c | 0x5dd28c | 4 | 1 |
| 9 | 0x5dd290 | 0x5dd298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd204\n0x5dd223"]
    BB1["Block 1\n0x5dd224\n0x5dd233"]
    BB2["Block 2\n0x5dd234\n0x5dd23f"]
    BB3["Block 3\n0x5dd240\n0x5dd253"]
    BB4["Block 4\n0x5dd254\n0x5dd25b"]
    BB5["Block 5\n0x5dd25c\n0x5dd26b"]
    BB6["Block 6\n0x5dd26c\n0x5dd283"]
    BB7["Block 7\n0x5dd284\n0x5dd28b"]
    BB8["Block 8\n0x5dd28c\n0x5dd28f"]
    BB9["Block 9\n0x5dd290\n0x5dd29b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd204 | 0x5dd223 | 8 |
| 1 | 0x5dd224 | 0x5dd233 | 4 |
| 2 | 0x5dd234 | 0x5dd23f | 3 |
| 3 | 0x5dd240 | 0x5dd253 | 5 |
| 4 | 0x5dd254 | 0x5dd25b | 2 |
| 5 | 0x5dd25c | 0x5dd26b | 4 |
| 6 | 0x5dd26c | 0x5dd283 | 6 |
| 7 | 0x5dd284 | 0x5dd28b | 2 |
| 8 | 0x5dd28c | 0x5dd28f | 1 |
| 9 | 0x5dd290 | 0x5dd29b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DisableHorn["DisableHorn"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    DisableHorn -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DisableHorn -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DisableHorn -->|"call"| FindPlayerPed_callee
    IsDriver_callee["IsDriver"]
    DisableHorn -->|"call"| IsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5dd218` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd228` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd270` | No | Yes | FindPlayerPed |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x5dd27c` | No | Yes | IsDriver |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878b10` | — | — | INDIRECTION | No | Yes |
| `0x8d0ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DisableHorn | — | WRITE | Yes | Yes |
