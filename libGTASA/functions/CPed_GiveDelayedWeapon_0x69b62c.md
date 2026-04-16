# Function: `GiveDelayedWeapon`

> **Qualified Name:** `CPed::GiveDelayedWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b62c` |
| **Signature** | `void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32 ammo)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x69b62c` .. `0x69b6bb` |

## Function Metadata

**Comment:**

Ped.cpp:6470
DWARF DIE: d56431
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32 ammo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b62c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32 ammo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x69b6bc | CPed
 * CALLEE: RequestDelayedWeapon @ 0x698fa0 | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6470
   DWARF DIE: d56431
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GiveDelayedWeapon(CPed * this, eWeaponType weaponType, UInt32
   ammo) */

void __thiscall CPed::GiveDelayedWeapon(CPed *this,eWeaponType weaponType,UInt32 ammo)

{
  CTaskSimpleHoldEntity *pCVar1;
  
                    /* Begin: inline bool IsPlayer(CPed * this)
                       Begin: inline int32 GetPedType(CPed * this) */
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
  if ((((1 < (uint)this->m_nPedType) &&
       (pCVar1 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false),
       pCVar1 != (CTaskSimpleHoldEntity *)0x0)) && (pCVar1->m_pHoldEntity != (CEntity *)0x0)) &&
     (pCVar1->m_nBoneId == '\x06')) {
    DropEntityThatThisPedIsHolding(this,'\x01');
  }
  if (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED) {
    this->m_eDelayedWeapon = weaponType;
    this->m_delayedAmmo = ammo;
    RequestDelayedWeapon(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69b640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69b64c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000060, 4)` | Unsigned integer less-than (<) |
| 3 | `0x69b64c` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x69b650` | **CBRANCH** | `` | `(ram, 0x69b684, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69b654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x69b654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 8 | `0x69b660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x69b660` | **CBRANCH** | `` | `(ram, 0x69b684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69b664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x69b664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69b668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x69b668` | **CBRANCH** | `` | `(ram, 0x69b684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x69b66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x69b66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 17 | `0x69b674` | **CBRANCH** | `` | `(ram, 0x69b684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69b680` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 19 | `0x69b684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x69b684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69b688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 22 | `0x69b68c` | **CBRANCH** | `` | `(ram, 0x69b6ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69b690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 24 | `0x69b690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69b694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 26 | `0x69b694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69b6a8` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x69b6a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x69b6b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 45 | 245 | 200 |
| this | (register, 0x4000, 8) | ? | — | 70 | 248 | 178 |
| weaponType | (register, 0x4008, 4) | ? | — | 87 | 87 | 0 |
| ammo | (register, 0x4010, 4) | ? | — | 89 | 89 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |
| ammo | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b62c | — |
| block_1 | BlockNode | B1 | 0x69b654 | — |
| block_2 | BlockNode | B2 | 0x69b664 | — |
| block_3 | BlockNode | B3 | 0x69b66c | — |
| block_4 | BlockNode | B4 | 0x69b678 | — |
| block_5 | BlockNode | B5 | 0x69b684 | — |
| block_6 | BlockNode | B6 | 0x69b6ac | — |
| block_7 | BlockNode | B7 | 0x69b690 | — |
| stmt_0 | StmtNode | load | 0x69b640 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b640 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b64c | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b64c | 3 |
| expr_7 | ExprNode | (unique, 0x10000060, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x69b650 | 4 |
| expr_9 | ExprNode | None (ram, 0x69b684, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x69b654 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b654 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x69b65c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b660 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x69b660 | 9 |
| expr_19 | ExprNode | None (ram, 0x69b684, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x69b664 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b664 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b668 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x69b668 | 13 |
| expr_27 | ExprNode | None (ram, 0x69b684, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69b66c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b66c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b670 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x69b674 | 17 |
| expr_35 | ExprNode | None (ram, 0x69b684, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x69b680 | 18 |
| expr_37 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | load | 0x69b684 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69b684 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b688 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x69b68c | 22 |
| expr_45 | ExprNode | None (ram, 0x69b6ac, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | store | 0x69b690 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69b690 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x69b694 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b694 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x69b6a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x69b6a8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x69b6b8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69b640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x69b64c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000060, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000060, 4) | inferred |
| 3 | 0x69b64c | (unique, 0x10000060, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000060, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x69b650 | if ((register, 0x105, 1)) goto (ram, 0x69b684, 1) |  | (ram, 0x69b684, 1), (register, 0x105, 1) | inferred |
| 5 | 0x69b654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x69b654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 7 | 0x69b65c | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 8 | 0x69b660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69b660 | if ((unique, 0x31600, 1)) goto (ram, 0x69b684, 1) |  | (ram, 0x69b684, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x69b664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x69b664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x69b668 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x69b668 | if ((unique, 0x31600, 1)) goto (ram, 0x69b684, 1) |  | (ram, 0x69b684, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x69b66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x69b66c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 16 | 0x69b670 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 17 | 0x69b674 | if ((register, 0x108, 1)) goto (ram, 0x69b684, 1) |  | (ram, 0x69b684, 1), (register, 0x108, 1) | inferred |
| 18 | 0x69b680 | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 19 | 0x69b684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x69b684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 21 | 0x69b688 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 22 | 0x69b68c | if ((register, 0x108, 1)) goto (ram, 0x69b6ac, 1) |  | (ram, 0x69b6ac, 1), (register, 0x108, 1) | inferred |
| 23 | 0x69b690 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 24 | 0x69b690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 25 | 0x69b694 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 26 | 0x69b694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 27 | 0x69b6a8 | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x69b6a8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x69b6b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69b62c\n0x69b650"]
    BB1["Block 1\n0x69b654\n0x69b660"]
    BB2["Block 2\n0x69b664\n0x69b668"]
    BB3["Block 3\n0x69b66c\n0x69b674"]
    BB4["Block 4\n0x69b678\n0x69b680"]
    BB5["Block 5\n0x69b684\n0x69b68c"]
    BB6["Block 6\n0x69b6ac\n0x69b6b8"]
    BB7["Block 7\n0x69b690\n0x69b6a8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b62c | 0x69b650 | 0 | 2 |
| 1 | 0x69b654 | 0x69b660 | 1 | 2 |
| 2 | 0x69b664 | 0x69b668 | 1 | 2 |
| 3 | 0x69b66c | 0x69b674 | 1 | 2 |
| 4 | 0x69b678 | 0x69b680 | 1 | 1 |
| 5 | 0x69b684 | 0x69b68c | 5 | 2 |
| 6 | 0x69b6ac | 0x69b6b8 | 1 | 0 |
| 7 | 0x69b690 | 0x69b6a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69b62c\n0x69b653"]
    BB1["Block 1\n0x69b654\n0x69b663"]
    BB2["Block 2\n0x69b664\n0x69b66b"]
    BB3["Block 3\n0x69b66c\n0x69b677"]
    BB4["Block 4\n0x69b678\n0x69b683"]
    BB5["Block 5\n0x69b684\n0x69b68f"]
    BB6["Block 6\n0x69b690\n0x69b6ab"]
    BB7["Block 7\n0x69b6ac\n0x69b6bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b62c | 0x69b653 | 10 |
| 1 | 0x69b654 | 0x69b663 | 4 |
| 2 | 0x69b664 | 0x69b66b | 2 |
| 3 | 0x69b66c | 0x69b677 | 3 |
| 4 | 0x69b678 | 0x69b683 | 3 |
| 5 | 0x69b684 | 0x69b68f | 3 |
| 6 | 0x69b690 | 0x69b6ab | 7 |
| 7 | 0x69b6ac | 0x69b6bb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |
| parameter | ammo | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GiveDelayedWeapon["GiveDelayedWeapon"]
    GiveDelayedWeapon_caller["GiveDelayedWeapon"]
    GiveDelayedWeapon_caller --> GiveDelayedWeapon
    GetTaskHold_callee["GetTaskHold"]
    GiveDelayedWeapon -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveDelayedWeapon -->|"call"| DropEntityThatThisPedIsHolding_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveDelayedWeapon -->|"call"| RequestDelayedWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveDelayedWeapon` | `CPed` | `0x324140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69b65c` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69b680` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69b6a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943150` | — | — | DATA | No | Yes |
| `0x32414c` | CPed::GiveDelayedWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccb0` | — | — | INDIRECTION | No | Yes |
| `0x8e2838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::GiveDelayedWeapon | CPed | WRITE | Yes | Yes |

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
