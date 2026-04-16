# Function: `SetWeaponLockOnTarget`

> **Qualified Name:** `CPed::SetWeaponLockOnTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f3ec` |
| **Signature** | `void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x69f3ec` .. `0x69f4c3` |

## Function Metadata

**Comment:**

Ped.cpp:9433
DWARF DIE: d5b4b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f3ec
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsInACarOrEnteringOne @ 0x32a210 | CPedIntelligence
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9433
   DWARF DIE: d5b4b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWeaponLockOnTarget(CPed * this, CEntity * pEntLockOnTarget) */

void __thiscall CPed::SetWeaponLockOnTarget(CPed *this,CEntity *pEntLockOnTarget)

{
  CEntity **ppAddress;
  int iVar1;
  CVehicle *pCVar2;
  
  ppAddress = &this->m_pEntLockOnTarget;
  if (this->m_pEntLockOnTarget == (CEntity *)0x0) {
    CPlayerPed::bSwipeTargetHeads = false;
  }
  else {
    iVar1 = rand();
    CPlayerPed::bSwipeTargetHeads = iVar1 % 10 == 0;
    if (*ppAddress != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    }
  }
  this->m_pEntLockOnTarget = (CEntity *)0x0;
  if (this->m_pEntMagnetizeTarget != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pEntMagnetizeTarget,&this->m_pEntMagnetizeTarget);
  }
  this->m_pEntMagnetizeTarget = (CEntity *)0x0;
  if ((pEntLockOnTarget != (CEntity *)0x0) &&
     (pCVar2 = CPedIntelligence::IsInACarOrEnteringOne(this->m_pPedIntelligence),
     pCVar2 == (CVehicle *)0x0)) {
    *ppAddress = pEntLockOnTarget;
    CEntity::RegisterReference(pEntLockOnTarget,ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69f400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69f408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f40c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x69f40c` | **CBRANCH** | `` | `(ram, 0x69f460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69f410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 6 | `0x69f410` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x69f434` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 8 | `0x69f43c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 9 | `0x69f444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x55700, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x69f450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x69f450` | **CBRANCH** | `` | `(ram, 0x69f46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69f458` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x69f458` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(register, 0x108, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x69f45c` | **BRANCH** | `` | `(ram, 0x69f46c, 1)` | Unconditional jump to target address |
| 15 | `0x69f468` | **COPY** | `(ram, 0xd8dceb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x69f46c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x69f46c` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(register, 0x108, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x69f46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69f470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x69f474` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x69f474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69f478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x69f478` | **CBRANCH** | `` | `(ram, 0x69f484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69f480` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x69f480` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x69f484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x69f484` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x69f484` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x69f488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x69f488` | **CBRANCH** | `` | `(ram, 0x69f498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69f48c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x69f48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69f490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a210, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x69f490` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x69f494` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x69f494` | **CBRANCH** | `` | `(ram, 0x69f4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x69f498` | **MULTIEQUAL** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x69f4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x69f4a4` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |
| 41 | `0x69f4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 42 | `0x69f4a8` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x69f4c0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x69f4c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x69f4c0` | **INDIRECT** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69f4c0` | **COPY** | `(ram, 0xd8dceb, 1)` | `(ram, 0xd8dceb, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SREM | Signed integer remainder / modulo |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 59 | 20 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |
| pEntLockOnTarget | (register, 0x4008, 8) | ? | — | 106 | 158 | 52 |
| this | (register, 0x4000, 8) | ? | — | 420 | 425 | 5 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 63 | 421 | 358 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntLockOnTarget | CEntity * | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f3ec | — |
| block_1 | BlockNode | B1 | 0x69f460 | — |
| block_2 | BlockNode | B2 | 0x69f410 | — |
| block_3 | BlockNode | B3 | 0x69f454 | — |
| block_4 | BlockNode | B4 | 0x69f46c | — |
| block_5 | BlockNode | B5 | 0x69f47c | — |
| block_6 | BlockNode | B6 | 0x69f484 | — |
| block_7 | BlockNode | B7 | 0x69f48c | — |
| block_8 | BlockNode | B8 | 0x69f4a8 | — |
| block_9 | BlockNode | B9 | 0x69f498 | — |
| stmt_0 | StmtNode | load | 0x69f400 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f400 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f408 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f40c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x69f40c | 4 |
| expr_9 | ExprNode | None (ram, 0x69f460, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x69f410 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69f410 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f434 | 7 |
| expr_15 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | load | 0x69f43c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69f444 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x55700, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f450 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x69f450 | 11 |
| expr_23 | ExprNode | None (ram, 0x69f46c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x69f458 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f458 | 13 |
| expr_27 | ExprNode | (ram, 0xd8dceb, 1) (register, 0x108, 1), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69f45c | 14 |
| expr_29 | ExprNode | None (ram, 0x69f46c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69f468 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dceb, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x69f46c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69f46c | 17 |
| expr_35 | ExprNode | (ram, 0xd8dceb, 1) (register, 0x108, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x69f46c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69f470 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8e8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x69f474 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69f474 | 21 |
| expr_43 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x61, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69f474 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8e0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69f478 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x69f478 | 24 |
| expr_49 | ExprNode | None (ram, 0x69f484, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x69f480 | 25 |
| expr_51 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69f480 | 26 |
| expr_53 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x66, 4) | — | — |
| stmt_54 | StmtNode | store | 0x69f484 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f484 | 28 |
| expr_57 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f484 | 29 |
| expr_59 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x69f488 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x69f488 | 31 |
| expr_63 | ExprNode | None (ram, 0x69f498, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x69f48c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f48c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_68 | StmtNode | call | 0x69f490 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32a210, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69f490 | 35 |
| expr_71 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69f494 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x69f494 | 37 |
| expr_75 | ExprNode | None (ram, 0x69f4a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x69f498 | 38 |
| expr_77 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | — | — |
| stmt_78 | StmtNode | return | 0x69f4a4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69f4a4 | 40 |
| expr_81 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1) | — | — |
| stmt_82 | StmtNode | store | 0x69f4a8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69f4a8 | 42 |
| expr_85 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | call | 0x69f4c0 | 43 |
| expr_87 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | return | 0x69f4c0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69f4c0 | 45 |
| expr_91 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1), (const, 0x9e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f4c0 | 46 |
| expr_93 | ExprNode | (ram, 0xd8dceb, 1) (ram, 0xd8dceb, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69f400 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 2 | 0x69f408 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 3 | 0x69f40c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x69f40c | if ((unique, 0x31600, 1)) goto (ram, 0x69f460, 1) |  | (ram, 0x69f460, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x69f410 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 6 | 0x69f410 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x27, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x27, 4) | inferred |
| 7 | 0x69f434 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 8 | 0x69f43c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 9 | 0x69f444 | (register, 0x108, 1) = int_equal((unique, 0x55700, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x55700, 4), (const, 0x0, 4) | inferred |
| 10 | 0x69f450 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69f450 | if ((unique, 0x31600, 1)) goto (ram, 0x69f46c, 1) |  | (ram, 0x69f46c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x69f458 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x69f458 | (ram, 0xd8dceb, 1) = indirect((register, 0x108, 1), (const, 0x54, 4)) | (ram, 0xd8dceb, 1) | (register, 0x108, 1), (const, 0x54, 4) | inferred |
| 14 | 0x69f45c | branch((ram, 0x69f46c, 1)) |  | (ram, 0x69f46c, 1) | inferred |
| 15 | 0x69f468 | (ram, 0xd8dceb, 1) = copy((const, 0x0, 1)) | (ram, 0xd8dceb, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x69f46c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x69f46c | (ram, 0xd8dceb, 1) = phi((register, 0x108, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (register, 0x108, 1), (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 18 | 0x69f46c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e8, 8) | inferred |
| 19 | 0x69f470 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8e8, 8) | inferred |
| 20 | 0x69f474 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x69f474 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x61, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x61, 4) | inferred |
| 22 | 0x69f474 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8e0, 8) | inferred |
| 23 | 0x69f478 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69f478 | if ((unique, 0x31600, 1)) goto (ram, 0x69f484, 1) |  | (ram, 0x69f484, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x69f480 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x69f480 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x66, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x66, 4) | inferred |
| 27 | 0x69f484 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 28 | 0x69f484 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x69, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x69, 4) | inferred |
| 29 | 0x69f484 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 30 | 0x69f488 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69f488 | if ((unique, 0x31600, 1)) goto (ram, 0x69f498, 1) |  | (ram, 0x69f498, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x69f48c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x69f48c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 34 | 0x69f490 | (register, 0x4000, 8) = (ram, 0x32a210, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a210, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x69f490 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x6f, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x6f, 4) | inferred |
| 36 | 0x69f494 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x69f494 | if ((unique, 0x31600, 1)) goto (ram, 0x69f4a8, 1) |  | (ram, 0x69f4a8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x69f498 | (ram, 0xd8dceb, 1) = phi((ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (ram, 0xd8dceb, 1) | inferred |
| 39 | 0x69f4a4 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x69f4a4 | (ram, 0xd8dceb, 1) = copy((ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1) | inferred |
| 41 | 0x69f4a8 | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 42 | 0x69f4a8 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x88, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x88, 4) | inferred |
| 43 | 0x69f4c0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x69f4c0 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x69f4c0 | (ram, 0xd8dceb, 1) = indirect((ram, 0xd8dceb, 1), (const, 0x9e, 4)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1), (const, 0x9e, 4) | inferred |
| 46 | 0x69f4c0 | (ram, 0xd8dceb, 1) = copy((ram, 0xd8dceb, 1)) | (ram, 0xd8dceb, 1) | (ram, 0xd8dceb, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69f3ec\n0x69f40c"]
    BB1["Block 1\n0x69f460\n0x69f468"]
    BB2["Block 2\n0x69f410\n0x69f450"]
    BB3["Block 3\n0x69f454\n0x69f45c"]
    BB4["Block 4\n0x69f46c\n0x69f478"]
    BB5["Block 5\n0x69f47c\n0x69f480"]
    BB6["Block 6\n0x69f484\n0x69f488"]
    BB7["Block 7\n0x69f48c\n0x69f494"]
    BB8["Block 8\n0x69f4a8\n0x69f4c0"]
    BB9["Block 9\n0x69f498\n0x69f4a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f3ec | 0x69f40c | 0 | 2 |
| 1 | 0x69f460 | 0x69f468 | 1 | 1 |
| 2 | 0x69f410 | 0x69f450 | 1 | 2 |
| 3 | 0x69f454 | 0x69f45c | 1 | 1 |
| 4 | 0x69f46c | 0x69f478 | 3 | 2 |
| 5 | 0x69f47c | 0x69f480 | 1 | 1 |
| 6 | 0x69f484 | 0x69f488 | 2 | 2 |
| 7 | 0x69f48c | 0x69f494 | 1 | 2 |
| 8 | 0x69f4a8 | 0x69f4c0 | 1 | 0 |
| 9 | 0x69f498 | 0x69f4a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69f3ec\n0x69f40f"]
    BB1["Block 1\n0x69f410\n0x69f453"]
    BB2["Block 2\n0x69f454\n0x69f45f"]
    BB3["Block 3\n0x69f460\n0x69f46b"]
    BB4["Block 4\n0x69f46c\n0x69f47b"]
    BB5["Block 5\n0x69f47c\n0x69f483"]
    BB6["Block 6\n0x69f484\n0x69f48b"]
    BB7["Block 7\n0x69f48c\n0x69f497"]
    BB8["Block 8\n0x69f498\n0x69f4a7"]
    BB9["Block 9\n0x69f4a8\n0x69f4c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f3ec | 0x69f40f | 9 |
| 1 | 0x69f410 | 0x69f453 | 17 |
| 2 | 0x69f454 | 0x69f45f | 3 |
| 3 | 0x69f460 | 0x69f46b | 3 |
| 4 | 0x69f46c | 0x69f47b | 4 |
| 5 | 0x69f47c | 0x69f483 | 2 |
| 6 | 0x69f484 | 0x69f48b | 2 |
| 7 | 0x69f48c | 0x69f497 | 3 |
| 8 | 0x69f498 | 0x69f4a7 | 4 |
| 9 | 0x69f4a8 | 0x69f4c3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntLockOnTarget | CEntity * |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32a210, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWeaponLockOnTarget["SetWeaponLockOnTarget"]
    SetWeaponLockOnTarget_caller["SetWeaponLockOnTarget"]
    SetWeaponLockOnTarget_caller --> SetWeaponLockOnTarget
    rand_callee["rand"]
    SetWeaponLockOnTarget -->|"call"| rand_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetWeaponLockOnTarget -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetWeaponLockOnTarget -->|"call"| CleanUpOldReference_callee
    IsInACarOrEnteringOne_callee["IsInACarOrEnteringOne"]
    SetWeaponLockOnTarget -->|"call"| IsInACarOrEnteringOne_callee
    RegisterReference_callee["RegisterReference"]
    SetWeaponLockOnTarget -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69f410` | No | Yes | rand |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69f458` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x69f480` | No | Yes | CleanUpOldReference |
| `IsInACarOrEnteringOne` | `CPedIntelligence` | `0x32a210` | `0x69f490` | No | Yes | IsInACarOrEnteringOne |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x69f4c0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fc8` | — | — | DATA | No | Yes |
| `0x321e3c` | CPed::SetWeaponLockOnTarget | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce88` | — | — | INDIRECTION | No | Yes |
| `0x8e2fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::SetWeaponLockOnTarget | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
