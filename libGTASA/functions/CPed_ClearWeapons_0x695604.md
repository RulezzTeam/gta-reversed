# Function: `ClearWeapons`

> **Qualified Name:** `CPed::ClearWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695604` |
| **Signature** | `void ClearWeapons(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x695604` .. `0x6956ab` |

## Function Metadata

**Comment:**

Ped.cpp:6685
DWARF DIE: d4c912
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearWeapons(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695604
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ClearWeapons(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * CALLEE: RemoveGogglesModel @ 0x69b400 | CPed
 * CALLEE: Shutdown @ 0x31e2b0 | CWeapon
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6685
   DWARF DIE: d4c912
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearWeapons(CPed * this) */

void __thiscall CPed::ClearWeapons(CPed *this)

{
  CWeaponInfo *pCVar1;
  
                    /* Unresolved local var: Int16 i@[???] */
  RemoveWeaponModel(this,-1);
  RemoveGogglesModel(this);
  CWeapon::Shutdown(this->m_WeaponSlots);
  CWeapon::Shutdown(this->m_WeaponSlots + 1);
  CWeapon::Shutdown(this->m_WeaponSlots + 2);
  CWeapon::Shutdown(this->m_WeaponSlots + 3);
  CWeapon::Shutdown(this->m_WeaponSlots + 4);
  CWeapon::Shutdown(this->m_WeaponSlots + 5);
  CWeapon::Shutdown(this->m_WeaponSlots + 6);
  CWeapon::Shutdown(this->m_WeaponSlots + 7);
  CWeapon::Shutdown(this->m_WeaponSlots + 8);
  CWeapon::Shutdown(this->m_WeaponSlots + 9);
  CWeapon::Shutdown(this->m_WeaponSlots + 10);
  CWeapon::Shutdown(this->m_WeaponSlots + 0xb);
  CWeapon::Shutdown(this->m_WeaponSlots + 0xc);
                    /* Begin: inline void SetCurrentWeapon(CPed * this, eWeaponType weaponType)
                       Unresolved local var: int weaponSlot@[???]
                       Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar1 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_UNARMED,'\x01');
  SetCurrentWeapon(this,pCVar1->m_nWeaponSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695618` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x695620` | **CALL** | `` | `(ram, 0x69b400, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x695624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x695628` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x69562c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69562c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x695630` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x695634` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x695634` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x695638` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x69563c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69563c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x695640` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 13 | `0x695644` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x695644` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x695648` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x69564c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69564c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x695650` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x695654` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x695654` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x695658` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x69565c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69565c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x695660` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x695664` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x695664` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x695668` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x69566c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69566c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x695670` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 31 | `0x695674` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x695674` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x695678` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x69567c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69567c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000141, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x695680` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x695684` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x695684` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000151, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x695688` | **CALL** | `` | `(ram, 0x31e2b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x695694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1)` | Direct function call |
| 41 | `0x695698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x695698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6956a8` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 44 | `0x6956a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 144 | 377 | 233 |
| this | (register, 0x4000, 8) | ? | — | 19 | 375 | 356 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 18

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695604 | — |
| stmt_0 | StmtNode | call | 0x695618 | 0 |
| expr_1 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x695620 | 1 |
| expr_3 | ExprNode | None (ram, 0x69b400, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x695624 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_6 | StmtNode | call | 0x695628 | 3 |
| expr_7 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69562c | 4 |
| expr_9 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69562c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x695630 | 6 |
| expr_13 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x695634 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x695634 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x695638 | 9 |
| expr_19 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69563c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69563c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | call | 0x695640 | 12 |
| expr_25 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x695644 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x695644 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | call | 0x695648 | 15 |
| expr_31 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69564c | 16 |
| expr_33 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69564c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | call | 0x695650 | 18 |
| expr_37 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x695654 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x695654 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | call | 0x695658 | 21 |
| expr_43 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69565c | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69565c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x695660 | 24 |
| expr_49 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x695664 | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x695664 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x695668 | 27 |
| expr_55 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69566c | 28 |
| expr_57 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69566c | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | call | 0x695670 | 30 |
| expr_61 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x695674 | 31 |
| expr_63 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x695674 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | call | 0x695678 | 33 |
| expr_67 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69567c | 34 |
| expr_69 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69567c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000141, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | call | 0x695680 | 36 |
| expr_73 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x695684 | 37 |
| expr_75 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x695684 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000151, 8), (const, 0xc, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | call | 0x695688 | 39 |
| expr_79 | ExprNode | None (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | call | 0x695694 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x695698 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x695698 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6956a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | return | 0x6956a8 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695618 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (const, 0xffffffff, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x695620 | (ram, 0x69b400, 8)((register, 0x4000, 8)) |  | (ram, 0x69b400, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x695624 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 3 | 0x695628 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x69562c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x69562c | (unique, 0x23700, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 6 | 0x695630 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x695634 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 8 | 0x695634 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b1, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 9 | 0x695638 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x69563c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 11 | 0x69563c | (unique, 0x23700, 8) = ptradd((unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 12 | 0x695640 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x695644 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 14 | 0x695644 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 15 | 0x695648 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x69564c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 17 | 0x69564c | (unique, 0x23700, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e1, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 18 | 0x695650 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x695654 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 20 | 0x695654 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 21 | 0x695658 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x69565c | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 23 | 0x69565c | (unique, 0x23700, 8) = ptradd((unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 24 | 0x695660 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x695664 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 26 | 0x695664 | (unique, 0x23700, 8) = ptradd((unique, 0x10000111, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 27 | 0x695668 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x69566c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 29 | 0x69566c | (unique, 0x23700, 8) = ptradd((unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 30 | 0x695670 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x695674 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 32 | 0x695674 | (unique, 0x23700, 8) = ptradd((unique, 0x10000131, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 33 | 0x695678 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x69567c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 35 | 0x69567c | (unique, 0x23700, 8) = ptradd((unique, 0x10000141, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000141, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 36 | 0x695680 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x695684 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 38 | 0x695684 | (unique, 0x23700, 8) = ptradd((unique, 0x10000151, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000151, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 39 | 0x695688 | (ram, 0x31e2b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e2b0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x695694 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x0, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x0, 4), (const, 0x1, 1) | inferred |
| 41 | 0x695698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x695698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x6956a8 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 44 | 0x6956a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695604\n0x6956a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695604 | 0x6956a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695604\n0x6956ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695604 | 0x6956ab | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| call_arg | callee: (ram, 0x69b400, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31e2b0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearWeapons["ClearWeapons"]
    ClearWeapons_caller["ClearWeapons"]
    ClearWeapons_caller --> ClearWeapons
    _CPed_caller["~CPed"]
    _CPed_caller --> ClearWeapons
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    ClearWeapons -->|"call"| RemoveWeaponModel_callee
    RemoveGogglesModel_callee["RemoveGogglesModel"]
    ClearWeapons -->|"call"| RemoveGogglesModel_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    Shutdown_callee["Shutdown"]
    ClearWeapons -->|"call"| Shutdown_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ClearWeapons -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ClearWeapons -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearWeapons` | `CPed` | `0x32a7e0` |
| `~CPed` | `CPed` | `0x69541c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x695618` | No | No |  |
| `RemoveGogglesModel` | `CPed` | `0x69b400` | `0x695620` | No | No |  |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695628` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695630` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695638` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695640` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695648` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695650` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695658` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695660` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695668` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695670` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695678` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695680` | No | Yes | Shutdown |
| `Shutdown` | `CWeapon` | `0x31e2b0` | `0x695688` | No | Yes | Shutdown |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x695694` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x6956a8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464a0` | — | — | DATA | No | Yes |
| `0x32a7ec` | CPed::ClearWeapons | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87caa8` | — | — | INDIRECTION | No | Yes |
| `0x8e1fa8` | — | — | DATA | No | Yes |
| `0x695510` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::ClearWeapons | CPed | WRITE | Yes | Yes |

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
