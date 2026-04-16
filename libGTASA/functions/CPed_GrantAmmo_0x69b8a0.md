# Function: `GrantAmmo`

> **Qualified Name:** `CPed::GrantAmmo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b8a0` |
| **Signature** | `void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x69b8a0` .. `0x69b917` |

## Function Metadata

**Comment:**

Ped.cpp:6620
DWARF DIE: d56873
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b8a0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32 ammoQuantity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6620
   DWARF DIE: d56873
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GrantAmmo(CPed * this, eWeaponType weaponType, UInt32
   ammoQuantity) */

void __thiscall CPed::GrantAmmo(CPed *this,eWeaponType weaponType,UInt32 ammoQuantity)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWeaponInfo *pCVar4;
  
                    /* Unresolved local var: int32 slot@[???] */
                    /* Begin: inline int32 GetWeaponSlot(CPed * this, eWeaponType weaponType) */
  pCVar4 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
  iVar3 = pCVar4->m_nWeaponSlot;
  if (iVar3 != -1) {
    iVar1 = this->m_WeaponSlots[iVar3].m_nAmmoTotal + ammoQuantity;
    iVar2 = iVar1;
    if (0x1869e < iVar1) {
      iVar2 = 99999;
    }
    this->m_WeaponSlots[iVar3].m_nAmmoTotal = iVar2;
    if ((0 < iVar1) && (this->m_WeaponSlots[iVar3].m_eState == WEAPONSTATE_OUT_OF_AMMO)) {
      this->m_WeaponSlots[iVar3].m_eState = WEAPONSTATE_READY;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b8c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x69b8c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69b8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69b8c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x69b8c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x69b8c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x69b8c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x69b8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 8 | `0x69b8cc` | **CBRANCH** | `` | `(ram, 0x69b90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69b8d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x69b8d4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69b8d4` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x69b8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69b8dc` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 14 | `0x69b8e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 15 | `0x69b8e8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1869e, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 16 | `0x69b8e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x69b8e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x69b8e8` | **COPY** | `(unique, 0x10000101, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 19 | `0x69b8e8` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 20 | `0x69b8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 21 | `0x69b8f0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69b8f0` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x69b8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69b8f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 25 | `0x69b8f4` | **CBRANCH** | `` | `(ram, 0x69b90c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x69b8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x69b8f8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x69b8f8` | **PTRADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x69b8f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69b8fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 31 | `0x69b900` | **CBRANCH** | `` | `(ram, 0x69b90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69b904` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69b904` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x69b904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69b908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x69b914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 25 | 227 | 202 |
| this | (register, 0x4000, 8) | ? | — | 241 | 250 | 9 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 58 | 260 | 202 |
| weaponType | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 27 | 239 | 212 |
| ammoQuantity | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 87 | 150 | 63 |
| iVar2 | (unique, 0x10000101, 4) | ? | — | 150 | 260 | 110 |
| iVar2 | (unique, 0x10000105, 4) | ? | — | 150 | 261 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |
| ammoQuantity | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x69b8e8 | STORE@0x69b8f0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b8a0 | — |
| block_1 | BlockNode | B1 | 0x69b8d0 | — |
| block_2 | BlockNode | B2 | 0x69b8e8 | — |
| block_3 | BlockNode | B3 | 0x69b8e8 | — |
| block_4 | BlockNode | B4 | 0x69b8f8 | — |
| block_5 | BlockNode | B5 | 0x69b904 | — |
| block_6 | BlockNode | B6 | 0x69b90c | — |
| stmt_0 | StmtNode | call | 0x69b8c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x69b8c4 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69b8c4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69b8c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b8c4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b8c4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x69b8c4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b8c8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x69b8cc | 8 |
| expr_17 | ExprNode | None (ram, 0x69b90c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x69b8d4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69b8d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69b8d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000069, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x69b8d4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b8dc | 13 |
| expr_27 | ExprNode | (unique, 0x53700, 4) (const, 0x1869f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b8e0 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x69b8e8 | 15 |
| expr_31 | ExprNode | (unique, 0x3d00, 1) (const, 0x1869e, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x69b8e8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b8e8 | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000101, 4), (unique, 0x10000105, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69b8e8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000101, 4) (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69b8e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000105, 4) (unique, 0x53700, 4) | — | — |
| stmt_40 | StmtNode | store | 0x69b8f0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x69b8f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b8f0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000081, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x69b8f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69b8f4 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x69b8f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x69b90c, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | load | 0x69b8f8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b8f8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69b8f8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000099, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x69b8f8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69b8fc | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69b900 | 31 |
| expr_63 | ExprNode | None (ram, 0x69b90c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b904 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69b904 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000b1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x69b904 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69b908 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | return | 0x69b914 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b8c0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 1 | 0x69b8c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69b8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x69b8c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x69b8c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x69b8c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x69b8c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x69b8c8 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x69b8cc | if ((register, 0x108, 1)) goto (ram, 0x69b90c, 1) |  | (ram, 0x69b90c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x69b8d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x69b8d4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 11 | 0x69b8d4 | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x69b8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0xc, 8) | inferred |
| 13 | 0x69b8dc | (unique, 0x53700, 4) = copy((const, 0x1869f, 4)) | (unique, 0x53700, 4) | (const, 0x1869f, 4) | inferred |
| 14 | 0x69b8e0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 15 | 0x69b8e8 | (unique, 0x3d00, 1) = int_sless((const, 0x1869e, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (const, 0x1869e, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x69b8e8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 17 | 0x69b8e8 | (unique, 0x3b200, 4) = phi((unique, 0x10000101, 4), (unique, 0x10000105, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000101, 4), (unique, 0x10000105, 4) | inferred |
| 18 | 0x69b8e8 | (unique, 0x10000101, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000101, 4) | (unique, 0x23d00, 4) | inferred |
| 19 | 0x69b8e8 | (unique, 0x10000105, 4) = copy((unique, 0x53700, 4)) | (unique, 0x10000105, 4) | (unique, 0x53700, 4) | inferred |
| 20 | 0x69b8f0 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 21 | 0x69b8f0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 22 | 0x69b8f0 | (unique, 0x100000d1, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x69b8f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0xc, 8) | inferred |
| 24 | 0x69b8f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 25 | 0x69b8f4 | if ((unique, 0x2400, 1)) goto (ram, 0x69b90c, 1) |  | (ram, 0x69b90c, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x69b8f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x69b8f8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 28 | 0x69b8f8 | (unique, 0x100000e1, 8) = ptradd((unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000099, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x69b8f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x69b8fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 31 | 0x69b900 | if ((register, 0x108, 1)) goto (ram, 0x69b90c, 1) |  | (ram, 0x69b90c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x69b904 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 33 | 0x69b904 | (unique, 0x100000f1, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000b1, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 34 | 0x69b904 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x69b908 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 36 | 0x69b914 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69b8a0\n0x69b8cc"]
    BB1["Block 1\n0x69b8d0\n0x69b8e8"]
    BB2["Block 2\n0x69b8e8\n0x69b8e8"]
    BB3["Block 3\n0x69b8e8\n0x69b8f4"]
    BB4["Block 4\n0x69b8f8\n0x69b900"]
    BB5["Block 5\n0x69b904\n0x69b908"]
    BB6["Block 6\n0x69b90c\n0x69b914"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b8a0 | 0x69b8cc | 0 | 2 |
| 1 | 0x69b8d0 | 0x69b8e8 | 1 | 2 |
| 2 | 0x69b8e8 | 0x69b8e8 | 1 | 1 |
| 3 | 0x69b8e8 | 0x69b8f4 | 2 | 2 |
| 4 | 0x69b8f8 | 0x69b900 | 1 | 2 |
| 5 | 0x69b904 | 0x69b908 | 1 | 1 |
| 6 | 0x69b90c | 0x69b914 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x69b8a0\n0x69b8cf"]
    BB1["Block 1\n0x69b8d0\n0x69b8f7"]
    BB2["Block 2\n0x69b8f8\n0x69b903"]
    BB3["Block 3\n0x69b904\n0x69b90b"]
    BB4["Block 4\n0x69b90c\n0x69b917"]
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
| 0 | 0x69b8a0 | 0x69b8cf | 12 |
| 1 | 0x69b8d0 | 0x69b8f7 | 10 |
| 2 | 0x69b8f8 | 0x69b903 | 3 |
| 3 | 0x69b904 | 0x69b90b | 2 |
| 4 | 0x69b90c | 0x69b917 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |
| parameter | ammoQuantity | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GrantAmmo["GrantAmmo"]
    GrantAmmo_caller["GrantAmmo"]
    GrantAmmo_caller --> GrantAmmo
    GetWeaponInfo_callee["GetWeaponInfo"]
    GrantAmmo -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GrantAmmo` | `CPed` | `0x321fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69b8c0` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942090` | — | — | DATA | No | Yes |
| `0x321fcc` | CPed::GrantAmmo | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ccd8` | — | — | INDIRECTION | No | Yes |
| `0x8e28d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GrantAmmo | CPed | WRITE | Yes | Yes |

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
