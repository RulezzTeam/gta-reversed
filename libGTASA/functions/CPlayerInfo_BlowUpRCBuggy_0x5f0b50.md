# Function: `BlowUpRCBuggy`

> **Qualified Name:** `CPlayerInfo::BlowUpRCBuggy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0b50` |
| **Signature** | `void BlowUpRCBuggy(CPlayerInfo * this, bool bCauseExplosion)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5f0b50` .. `0x5f0be7` |

## Function Metadata

**Comment:**

player.cpp:2036
DWARF DIE: a4e336
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpRCBuggy(CPlayerInfo * this, bool bCauseExplosion)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0b50
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void BlowUpRCBuggy(CPlayerInfo * this, bool bCauseExplosion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TakeRemoteControlledCarFromPlayer @ 0x330ed0 | CRemote
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2036
   DWARF DIE: a4e336
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpRCBuggy(CPlayerInfo * this, bool bCauseExplosion) */

void __thiscall CPlayerInfo::BlowUpRCBuggy(CPlayerInfo *this,bool bCauseExplosion)

{
  CPlayerInfo *pCVar1;
  
  if (((this->pRemoteVehicle != (CVehicle *)0x0) &&
      (((byte)(this->pRemoteVehicle->super_CPhysical).super_CEntity.m_nFlags.field_0x1 >> 3 & 1) ==
       0)) && (CRemote::TakeRemoteControlledCarFromPlayer(bCauseExplosion), bCauseExplosion)) {
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player)
                       Begin: inline int GetInstanceIndex(void) */
    if (CHID::currentInstanceIndex == 1) {
      pCVar1 = CWorld::Players + 1;
    }
    else {
      pCVar1 = CWorld::Players + CWorld::PlayerInFocus;
    }
                    /* WARNING: Could not recover jumptable at 0x005f0be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->pRemoteVehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x2a])
              (this->pRemoteVehicle,pCVar1->pPed,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f0b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0b68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f0b68` | **CBRANCH** | `` | `(ram, 0x5f0bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f0b6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5f0b6c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f0b6c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f0b6c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000066, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f0b6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000086, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0b70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5f0b70` | **CBRANCH** | `` | `(ram, 0x5f0bb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f0b70` | **INT_RIGHT** | `(unique, 0x10000017, 1)` | `(unique, 0x100000b6, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x5f0b70` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x10000017, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x5f0b70` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x5f0b78` | **CALL** | `` | `(ram, 0x330ed0, 8), (register, 0x4008, 1)` | Direct function call |
| 15 | `0x5f0b78` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f0b78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5f0b7c` | **CBRANCH** | `` | `(ram, 0x5f0bb0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f0b80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5f0b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5f0b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 21 | `0x5f0b88` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f0b88` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f0b88` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f0b88` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f0b90` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5f0b90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5f0ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 28 | `0x5f0ba4` | **CBRANCH** | `` | `(ram, 0x5f0bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f0ba8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f0ba8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5f0bac` | **BRANCH** | `` | `(ram, 0x5f0bd4, 1)` | Unconditional jump to target address |
| 32 | `0x5f0bb0` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5f0bb0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5f0bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x5f0bb8` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 36 | `0x5f0bb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 37 | `0x5f0bc8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5f0bd0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5f0bd0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5f0bd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 41 | `0x5f0bd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f0bd4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f0be4` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 44 | `0x5f0be4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 45 | `0x5f0be4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5f0be4` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 47 | `0x5f0be4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f0be4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 192 | 248 | 56 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 192 | 253 | 61 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 192 | 249 | 57 |
| bCauseExplosion | (register, 0x4008, 1) | ? | — | 36 | 41 | 5 |
| this | (register, 0x4000, 8) | ? | — | 243 | 246 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCauseExplosion | bool | 1 |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5f0bd4 | PTRSUB@0x5f0bd4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0b50 | — |
| block_1 | BlockNode | B1 | 0x5f0b6c | — |
| block_2 | BlockNode | B2 | 0x5f0b74 | — |
| block_3 | BlockNode | B3 | 0x5f0bb0 | — |
| block_4 | BlockNode | B4 | 0x5f0b80 | — |
| block_5 | BlockNode | B5 | 0x5f0bbc | — |
| block_6 | BlockNode | B6 | 0x5f0ba8 | — |
| block_7 | BlockNode | B7 | 0x5f0bd4 | — |
| stmt_0 | StmtNode | load | 0x5f0b60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0b60 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0b68 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f0b68 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f0bb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5f0b6c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0b6c | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0b6c | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0b6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000066, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0b6c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000086, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0b70 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000018, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5f0b70 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f0bb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0b70 | 11 |
| expr_23 | ExprNode | (unique, 0x10000017, 1) (unique, 0x100000b6, 1), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0b70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000018, 1) (unique, 0x10000017, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f0b70 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5f0b78 | 14 |
| expr_29 | ExprNode | None (ram, 0x330ed0, 8), (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f0b78 | 15 |
| expr_31 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0b78 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x5f0b7c | 17 |
| expr_35 | ExprNode | None (ram, 0x5f0bb0, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5f0b80 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f0b80 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5f0b88 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0b88 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0b88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0b88 | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f0b88 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5f0b90 | 25 |
| expr_51 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f0b90 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f0ba0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0x9be728, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5f0ba4 | 28 |
| expr_57 | ExprNode | None (ram, 0x5f0bbc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f0ba8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f0ba8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x1d8, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5f0bac | 31 |
| expr_63 | ExprNode | None (ram, 0x5f0bd4, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f0bb0 | 32 |
| expr_65 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f0bb0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_68 | StmtNode | return | 0x5f0bb8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f0bb8 | 35 |
| expr_71 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f0bb8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f0bc8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f0bd0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f0bd0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001e, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_80 | StmtNode | load | 0x5f0bd4 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f0bd4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f0bd4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5f0be4 | 43 |
| expr_87 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_88 | StmtNode | return | 0x5f0be4 | 44 |
| expr_89 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f0be4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f0be4 | 46 |
| expr_93 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f0be4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f0be4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f0b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 2 | 0x5f0b68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f0b68 | if ((unique, 0x31600, 1)) goto (ram, 0x5f0bb0, 1) |  | (ram, 0x5f0bb0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f0b6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5f0b6c | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f0b6c | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5f0b6c | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x28, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000066, 8), (const, 0x28, 8) | inferred |
| 8 | 0x5f0b6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000086, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5f0b70 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000018, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000018, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5f0b70 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0bb0, 1) |  | (ram, 0x5f0bb0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5f0b70 | (unique, 0x10000017, 1) = int_right((unique, 0x100000b6, 1), (const, 0x3, 4)) | (unique, 0x10000017, 1) | (unique, 0x100000b6, 1), (const, 0x3, 4) | inferred |
| 12 | 0x5f0b70 | (unique, 0x10000018, 1) = int_and((unique, 0x10000017, 1), (const, 0x1, 1)) | (unique, 0x10000018, 1) | (unique, 0x10000017, 1), (const, 0x1, 1) | inferred |
| 13 | 0x5f0b70 | (unique, 0x100000b6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x5f0b78 | (ram, 0x330ed0, 8)((register, 0x4008, 1)) |  | (ram, 0x330ed0, 8), (register, 0x4008, 1) | inferred |
| 15 | 0x5f0b78 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x24, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x24, 4) | inferred |
| 16 | 0x5f0b78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24, 4) | inferred |
| 17 | 0x5f0b7c | if ((register, 0x4008, 1)) goto (ram, 0x5f0bb0, 1) |  | (ram, 0x5f0bb0, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x5f0b80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5f0b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 20 | 0x5f0b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 21 | 0x5f0b88 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f0b88 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5f0b88 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f0b88 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5f0b90 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5f0b90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5f0ba0 | (register, 0x108, 1) = int_equal((ram, 0x9be728, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9be728, 4), (const, 0x1, 4) | inferred |
| 28 | 0x5f0ba4 | if ((register, 0x108, 1)) goto (ram, 0x5f0bbc, 1) |  | (ram, 0x5f0bbc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5f0ba8 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 30 | 0x5f0ba8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000026, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 31 | 0x5f0bac | branch((ram, 0x5f0bd4, 1)) |  | (ram, 0x5f0bd4, 1) | inferred |
| 32 | 0x5f0bb0 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 33 | 0x5f0bb0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 34 | 0x5f0bb8 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x5f0bb8 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 36 | 0x5f0bb8 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 37 | 0x5f0bc8 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 38 | 0x5f0bd0 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 39 | 0x5f0bd0 | (register, 0x4040, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (register, 0x4040, 8) | (unique, 0x1000001e, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 40 | 0x5f0bd4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 41 | 0x5f0bd4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x5f0bd4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f0be4 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 44 | 0x5f0be4 | return  |  | (const, 0x1, 4) | inferred |
| 45 | 0x5f0be4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x5f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x5f0be4 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 47 | 0x5f0be4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5f, 4) | inferred |
| 48 | 0x5f0be4 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0b50\n0x5f0b68"]
    BB1["Block 1\n0x5f0b6c\n0x5f0b70"]
    BB2["Block 2\n0x5f0b74\n0x5f0b7c"]
    BB3["Block 3\n0x5f0bb0\n0x5f0bb8"]
    BB4["Block 4\n0x5f0b80\n0x5f0ba4"]
    BB5["Block 5\n0x5f0bbc\n0x5f0bd0"]
    BB6["Block 6\n0x5f0ba8\n0x5f0bac"]
    BB7["Block 7\n0x5f0bd4\n0x5f0be4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0b50 | 0x5f0b68 | 0 | 2 |
| 1 | 0x5f0b6c | 0x5f0b70 | 1 | 2 |
| 2 | 0x5f0b74 | 0x5f0b7c | 1 | 2 |
| 3 | 0x5f0bb0 | 0x5f0bb8 | 3 | 0 |
| 4 | 0x5f0b80 | 0x5f0ba4 | 1 | 2 |
| 5 | 0x5f0bbc | 0x5f0bd0 | 1 | 1 |
| 6 | 0x5f0ba8 | 0x5f0bac | 1 | 1 |
| 7 | 0x5f0bd4 | 0x5f0be4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0b50\n0x5f0b6b"]
    BB1["Block 1\n0x5f0b6c\n0x5f0b73"]
    BB2["Block 2\n0x5f0b74\n0x5f0b7f"]
    BB3["Block 3\n0x5f0b80\n0x5f0ba7"]
    BB4["Block 4\n0x5f0ba8\n0x5f0baf"]
    BB5["Block 5\n0x5f0bb0\n0x5f0bbb"]
    BB6["Block 6\n0x5f0bbc\n0x5f0bd3"]
    BB7["Block 7\n0x5f0bd4\n0x5f0be7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0b50 | 0x5f0b6b | 7 |
| 1 | 0x5f0b6c | 0x5f0b73 | 2 |
| 2 | 0x5f0b74 | 0x5f0b7f | 3 |
| 3 | 0x5f0b80 | 0x5f0ba7 | 10 |
| 4 | 0x5f0ba8 | 0x5f0baf | 2 |
| 5 | 0x5f0bb0 | 0x5f0bbb | 3 |
| 6 | 0x5f0bbc | 0x5f0bd3 | 6 |
| 7 | 0x5f0bd4 | 0x5f0be7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCauseExplosion | bool |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ed0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    BlowUpRCBuggy["BlowUpRCBuggy"]
    BlowUpRCBuggy_caller["BlowUpRCBuggy"]
    BlowUpRCBuggy_caller --> BlowUpRCBuggy
    TakeRemoteControlledCarFromPlayer_callee["TakeRemoteControlledCarFromPlayer"]
    BlowUpRCBuggy -->|"call"| TakeRemoteControlledCarFromPlayer_callee
    None_callee[""]
    BlowUpRCBuggy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpRCBuggy` | `CPlayerInfo` | `0x31b480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TakeRemoteControlledCarFromPlayer` | `CRemote` | `0x330ed0` | `0x5f0b78` | No | Yes | TakeRemoteControlledCarFromPlayer |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x5f0be4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eaf0` | — | — | DATA | No | Yes |
| `0x31b48c` | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879178` | — | — | INDIRECTION | No | Yes |
| `0x8d28d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::BlowUpRCBuggy | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

