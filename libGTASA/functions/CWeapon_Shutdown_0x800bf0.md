# Function: `Shutdown`

> **Qualified Name:** `CWeapon::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800bf0` |
| **Signature** | `void Shutdown(CWeapon * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x800bf0` .. `0x800c63` |

## Function Metadata

**Comment:**

Weapon.cpp:235
DWARF DIE: 1321d3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CWeapon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800bf0
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Shutdown(CWeapon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * TYPE: CWeapon * | CWeapon
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* Weapon.cpp:235
   DWARF DIE: 1321d3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CWeapon * this) */

void __thiscall CWeapon::Shutdown(CWeapon *this)

{
  CWeaponInfo *pCVar1;
  
                    /* Unresolved local var: int32 id@[???] */
  pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  if (pCVar1->m_modelId != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[pCVar1->m_modelId]);
  }
  pCVar1 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  if (pCVar1->m_modelId2 != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[pCVar1->m_modelId2]);
  }
  this->m_nTimer = 0;
  this->m_eWeaponType = WEAPONTYPE_UNARMED;
  this->m_eState = WEAPONSTATE_READY;
  this->m_nAmmoInClip = 0;
  this->m_nAmmoTotal = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 1 | `0x800c00` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x800c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 3 | `0x800c0c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x800c0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x800c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x800c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 7 | `0x800c14` | **CBRANCH** | `` | `(ram, 0x800c28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x800c20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x800c20` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x800c20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x800c24` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x800c28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 13 | `0x800c28` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x800c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 15 | `0x800c34` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x800c34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x800c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x800c38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 19 | `0x800c3c` | **CBRANCH** | `` | `(ram, 0x800c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x800c48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x800c48` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x800c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x800c4c` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x800c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x800c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x800c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x800c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x800c54` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x800c54` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x800c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x800c54` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x800c54` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x800c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x800c60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 227 | 239 | 12 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 228 | 206 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 52 | 231 | 179 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800bf0 | — |
| block_1 | BlockNode | B1 | 0x800c18 | — |
| block_2 | BlockNode | B2 | 0x800c28 | — |
| block_3 | BlockNode | B3 | 0x800c40 | — |
| block_4 | BlockNode | B4 | 0x800c50 | — |
| stmt_0 | StmtNode | load | 0x800c00 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x800c00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x800c08 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | load | 0x800c0c | 3 |
| expr_7 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x800c0c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x800c0c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x800c10 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x800c14 | 7 |
| expr_15 | ExprNode | None (ram, 0x800c28, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x800c20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x800c20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x800c20 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | call | 0x800c24 | 11 |
| expr_23 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x800c28 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x800c28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x800c30 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x800c34 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x800c34 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x800c34 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x800c38 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x800c3c | 19 |
| expr_39 | ExprNode | None (ram, 0x800c50, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x800c48 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x800c48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x800c48 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | call | 0x800c4c | 23 |
| expr_47 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x800c50 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x800c50 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x800c54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | store | 0x800c54 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x800c54 | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x800c54 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x800c54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x800c54 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x800c54 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | store | 0x800c54 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x800c60 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800c00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 1 | 0x800c00 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x800c08 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 3 | 0x800c0c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x800c0c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x800c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x800c10 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 7 | 0x800c14 | if ((register, 0x108, 1)) goto (ram, 0x800c28, 1) |  | (ram, 0x800c28, 1), (register, 0x108, 1) | inferred |
| 8 | 0x800c20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x800c20 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x800c20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x800c24 | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x800c28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 13 | 0x800c28 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x800c30 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 15 | 0x800c34 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x800c34 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x800c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x800c38 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x800c3c | if ((register, 0x108, 1)) goto (ram, 0x800c50, 1) |  | (ram, 0x800c50, 1), (register, 0x108, 1) | inferred |
| 20 | 0x800c48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x800c48 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 22 | 0x800c48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x800c4c | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x800c50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x800c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x800c54 | *((unique, 0x10000076, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 4) | exact |
| 27 | 0x800c54 | *((unique, 0x10000086, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 4) | exact |
| 28 | 0x800c54 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x800c54 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x800c54 | *((unique, 0x1000007e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4) | exact |
| 31 | 0x800c54 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x800c54 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x800c54 | *((unique, 0x1000008e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4) | exact |
| 34 | 0x800c60 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x800bf0\n0x800c14"]
    BB1["Block 1\n0x800c18\n0x800c24"]
    BB2["Block 2\n0x800c28\n0x800c3c"]
    BB3["Block 3\n0x800c40\n0x800c4c"]
    BB4["Block 4\n0x800c50\n0x800c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800bf0 | 0x800c14 | 0 | 2 |
| 1 | 0x800c18 | 0x800c24 | 1 | 1 |
| 2 | 0x800c28 | 0x800c3c | 2 | 2 |
| 3 | 0x800c40 | 0x800c4c | 1 | 1 |
| 4 | 0x800c50 | 0x800c60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x800bf0\n0x800c17"]
    BB1["Block 1\n0x800c18\n0x800c27"]
    BB2["Block 2\n0x800c28\n0x800c3f"]
    BB3["Block 3\n0x800c40\n0x800c4f"]
    BB4["Block 4\n0x800c50\n0x800c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800bf0 | 0x800c17 | 10 |
| 1 | 0x800c18 | 0x800c27 | 4 |
| 2 | 0x800c28 | 0x800c3f | 6 |
| 3 | 0x800c40 | 0x800c4f | 4 |
| 4 | 0x800c50 | 0x800c63 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    GetWeaponInfo_callee["GetWeaponInfo"]
    Shutdown -->|"call"| GetWeaponInfo_callee
    RemoveRef_callee["RemoveRef"]
    Shutdown -->|"call"| RemoveRef_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Shutdown -->|"call"| GetWeaponInfo_callee
    RemoveRef_callee["RemoveRef"]
    Shutdown -->|"call"| RemoveRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CWeapon` | `0x31e2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800c08` | No | Yes | GetWeaponInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x800c24` | No | Yes | RemoveRef |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800c30` | No | Yes | GetWeaponInfo |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x800c4c` | No | Yes | RemoveRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940208` | — | — | DATA | No | Yes |
| `0x31e2bc` | CWeapon::Shutdown | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ac8` | — | — | INDIRECTION | No | Yes |
| `0x90ff80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeapon::Shutdown | CWeapon | WRITE | Yes | Yes |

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

