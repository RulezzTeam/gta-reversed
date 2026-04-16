# Function: `RemoveWeaponAnims`

> **Qualified Name:** `CPed::RemoveWeaponAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a6e7c` |
| **Signature** | `void RemoveWeaponAnims(CPed * this, int32 nWeaponType, float fBlendDelta)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6a6e7c` .. `0x6a6f17` |

## Function Metadata

**Comment:**

PedFight.cpp:829
DWARF DIE: d8f129
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveWeaponAnims(CPed * this, int32 nWeaponType, float fBlendDelta)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a6e7c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RemoveWeaponAnims(CPed * this, int32 nWeaponType, float fBlendDelta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ushort | ushort
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedFight.cpp:829
   DWARF DIE: d8f129
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveWeaponAnims(CPed * this, int32 nWeaponType, float
   fBlendDelta) */

void __thiscall CPed::RemoveWeaponAnims(CPed *this,int32 nWeaponType,float fBlendDelta)

{
  ushort uVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: bool bFoundNonPartial@[???] */
  bVar2 = false;
  iVar4 = 0x22;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,0xe0);
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      uVar1 = pCVar3->m_bitsFlag;
      pCVar3->m_bitsFlag = uVar1 | 4;
      if ((uVar1 >> 4 & 1) == 0) {
        bVar2 = true;
      }
      else {
        pCVar3->m_fBlendDelta = fBlendDelta;
      }
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (!bVar2) {
    return;
  }
  CAnimManager::BlendAnimation
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,this->m_motionAnimGroup,
             ANIM_STD_IDLE,-fBlendDelta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a6e98` | **COPY** | `(unique, 0x1000002f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x6a6e9c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 2 | `0x6a6ea0` | **LOAD** | `(unique, 0x100000b1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6a6ea0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6a6ea0` | **MULTIEQUAL** | `(unique, 0x1000002e, 1)` | `(unique, 0x1000002f, 1), (unique, 0x1000009c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6a6ea0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a6ea0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6a6ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6a6ea0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 9 | `0x6a6ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0, 4)` | Direct function call |
| 10 | `0x6a6eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6a6eac` | **CBRANCH** | `` | `(ram, 0x6a6ec4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6a6eb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x6a6eb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a6eb4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 15 | `0x6a6eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 16 | `0x6a6eb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6a6ebc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 18 | `0x6a6ebc` | **CBRANCH** | `` | `(ram, 0x6a6ed0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6a6ebc` | **INT_RIGHT** | `(unique, 0x1000001a, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x6a6ebc` | **INT_AND** | `(unique, 0x1000001c, 2)` | `(unique, 0x1000001a, 2), (const, 0x1, 2)` | Bitwise AND |
| 21 | `0x6a6ec0` | **COPY** | `(unique, 0x10000031, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x6a6ec8` | **INT_NOTEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6a6ec8` | **CBRANCH** | `` | `(ram, 0x6a6ea0, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a6ec8` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x6a6ec8` | **MULTIEQUAL** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000002e, 1), (unique, 0x1000002e, 1), (unique, 0x10000031...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6a6ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x6a6ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6a6edc` | **CBRANCH** | `` | `(ram, 0x6a6f04, 1), (unique, 0x100000b0, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6a6edc` | **BOOL_NEGATE** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000009c, 1)` | Boolean NOT (logical negation) |
| 30 | `0x6a6ee0` | **LOAD** | `(unique, 0x100000b9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6a6ee0` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6a6ee0` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a6ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6a6ee0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 35 | `0x6a6ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6a6ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6a6ef4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 38 | `0x6a6f00` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 39 | `0x6a6f00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6a6f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x1000002e, 1) | ? | — | 286 | 309 | 23 |
| bVar2 | (unique, 0x1000002f, 1) | ? | — | 286 | 287 | 1 |
| bVar2 | (unique, 0x10000031, 1) | ? | — | 289 | 309 | 20 |
| bVar2 | (unique, 0x1000009c, 1) | ? | — | 286 | 315 | 29 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 82 | 121 | 39 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 36 | 295 | 259 |
| iVar4 | (unique, 0x10000097, 4) | ? | — | 55 | 307 | 252 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 255 | 307 | 52 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 255 | 257 | 2 |
| this | (register, 0x4000, 8) | ? | — | 291 | 298 | 7 |
| nWeaponType | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 40 | 251 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBlendDelta | float | 1 |
| this | CPed * | 1 |
| nWeaponType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000002e, 1) | 0x6a6ea0 | MULTIEQUAL@0x6a6ec8, MULTIEQUAL@0x6a6ec8 |
| bVar2 | (unique, 0x1000009c, 1) | 0x6a6ec8 | MULTIEQUAL@0x6a6ea0, BOOL_NEGATE@0x6a6edc |
| iVar4 | (register, 0x40a8, 4) | 0x6a6ea0 | INT_ADD@0x6a6ec8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a6e7c | — |
| block_1 | BlockNode | B1 | 0x6a6ea0 | — |
| block_2 | BlockNode | B2 | 0x6a6eb0 | — |
| block_3 | BlockNode | B3 | 0x6a6ec0 | — |
| block_4 | BlockNode | B4 | 0x6a6ed0 | — |
| block_5 | BlockNode | B5 | 0x6a6ec8 | — |
| block_6 | BlockNode | B6 | 0x6a6edc | — |
| block_7 | BlockNode | B7 | 0x6a6ee0 | — |
| block_8 | BlockNode | B8 | 0x6a6f04 | — |
| stmt_0 | StmtNode | assignment | 0x6a6e98 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002f, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a6e9c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 4) (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6a6ea0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a6ea0 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x10000097, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a6ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x1000002f, 1), (unique, 0x1000009c, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a6ea0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a6ea0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a6ea0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a6ea0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6a6ea8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0... | — | — |
| stmt_20 | StmtNode | assignment | 0x6a6eac | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6a6eac | 11 |
| expr_23 | ExprNode | None (ram, 0x6a6ec4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6a6eb0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a6eb0 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a6eb4 | 14 |
| expr_29 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_30 | StmtNode | store | 0x6a6eb8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a6eb8 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a6ebc | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x6a6ebc | 18 |
| expr_37 | ExprNode | None (ram, 0x6a6ed0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a6ebc | 19 |
| expr_39 | ExprNode | (unique, 0x1000001a, 2) (unique, 0x4a500, 2), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a6ebc | 20 |
| expr_41 | ExprNode | (unique, 0x1000001c, 2) (unique, 0x1000001a, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a6ec0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000031, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a6ec8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6a6ec8 | 23 |
| expr_47 | ExprNode | None (ram, 0x6a6ea0, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a6ec8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000097, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a6ec8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000002e, 1), (unique, 0x1000002e, 1), (un... | — | — |
| stmt_52 | StmtNode | store | 0x6a6ed0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a6ed0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a6edc | 28 |
| expr_57 | ExprNode | None (ram, 0x6a6f04, 1), (unique, 0x100000b0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a6edc | 29 |
| expr_59 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x1000009c, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6a6ee0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a6ee0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a6ee0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a6ee0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a6ee0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6a6ee4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a6ee4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a6ef4 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x6a6f00 | 38 |
| expr_77 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_78 | StmtNode | return | 0x6a6f00 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6a6f14 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a6e98 | (unique, 0x1000002f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002f, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x6a6e9c | (register, 0x40a8, 4) = copy((const, 0x22, 4)) | (register, 0x40a8, 4) | (const, 0x22, 4) | inferred |
| 2 | 0x6a6ea0 | (unique, 0x100000b1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6a6ea0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x10000097, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x10000097, 4) | inferred |
| 4 | 0x6a6ea0 | (unique, 0x1000002e, 1) = phi((unique, 0x1000002f, 1), (unique, 0x1000009c, 1)) | (unique, 0x1000002e, 1) | (unique, 0x1000002f, 1), (unique, 0x1000009c, 1) | inferred |
| 5 | 0x6a6ea0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6a6ea0 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6a6ea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6a6ea0 | (register, 0x4000, 8) = cast((unique, 0x100000b1, 8)) | (register, 0x4000, 8) | (unique, 0x100000b1, 8) | inferred |
| 9 | 0x6a6ea8 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xe0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xe0, 4) | inferred |
| 10 | 0x6a6eac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a6eac | if ((unique, 0x31600, 1)) goto (ram, 0x6a6ec4, 1) |  | (ram, 0x6a6ec4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6a6eb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x6a6eb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 14 | 0x6a6eb4 | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 15 | 0x6a6eb8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 16 | 0x6a6eb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 17 | 0x6a6ebc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001c, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 2), (const, 0x0, 2) | inferred |
| 18 | 0x6a6ebc | if ((unique, 0x30c00, 1)) goto (ram, 0x6a6ed0, 1) |  | (ram, 0x6a6ed0, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x6a6ebc | (unique, 0x1000001a, 2) = int_right((unique, 0x4a500, 2), (const, 0x4, 4)) | (unique, 0x1000001a, 2) | (unique, 0x4a500, 2), (const, 0x4, 4) | inferred |
| 20 | 0x6a6ebc | (unique, 0x1000001c, 2) = int_and((unique, 0x1000001a, 2), (const, 0x1, 2)) | (unique, 0x1000001c, 2) | (unique, 0x1000001a, 2), (const, 0x1, 2) | inferred |
| 21 | 0x6a6ec0 | (unique, 0x10000031, 1) = copy((const, 0x1, 1)) | (unique, 0x10000031, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x6a6ec8 | (unique, 0x1000009b, 1) = int_notequal((unique, 0x10000097, 4), (const, 0x0, 4)) | (unique, 0x1000009b, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6a6ec8 | if ((unique, 0x1000009b, 1)) goto (ram, 0x6a6ea0, 1) |  | (ram, 0x6a6ea0, 1), (unique, 0x1000009b, 1) | inferred |
| 24 | 0x6a6ec8 | (unique, 0x10000097, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x10000097, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 25 | 0x6a6ec8 | (unique, 0x1000009c, 1) = phi((unique, 0x1000002e, 1), (unique, 0x1000002e, 1), (unique, 0x10000031, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000002e, 1), (unique, 0x1000002e, 1), (unique, 0x100000... | inferred |
| 26 | 0x6a6ed0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x6a6ed0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 28 | 0x6a6edc | if ((unique, 0x100000b0, 1)) goto (ram, 0x6a6f04, 1) |  | (ram, 0x6a6f04, 1), (unique, 0x100000b0, 1) | inferred |
| 29 | 0x6a6edc | (unique, 0x100000b0, 1) = bool_negate((unique, 0x1000009c, 1)) | (unique, 0x100000b0, 1) | (unique, 0x1000009c, 1) | inferred |
| 30 | 0x6a6ee0 | (unique, 0x100000b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6a6ee0 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6a6ee0 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6a6ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6a6ee0 | (register, 0x4000, 8) = cast((unique, 0x100000b9, 8)) | (register, 0x4000, 8) | (unique, 0x100000b9, 8) | inferred |
| 35 | 0x6a6ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6a6ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 37 | 0x6a6ef4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x6a6f00 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 39 | 0x6a6f00 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6a6f14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6e7c\n0x6a6e9c"]
    BB1["Block 1\n0x6a6ea0\n0x6a6eac"]
    BB2["Block 2\n0x6a6eb0\n0x6a6ebc"]
    BB3["Block 3\n0x6a6ec0\n0x6a6ec0"]
    BB4["Block 4\n0x6a6ed0\n0x6a6ed8"]
    BB5["Block 5\n0x6a6ec8\n0x6a6ec8"]
    BB6["Block 6\n0x6a6edc\n0x6a6edc"]
    BB7["Block 7\n0x6a6ee0\n0x6a6f00"]
    BB8["Block 8\n0x6a6f04\n0x6a6f14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a6e7c | 0x6a6e9c | 0 | 1 |
| 1 | 0x6a6ea0 | 0x6a6eac | 2 | 2 |
| 2 | 0x6a6eb0 | 0x6a6ebc | 1 | 2 |
| 3 | 0x6a6ec0 | 0x6a6ec0 | 1 | 1 |
| 4 | 0x6a6ed0 | 0x6a6ed8 | 1 | 1 |
| 5 | 0x6a6ec8 | 0x6a6ec8 | 3 | 2 |
| 6 | 0x6a6edc | 0x6a6edc | 1 | 2 |
| 7 | 0x6a6ee0 | 0x6a6f00 | 1 | 0 |
| 8 | 0x6a6f04 | 0x6a6f14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6a6e7c\n0x6a6e9f"]
    BB1["Block 1\n0x6a6ea0\n0x6a6eaf"]
    BB2["Block 2\n0x6a6eb0\n0x6a6ebf"]
    BB3["Block 3\n0x6a6ec0\n0x6a6ec3"]
    BB4["Block 4\n0x6a6ec4\n0x6a6ecb"]
    BB5["Block 5\n0x6a6ecc\n0x6a6ecf"]
    BB6["Block 6\n0x6a6ed0\n0x6a6edb"]
    BB7["Block 7\n0x6a6edc\n0x6a6edf"]
    BB8["Block 8\n0x6a6ee0\n0x6a6f03"]
    BB9["Block 9\n0x6a6f04\n0x6a6f17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a6e7c | 0x6a6e9f | 9 |
| 1 | 0x6a6ea0 | 0x6a6eaf | 4 |
| 2 | 0x6a6eb0 | 0x6a6ebf | 4 |
| 3 | 0x6a6ec0 | 0x6a6ec3 | 1 |
| 4 | 0x6a6ec4 | 0x6a6ecb | 2 |
| 5 | 0x6a6ecc | 0x6a6ecf | 1 |
| 6 | 0x6a6ed0 | 0x6a6edb | 3 |
| 7 | 0x6a6edc | 0x6a6edf | 1 |
| 8 | 0x6a6ee0 | 0x6a6f03 | 9 |
| 9 | 0x6a6f04 | 0x6a6f17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBlendDelta | float |
| parameter | this | CPed * |
| parameter | nWeaponType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveWeaponAnims["RemoveWeaponAnims"]
    RemoveWeaponAnims_caller["RemoveWeaponAnims"]
    RemoveWeaponAnims_caller --> RemoveWeaponAnims
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    RemoveWeaponAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    RemoveWeaponAnims -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6a6ea8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6a6f00` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f778` | — | — | DATA | No | Yes |
| `0x31cd9c` | CPed::RemoveWeaponAnims | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d278` | — | — | INDIRECTION | No | Yes |
| `0x8e3ed0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::RemoveWeaponAnims | CPed | WRITE | Yes | Yes |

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
