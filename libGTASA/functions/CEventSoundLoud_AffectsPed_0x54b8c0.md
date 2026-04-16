# Function: `AffectsPed`

> **Qualified Name:** `CEventSoundLoud::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b8c0` |
| **Signature** | `bool AffectsPed(CEventSoundLoud * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSoundLoud` |
| **Class** | `CEventSoundLoud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x54b8c0` .. `0x54b943` |

## Function Metadata

**Comment:**

Events.cpp:7146
DWARF DIE: 7bfd1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSoundLoud * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b8c0
 * Qualified namespace: CEventSoundLoud
 * Class / struct (namespace): CEventSoundLoud
 * Signature: bool AffectsPed(CEventSoundLoud * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSoundLevel @ 0x541438 | CEvent
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CEventSoundLoud * | CEventSoundLoud
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7146
   DWARF DIE: 7bfd1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSoundLoud * this, CPed * pPed) */

bool __thiscall CEventSoundLoud::AffectsPed(CEventSoundLoud *this,CPed *pPed)

{
  CSimpleTransform *vecMicPos;
  bool bVar1;
  int iVar2;
  CMatrix *pCVar3;
  float fVar4;
  
  bVar1 = CPed::IsPlayer(pPed);
  if ((bVar1) || (bVar1 = CPed::IsAlive(pPed), !bVar1)) {
    bVar1 = false;
  }
  else {
    iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
    bVar1 = false;
    if (iVar2 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      vecMicPos = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        vecMicPos = (CSimpleTransform *)&pCVar3->tx;
      }
      fVar4 = CEvent::GetSoundLevel((CEvent *)this,(CEntity *)0x0,&vecMicPos->m_translate);
      bVar1 = 70.0 <= fVar4;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b8d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54b8dc` | **CBRANCH** | `` | `(ram, 0x54b934, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54b8e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x54b8e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x54b8e8` | **CBRANCH** | `` | `(ram, 0x54b934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54b8ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 6 | `0x54b8ec` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54b8ec` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b8ec` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54b8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54b8f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54b8f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x54b8fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x54b8fc` | **CBRANCH** | `` | `(ram, 0x54b938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54b8fc` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x54b900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x54b900` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54b900` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54b900` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54b900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54b904` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b904` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b904` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54b904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54b910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x54b914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x54b918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x54b918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d0, 8), (unique, 0x100000d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x54b918` | **COPY** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x54b918` | **COPY** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000e0, 8)` | Direct copy/assignment of a value |
| 30 | `0x54b918` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x54b91c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x541438, 8), (unique, 0x100000e8, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 32 | `0x54b91c` | **CAST** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x54b91c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x54b928` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x428c0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x54b930` | **BRANCH** | `` | `(ram, 0x54b938, 1)` | Unconditional jump to target address |
| 36 | `0x54b934` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x54b938` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000034, 1), (register, 0x100, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x54b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x54b940` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 343 | 320 |
| fVar4 | (register, 0x5000, 4) | ? | — | 80 | 299 | 219 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 45 | 1 |
| this | (register, 0x4000, 8) | ? | — | 44 | 362 | 318 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 48 | 345 | 297 |
| vecMicPos | (unique, 0x3b500, 8) | ? | — | 150 | 363 | 213 |
| vecMicPos | (unique, 0x100000d0, 8) | ? | — | 150 | 359 | 209 |
| vecMicPos | (unique, 0x100000d8, 8) | ? | — | 150 | 360 | 210 |
| bVar1 | (unique, 0x10000034, 1) | ? | — | 337 | 339 | 2 |
| bVar1 | (register, 0x100, 1) | ? | — | 299 | 337 | 38 |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 34 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 212 | 337 | 125 |
| bVar1 | (register, 0x4000, 1) | ? | — | 337 | 338 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventSoundLoud * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecMicPos | (unique, 0x3b500, 8) | 0x54b918 | PTRSUB@0x54b91c |
| bVar1 | (register, 0x4000, 1) | 0x54b938 | COPY@0x54b940 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b8c0 | — |
| block_1 | BlockNode | B1 | 0x54b8e0 | — |
| block_2 | BlockNode | B2 | 0x54b934 | — |
| block_3 | BlockNode | B3 | 0x54b8ec | — |
| block_4 | BlockNode | B4 | 0x54b900 | — |
| block_5 | BlockNode | B5 | 0x54b918 | — |
| block_6 | BlockNode | B6 | 0x54b918 | — |
| block_7 | BlockNode | B7 | 0x54b938 | — |
| stmt_0 | StmtNode | call | 0x54b8d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54b8dc | 1 |
| expr_3 | ExprNode | None (ram, 0x54b934, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x54b8e4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b8e8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x54b8e8 | 4 |
| expr_9 | ExprNode | None (ram, 0x54b934, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54b8ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b8ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b8ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b8ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54b8f4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b8f4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54b8f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b8fc | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x54b8fc | 13 |
| expr_27 | ExprNode | None (ram, 0x54b938, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x54b8fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x54b900 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b900 | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b900 | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b900 | 18 |
| expr_37 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b900 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b904 | 20 |
| expr_41 | ExprNode | (unique, 0x10000050, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b904 | 21 |
| expr_43 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b904 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b904 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a8, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b910 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54b914 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x54b918 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b918 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b918 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54b918 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b918 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | call | 0x54b91c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (ram, 0x541438, 8), (unique, 0x100000e8, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x54b91c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b91c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b928 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x428c0000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x54b930 | 35 |
| expr_71 | ExprNode | None (ram, 0x54b938, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b934 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b938 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (unique, 0x10000034, 1), (register, 0x100, 1), (registe... | — | — |
| stmt_76 | StmtNode | return | 0x54b940 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b940 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b8d8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54b8dc | if ((register, 0x4000, 1)) goto (ram, 0x54b934, 1) |  | (ram, 0x54b934, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54b8e4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x54b8e8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x54b8e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54b934, 1) |  | (ram, 0x54b934, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x54b8ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 6 | 0x54b8ec | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54b8ec | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54b8ec | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54b8f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54b8f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54b8f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x54b8fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x54b8fc | if ((unique, 0x31600, 1)) goto (ram, 0x54b938, 1) |  | (ram, 0x54b938, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x54b8fc | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x54b900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x54b900 | (unique, 0x10000040, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b900 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54b900 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54b900 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x18, 8) | inferred |
| 20 | 0x54b904 | (unique, 0x10000050, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54b904 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54b904 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 23 | 0x54b904 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a8, 8), (const, 0x8, 8) | inferred |
| 24 | 0x54b910 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x54b914 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x54b918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x54b918 | (unique, 0x3b500, 8) = phi((unique, 0x100000d0, 8), (unique, 0x100000d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d0, 8), (unique, 0x100000d8, 8) | inferred |
| 28 | 0x54b918 | (unique, 0x100000d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x54b918 | (unique, 0x100000d8, 8) = copy((unique, 0x100000e0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000e0, 8) | inferred |
| 30 | 0x54b918 | (unique, 0x100000e0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000e0, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x54b91c | (register, 0x5000, 4) = (ram, 0x541438, 8)((unique, 0x100000e8, 8), (const, 0x0, 8), (unique, 0x100000f0, 8)) | (register, 0x5000, 4) | (ram, 0x541438, 8), (unique, 0x100000e8, 8), (const, 0x0, 8), (uniq... | inferred |
| 32 | 0x54b91c | (unique, 0x100000e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x54b91c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100000f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 34 | 0x54b928 | (register, 0x100, 1) = float_lessequal((const, 0x428c0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x428c0000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x54b930 | branch((ram, 0x54b938, 1)) |  | (ram, 0x54b938, 1) | inferred |
| 36 | 0x54b934 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x54b938 | (register, 0x4000, 1) = phi((unique, 0x10000034, 1), (register, 0x100, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000034, 1), (register, 0x100, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x54b940 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x54b940 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x54b8c0\n0x54b8dc"]
    BB1["Block 1\n0x54b8e0\n0x54b8e8"]
    BB2["Block 2\n0x54b934\n0x54b934"]
    BB3["Block 3\n0x54b8ec\n0x54b8fc"]
    BB4["Block 4\n0x54b900\n0x54b918"]
    BB5["Block 5\n0x54b918\n0x54b918"]
    BB6["Block 6\n0x54b918\n0x54b930"]
    BB7["Block 7\n0x54b938\n0x54b940"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b8c0 | 0x54b8dc | 0 | 2 |
| 1 | 0x54b8e0 | 0x54b8e8 | 1 | 2 |
| 2 | 0x54b934 | 0x54b934 | 2 | 1 |
| 3 | 0x54b8ec | 0x54b8fc | 1 | 2 |
| 4 | 0x54b900 | 0x54b918 | 1 | 2 |
| 5 | 0x54b918 | 0x54b918 | 1 | 1 |
| 6 | 0x54b918 | 0x54b930 | 2 | 1 |
| 7 | 0x54b938 | 0x54b940 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x54b8c0\n0x54b8df"]
    BB1["Block 1\n0x54b8e0\n0x54b8eb"]
    BB2["Block 2\n0x54b8ec\n0x54b8ff"]
    BB3["Block 3\n0x54b900\n0x54b933"]
    BB4["Block 4\n0x54b934\n0x54b937"]
    BB5["Block 5\n0x54b938\n0x54b943"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b8c0 | 0x54b8df | 8 |
| 1 | 0x54b8e0 | 0x54b8eb | 3 |
| 2 | 0x54b8ec | 0x54b8ff | 5 |
| 3 | 0x54b900 | 0x54b933 | 13 |
| 4 | 0x54b934 | 0x54b937 | 1 |
| 5 | 0x54b938 | 0x54b943 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventSoundLoud * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x541438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetSoundLevel_callee["GetSoundLevel"]
    AffectsPed -->|"call"| GetSoundLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54b8d8` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54b8e4` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54b8f8` | Yes | No |  |
| `GetSoundLevel` | `CEvent` | `0x541438` | `0x54b91c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874900` | — | — | INDIRECTION | No | Yes |
| `0x8c0860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSoundLoud::AffectsPed | CEventSoundLoud | WRITE | Yes | Yes |

## Class Context: `CEventSoundLoud`

```mermaid
classDiagram
    class CEventSoundLoud {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        AffectsPed()
    }
    note "No inheritance relations found"
```

