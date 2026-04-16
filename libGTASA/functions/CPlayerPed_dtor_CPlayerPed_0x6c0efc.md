# Function: `~CPlayerPed`

> **Qualified Name:** `CPlayerPed::~CPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0efc` |
| **Signature** | `void ~CPlayerPed(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6c0efc` .. `0x6c0faf` |

## Function Metadata

**Comment:**

PlayerPed.cpp:236
DWARF DIE: e133e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlayerPed(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0efc
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ~CPlayerPed(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RemoveGroup @ 0x31fd60 | CPedGroups
 * CALLEE: ~CPed @ 0x31c2f0 | CPed
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:236
   DWARF DIE: e133e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlayerPed(CPlayerPed * this) */

void __thiscall CPlayerPed::~CPlayerPed(CPlayerPed *this)

{
  CPlayerPedData *pCVar1;
  
  pCVar1 = (this->super_CPed).m_pPlayerData;
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CPlayerPed_009330f8;
  if (pCVar1->m_MeleeWeaponAnimReferenced != ANIM_STD_PED) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups
                               [pCVar1->m_MeleeWeaponAnimReferenced].m_pAnimBlock + -0x65391) >> 5))
    ;
    ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferenced = ANIM_STD_PED;
    pCVar1 = (this->super_CPed).m_pPlayerData;
  }
  if (pCVar1->m_MeleeWeaponAnimReferencedExtra != ANIM_STD_PED) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    CAnimManager::RemoveAnimBlockRef
              ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups
                               [pCVar1->m_MeleeWeaponAnimReferencedExtra].m_pAnimBlock + -0x65391)
                      >> 5));
    ((this->super_CPed).m_pPlayerData)->m_MeleeWeaponAnimReferencedExtra = ANIM_STD_PED;
    pCVar1 = (this->super_CPed).m_pPlayerData;
  }
  CPedGroups::RemoveGroup(pCVar1->m_PlayerGroup);
  CPed::~CPed(&this->super_CPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c0f10` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c0f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x10000136, 8)` | Store value to memory address |
| 4 | `0x6c0f1c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x9330f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c0f1c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c0f1c` | **CAST** | `(unique, 0x10000136, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 12 | `0x6c0f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x6c0f20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x6c0f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c0f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6c0f24` | **CBRANCH** | `` | `(ram, 0x6c0f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6c0f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 18 | `0x6c0f38` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6c0f38` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c0f44` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6c0f48` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x6c0f48` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x6c0f4c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 24 | `0x6c0f4c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x6c0f4c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6c0f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6c0f50` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c0f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6c0f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x6c0f54` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6c0f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c0f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6c0f58` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c0f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6c0f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6c0f5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x6c0f5c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6c0f5c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6c0f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c0f60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x6c0f60` | **CBRANCH** | `` | `(ram, 0x6c0f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6c0f74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 43 | `0x6c0f74` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6c0f74` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c0f80` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6c0f84` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000146, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 47 | `0x6c0f84` | **CAST** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 48 | `0x6c0f88` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 49 | `0x6c0f88` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6c0f88` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6c0f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6c0f8c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c0f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c0f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x6c0f90` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6c0f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c0f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6c0f94` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6c0f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6c0f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6c0f98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6c0f98` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6c0f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6c0f9c` | **CALL** | `` | `(ram, 0x31fd60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 65 | `0x6c0f9c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6c0fac` | **CALL** | `` | `(ram, 0x31c2f0, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 67 | `0x6c0fac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x6c0fac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6c0fac` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 70 | `0x6c0fac` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 167 | 232 | 65 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 167 | 224 | 57 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 90 | 167 | 77 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 216 | 197 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 60 | 168 | 108 |
| this | (register, 0x4000, 8) | ? | — | 213 | 247 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x6c0f98 | PTRSUB@0x6c0f98 |
| pCVar1 | (register, 0x4040, 8) | 0x6c0f5c | PTRSUB@0x6c0f5c, MULTIEQUAL@0x6c0f98 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0efc | — |
| block_1 | BlockNode | B1 | 0x6c0f28 | — |
| block_2 | BlockNode | B2 | 0x6c0f5c | — |
| block_3 | BlockNode | B3 | 0x6c0f64 | — |
| block_4 | BlockNode | B4 | 0x6c0f98 | — |
| stmt_0 | StmtNode | load | 0x6c0f10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0f10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0f10 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003e, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6c0f1c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0f1c | 4 |
| expr_9 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0f1c | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x9330f8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0f1c | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0f1c | 7 |
| expr_15 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0f1c | 8 |
| expr_17 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0f1c | 9 |
| expr_19 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0f1c | 10 |
| expr_21 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c0f1c | 11 |
| expr_23 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000036, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6c0f20 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0f20 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0f20 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c0f24 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6c0f24 | 16 |
| expr_33 | ExprNode | None (ram, 0x6c0f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6c0f38 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0f38 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c0f38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000066, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0f44 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_42 | StmtNode | assignment | 0x6c0f48 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8), (const, 0x5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0f48 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6c0f4c | 23 |
| expr_47 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c0f4c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c0f4c | 25 |
| expr_51 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6c0f50 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0f50 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c0f50 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x540, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6c0f54 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c0f54 | 30 |
| expr_61 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0f54 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6c0f58 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0f58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c0f58 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6c0f5c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c0f5c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c0f5c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c0f5c | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c0f5c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c0f60 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6c0f60 | 41 |
| expr_83 | ExprNode | None (ram, 0x6c0f98, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6c0f74 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c0f74 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c0f74 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c0f80 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_92 | StmtNode | assignment | 0x6c0f84 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x10000146, 8), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c0f84 | 47 |
| expr_95 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6c0f88 | 48 |
| expr_97 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c0f88 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c0f88 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | load | 0x6c0f8c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c0f8c | 52 |
| expr_105 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c0f8c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x540, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6c0f90 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c0f90 | 55 |
| expr_111 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c0f90 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6c0f94 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c0f94 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c0f94 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x540, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6c0f98 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c0f98 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c0f98 | 62 |
| expr_125 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c0f98 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6c0f9c | 64 |
| expr_129 | ExprNode | None (ram, 0x31fd60, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c0f9c | 65 |
| expr_131 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5f, 4) | — | — |
| stmt_132 | StmtNode | call | 0x6c0fac | 66 |
| expr_133 | ExprNode | None (ram, 0x31c2f0, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_134 | StmtNode | return | 0x6c0fac | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c0fac | 68 |
| expr_137 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c0fac | 69 |
| expr_139 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c0fac | 70 |
| expr_141 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c0f10 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c0f10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003e, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c0f1c | *((unique, 0x1000012e, 8)) = (unique, 0x10000136, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | exact |
| 4 | 0x6c0f1c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x6c0f1c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x9330f8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x9330f8, 8) | inferred |
| 6 | 0x6c0f1c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c0f1c | (unique, 0x100000e6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6c0f1c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c0f1c | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6c0f1c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c0f1c | (unique, 0x10000136, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000036, 8) | inferred |
| 12 | 0x6c0f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x6c0f20 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x6c0f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 15 | 0x6c0f24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x6c0f24 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0f5c, 1) |  | (ram, 0x6c0f5c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x6c0f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 18 | 0x6c0f38 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 19 | 0x6c0f38 | (unique, 0x10000066, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c0f44 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 21 | 0x6c0f48 | (register, 0x4000, 8) = int_right((unique, 0x1000013e, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8), (const, 0x5, 8) | inferred |
| 22 | 0x6c0f48 | (unique, 0x1000013e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013e, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x6c0f4c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x6c0f4c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6c0f4c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x35, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x35, 4) | inferred |
| 26 | 0x6c0f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6c0f50 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6c0f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x540, 8) | inferred |
| 29 | 0x6c0f54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x6c0f54 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x3a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x3a, 4) | inferred |
| 31 | 0x6c0f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5c, 8) | inferred |
| 32 | 0x6c0f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6c0f58 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c0f58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x540, 8) | inferred |
| 35 | 0x6c0f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6c0f5c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x6c0f5c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x6c0f5c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 39 | 0x6c0f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 40 | 0x6c0f60 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x6c0f60 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0f98, 1) |  | (ram, 0x6c0f98, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x6c0f74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 43 | 0x6c0f74 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 44 | 0x6c0f74 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c0f80 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 46 | 0x6c0f84 | (register, 0x4000, 8) = int_right((unique, 0x10000146, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000146, 8), (const, 0x5, 8) | inferred |
| 47 | 0x6c0f84 | (unique, 0x10000146, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8) | inferred |
| 48 | 0x6c0f88 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x6c0f88 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x6c0f88 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x53, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x53, 4) | inferred |
| 51 | 0x6c0f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6c0f8c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6c0f8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x540, 8) | inferred |
| 54 | 0x6c0f90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 55 | 0x6c0f90 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x58, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x58, 4) | inferred |
| 56 | 0x6c0f90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 57 | 0x6c0f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6c0f94 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6c0f94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x540, 8) | inferred |
| 60 | 0x6c0f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6c0f98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x6c0f98 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 63 | 0x6c0f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 64 | 0x6c0f9c | (ram, 0x31fd60, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31fd60, 8), (unique, 0x48f00, 4) | inferred |
| 65 | 0x6c0f9c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f, 4) | inferred |
| 66 | 0x6c0fac | (ram, 0x31c2f0, 8)((unique, 0x1000014e, 8)) |  | (ram, 0x31c2f0, 8), (unique, 0x1000014e, 8) | inferred |
| 67 | 0x6c0fac | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x6c0fac | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6a, 4) | inferred |
| 69 | 0x6c0fac | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 70 | 0x6c0fac | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0efc\n0x6c0f24"]
    BB1["Block 1\n0x6c0f28\n0x6c0f58"]
    BB2["Block 2\n0x6c0f5c\n0x6c0f60"]
    BB3["Block 3\n0x6c0f64\n0x6c0f94"]
    BB4["Block 4\n0x6c0f98\n0x6c0fac"]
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
| 0 | 0x6c0efc | 0x6c0f24 | 0 | 2 |
| 1 | 0x6c0f28 | 0x6c0f58 | 1 | 1 |
| 2 | 0x6c0f5c | 0x6c0f60 | 2 | 2 |
| 3 | 0x6c0f64 | 0x6c0f94 | 1 | 1 |
| 4 | 0x6c0f98 | 0x6c0fac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0efc\n0x6c0f27"]
    BB1["Block 1\n0x6c0f28\n0x6c0f5b"]
    BB2["Block 2\n0x6c0f5c\n0x6c0f63"]
    BB3["Block 3\n0x6c0f64\n0x6c0f97"]
    BB4["Block 4\n0x6c0f98\n0x6c0faf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0efc | 0x6c0f27 | 11 |
| 1 | 0x6c0f28 | 0x6c0f5b | 13 |
| 2 | 0x6c0f5c | 0x6c0f63 | 2 |
| 3 | 0x6c0f64 | 0x6c0f97 | 13 |
| 4 | 0x6c0f98 | 0x6c0faf | 6 |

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
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000012e, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fd60, 8) |
| call_arg | callee: (ram, 0x31c2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlayerPed["~CPlayerPed"]
    _CPlayerPed_caller["~CPlayerPed"]
    _CPlayerPed_caller --> _CPlayerPed
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CPlayerPed -->|"call"| RemoveAnimBlockRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    _CPlayerPed -->|"call"| RemoveAnimBlockRef_callee
    RemoveGroup_callee["RemoveGroup"]
    _CPlayerPed -->|"call"| RemoveGroup_callee
    _CPed_callee["~CPed"]
    _CPlayerPed -->|"call"| _CPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6c0f4c` | No | Yes | RemoveAnimBlockRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6c0f88` | No | Yes | RemoveAnimBlockRef |
| `RemoveGroup` | `CPedGroups` | `0x31fd60` | `0x6c0f9c` | No | Yes | RemoveGroup |
| `~CPed` | `CPed` | `0x31c2f0` | `0x6c0fac` | No | Yes | ~CPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dfe0` | — | — | INDIRECTION | No | Yes |
| `0x8e7628` | — | — | DATA | No | Yes |
| `0x6c0fc0` | CPlayerPed::~CPlayerPed | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9330f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::~CPlayerPed | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
