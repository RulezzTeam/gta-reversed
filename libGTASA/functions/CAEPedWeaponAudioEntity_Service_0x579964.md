# Function: `Service`

> **Qualified Name:** `CAEPedWeaponAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579964` |
| **Signature** | `void Service(CAEPedWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x579964` .. `0x5799c7` |

## Function Metadata

**Comment:**

AEPedWeaponAudioEntity.cpp:85
DWARF DIE: 8cdf57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEPedWeaponAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579964
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void Service(CAEPedWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: PlayFlameThrowerIdleGasLoop @ 0x32f2d0 | CAEWeaponAudioEntity
 * CALLEE: StopFlameThrowerIdleGasLoop @ 0x322800 | CAEWeaponAudioEntity
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPed * | CPed
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedWeaponAudioEntity.cpp:85
   DWARF DIE: 8cdf57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEPedWeaponAudioEntity * this) */

void __thiscall CAEPedWeaponAudioEntity::Service(CAEPedWeaponAudioEntity *this)

{
  CTaskSimpleSwim *pCVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: Bool8 bFlameThrowerActive@[???] */
  pCVar2 = this->m_pParentPed;
                    /* Begin: lexical_block_1
                       Unresolved local var: CWeapon * pWeapon@[???] */
  if ((((pCVar2 != (CPed *)0x0) && (((pCVar2->m_nPedFlags).field_0x1 & 1) == 0)) &&
      (pCVar1 = CPedIntelligence::GetTaskSwim(pCVar2->m_pPedIntelligence),
      pCVar1 == (CTaskSimpleSwim *)0x0)) &&
     (pCVar2 = this->m_pParentPed,
     pCVar2->m_WeaponSlots[pCVar2->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_FLAMETHROWER)) {
    CAEWeaponAudioEntity::PlayFlameThrowerIdleGasLoop
              (&this->super_CAEWeaponAudioEntity,&pCVar2->super_CPhysical);
    return;
  }
  CAEWeaponAudioEntity::StopFlameThrowerIdleGasLoop(&this->super_CAEWeaponAudioEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x579974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x579978` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x579978` | **CBRANCH** | `` | `(ram, 0x5799b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57997c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x57997c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57997c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000034, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x579980` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x579980` | **CBRANCH** | `` | `(ram, 0x5799b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x579980` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x579984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x579984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x579988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x57998c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x57998c` | **CBRANCH** | `` | `(ram, 0x5799b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x579990` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x579990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x579994` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x579994` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x579994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57999c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 21 | `0x57999c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57999c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x57999c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5799a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 25 | `0x5799a4` | **CBRANCH** | `` | `(ram, 0x5799b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5799b4` | **CALL** | `` | `(ram, 0x32f2d0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8)` | Direct function call |
| 27 | `0x5799b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5799b4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x5799b4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5799c4` | **CALL** | `` | `(ram, 0x322800, 8), (unique, 0x10000094, 8)` | Direct function call |
| 31 | `0x5799c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x5799c4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |
| pCVar2 | (register, 0x4008, 8) | ? | — | 36 | 197 | 161 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 18 | 185 | 167 |
| this | (register, 0x4000, 8) | ? | — | 182 | 196 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579964 | — |
| block_1 | BlockNode | B1 | 0x57997c | — |
| block_2 | BlockNode | B2 | 0x579984 | — |
| block_3 | BlockNode | B3 | 0x579990 | — |
| block_4 | BlockNode | B4 | 0x5799b8 | — |
| block_5 | BlockNode | B5 | 0x5799a8 | — |
| stmt_0 | StmtNode | load | 0x579974 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x579974 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x579978 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x579978 | 3 |
| expr_7 | ExprNode | None (ram, 0x5799b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x57997c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57997c | 5 |
| expr_11 | ExprNode | (unique, 0x10000034, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57997c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000034, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x579980 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x579980 | 8 |
| expr_17 | ExprNode | None (ram, 0x5799b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x579980 | 9 |
| expr_19 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x579984 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x579984 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | call | 0x579988 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57998c | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x57998c | 14 |
| expr_29 | ExprNode | None (ram, 0x5799b8, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x579990 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x579990 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x579994 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x579994 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x579994 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x57999c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57999c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57999c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x57999c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5799a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5799a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5799b8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x5799b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x32f2d0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5799b4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5799b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5799b4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x5799c4 | 30 |
| expr_61 | ExprNode | None (ram, 0x322800, 8), (unique, 0x10000094, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5799c4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5799c4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x579974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 2 | 0x579978 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x579978 | if ((unique, 0x31600, 1)) goto (ram, 0x5799b8, 1) |  | (ram, 0x5799b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x57997c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x57997c | (unique, 0x10000034, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000034, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 6 | 0x57997c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000034, 8), (const, 0x1, 8) | inferred |
| 7 | 0x579980 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 8 | 0x579980 | if ((unique, 0x30c00, 1)) goto (ram, 0x5799b8, 1) |  | (ram, 0x5799b8, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x579980 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x579984 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x579984 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 12 | 0x579988 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x57998c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x57998c | if ((unique, 0x31400, 1)) goto (ram, 0x5799b8, 1) |  | (ram, 0x5799b8, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x579990 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x579990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 17 | 0x579994 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x579994 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x579994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x57999c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 21 | 0x57999c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 22 | 0x57999c | (unique, 0xc000, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x57999c | (unique, 0x1000008c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5799a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 25 | 0x5799a4 | if ((register, 0x108, 1)) goto (ram, 0x5799b8, 1) |  | (ram, 0x5799b8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5799b4 | (ram, 0x32f2d0, 8)((unique, 0x1000009c, 8), (unique, 0x100000a4, 8)) |  | (ram, 0x32f2d0, 8), (unique, 0x1000009c, 8), (unique, 0x100000a4, 8) | inferred |
| 27 | 0x5799b4 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5799b4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x5799b4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5799c4 | (ram, 0x322800, 8)((unique, 0x10000094, 8)) |  | (ram, 0x322800, 8), (unique, 0x10000094, 8) | inferred |
| 31 | 0x5799c4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x5799c4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x579964\n0x579978"]
    BB1["Block 1\n0x57997c\n0x579980"]
    BB2["Block 2\n0x579984\n0x57998c"]
    BB3["Block 3\n0x579990\n0x5799a4"]
    BB4["Block 4\n0x5799b8\n0x5799c4"]
    BB5["Block 5\n0x5799a8\n0x5799b4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579964 | 0x579978 | 0 | 2 |
| 1 | 0x57997c | 0x579980 | 1 | 2 |
| 2 | 0x579984 | 0x57998c | 1 | 2 |
| 3 | 0x579990 | 0x5799a4 | 1 | 2 |
| 4 | 0x5799b8 | 0x5799c4 | 4 | 0 |
| 5 | 0x5799a8 | 0x5799b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x579964\n0x57997b"]
    BB1["Block 1\n0x57997c\n0x579983"]
    BB2["Block 2\n0x579984\n0x57998f"]
    BB3["Block 3\n0x579990\n0x5799a7"]
    BB4["Block 4\n0x5799a8\n0x5799b7"]
    BB5["Block 5\n0x5799b8\n0x5799c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579964 | 0x57997b | 6 |
| 1 | 0x57997c | 0x579983 | 2 |
| 2 | 0x579984 | 0x57998f | 3 |
| 3 | 0x579990 | 0x5799a7 | 6 |
| 4 | 0x5799a8 | 0x5799b7 | 4 |
| 5 | 0x5799b8 | 0x5799c7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x32f2d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    GetTaskSwim_callee["GetTaskSwim"]
    Service -->|"call"| GetTaskSwim_callee
    PlayFlameThrowerIdleGasLoop_callee["PlayFlameThrowerIdleGasLoop"]
    Service -->|"call"| PlayFlameThrowerIdleGasLoop_callee
    StopFlameThrowerIdleGasLoop_callee["StopFlameThrowerIdleGasLoop"]
    Service -->|"call"| StopFlameThrowerIdleGasLoop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedWeaponAudioEntity` | `0x319f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x579988` | No | Yes | GetTaskSwim |
| `PlayFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x32f2d0` | `0x5799b4` | No | Yes | PlayFlameThrowerIdleGasLoop |
| `StopFlameThrowerIdleGasLoop` | `CAEWeaponAudioEntity` | `0x322800` | `0x5799c4` | No | Yes | StopFlameThrowerIdleGasLoop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e058` | — | — | DATA | No | Yes |
| `0x319f5c` | CAEPedWeaponAudioEntity::Service | CAEPedWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769a8` | — | — | INDIRECTION | No | Yes |
| `0x8c8320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedWeaponAudioEntity::Service | CAEPedWeaponAudioEntity | WRITE | Yes | Yes |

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
