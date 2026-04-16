# Function: `AddAudioEvent`

> **Qualified Name:** `CAEPedWeaponAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5798b8` |
| **Signature** | `void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x5798b8` .. `0x57992b` |

## Function Metadata

**Comment:**

AEPedWeaponAudioEntity.cpp:30
DWARF DIE: 8ca8c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5798b8
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaponFire @ 0x31ac10 | CAEWeaponAudioEntity
 * CALLEE: ReportChainsawEvent @ 0x32b190 | CAEWeaponAudioEntity
 * CALLEE: WeaponReload @ 0x32b780 | CAEWeaponAudioEntity
 * CALLEE: ReportStealthKill @ 0x330640 | CAEWeaponAudioEntity
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CWeapon * | CWeapon
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedWeaponAudioEntity.cpp:30
   DWARF DIE: 8ca8c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddAudioEvent(CAEPedWeaponAudioEntity * this, tAudioEvent
   AudioEvent) */

void __thiscall
CAEPedWeaponAudioEntity::AddAudioEvent(CAEPedWeaponAudioEntity *this,tAudioEvent AudioEvent)

{
  CWeapon *pCVar1;
  CPed *pParentPhysical;
  
                    /* Unresolved local var: CWeapon * pWeapon@[???] */
  if (((this->m_bInitialised != '\0') &&
      (pParentPhysical = this->m_pParentPed, pParentPhysical != (CPed *)0x0)) &&
     (AudioEvent - 0x91U < 0xc)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    pCVar1 = pParentPhysical->m_WeaponSlots + pParentPhysical->m_nCurrentWeapon;
    switch(AudioEvent) {
    default:
      CAEWeaponAudioEntity::WeaponFire
                (&this->super_CAEWeaponAudioEntity,pCVar1->m_eWeaponType,
                 &pParentPhysical->super_CPhysical,AudioEvent);
      return;
    case 0x92:
    case 0x93:
      CAEWeaponAudioEntity::WeaponReload
                (&this->super_CAEWeaponAudioEntity,pCVar1->m_eWeaponType,
                 &pParentPhysical->super_CPhysical,AudioEvent);
      return;
    case 0x94:
    case 0x95:
    case 0x98:
      break;
    case 0x99:
    case 0x9a:
    case 0x9b:
      CAEWeaponAudioEntity::ReportChainsawEvent
                (&this->super_CAEWeaponAudioEntity,&pParentPhysical->super_CPhysical,AudioEvent);
      return;
    case 0x9c:
      CAEWeaponAudioEntity::ReportStealthKill
                (&this->super_CAEWeaponAudioEntity,pCVar1->m_eWeaponType,
                 &pParentPhysical->super_CPhysical,0x9c);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5798b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5798b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5798c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5798c0` | **CBRANCH** | `` | `(ram, 0x579904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5798c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5798c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5798c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x5798c8` | **CBRANCH** | `` | `(ram, 0x579904, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5798cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x91, 4)` | Integer subtraction |
| 9 | `0x5798d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 10 | `0x5798d4` | **CBRANCH** | `` | `(ram, 0x579904, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5798e0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5798e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x5798e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5798f0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4010, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5798f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5798f4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 17 | `0x5798f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 18 | `0x5798f8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x579900` | **CALL** | `` | `(ram, 0x31ac10, 8), (unique, 0x100000b7, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 20 | `0x579900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x579900` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x579900` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x579904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x579910` | **CALL** | `` | `(ram, 0x32b190, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8),...` | Direct function call |
| 25 | `0x579910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x579910` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x579910` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x579914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 29 | `0x579914` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57991c` | **CALL** | `` | `(ram, 0x32b780, 8), (unique, 0x100000a7, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 31 | `0x57991c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x57991c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x57991c` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x579920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 35 | `0x579920` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x579928` | **CALL** | `` | `(ram, 0x330640, 8), (unique, 0x10000087, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 37 | `0x579928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x579928` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x579928` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 228 | 245 | 17 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 10 | 88 | 78 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 235 | 238 | 3 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 7 | 246 | 239 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedWeaponAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 23

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5798b8 | — |
| block_1 | BlockNode | B1 | 0x5798c4 | — |
| block_2 | BlockNode | B2 | 0x5798cc | — |
| block_3 | BlockNode | B3 | 0x5798d8 | — |
| block_4 | BlockNode | B4 | 0x579920 | — |
| block_5 | BlockNode | B5 | 0x579908 | — |
| block_6 | BlockNode | B6 | 0x579904 | — |
| block_7 | BlockNode | B7 | 0x579914 | — |
| block_8 | BlockNode | B8 | 0x5798f8 | — |
| stmt_0 | StmtNode | load | 0x5798b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5798b8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5798c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5798c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x579904, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5798c4 | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5798c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5798c8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5798c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x579904, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5798cc | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x91, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5798d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5798d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x579904, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5798e0 | 11 |
| expr_23 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5798e0 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x4b100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5798e0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x8dc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5798f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 8) (register, 0x4010, 8), (const, 0x730, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5798f0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000057, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_32 | StmtNode | branch | 0x5798f4 | 16 |
| expr_33 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | load | 0x5798f8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5798f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x579900 | 19 |
| expr_39 | ExprNode | None (ram, 0x31ac10, 8), (unique, 0x100000b7, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_40 | StmtNode | return | 0x579900 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x579900 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x579900 | 22 |
| expr_45 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | return | 0x579904 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x579910 | 24 |
| expr_49 | ExprNode | None (ram, 0x32b190, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8), (r... | — | — |
| stmt_50 | StmtNode | return | 0x579910 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x579910 | 26 |
| expr_53 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x579910 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x579914 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x579914 | 29 |
| expr_59 | ExprNode | (unique, 0x10000077, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x57991c | 30 |
| expr_61 | ExprNode | None (ram, 0x32b780, 8), (unique, 0x100000a7, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_62 | StmtNode | return | 0x57991c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57991c | 32 |
| expr_65 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57991c | 33 |
| expr_67 | ExprNode | (unique, 0x100000af, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x579920 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x579920 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x579928 | 36 |
| expr_73 | ExprNode | None (ram, 0x330640, 8), (unique, 0x10000087, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_74 | StmtNode | return | 0x579928 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x579928 | 38 |
| expr_77 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x579928 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5798b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5798b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x5798c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5798c0 | if ((unique, 0x31500, 1)) goto (ram, 0x579904, 1) |  | (ram, 0x579904, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5798c4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5798c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x5798c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5798c8 | if ((unique, 0x31600, 1)) goto (ram, 0x579904, 1) |  | (ram, 0x579904, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5798cc | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x91, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x91, 4) | exact |
| 9 | 0x5798d4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 10 | 0x5798d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x579904, 1) |  | (ram, 0x579904, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x5798e0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5798e0 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 13 | 0x5798e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x8dc, 8) | inferred |
| 14 | 0x5798f0 | (unique, 0x10000057, 8) = ptrsub((register, 0x4010, 8), (const, 0x730, 8)) | (unique, 0x10000057, 8) | (register, 0x4010, 8), (const, 0x730, 8) | inferred |
| 15 | 0x5798f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000057, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5798f4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 17 | 0x5798f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 18 | 0x5798f8 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 19 | 0x579900 | (ram, 0x31ac10, 8)((unique, 0x100000b7, 8), (unique, 0x48f00, 4), (unique, 0x100000bf, 8), (register, 0x4008, 4)) |  | (ram, 0x31ac10, 8), (unique, 0x100000b7, 8), (unique, 0x48f00, 4), ... | inferred |
| 20 | 0x579900 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x579900 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x579900 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100000bf, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 23 | 0x579904 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x579910 | (ram, 0x32b190, 8)((unique, 0x10000097, 8), (unique, 0x1000009f, 8), (register, 0x4008, 4)) |  | (ram, 0x32b190, 8), (unique, 0x10000097, 8), (unique, 0x1000009f, 8... | inferred |
| 25 | 0x579910 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x579910 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 27 | 0x579910 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000009f, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 28 | 0x579914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 29 | 0x579914 | (unique, 0x10000077, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 30 | 0x57991c | (ram, 0x32b780, 8)((unique, 0x100000a7, 8), (unique, 0x48f00, 4), (unique, 0x100000af, 8), (register, 0x4008, 4)) |  | (ram, 0x32b780, 8), (unique, 0x100000a7, 8), (unique, 0x48f00, 4), ... | inferred |
| 31 | 0x57991c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x57991c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x57991c | (unique, 0x100000af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 34 | 0x579920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 35 | 0x579920 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 36 | 0x579928 | (ram, 0x330640, 8)((unique, 0x10000087, 8), (unique, 0x48f00, 4), (unique, 0x1000008f, 8), (const, 0x9c, 4)) |  | (ram, 0x330640, 8), (unique, 0x10000087, 8), (unique, 0x48f00, 4), ... | inferred |
| 37 | 0x579928 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x579928 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x579928 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x1000008f, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5798b8\n0x5798c0"]
    BB1["Block 1\n0x5798c4\n0x5798c8"]
    BB2["Block 2\n0x5798cc\n0x5798d4"]
    BB3["Block 3\n0x5798d8\n0x5798f4"]
    BB4["Block 4\n0x579920\n0x579928"]
    BB5["Block 5\n0x579908\n0x579910"]
    BB6["Block 6\n0x579904\n0x579904"]
    BB7["Block 7\n0x579914\n0x57991c"]
    BB8["Block 8\n0x5798f8\n0x579900"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5798b8 | 0x5798c0 | 0 | 2 |
| 1 | 0x5798c4 | 0x5798c8 | 1 | 2 |
| 2 | 0x5798cc | 0x5798d4 | 1 | 2 |
| 3 | 0x5798d8 | 0x5798f4 | 1 | 5 |
| 4 | 0x579920 | 0x579928 | 1 | 0 |
| 5 | 0x579908 | 0x579910 | 1 | 0 |
| 6 | 0x579904 | 0x579904 | 4 | 0 |
| 7 | 0x579914 | 0x57991c | 1 | 0 |
| 8 | 0x5798f8 | 0x579900 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5798b8\n0x5798c3"]
    BB1["Block 1\n0x5798c4\n0x5798cb"]
    BB2["Block 2\n0x5798cc\n0x5798d7"]
    BB3["Block 3\n0x5798d8\n0x5798f3"]
    BB4["Block 4\n0x5798f4\n0x5798f7"]
    BB5["Block 5\n0x5798f8\n0x579903"]
    BB6["Block 6\n0x579904\n0x579907"]
    BB7["Block 7\n0x579908\n0x579913"]
    BB8["Block 8\n0x579914\n0x57991f"]
    BB9["Block 9\n0x579920\n0x57992b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5798b8 | 0x5798c3 | 3 |
| 1 | 0x5798c4 | 0x5798cb | 2 |
| 2 | 0x5798cc | 0x5798d7 | 3 |
| 3 | 0x5798d8 | 0x5798f3 | 7 |
| 4 | 0x5798f4 | 0x5798f7 | 1 |
| 5 | 0x5798f8 | 0x579903 | 3 |
| 6 | 0x579904 | 0x579907 | 1 |
| 7 | 0x579908 | 0x579913 | 3 |
| 8 | 0x579914 | 0x57991f | 3 |
| 9 | 0x579920 | 0x57992b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 3 | 7 |
| 3 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 5 | 0..4 | 8, 7, 6, 5, 4 | out_edges=5 |
| jump_table_candidate | 3 | 0x5798f4 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedWeaponAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b190, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    WeaponFire_callee["WeaponFire"]
    AddAudioEvent -->|"call"| WeaponFire_callee
    ReportChainsawEvent_callee["ReportChainsawEvent"]
    AddAudioEvent -->|"call"| ReportChainsawEvent_callee
    WeaponReload_callee["WeaponReload"]
    AddAudioEvent -->|"call"| WeaponReload_callee
    ReportStealthKill_callee["ReportStealthKill"]
    AddAudioEvent -->|"call"| ReportStealthKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x31ac10` | `0x579900` | No | Yes | WeaponFire |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x32b190` | `0x579910` | No | Yes | ReportChainsawEvent |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x32b780` | `0x57991c` | No | Yes | WeaponReload |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x330640` | `0x579928` | No | Yes | ReportStealthKill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943310` | — | — | DATA | No | Yes |
| `0x3244cc` | CAEPedWeaponAudioEntity::AddAudioEvent | CAEPedWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876990` | — | — | INDIRECTION | No | Yes |
| `0x8c82d0` | — | — | DATA | No | Yes |

## Class Context: `CAEPedWeaponAudioEntity`

```mermaid
classDiagram
    class CAEPedWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        Terminate()
        Initialise()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322b8`
