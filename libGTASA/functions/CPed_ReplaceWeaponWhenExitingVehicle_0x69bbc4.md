# Function: `ReplaceWeaponWhenExitingVehicle`

> **Qualified Name:** `CPed::ReplaceWeaponWhenExitingVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bbc4` |
| **Signature** | `void ReplaceWeaponWhenExitingVehicle(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x69bbc4` .. `0x69bc53` |

## Function Metadata

**Comment:**

Ped.cpp:6785
DWARF DIE: d56c24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReplaceWeaponWhenExitingVehicle(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bbc4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ReplaceWeaponWhenExitingVehicle(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: AddWeaponModel @ 0x69b174 | CPed
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6785
   DWARF DIE: d56c24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReplaceWeaponWhenExitingVehicle(CPed * this) */

void __thiscall CPed::ReplaceWeaponWhenExitingVehicle(CPed *this)

{
  CWeaponInfo *pCVar1;
  CPlayerPedData *pCVar2;
  
  pCVar2 = this->m_pPlayerData;
  if (pCVar2 != (CPlayerPedData *)0x0) {
    *(ushort *)&pCVar2->field_0x48 = *(ushort *)&pCVar2->field_0x48 & 0xf7ff;
  }
                    /* Begin: inline bool IsPlayer(CPed * this) */
  if (((uint)this->m_nPedType < 2) && (this->m_eStoredWeapon != WEAPONTYPE_UNIDENTIFIED)) {
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
    pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eStoredWeapon,'\x01');
    SetCurrentWeapon(this,pCVar1->m_nWeaponSlot);
    this->m_eStoredWeapon = WEAPONTYPE_UNIDENTIFIED;
    return;
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar1 = CWeaponInfo::GetWeaponInfo
                     (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType,'\x01');
                    /* Begin: inline int32 GetModelId(CWeaponInfo * this) */
  AddWeaponModel(this,pCVar1->m_modelId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bbd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69bbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69bbd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x69bbd8` | **CBRANCH** | `` | `(ram, 0x69bbec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69bbdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 5 | `0x69bbdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69bbdc` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x69bbe4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xf7ff, 2)` | Bitwise AND |
| 8 | `0x69bbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 9 | `0x69bbe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69bbe8` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x69bbec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x69bbec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69bbf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000b6, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 14 | `0x69bbf4` | **CBRANCH** | `` | `(ram, 0x69bc04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69bbf4` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x69bbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x69bbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69bbfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 19 | `0x69bc00` | **CBRANCH** | `` | `(ram, 0x69bc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69bc04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x69bc04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x69bc04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69bc10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8)` | Load value from memory address |
| 24 | `0x69bc10` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x69bc10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x69bc10` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69bc14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 28 | `0x69bc18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x69bc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69bc28` | **CALL** | `` | `(ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 31 | `0x69bc28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x69bc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 33 | `0x69bc34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x69bc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69bc3c` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 36 | `0x69bc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4)` | Store value to memory address |
| 37 | `0x69bc44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69bc50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 247 | 229 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 95 | 256 | 161 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 77 | 255 | 178 |
| this | (register, 0x4000, 8) | ? | — | 91 | 257 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bbc4 | — |
| block_1 | BlockNode | B1 | 0x69bbdc | — |
| block_2 | BlockNode | B2 | 0x69bbec | — |
| block_3 | BlockNode | B3 | 0x69bbf8 | — |
| block_4 | BlockNode | B4 | 0x69bc2c | — |
| block_5 | BlockNode | B5 | 0x69bc04 | — |
| stmt_0 | StmtNode | load | 0x69bbd4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bbd4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bbd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69bbd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x69bbec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69bbdc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69bbdc | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69bbdc | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69bbe4 | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xf7ff, 2) | — | — |
| stmt_16 | StmtNode | store | 0x69bbe8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x24900, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x69bbe8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69bbe8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x69bbec | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69bbec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69bbf4 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000b6, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69bbf4 | 14 |
| expr_29 | ExprNode | None (ram, 0x69bc04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69bbf4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x69bbf8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69bbf8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69bbfc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x69bc00 | 19 |
| expr_39 | ExprNode | None (ram, 0x69bc2c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x69bc04 | 20 |
| expr_41 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bc04 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x69bc04 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_46 | StmtNode | load | 0x69bc10 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69bc10 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69bc10 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x69bc10 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x69bc14 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | load | 0x69bc18 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69bc18 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x69bc28 | 30 |
| expr_61 | ExprNode | None (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x69bc28 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x69bc30 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x69bc34 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69bc34 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | call | 0x69bc3c | 35 |
| expr_71 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | store | 0x69bc44 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69bc44 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d0, 8) | — | — |
| stmt_76 | StmtNode | return | 0x69bc50 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bbd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69bbd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 2 | 0x69bbd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69bbd8 | if ((unique, 0x31600, 1)) goto (ram, 0x69bbec, 1) |  | (ram, 0x69bbec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69bbdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 5 | 0x69bbdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 6 | 0x69bbdc | (unique, 0x100000a6, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000a6, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x69bbe4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xf7ff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xf7ff, 2) | inferred |
| 8 | 0x69bbe8 | *((unique, 0x100000ae, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x24900, 2) | exact |
| 9 | 0x69bbe8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 10 | 0x69bbe8 | (unique, 0x100000ae, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000ae, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x69bbec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x69bbec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 13 | 0x69bbf4 | (unique, 0x1d00, 1) = int_less((unique, 0x100000b6, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000b6, 4), (const, 0x2, 4) | inferred |
| 14 | 0x69bbf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x69bc04, 1) |  | (ram, 0x69bc04, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x69bbf4 | (unique, 0x100000b6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000b6, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x69bbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x69bbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 18 | 0x69bbfc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 19 | 0x69bc00 | if ((register, 0x108, 1)) goto (ram, 0x69bc2c, 1) |  | (ram, 0x69bc2c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x69bc04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x69bc04 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 22 | 0x69bc04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 23 | 0x69bc10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009e, 8) | exact |
| 24 | 0x69bc10 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 25 | 0x69bc10 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x69bc10 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x69bc14 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 28 | 0x69bc18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x69bc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x69bc28 | (ram, 0x69b174, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b174, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 31 | 0x69bc28 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x69bc30 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 33 | 0x69bc34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x69bc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x69bc3c | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 36 | 0x69bc44 | *((unique, 0xc000, 8)) = (const, 0x37, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x37, 4) | exact |
| 37 | 0x69bc44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d0, 8) | inferred |
| 38 | 0x69bc50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69bbc4\n0x69bbd8"]
    BB1["Block 1\n0x69bbdc\n0x69bbe8"]
    BB2["Block 2\n0x69bbec\n0x69bbf4"]
    BB3["Block 3\n0x69bbf8\n0x69bc00"]
    BB4["Block 4\n0x69bc2c\n0x69bc50"]
    BB5["Block 5\n0x69bc04\n0x69bc28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bbc4 | 0x69bbd8 | 0 | 2 |
| 1 | 0x69bbdc | 0x69bbe8 | 1 | 1 |
| 2 | 0x69bbec | 0x69bbf4 | 2 | 2 |
| 3 | 0x69bbf8 | 0x69bc00 | 1 | 2 |
| 4 | 0x69bc2c | 0x69bc50 | 1 | 0 |
| 5 | 0x69bc04 | 0x69bc28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69bbc4\n0x69bbdb"]
    BB1["Block 1\n0x69bbdc\n0x69bbeb"]
    BB2["Block 2\n0x69bbec\n0x69bbf7"]
    BB3["Block 3\n0x69bbf8\n0x69bc03"]
    BB4["Block 4\n0x69bc04\n0x69bc2b"]
    BB5["Block 5\n0x69bc2c\n0x69bc53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bbc4 | 0x69bbdb | 6 |
| 1 | 0x69bbdc | 0x69bbeb | 4 |
| 2 | 0x69bbec | 0x69bbf7 | 3 |
| 3 | 0x69bbf8 | 0x69bc03 | 3 |
| 4 | 0x69bc04 | 0x69bc2b | 10 |
| 5 | 0x69bc2c | 0x69bc53 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ae, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b174, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReplaceWeaponWhenExitingVehicle["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle_caller["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle_caller --> ReplaceWeaponWhenExitingVehicle
    GetWeaponInfo_callee["GetWeaponInfo"]
    ReplaceWeaponWhenExitingVehicle -->|"call"| GetWeaponInfo_callee
    AddWeaponModel_callee["AddWeaponModel"]
    ReplaceWeaponWhenExitingVehicle -->|"call"| AddWeaponModel_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ReplaceWeaponWhenExitingVehicle -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ReplaceWeaponWhenExitingVehicle -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x31b700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bc14` | No | Yes | GetWeaponInfo |
| `AddWeaponModel` | `CPed` | `0x69b174` | `0x69bc28` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bc30` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69bc3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec30` | — | — | DATA | No | Yes |
| `0x31b70c` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd00` | — | — | INDIRECTION | No | Yes |
| `0x8e2978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::ReplaceWeaponWhenExitingVehicle | CPed | WRITE | Yes | Yes |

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
