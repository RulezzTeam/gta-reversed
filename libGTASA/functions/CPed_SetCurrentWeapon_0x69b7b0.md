# Function: `SetCurrentWeapon`

> **Qualified Name:** `CPed::SetCurrentWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b7b0` |
| **Signature** | `void SetCurrentWeapon(CPed * this, int weaponSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x69b7b0` .. `0x69b86b` |

## Function Metadata

**Comment:**

Ped.cpp:6574
DWARF DIE: d56721
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCurrentWeapon(CPed * this, int weaponSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b7b0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetCurrentWeapon(CPed * this, int weaponSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * CALLEE: AddWeaponModel @ 0x69b174 | CPed
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6574
   DWARF DIE: d56721
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCurrentWeapon(CPed * this, int weaponSlot) */

void __thiscall CPed::SetCurrentWeapon(CPed *this,int weaponSlot)

{
  eWeaponType WeaponType;
  CWeaponInfo *pCVar1;
  
  if (weaponSlot != -1) {
    WeaponType = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
    if (((long)this->m_nCurrentWeapon != 0) && (WeaponType == WEAPONTYPE_UNARMED)) {
      pCVar1 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_UNARMED,'\x01');
      RemoveWeaponModel(this,pCVar1->m_modelId);
      WeaponType = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
    }
    if (WeaponType != WEAPONTYPE_UNARMED) {
      pCVar1 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
      RemoveWeaponModel(this,pCVar1->m_modelId);
    }
    this->m_nCurrentWeapon = (int8)weaponSlot;
    if (this->m_pPlayerData != (CPlayerPedData *)0x0) {
      this->m_pPlayerData->m_nChosenWeapon = (int8)weaponSlot;
    }
    if (this->m_WeaponSlots[weaponSlot].m_eWeaponType != WEAPONTYPE_UNARMED) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar1 = CWeaponInfo::GetWeaponInfo
                         (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType,'\x01');
      AddWeaponModel(this,pCVar1->m_modelId);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b7c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x69b7c8` | **CBRANCH** | `` | `(ram, 0x69b860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x69b7cc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x69b7cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x69b7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69b7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 6 | `0x69b7d4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69b7d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x69b7d4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69b7d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x69b7d8` | **CBRANCH** | `` | `(ram, 0x69b800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69b7dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x69b7dc` | **CBRANCH** | `` | `(ram, 0x69b800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69b7e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1)` | Direct function call |
| 14 | `0x69b7e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x69b7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x69b7f0` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 17 | `0x69b7f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x69b7f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x69b7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69b7fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 21 | `0x69b7fc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69b7fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x69b7fc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69b800` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x69b800` | **CBRANCH** | `` | `(ram, 0x69b818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x69b800` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x69b808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 28 | `0x69b80c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x69b80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69b814` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 31 | `0x69b818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x69b818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69b81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 34 | `0x69b81c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x69b81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69b820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x69b820` | **CBRANCH** | `` | `(ram, 0x69b828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x69b824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 39 | `0x69b824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69b828` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x69b830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000134, 8)` | Load value from memory address |
| 42 | `0x69b830` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69b830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x69b830` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69b834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x69b834` | **CBRANCH** | `` | `(ram, 0x69b860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x69b838` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x69b838` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x69b838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69b844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 51 | `0x69b844` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69b844` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x69b844` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69b848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 55 | `0x69b84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x69b84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69b85c` | **CALL** | `` | `(ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 58 | `0x69b85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x69b868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| weaponSlot | (register, 0x4008, 4) | ? | — | 25 | 194 | 169 |
| this | (register, 0x4000, 8) | ? | — | 58 | 409 | 351 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 44 | 338 | 294 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 71 | 338 | 267 |
| WeaponType | (register, 0x4000, 4) | ? | — | 73 | 338 | 265 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 392 | 340 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 77 | 398 | 321 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 124 | 411 | 287 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponSlot | int | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WeaponType | (register, 0x4000, 4) | 0x69b800 | INT_NOTEQUAL@0x69b800, CALL@0x69b808 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b7b0 | — |
| block_1 | BlockNode | B1 | 0x69b7cc | — |
| block_2 | BlockNode | B2 | 0x69b7dc | — |
| block_3 | BlockNode | B3 | 0x69b7e0 | — |
| block_4 | BlockNode | B4 | 0x69b800 | — |
| block_5 | BlockNode | B5 | 0x69b804 | — |
| block_6 | BlockNode | B6 | 0x69b818 | — |
| block_7 | BlockNode | B7 | 0x69b824 | — |
| block_8 | BlockNode | B8 | 0x69b828 | — |
| block_9 | BlockNode | B9 | 0x69b860 | — |
| block_10 | BlockNode | B10 | 0x69b838 | — |
| stmt_0 | StmtNode | assignment | 0x69b7c0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x69b7c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x69b860, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x69b7cc | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b7cc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b7cc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69b7d4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b7d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b7d4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x69b7d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69b7d8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x69b7d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x69b800, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b7dc | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x69b7dc | 12 |
| expr_25 | ExprNode | None (ram, 0x69b800, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | call | 0x69b7e4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | load | 0x69b7e8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b7e8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | call | 0x69b7f0 | 16 |
| expr_33 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x69b7f4 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b7f4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b7f4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x69b7fc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b7fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b7fc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x69b7fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69b800 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x69b800 | 25 |
| expr_51 | ExprNode | None (ram, 0x69b818, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b800 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_54 | StmtNode | call | 0x69b808 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x69b80c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69b80c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x69b814 | 30 |
| expr_61 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x69b818 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b818 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_66 | StmtNode | store | 0x69b81c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x69b81c | 34 |
| expr_69 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69b81c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69b820 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x69b820 | 37 |
| expr_75 | ExprNode | None (ram, 0x69b828, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | store | 0x69b824 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x69b824 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69b828 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | load | 0x69b830 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000134, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69b830 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69b830 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x69b830 | 44 |
| expr_89 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69b834 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x69b834 | 46 |
| expr_93 | ExprNode | None (ram, 0x69b860, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x69b838 | 47 |
| expr_95 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69b838 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x69b838 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_100 | StmtNode | load | 0x69b844 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69b844 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69b844 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x69b844 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x69b848 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | load | 0x69b84c | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69b84c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | call | 0x69b85c | 57 |
| expr_115 | ExprNode | None (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | return | 0x69b85c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x69b868 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b7c0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x69b7c8 | if ((register, 0x108, 1)) goto (ram, 0x69b860, 1) |  | (ram, 0x69b860, 1), (register, 0x108, 1) | inferred |
| 2 | 0x69b7cc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x69b7cc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x69b7cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x69b7d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 6 | 0x69b7d4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 7 | 0x69b7d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x69b7d4 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x69b7d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69b7d8 | if ((unique, 0x31600, 1)) goto (ram, 0x69b800, 1) |  | (ram, 0x69b800, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x69b7dc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x69b7dc | if ((unique, 0x31300, 1)) goto (ram, 0x69b800, 1) |  | (ram, 0x69b800, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x69b7e4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x0, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | inferred |
| 14 | 0x69b7e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x69b7e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 16 | 0x69b7f0 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 17 | 0x69b7f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x69b7f4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x69b7f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x69b7fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 21 | 0x69b7fc | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 22 | 0x69b7fc | (unique, 0xc000, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x69b7fc | (unique, 0x1000012c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x69b800 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x69b800 | if ((unique, 0x31500, 1)) goto (ram, 0x69b818, 1) |  | (ram, 0x69b818, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x69b800 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 27 | 0x69b808 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 28 | 0x69b80c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x69b80c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x69b814 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 31 | 0x69b818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x69b818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 33 | 0x69b81c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 34 | 0x69b81c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 35 | 0x69b81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 36 | 0x69b820 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x69b820 | if ((unique, 0x31600, 1)) goto (ram, 0x69b828, 1) |  | (ram, 0x69b828, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x69b824 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 39 | 0x69b824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x69b828 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 41 | 0x69b830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000134, 8) | exact |
| 42 | 0x69b830 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 43 | 0x69b830 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 44 | 0x69b830 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x69b834 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x69b834 | if ((unique, 0x31500, 1)) goto (ram, 0x69b860, 1) |  | (ram, 0x69b860, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x69b838 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x69b838 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 49 | 0x69b838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 50 | 0x69b844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 51 | 0x69b844 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 52 | 0x69b844 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 53 | 0x69b844 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x69b848 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 55 | 0x69b84c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x69b84c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 57 | 0x69b85c | (ram, 0x69b174, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 58 | 0x69b85c | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x69b868 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69b7b0\n0x69b7c8"]
    BB1["Block 1\n0x69b7cc\n0x69b7d8"]
    BB2["Block 2\n0x69b7dc\n0x69b7dc"]
    BB3["Block 3\n0x69b7e0\n0x69b7fc"]
    BB4["Block 4\n0x69b800\n0x69b800"]
    BB5["Block 5\n0x69b804\n0x69b814"]
    BB6["Block 6\n0x69b818\n0x69b820"]
    BB7["Block 7\n0x69b824\n0x69b824"]
    BB8["Block 8\n0x69b828\n0x69b834"]
    BB9["Block 9\n0x69b860\n0x69b868"]
    BB10["Block 10\n0x69b838\n0x69b85c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b7b0 | 0x69b7c8 | 0 | 2 |
| 1 | 0x69b7cc | 0x69b7d8 | 1 | 2 |
| 2 | 0x69b7dc | 0x69b7dc | 1 | 2 |
| 3 | 0x69b7e0 | 0x69b7fc | 1 | 1 |
| 4 | 0x69b800 | 0x69b800 | 3 | 2 |
| 5 | 0x69b804 | 0x69b814 | 1 | 1 |
| 6 | 0x69b818 | 0x69b820 | 2 | 2 |
| 7 | 0x69b824 | 0x69b824 | 1 | 1 |
| 8 | 0x69b828 | 0x69b834 | 2 | 2 |
| 9 | 0x69b860 | 0x69b868 | 2 | 0 |
| 10 | 0x69b838 | 0x69b85c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x69b7b0\n0x69b7cb"]
    BB1["Block 1\n0x69b7cc\n0x69b7db"]
    BB2["Block 2\n0x69b7dc\n0x69b7df"]
    BB3["Block 3\n0x69b7e0\n0x69b7ff"]
    BB4["Block 4\n0x69b800\n0x69b803"]
    BB5["Block 5\n0x69b804\n0x69b817"]
    BB6["Block 6\n0x69b818\n0x69b823"]
    BB7["Block 7\n0x69b824\n0x69b827"]
    BB8["Block 8\n0x69b828\n0x69b837"]
    BB9["Block 9\n0x69b838\n0x69b85f"]
    BB10["Block 10\n0x69b860\n0x69b86b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b7b0 | 0x69b7cb | 7 |
| 1 | 0x69b7cc | 0x69b7db | 4 |
| 2 | 0x69b7dc | 0x69b7df | 1 |
| 3 | 0x69b7e0 | 0x69b7ff | 8 |
| 4 | 0x69b800 | 0x69b803 | 1 |
| 5 | 0x69b804 | 0x69b817 | 5 |
| 6 | 0x69b818 | 0x69b823 | 3 |
| 7 | 0x69b824 | 0x69b827 | 1 |
| 8 | 0x69b828 | 0x69b837 | 4 |
| 9 | 0x69b838 | 0x69b85f | 10 |
| 10 | 0x69b860 | 0x69b86b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponSlot | int |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b174, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentWeapon["SetCurrentWeapon"]
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> SetCurrentWeapon
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> SetCurrentWeapon
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> SetCurrentWeapon
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> SetCurrentWeapon
    ReplaceWeaponWhenExitingVehicle_caller["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle_caller --> SetCurrentWeapon
    ReplaceWeaponForScriptedCutscene_caller["ReplaceWeaponForScriptedCutscene"]
    ReplaceWeaponForScriptedCutscene_caller --> SetCurrentWeapon
    DettachPedFromEntity_caller["DettachPedFromEntity"]
    DettachPedFromEntity_caller --> SetCurrentWeapon
    GiveWeaponAtStartOfFight_caller["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller --> SetCurrentWeapon
    ClearWeapon_caller["ClearWeapon"]
    ClearWeapon_caller --> SetCurrentWeapon
    RemoveWeaponWhenEnteringVehicle_caller["RemoveWeaponWhenEnteringVehicle"]
    RemoveWeaponWhenEnteringVehicle_caller --> SetCurrentWeapon
    AttachPedToEntity_caller["AttachPedToEntity"]
    AttachPedToEntity_caller --> SetCurrentWeapon
    RemoveWeaponForScriptedCutscene_caller["RemoveWeaponForScriptedCutscene"]
    RemoveWeaponForScriptedCutscene_caller --> SetCurrentWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetCurrentWeapon -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    SetCurrentWeapon -->|"call"| RemoveWeaponModel_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetCurrentWeapon -->|"call"| GetWeaponInfo_callee
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    SetCurrentWeapon -->|"call"| RemoveWeaponModel_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetCurrentWeapon -->|"call"| GetWeaponInfo_callee
    AddWeaponModel_callee["AddWeaponModel"]
    SetCurrentWeapon -->|"call"| AddWeaponModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` |
| `ClearWeapons` | `CPed` | `0x695604` |
| `SetCurrentWeapon` | `CPed` | `0x69b86c` |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x69f158` |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x69bbc4` |
| `ReplaceWeaponForScriptedCutscene` | `CPed` | `0x69bc6c` |
| `DettachPedFromEntity` | `CPed` | `0x69eb30` |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x69efb4` |
| `ClearWeapon` | `CPed` | `0x69b998` |
| `RemoveWeaponWhenEnteringVehicle` | `CPed` | `0x69ba8c` |
| `AttachPedToEntity` | `CPed` | `0x69e630` |
| `RemoveWeaponForScriptedCutscene` | `CPed` | `0x69bc54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b7e4` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x69b7f0` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b808` | No | Yes | GetWeaponInfo |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x69b814` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b848` | No | Yes | GetWeaponInfo |
| `AddWeaponModel` | `CPed` | `0x69b174` | `0x69b85c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485f0` | — | — | DATA | No | Yes |
| `0x32ea8c` | CPed::SetCurrentWeapon | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccc8` | — | — | INDIRECTION | No | Yes |
| `0x8e2898` | — | — | DATA | No | Yes |
| `0x69b9fc` | CPed::ClearWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc3c` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc98` | CPed::ReplaceWeaponForScriptedCutscene | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e818` | CPed::AttachPedToEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ec08` | CPed::DettachPedFromEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f0f4` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6956a8` | CPed::ClearWeapons | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b89c` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bb4c` | CPed::RemoveWeaponWhenEnteringVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc68` | CPed::RemoveWeaponForScriptedCutscene | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f154` | CPed::GiveWeaponAtStartOfFight | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f2ec` | CPed::GiveWeaponWhenJoiningGang | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetCurrentWeapon | CPed | WRITE | Yes | Yes |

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
