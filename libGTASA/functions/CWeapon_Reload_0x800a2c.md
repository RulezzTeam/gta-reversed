# Function: `Reload`

> **Qualified Name:** `CWeapon::Reload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800a2c` |
| **Signature** | `void Reload(CWeapon * this, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x800a2c` .. `0x800a8b` |

## Function Metadata

**Comment:**

Weapon.cpp:3202
DWARF DIE: 132108d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reload(CWeapon * this, CPed * pOwnerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800a2c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Reload(CWeapon * this, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: uint | uint
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeapon * | CWeapon
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:3202
   DWARF DIE: 132108d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reload(CWeapon * this, CPed * pOwnerPed) */

void __thiscall CWeapon::Reload(CWeapon *this,CPed *pOwnerPed)

{
  uint uVar1;
  eWeaponType weaponType;
  int8 nSkillLevel;
  CWeaponInfo *pCVar2;
  
                    /* Unresolved local var: uint32 nClipSize@[???] */
  if (this->m_nAmmoTotal != 0) {
    weaponType = this->m_eWeaponType;
    if (pOwnerPed == (CPed *)0x0) {
      nSkillLevel = '\x01';
    }
    else {
      nSkillLevel = CPed::GetWeaponSkill(pOwnerPed,weaponType);
    }
    pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,nSkillLevel);
    uVar1 = this->m_nAmmoTotal;
    if ((uint)(int)pCVar2->m_nAmmo <= (uint)this->m_nAmmoTotal) {
      uVar1 = (int)pCVar2->m_nAmmo;
    }
    this->m_nAmmoInClip = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x800a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x800a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x800a40` | **CBRANCH** | `` | `(ram, 0x800a80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x800a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 5 | `0x800a44` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x800a48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x800a48` | **CBRANCH** | `` | `(ram, 0x800a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x800a54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Direct function call |
| 9 | `0x800a5c` | **BRANCH** | `` | `(ram, 0x800a64, 1)` | Unconditional jump to target address |
| 10 | `0x800a60` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x800a64` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4000, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x800a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1)` | Direct function call |
| 13 | `0x800a6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x800a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x800a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x800a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x800a74` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x800a74` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x800a74` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 20 | `0x800a74` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x800a78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x800a78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x800a78` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 24 | `0x800a78` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 25 | `0x800a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 26 | `0x800a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x800a88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOwnerPed | (register, 0x4008, 8) | ? | — | 28 | 33 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 38 | 195 | 157 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 60 | 88 | 28 |
| uVar1 | (unique, 0x1000003c, 4) | ? | — | 88 | 198 | 110 |
| uVar1 | (unique, 0x10000040, 4) | ? | — | 88 | 199 | 111 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 33 | 171 | 138 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 38 | 171 | 133 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 171 | 172 | 1 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 26 | 38 | 12 |
| this | (register, 0x4000, 8) | ? | — | 193 | 197 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOwnerPed | CPed * | 1 |
| this | CWeapon * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x800a78 | STORE@0x800a7c |
| nSkillLevel | (register, 0x4008, 1) | 0x800a64 | CALL@0x800a68 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800a2c | — |
| block_1 | BlockNode | B1 | 0x800a44 | — |
| block_2 | BlockNode | B2 | 0x800a60 | — |
| block_3 | BlockNode | B3 | 0x800a4c | — |
| block_4 | BlockNode | B4 | 0x800a64 | — |
| block_5 | BlockNode | B5 | 0x800a78 | — |
| block_6 | BlockNode | B6 | 0x800a78 | — |
| block_7 | BlockNode | B7 | 0x800a80 | — |
| stmt_0 | StmtNode | load | 0x800a3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x800a3c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x800a40 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x800a40 | 3 |
| expr_7 | ExprNode | None (ram, 0x800a80, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x800a44 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x800a44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x800a48 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x800a48 | 7 |
| expr_15 | ExprNode | None (ram, 0x800a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x800a54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_18 | StmtNode | branch | 0x800a5c | 9 |
| expr_19 | ExprNode | None (ram, 0x800a64, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x800a60 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x800a64 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | call | 0x800a68 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_26 | StmtNode | load | 0x800a6c | 13 |
| expr_27 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x800a6c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x800a70 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x800a70 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x800a74 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x10000044, 4), (unique, 0x10000048, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x800a74 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x800a74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x800a74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x800a78 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x800a78 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x800a78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x800a78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000040, 4) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | store | 0x800a7c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x800a7c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x800a88 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x800a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x800a40 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x800a40 | if ((unique, 0x31500, 1)) goto (ram, 0x800a80, 1) |  | (ram, 0x800a80, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x800a44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 5 | 0x800a44 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x800a48 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x800a48 | if ((unique, 0x31600, 1)) goto (ram, 0x800a60, 1) |  | (ram, 0x800a60, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x800a54 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (register, 0x4008, 8), (unique, 0x48f00, 4) | inferred |
| 9 | 0x800a5c | branch((ram, 0x800a64, 1)) |  | (ram, 0x800a64, 1) | inferred |
| 10 | 0x800a60 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x800a64 | (register, 0x4008, 1) = phi((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 12 | 0x800a68 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4008, 1) | inferred |
| 13 | 0x800a6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x800a6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x800a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x800a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 17 | 0x800a74 | (register, 0x105, 1) = int_lessequal((unique, 0x10000044, 4), (unique, 0x10000048, 4)) | (register, 0x105, 1) | (unique, 0x10000044, 4), (unique, 0x10000048, 4) | inferred |
| 18 | 0x800a74 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x800a74 | (unique, 0x10000044, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000044, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x800a74 | (unique, 0x10000048, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000048, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x800a78 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 22 | 0x800a78 | (unique, 0x3b200, 4) = phi((unique, 0x1000003c, 4), (unique, 0x10000040, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000003c, 4), (unique, 0x10000040, 4) | inferred |
| 23 | 0x800a78 | (unique, 0x1000003c, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000003c, 4) | (unique, 0x48f00, 4) | inferred |
| 24 | 0x800a78 | (unique, 0x10000040, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000040, 4) | (register, 0x4040, 4) | inferred |
| 25 | 0x800a7c | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 26 | 0x800a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x800a88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x800a2c\n0x800a40"]
    BB1["Block 1\n0x800a44\n0x800a48"]
    BB2["Block 2\n0x800a60\n0x800a60"]
    BB3["Block 3\n0x800a4c\n0x800a5c"]
    BB4["Block 4\n0x800a64\n0x800a78"]
    BB5["Block 5\n0x800a78\n0x800a78"]
    BB6["Block 6\n0x800a78\n0x800a7c"]
    BB7["Block 7\n0x800a80\n0x800a88"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800a2c | 0x800a40 | 0 | 2 |
| 1 | 0x800a44 | 0x800a48 | 1 | 2 |
| 2 | 0x800a60 | 0x800a60 | 1 | 1 |
| 3 | 0x800a4c | 0x800a5c | 1 | 1 |
| 4 | 0x800a64 | 0x800a78 | 2 | 2 |
| 5 | 0x800a78 | 0x800a78 | 1 | 1 |
| 6 | 0x800a78 | 0x800a7c | 2 | 1 |
| 7 | 0x800a80 | 0x800a88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x800a2c\n0x800a43"]
    BB1["Block 1\n0x800a44\n0x800a4b"]
    BB2["Block 2\n0x800a4c\n0x800a5f"]
    BB3["Block 3\n0x800a60\n0x800a63"]
    BB4["Block 4\n0x800a64\n0x800a7f"]
    BB5["Block 5\n0x800a80\n0x800a8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800a2c | 0x800a43 | 6 |
| 1 | 0x800a44 | 0x800a4b | 2 |
| 2 | 0x800a4c | 0x800a5f | 5 |
| 3 | 0x800a60 | 0x800a63 | 1 |
| 4 | 0x800a64 | 0x800a7f | 7 |
| 5 | 0x800a80 | 0x800a8b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOwnerPed | CPed * |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reload["Reload"]
    Reload_caller["Reload"]
    Reload_caller --> Reload
    GetWeaponSkill_callee["GetWeaponSkill"]
    Reload -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Reload -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reload` | `CWeapon` | `0x322990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x800a54` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800a68` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942578` | — | — | DATA | No | Yes |
| `0x32299c` | CWeapon::Reload | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887aa0` | — | — | INDIRECTION | No | Yes |
| `0x90fee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeapon::Reload | CWeapon | WRITE | Yes | Yes |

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

