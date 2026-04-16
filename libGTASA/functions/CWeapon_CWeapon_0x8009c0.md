# Function: `CWeapon`

> **Qualified Name:** `CWeapon::CWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8009c0` |
| **Signature** | `void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x8009c0` .. `0x800a2b` |

## Function Metadata

**Comment:**

Weapon.cpp:123
DWARF DIE: 1320ff5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x8009c0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CWeapon * | CWeapon
 * TYPE: eWeaponType | eWeaponType
 */

/* Weapon.cpp:123
   DWARF DIE: 1320ff5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWeapon(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal)
    */

void __thiscall CWeapon::CWeapon(CWeapon *this,eWeaponType WeaponType,int32 nAmmoTotal)

{
  uint uVar1;
  CWeaponInfo *pCVar2;
  
  if (0x1869e < nAmmoTotal) {
    nAmmoTotal = 99999;
  }
  this->m_eWeaponType = WeaponType;
  this->m_eState = WEAPONSTATE_READY;
  this->m_nAmmoInClip = 0;
  this->m_nAmmoTotal = nAmmoTotal;
                    /* Begin: inline void Reload(CWeapon * this, CPed * pOwnerPed)
                       Unresolved local var: uint32 nClipSize@[???] */
  if (nAmmoTotal != 0) {
    pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
    uVar1 = this->m_nAmmoTotal;
    if ((uint)(int)pCVar2->m_nAmmo <= (uint)this->m_nAmmoTotal) {
      uVar1 = (int)pCVar2->m_nAmmo;
    }
    this->m_nAmmoInClip = uVar1;
  }
  this->m_nTimer = 0;
  this->m_bFirstPersonWeaponModeSelected = false;
  this->m_bDontPlaceInHand = false;
  this->m_pWeaponFxSys = (FxSystem_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8009d0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 1 | `0x8009e0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1869e, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 2 | `0x8009e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x8009e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x8009e0` | **COPY** | `(unique, 0x10000080, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 5 | `0x8009e0` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 6 | `0x8009e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x8009e4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x8009e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x8009e8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x8009e8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x8009e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x8009ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 13 | `0x8009ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x8009f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x8009f0` | **CBRANCH** | `` | `(ram, 0x800a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x8009fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 17 | `0x800a00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x800a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x800a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x800a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x800a08` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000088, 4), (unique, 0x1000008c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 22 | `0x800a08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x800a08` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 24 | `0x800a08` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 25 | `0x800a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x800a0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x800a0c` | **COPY** | `(unique, 0x10000078, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 28 | `0x800a0c` | **COPY** | `(unique, 0x1000007c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 29 | `0x800a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 30 | `0x800a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x800a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x800a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x800a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x800a18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x800a18` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x800a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x800a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x800a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x800a28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAmmoTotal | (unique, 0x3b200, 4) | ? | — | 43 | 103 | 60 |
| nAmmoTotal | (unique, 0x10000080, 4) | ? | — | 103 | 196 | 93 |
| nAmmoTotal | (unique, 0x10000084, 4) | ? | — | 103 | 197 | 94 |
| nAmmoTotal | (register, 0x4010, 4) | ? | — | 31 | 196 | 165 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 71 | 101 | 30 |
| uVar1 | (unique, 0x10000078, 4) | ? | — | 101 | 194 | 93 |
| uVar1 | (unique, 0x1000007c, 4) | ? | — | 101 | 195 | 94 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 49 | 182 | 133 |
| this | (register, 0x4000, 8) | ? | — | 179 | 192 | 13 |
| WeaponType | (register, 0x4008, 4) | ? | — | 37 | 49 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAmmoTotal | typedef int32 sdword | 4 |
| this | CWeapon * | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nAmmoTotal | (unique, 0x3b200, 4) | 0x8009e0 | STORE@0x8009ec, INT_NOTEQUAL@0x8009f0 |
| uVar1 | (unique, 0x3b200, 4) | 0x800a0c | STORE@0x800a10 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x8009c0 | — |
| block_1 | BlockNode | B1 | 0x8009e0 | — |
| block_2 | BlockNode | B2 | 0x8009e0 | — |
| block_3 | BlockNode | B3 | 0x8009f4 | — |
| block_4 | BlockNode | B4 | 0x800a0c | — |
| block_5 | BlockNode | B5 | 0x800a0c | — |
| block_6 | BlockNode | B6 | 0x800a14 | — |
| stmt_0 | StmtNode | assignment | 0x8009d0 | 0 |
| expr_1 | ExprNode | (unique, 0x53700, 4) (const, 0x1869f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x8009e0 | 1 |
| expr_3 | ExprNode | (unique, 0x3d00, 1) (const, 0x1869e, 4), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x8009e0 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x8009e0 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000080, 4), (unique, 0x10000084, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x8009e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000080, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x8009e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000084, 4) (unique, 0x53700, 4) | — | — |
| stmt_12 | StmtNode | store | 0x8009e4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x8009e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x8009e8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x8009e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x8009e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x8009e8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x8009ec | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x8009ec | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x8009f0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x8009f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x800a14, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x8009fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x800a00 | 17 |
| expr_35 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800a00 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x800a04 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x800a04 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x800a08 | 21 |
| expr_43 | ExprNode | (register, 0x105, 1) (unique, 0x10000088, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x800a08 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x800a08 | 23 |
| expr_47 | ExprNode | (unique, 0x10000088, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x800a08 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x800a0c | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x800a0c | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x800a0c | 27 |
| expr_55 | ExprNode | (unique, 0x10000078, 4) (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x800a0c | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | store | 0x800a10 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x800a10 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x800a14 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x800a14 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | store | 0x800a18 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x800a18 | 34 |
| expr_69 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x800a18 | 35 |
| expr_71 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_72 | StmtNode | store | 0x800a18 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x800a1c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x800a1c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | return | 0x800a28 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8009d0 | (unique, 0x53700, 4) = copy((const, 0x1869f, 4)) | (unique, 0x53700, 4) | (const, 0x1869f, 4) | inferred |
| 1 | 0x8009e0 | (unique, 0x3d00, 1) = int_sless((const, 0x1869e, 4), (register, 0x4010, 4)) | (unique, 0x3d00, 1) | (const, 0x1869e, 4), (register, 0x4010, 4) | inferred |
| 2 | 0x8009e0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 3 | 0x8009e0 | (unique, 0x3b200, 4) = phi((unique, 0x10000080, 4), (unique, 0x10000084, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000080, 4), (unique, 0x10000084, 4) | inferred |
| 4 | 0x8009e0 | (unique, 0x10000080, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000080, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x8009e0 | (unique, 0x10000084, 4) = copy((unique, 0x53700, 4)) | (unique, 0x10000084, 4) | (unique, 0x53700, 4) | inferred |
| 6 | 0x8009e4 | *((unique, 0x10000010, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (register, 0x4008, 4) | exact |
| 7 | 0x8009e4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x8009e8 | *((unique, 0x10000058, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | exact |
| 9 | 0x8009e8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x8009e8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x8009e8 | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 12 | 0x8009ec | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 13 | 0x8009ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x8009f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 15 | 0x8009f0 | if ((unique, 0x31500, 1)) goto (ram, 0x800a14, 1) |  | (ram, 0x800a14, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x8009fc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 17 | 0x800a00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x800a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x800a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x800a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 21 | 0x800a08 | (register, 0x105, 1) = int_lessequal((unique, 0x10000088, 4), (unique, 0x1000008c, 4)) | (register, 0x105, 1) | (unique, 0x10000088, 4), (unique, 0x1000008c, 4) | inferred |
| 22 | 0x800a08 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 23 | 0x800a08 | (unique, 0x10000088, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000088, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x800a08 | (unique, 0x1000008c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000008c, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x800a0c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 26 | 0x800a0c | (unique, 0x3b200, 4) = phi((unique, 0x10000078, 4), (unique, 0x1000007c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | inferred |
| 27 | 0x800a0c | (unique, 0x10000078, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000078, 4) | (unique, 0x48f00, 4) | inferred |
| 28 | 0x800a0c | (unique, 0x1000007c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000007c, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x800a10 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 30 | 0x800a10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x800a14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 32 | 0x800a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 33 | 0x800a18 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 34 | 0x800a18 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x800a18 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 36 | 0x800a18 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 37 | 0x800a1c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x800a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x800a28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x8009c0\n0x8009e0"]
    BB1["Block 1\n0x8009e0\n0x8009e0"]
    BB2["Block 2\n0x8009e0\n0x8009f0"]
    BB3["Block 3\n0x8009f4\n0x800a0c"]
    BB4["Block 4\n0x800a0c\n0x800a0c"]
    BB5["Block 5\n0x800a0c\n0x800a10"]
    BB6["Block 6\n0x800a14\n0x800a28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8009c0 | 0x8009e0 | 0 | 2 |
| 1 | 0x8009e0 | 0x8009e0 | 1 | 1 |
| 2 | 0x8009e0 | 0x8009f0 | 2 | 2 |
| 3 | 0x8009f4 | 0x800a0c | 1 | 2 |
| 4 | 0x800a0c | 0x800a0c | 1 | 1 |
| 5 | 0x800a0c | 0x800a10 | 2 | 1 |
| 6 | 0x800a14 | 0x800a28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8009c0\n0x8009f3"]
    BB1["Block 1\n0x8009f4\n0x800a13"]
    BB2["Block 2\n0x800a14\n0x800a2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x8009c0 | 0x8009f3 | 13 |
| 1 | 0x8009f4 | 0x800a13 | 8 |
| 2 | 0x800a14 | 0x800a2b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAmmoTotal | typedef int32 sdword |
| parameter | this | CWeapon * |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWeapon["CWeapon"]
    CWeapon_caller["CWeapon"]
    CWeapon_caller --> CWeapon
    GetWeaponInfo_callee["GetWeaponInfo"]
    CWeapon -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWeapon` | `CWeapon` | `0x319e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x8009fc` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfe8` | — | — | DATA | No | Yes |
| `0x319e7c` | CWeapon::CWeapon | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887a98` | — | — | INDIRECTION | No | Yes |
| `0x90fec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeapon::CWeapon | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

