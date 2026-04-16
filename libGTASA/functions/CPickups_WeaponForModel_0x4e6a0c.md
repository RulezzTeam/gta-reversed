# Function: `WeaponForModel`

> **Qualified Name:** `CPickups::WeaponForModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6a0c` |
| **Signature** | `eWeaponType WeaponForModel(Int32 MI)` |
| **Return Type** | `eWeaponType` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4e6a0c` .. `0x4e6ab3` |

## Function Metadata

**Comment:**

pickups.cpp:835
DWARF DIE: 5c2726
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6a0c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: eWeaponType WeaponForModel(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 */

/* pickups.cpp:835
   DWARF DIE: 5c2726
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

eWeaponType CPickups::WeaponForModel(Int32 MI)

{
  uint uVar1;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  if ((uint)MI_PICKUP_BODYARMOUR != MI) {
    if ((uint)MI_PICKUP_HEALTH == MI) {
      return WEAPONTYPE_LAST_WEAPONTYPE;
    }
    if ((uint)MI_PICKUP_ADRENALINE != MI) {
      if (MI != -1) {
        if (MI == 0x172) {
          return WEAPONTYPE_LAST_WEAPONTYPE;
        }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar2 = CModelInfo::ms_modelInfoPtrs[MI];
        uVar1 = (*pCVar2->_vptr_CBaseModelInfo[5])(pCVar2);
        if ((uVar1 & 0xff) == 4) {
                    /* Begin: inline int GetWeaponInfo(CWeaponModelInfo * this) */
          return pCVar2[1].m_hashKey;
        }
      }
      return WEAPONTYPE_UNARMED;
    }
  }
  return WEAPONTYPE_ARMOUR;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4e6a24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986226, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e6a28` | **CBRANCH** | `` | `(ram, 0x4e6a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e6a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 4 | `0x4e6a38` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98622a, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e6a3c` | **CBRANCH** | `` | `(ram, 0x4e6a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4e6a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4e6a54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x986224, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4e6a58` | **CBRANCH** | `` | `(ram, 0x4e6a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e6a60` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 10 | `0x4e6a60` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 11 | `0x4e6a60` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 12 | `0x4e6a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x4e6a68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 14 | `0x4e6a68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 15 | `0x4e6a68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 16 | `0x4e6a68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 17 | `0x4e6a68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4e6a68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 19 | `0x4e6a68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 20 | `0x4e6a68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 21 | `0x4e6a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x4e6a68` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 23 | `0x4e6a68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 24 | `0x4e6a68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 25 | `0x4e6a68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e6a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x4e6a68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 28 | `0x4e6a68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 29 | `0x4e6a68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 30 | `0x4e6a68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 31 | `0x4e6a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x4e6a68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e6a68` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 34 | `0x4e6a68` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 35 | `0x4e6a68` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 36 | `0x4e6a68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x4e6a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4e6a70` | **CBRANCH** | `` | `(ram, 0x4e6aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e6a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x172, 4)` | Integer equality comparison (==) |
| 40 | `0x4e6a78` | **CBRANCH** | `` | `(ram, 0x4e6a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e6a84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4e6a84` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4e6a84` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e6a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e6a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 46 | `0x4e6a88` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e6a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4e6a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e6a94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x4e6a94` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e6a94` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e6a94` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e6a98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 54 | `0x4e6a9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 55 | `0x4e6aa0` | **CBRANCH** | `` | `(ram, 0x4e6aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4e6aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4e6aa4` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4e6aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e6aac` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4e6aac` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4e6aac` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 26 | 107 | 81 |
| pCVar2 | (register, 0x4098, 8) | ? | — | 111 | 346 | 235 |
| uVar1 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| MI | typedef Int32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 136 | Edges: 135

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6a0c | — |
| block_1 | BlockNode | B1 | 0x4e6a2c | — |
| block_2 | BlockNode | B2 | 0x4e6a40 | — |
| block_3 | BlockNode | B3 | 0x4e6a48 | — |
| block_4 | BlockNode | B4 | 0x4e6a6c | — |
| block_5 | BlockNode | B5 | 0x4e6a74 | — |
| block_6 | BlockNode | B6 | 0x4e6a40 | — |
| block_7 | BlockNode | B7 | 0x4e6a7c | — |
| block_8 | BlockNode | B8 | 0x4e6a60 | — |
| block_9 | BlockNode | B9 | 0x4e6a60 | — |
| block_10 | BlockNode | B10 | 0x4e6a5c | — |
| stmt_0 | StmtNode | assignment | 0x4e6a24 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6a24 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (ram, 0x986226, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x4e6a28 | 2 |
| expr_5 | ExprNode | None (ram, 0x4e6a5c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6a38 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6a38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (ram, 0x98622a, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4e6a3c | 5 |
| expr_11 | ExprNode | None (ram, 0x4e6a48, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6a54 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6a54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x986224, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4e6a58 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e6a6c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6a60 | 9 |
| expr_19 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e6a60 | 10 |
| expr_21 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6a60 | 11 |
| expr_23 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_24 | StmtNode | return | 0x4e6a68 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6a68 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6a68 | 14 |
| expr_29 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6a68 | 15 |
| expr_31 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6a68 | 16 |
| expr_33 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6a68 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e6a68 | 18 |
| expr_37 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6a68 | 19 |
| expr_39 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e6a68 | 20 |
| expr_41 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_42 | StmtNode | return | 0x4e6a68 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6a68 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6a68 | 23 |
| expr_47 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e6a68 | 24 |
| expr_49 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e6a68 | 25 |
| expr_51 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_52 | StmtNode | return | 0x4e6a68 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6a68 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x2f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e6a68 | 28 |
| expr_57 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e6a68 | 29 |
| expr_59 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e6a68 | 30 |
| expr_61 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_62 | StmtNode | return | 0x4e6a68 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e6a68 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e6a68 | 33 |
| expr_67 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e6a68 | 34 |
| expr_69 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e6a68 | 35 |
| expr_71 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_72 | StmtNode | return | 0x4e6a68 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e6a6c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4e6a70 | 38 |
| expr_77 | ExprNode | None (ram, 0x4e6aac, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e6a74 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x172, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e6a78 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e6a40, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e6a84 | 41 |
| expr_83 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4e6a84 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e6a84 | 43 |
| expr_87 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6a84 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | load | 0x4e6a88 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e6a88 | 46 |
| expr_93 | ExprNode | (unique, 0x10000039, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4e6a90 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e6a90 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4e6a94 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e6a94 | 50 |
| expr_101 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e6a94 | 51 |
| expr_103 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e6a94 | 52 |
| expr_105 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e6a98 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e6a9c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4e6aa0 | 55 |
| expr_111 | ExprNode | None (ram, 0x4e6aac, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x4e6aa4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e6aa4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000041, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e6aa4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e6aac | 59 |
| expr_119 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e6aac | 60 |
| expr_121 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e6aac | 61 |
| expr_123 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6a24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x4e6a24 | (register, 0x4040, 4) = int_zext((ram, 0x986226, 2)) | (register, 0x4040, 4) | (ram, 0x986226, 2) | inferred |
| 2 | 0x4e6a28 | if ((register, 0x108, 1)) goto (ram, 0x4e6a5c, 1) |  | (ram, 0x4e6a5c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4e6a38 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x4e6a38 | (register, 0x4040, 4) = int_zext((ram, 0x98622a, 2)) | (register, 0x4040, 4) | (ram, 0x98622a, 2) | inferred |
| 5 | 0x4e6a3c | if ((register, 0x108, 1)) goto (ram, 0x4e6a48, 1) |  | (ram, 0x4e6a48, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4e6a54 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x4e6a54 | (register, 0x4040, 4) = int_zext((ram, 0x986224, 2)) | (register, 0x4040, 4) | (ram, 0x986224, 2) | inferred |
| 8 | 0x4e6a58 | if ((register, 0x108, 1)) goto (ram, 0x4e6a6c, 1) |  | (ram, 0x4e6a6c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4e6a60 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 10 | 0x4e6a60 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 11 | 0x4e6a60 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 12 | 0x4e6a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4e6a68 | (register, 0x4000, 4) = copy((const, 0x30, 4)) | (register, 0x4000, 4) | (const, 0x30, 4) | inferred |
| 14 | 0x4e6a68 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 15 | 0x4e6a68 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 16 | 0x4e6a68 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 17 | 0x4e6a68 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x4e6a68 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 19 | 0x4e6a68 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 20 | 0x4e6a68 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 21 | 0x4e6a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x4e6a68 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x4e6a68 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 24 | 0x4e6a68 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 25 | 0x4e6a68 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 26 | 0x4e6a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x4e6a68 | (register, 0x4000, 4) = copy((const, 0x2f, 4)) | (register, 0x4000, 4) | (const, 0x2f, 4) | inferred |
| 28 | 0x4e6a68 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 29 | 0x4e6a68 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 30 | 0x4e6a68 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 31 | 0x4e6a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x4e6a68 | (register, 0x4000, 4) = copy((const, 0x2f, 4)) | (register, 0x4000, 4) | (const, 0x2f, 4) | inferred |
| 33 | 0x4e6a68 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 34 | 0x4e6a68 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 35 | 0x4e6a68 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 36 | 0x4e6a68 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x4e6a6c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x4e6a70 | if ((register, 0x108, 1)) goto (ram, 0x4e6aac, 1) |  | (ram, 0x4e6aac, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4e6a74 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x172, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x172, 4) | inferred |
| 40 | 0x4e6a78 | if ((register, 0x108, 1)) goto (ram, 0x4e6a40, 1) |  | (ram, 0x4e6a40, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4e6a84 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x4e6a84 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4e6a84 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 44 | 0x4e6a84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4e6a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 46 | 0x4e6a88 | (unique, 0x10000039, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4e6a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4e6a90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4e6a94 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 50 | 0x4e6a94 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x77, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x77, 4) | inferred |
| 51 | 0x4e6a94 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x77, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x77, 4) | inferred |
| 52 | 0x4e6a94 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x77, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x77, 4) | inferred |
| 53 | 0x4e6a98 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 54 | 0x4e6a9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 55 | 0x4e6aa0 | if ((register, 0x108, 1)) goto (ram, 0x4e6aac, 1) |  | (ram, 0x4e6aac, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4e6aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4e6aa4 | (unique, 0x10000041, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000041, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 58 | 0x4e6aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4e6aac | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 60 | 0x4e6aac | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 61 | 0x4e6aac | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6a0c\n0x4e6a28"]
    BB1["Block 1\n0x4e6a2c\n0x4e6a3c"]
    BB2["Block 2\n0x4e6a40\n0x4e6a68"]
    BB3["Block 3\n0x4e6a48\n0x4e6a58"]
    BB4["Block 4\n0x4e6a6c\n0x4e6a70"]
    BB5["Block 5\n0x4e6a74\n0x4e6a78"]
    BB6["Block 6\n0x4e6a40\n0x4e6a68"]
    BB7["Block 7\n0x4e6a7c\n0x4e6aa0"]
    BB8["Block 8\n0x4e6a60\n0x4e6aa8"]
    BB9["Block 9\n0x4e6a60\n0x4e6ab0"]
    BB10["Block 10\n0x4e6a5c\n0x4e6a68"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6a0c | 0x4e6a28 | 0 | 2 |
| 1 | 0x4e6a2c | 0x4e6a3c | 1 | 2 |
| 2 | 0x4e6a40 | 0x4e6a68 | 1 | 0 |
| 3 | 0x4e6a48 | 0x4e6a58 | 1 | 2 |
| 4 | 0x4e6a6c | 0x4e6a70 | 1 | 2 |
| 5 | 0x4e6a74 | 0x4e6a78 | 1 | 2 |
| 6 | 0x4e6a40 | 0x4e6a68 | 1 | 0 |
| 7 | 0x4e6a7c | 0x4e6aa0 | 1 | 2 |
| 8 | 0x4e6a60 | 0x4e6aa8 | 1 | 0 |
| 9 | 0x4e6a60 | 0x4e6ab0 | 2 | 0 |
| 10 | 0x4e6a5c | 0x4e6a68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6a0c\n0x4e6a2b"]
    BB1["Block 1\n0x4e6a2c\n0x4e6a3f"]
    BB2["Block 2\n0x4e6a40\n0x4e6a47"]
    BB3["Block 3\n0x4e6a48\n0x4e6a5b"]
    BB4["Block 4\n0x4e6a5c\n0x4e6a5f"]
    BB5["Block 5\n0x4e6a60\n0x4e6a6b"]
    BB6["Block 6\n0x4e6a6c\n0x4e6a73"]
    BB7["Block 7\n0x4e6a74\n0x4e6a7b"]
    BB8["Block 8\n0x4e6a7c\n0x4e6aa3"]
    BB9["Block 9\n0x4e6aa4\n0x4e6aab"]
    BB10["Block 10\n0x4e6aac\n0x4e6ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6a0c | 0x4e6a2b | 8 |
| 1 | 0x4e6a2c | 0x4e6a3f | 5 |
| 2 | 0x4e6a40 | 0x4e6a47 | 2 |
| 3 | 0x4e6a48 | 0x4e6a5b | 5 |
| 4 | 0x4e6a5c | 0x4e6a5f | 1 |
| 5 | 0x4e6a60 | 0x4e6a6b | 3 |
| 6 | 0x4e6a6c | 0x4e6a73 | 2 |
| 7 | 0x4e6a74 | 0x4e6a7b | 2 |
| 8 | 0x4e6a7c | 0x4e6aa3 | 10 |
| 9 | 0x4e6aa4 | 0x4e6aab | 2 |
| 10 | 0x4e6aac | 0x4e6ab3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 5 | 7 |
| 4 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    WeaponForModel["WeaponForModel"]
    None_callee[""]
    WeaponForModel --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e6a94` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8725a0` | — | — | INDIRECTION | No | Yes |
| `0x8b7778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickups::WeaponForModel | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

