# Function: `SetAmmo`

> **Qualified Name:** `CPed::SetAmmo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b918` |
| **Signature** | `void SetAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x69b918` .. `0x69b997` |

## Function Metadata

**Comment:**

Ped.cpp:6641
DWARF DIE: d568e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b918
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPed * | CPed
 * TYPE: eWeaponState | eWeaponState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6641
   DWARF DIE: d568e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)
    */

void __thiscall CPed::SetAmmo(CPed *this,eWeaponType weaponType,UInt32 ammoQuantity)

{
  UInt32 UVar1;
  UInt32 UVar2;
  eWeaponState eVar3;
  int iVar4;
  CWeaponInfo *pCVar5;
  
                    /* Unresolved local var: int32 slot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar5 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
  iVar4 = pCVar5->m_nWeaponSlot;
  if (iVar4 != -1) {
    UVar2 = this->m_WeaponSlots[iVar4].m_nAmmoInClip;
    eVar3 = this->m_WeaponSlots[iVar4].m_eState;
    UVar1 = ammoQuantity;
    if (0x1869e < (int)ammoQuantity) {
      UVar1 = 99999;
    }
    this->m_WeaponSlots[iVar4].m_nAmmoTotal = UVar1;
    if ((int)UVar2 <= (int)UVar1) {
      UVar1 = UVar2;
    }
    this->m_WeaponSlots[iVar4].m_nAmmoInClip = UVar1;
    if ((eVar3 == WEAPONSTATE_OUT_OF_AMMO) && (0 < (int)ammoQuantity)) {
      this->m_WeaponSlots[iVar4].m_eState = WEAPONSTATE_READY;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b938` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b93c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x69b93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x69b93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x69b93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x69b93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x69b940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x69b944` | **CBRANCH** | `` | `(ram, 0x69b98c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x69b950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x69b950` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x69b950` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x69b950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b954` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 15 | `0x69b958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x69b958` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69b958` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69b958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69b960` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1869e, 4), (unique, 0x1000014e, 4)` | Signed integer less-than (<) |
| 20 | `0x69b960` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69b960` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000146, 4), (unique, 0x1000014a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x69b960` | **COPY** | `(unique, 0x10000146, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 23 | `0x69b960` | **COPY** | `(unique, 0x1000014a, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 24 | `0x69b960` | **CAST** | `(unique, 0x1000014e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 25 | `0x69b968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 26 | `0x69b968` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x69b968` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x69b968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69b96c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10000152, 4), (unique, 0x10000156, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x69b96c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69b96c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x69b96c` | **COPY** | `(unique, 0x1000013e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 33 | `0x69b96c` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x69b96c` | **CAST** | `(unique, 0x10000152, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x69b96c` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 36 | `0x69b970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 37 | `0x69b974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 38 | `0x69b974` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x69b974` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x69b974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69b978` | **CBRANCH** | `` | `(ram, 0x69b98c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x69b980` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000015a, 4)` | Signed integer less-than (<) |
| 43 | `0x69b980` | **CBRANCH** | `` | `(ram, 0x69b98c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69b980` | **CAST** | `(unique, 0x1000015a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 45 | `0x69b984` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69b984` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x69b984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69b988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x69b994` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 27 | 259 | 232 |
| weaponType | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 25 | 244 | 219 |
| ammoQuantity | (register, 0x4010, 4) | ? | — | 287 | 292 | 5 |
| this | (register, 0x4000, 8) | ? | — | 261 | 273 | 12 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 99 | 157 | 58 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 82 | 291 | 209 |
| UVar1 | (unique, 0x1000013e, 4) | ? | — | 157 | 285 | 128 |
| UVar1 | (unique, 0x10000142, 4) | ? | — | 157 | 286 | 129 |
| UVar1 | (unique, 0x10000146, 4) | ? | — | 159 | 287 | 128 |
| UVar1 | (unique, 0x1000014a, 4) | ? | — | 159 | 288 | 129 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 50 | 290 | 240 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 56 | 93 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| weaponType | eWeaponType | 1 |
| ammoQuantity | typedef UInt32 dword | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 4) | 0x69b96c | STORE@0x69b974 |
| UVar1 | (unique, 0x3b200, 4) | 0x69b960 | STORE@0x69b968, CAST@0x69b96c, COPY@0x69b96c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b918 | — |
| block_1 | BlockNode | B1 | 0x69b948 | — |
| block_2 | BlockNode | B2 | 0x69b960 | — |
| block_3 | BlockNode | B3 | 0x69b960 | — |
| block_4 | BlockNode | B4 | 0x69b96c | — |
| block_5 | BlockNode | B5 | 0x69b96c | — |
| block_6 | BlockNode | B6 | 0x69b97c | — |
| block_7 | BlockNode | B7 | 0x69b984 | — |
| block_8 | BlockNode | B8 | 0x69b98c | — |
| stmt_0 | StmtNode | call | 0x69b938 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b93c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b93c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b93c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b93c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b93c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b93c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b93c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b940 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x69b944 | 9 |
| expr_19 | ExprNode | None (ram, 0x69b98c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x69b950 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b950 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x69b950 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x69b950 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b954 | 14 |
| expr_29 | ExprNode | (unique, 0x53700, 4) (const, 0x1869f, 4) | — | — |
| stmt_30 | StmtNode | load | 0x69b958 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b958 | 16 |
| expr_33 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b958 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x69b958 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b960 | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (const, 0x1869e, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x69b960 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b960 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000146, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b960 | 22 |
| expr_45 | ExprNode | (unique, 0x10000146, 4) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69b960 | 23 |
| expr_47 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x53700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69b960 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014e, 4) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | store | 0x69b968 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b968 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b968 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x69b968 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69b96c | 29 |
| expr_59 | ExprNode | (unique, 0x3d00, 1) (unique, 0x10000152, 4), (unique, 0x10000156, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x69b96c | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x69b96c | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b96c | 32 |
| expr_65 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69b96c | 33 |
| expr_67 | ExprNode | (unique, 0x10000142, 4) (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69b96c | 34 |
| expr_69 | ExprNode | (unique, 0x10000152, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69b96c | 35 |
| expr_71 | ExprNode | (unique, 0x10000156, 4) (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69b970 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | store | 0x69b974 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69b974 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69b974 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000c6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x69b974 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x69b978 | 41 |
| expr_83 | ExprNode | None (ram, 0x69b98c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x69b980 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000015a, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x69b980 | 43 |
| expr_87 | ExprNode | None (ram, 0x69b98c, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x69b980 | 44 |
| expr_89 | ExprNode | (unique, 0x1000015a, 4) (register, 0x4010, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69b984 | 45 |
| expr_91 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69b984 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000de, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x69b984 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x69b988 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | return | 0x69b994 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b938 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b93c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b93c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x69b93c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x69b93c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x69b93c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x69b93c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x69b93c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x69b940 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x69b944 | if ((register, 0x108, 1)) goto (ram, 0x69b98c, 1) |  | (ram, 0x69b98c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x69b950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x69b950 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 12 | 0x69b950 | (unique, 0x100000ee, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 13 | 0x69b950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 14 | 0x69b954 | (unique, 0x53700, 4) = copy((const, 0x1869f, 4)) | (unique, 0x53700, 4) | (const, 0x1869f, 4) | inferred |
| 15 | 0x69b958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x69b958 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 17 | 0x69b958 | (unique, 0x100000fe, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 18 | 0x69b958 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 19 | 0x69b960 | (unique, 0x3d00, 1) = int_sless((const, 0x1869e, 4), (unique, 0x1000014e, 4)) | (unique, 0x3d00, 1) | (const, 0x1869e, 4), (unique, 0x1000014e, 4) | inferred |
| 20 | 0x69b960 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x69b960 | (unique, 0x3b200, 4) = phi((unique, 0x10000146, 4), (unique, 0x1000014a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000146, 4), (unique, 0x1000014a, 4) | inferred |
| 22 | 0x69b960 | (unique, 0x10000146, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000146, 4) | (register, 0x4010, 4) | inferred |
| 23 | 0x69b960 | (unique, 0x1000014a, 4) = copy((unique, 0x53700, 4)) | (unique, 0x1000014a, 4) | (unique, 0x53700, 4) | inferred |
| 24 | 0x69b960 | (unique, 0x1000014e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000014e, 4) | (register, 0x4010, 4) | inferred |
| 25 | 0x69b968 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 26 | 0x69b968 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 27 | 0x69b968 | (unique, 0x1000010e, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x69b968 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0xc, 8) | inferred |
| 29 | 0x69b96c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x10000152, 4), (unique, 0x10000156, 4)) | (unique, 0x3d00, 1) | (unique, 0x10000152, 4), (unique, 0x10000156, 4) | inferred |
| 30 | 0x69b96c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 31 | 0x69b96c | (unique, 0x3b200, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 32 | 0x69b96c | (unique, 0x1000013e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000013e, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x69b96c | (unique, 0x10000142, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000142, 4) | (unique, 0x48f00, 4) | inferred |
| 34 | 0x69b96c | (unique, 0x10000152, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000152, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x69b96c | (unique, 0x10000156, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000156, 4) | (unique, 0x3b200, 4) | inferred |
| 36 | 0x69b970 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x69b974 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 38 | 0x69b974 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 39 | 0x69b974 | (unique, 0x1000011e, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x69b974 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 41 | 0x69b978 | if ((register, 0x108, 1)) goto (ram, 0x69b98c, 1) |  | (ram, 0x69b98c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x69b980 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000015a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000015a, 4) | inferred |
| 43 | 0x69b980 | if ((unique, 0x2400, 1)) goto (ram, 0x69b98c, 1) |  | (ram, 0x69b98c, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x69b980 | (unique, 0x1000015a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000015a, 4) | (register, 0x4010, 4) | inferred |
| 45 | 0x69b984 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 46 | 0x69b984 | (unique, 0x1000012e, 8) = ptradd((unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000de, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 47 | 0x69b984 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 48 | 0x69b988 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 49 | 0x69b994 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x69b918\n0x69b944"]
    BB1["Block 1\n0x69b948\n0x69b960"]
    BB2["Block 2\n0x69b960\n0x69b960"]
    BB3["Block 3\n0x69b960\n0x69b96c"]
    BB4["Block 4\n0x69b96c\n0x69b96c"]
    BB5["Block 5\n0x69b96c\n0x69b978"]
    BB6["Block 6\n0x69b97c\n0x69b980"]
    BB7["Block 7\n0x69b984\n0x69b988"]
    BB8["Block 8\n0x69b98c\n0x69b994"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b918 | 0x69b944 | 0 | 2 |
| 1 | 0x69b948 | 0x69b960 | 1 | 2 |
| 2 | 0x69b960 | 0x69b960 | 1 | 1 |
| 3 | 0x69b960 | 0x69b96c | 2 | 2 |
| 4 | 0x69b96c | 0x69b96c | 1 | 1 |
| 5 | 0x69b96c | 0x69b978 | 2 | 2 |
| 6 | 0x69b97c | 0x69b980 | 1 | 2 |
| 7 | 0x69b984 | 0x69b988 | 1 | 1 |
| 8 | 0x69b98c | 0x69b994 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69b918\n0x69b947"]
    BB1["Block 1\n0x69b948\n0x69b97b"]
    BB2["Block 2\n0x69b97c\n0x69b983"]
    BB3["Block 3\n0x69b984\n0x69b98b"]
    BB4["Block 4\n0x69b98c\n0x69b997"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b918 | 0x69b947 | 12 |
| 1 | 0x69b948 | 0x69b97b | 13 |
| 2 | 0x69b97c | 0x69b983 | 2 |
| 3 | 0x69b984 | 0x69b98b | 2 |
| 4 | 0x69b98c | 0x69b997 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | weaponType | eWeaponType |
| parameter | ammoQuantity | typedef UInt32 dword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAmmo["SetAmmo"]
    SetAmmo_caller["SetAmmo"]
    SetAmmo_caller --> SetAmmo
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetAmmo -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAmmo` | `CPed` | `0x31a510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b938` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e338` | — | — | DATA | No | Yes |
| `0x31a51c` | CPed::SetAmmo | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cce0` | — | — | INDIRECTION | No | Yes |
| `0x8e28f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetAmmo | CPed | WRITE | Yes | Yes |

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
