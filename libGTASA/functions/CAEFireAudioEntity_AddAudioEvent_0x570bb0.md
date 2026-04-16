# Function: `AddAudioEvent`

> **Qualified Name:** `CAEFireAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570bb0` |
| **Signature** | `void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x570bb0` .. `0x570bfb` |

## Function Metadata

**Comment:**

AEFireAudioEntity.cpp:101
DWARF DIE: 896ca7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570bb0
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayWaterSounds @ 0x570bfc | CAEFireAudioEntity
 * CALLEE: PlayFireSounds @ 0x570d38 | CAEFireAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 */

/* AEFireAudioEntity.cpp:101
   DWARF DIE: 896ca7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent,
   CVector * vPosition) */

void __thiscall
CAEFireAudioEntity::AddAudioEvent
          (CAEFireAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  if (2 < AudioEvent - 0x8aU) {
    if (AudioEvent == 0x89) {
      if (((this->m_pParentEffectSystem != (FxSystem_c *)0x0) &&
          (this->m_pFireSound == (CAESound *)0x0)) && (this->m_pFireSound2 == (CAESound *)0x0)) {
        PlayWaterSounds(this,0x89,vPosition);
        return;
      }
    }
    else if ((this->m_pParentEffectSystem != (FxSystem_c *)0x0) &&
            (this->m_pFireSound == (CAESound *)0x0)) {
      PlayFireSounds(this,AudioEvent,vPosition);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570bb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8a, 4)` | Integer subtraction |
| 1 | `0x570bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x570bb8` | **CBRANCH** | `` | `(ram, 0x570bc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x570bbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x570bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x89, 4)` | Integer equality comparison (==) |
| 5 | `0x570bc4` | **CBRANCH** | `` | `(ram, 0x570be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x570bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x570bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x570bcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x570bcc` | **CBRANCH** | `` | `(ram, 0x570bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x570bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x570bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x570bd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x570bd4` | **CBRANCH** | `` | `(ram, 0x570bbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x570bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x570bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x570bdc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x570bdc` | **CBRANCH** | `` | `(ram, 0x570bbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x570be4` | **CALL** | `` | `(ram, 0x570bfc, 8), (register, 0x4000, 8), (const, 0x89, 4), (registe...` | Direct function call |
| 19 | `0x570be4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x570be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x570be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x570bec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x570bec` | **CBRANCH** | `` | `(ram, 0x570bbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x570bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x570bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x570bf4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x570bf4` | **CBRANCH** | `` | `(ram, 0x570bbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x570bf8` | **CALL** | `` | `(ram, 0x570d38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 29 | `0x570bf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 0 | 50 | 50 |
| vPosition | (register, 0x4010, 8) | ? | — | 40 | 50 | 10 |
| this | (register, 0x4000, 8) | ? | — | 40 | 121 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |
| this | CAEFireAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570bb0 | — |
| block_1 | BlockNode | B1 | 0x570bc0 | — |
| block_2 | BlockNode | B2 | 0x570be8 | — |
| block_3 | BlockNode | B3 | 0x570bf0 | — |
| block_4 | BlockNode | B4 | 0x570bf8 | — |
| block_5 | BlockNode | B5 | 0x570bc8 | — |
| block_6 | BlockNode | B6 | 0x570bd0 | — |
| block_7 | BlockNode | B7 | 0x570bd8 | — |
| block_8 | BlockNode | B8 | 0x570be0 | — |
| block_9 | BlockNode | B9 | 0x570bbc | — |
| stmt_0 | StmtNode | assignment | 0x570bb0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x570bb4 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x570bb8 | 2 |
| expr_5 | ExprNode | None (ram, 0x570bc0, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | return | 0x570bbc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570bc0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x89, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x570bc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x570be8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x570bc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x570bc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x570bcc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x570bcc | 9 |
| expr_19 | ExprNode | None (ram, 0x570bbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x570bd0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x570bd0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x570bd4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x570bd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x570bbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x570bd8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x570bd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x570bdc | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x570bdc | 17 |
| expr_35 | ExprNode | None (ram, 0x570bbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x570be4 | 18 |
| expr_37 | ExprNode | None (ram, 0x570bfc, 8), (register, 0x4000, 8), (const, 0x89, 4), (register, ... | — | — |
| stmt_38 | StmtNode | return | 0x570be4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x570be8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x570be8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x570bec | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x570bec | 23 |
| expr_47 | ExprNode | None (ram, 0x570bbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x570bf0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x570bf0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x570bf4 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x570bf4 | 27 |
| expr_55 | ExprNode | None (ram, 0x570bbc, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | call | 0x570bf8 | 28 |
| expr_57 | ExprNode | None (ram, 0x570d38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_58 | StmtNode | return | 0x570bf8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570bb0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8a, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8a, 4) | exact |
| 1 | 0x570bb4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x570bb8 | if ((register, 0x105, 1)) goto (ram, 0x570bc0, 1) |  | (ram, 0x570bc0, 1), (register, 0x105, 1) | inferred |
| 3 | 0x570bbc | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x570bc0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x89, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x89, 4) | inferred |
| 5 | 0x570bc4 | if ((register, 0x108, 1)) goto (ram, 0x570be8, 1) |  | (ram, 0x570be8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x570bc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x570bc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x570bcc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x570bcc | if ((unique, 0x31600, 1)) goto (ram, 0x570bbc, 1) |  | (ram, 0x570bbc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x570bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x570bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 12 | 0x570bd4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x570bd4 | if ((unique, 0x31400, 1)) goto (ram, 0x570bbc, 1) |  | (ram, 0x570bbc, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x570bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x570bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 16 | 0x570bdc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x570bdc | if ((unique, 0x31400, 1)) goto (ram, 0x570bbc, 1) |  | (ram, 0x570bbc, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x570be4 | (ram, 0x570bfc, 8)((register, 0x4000, 8), (const, 0x89, 4), (register, 0x4010, 8)) |  | (ram, 0x570bfc, 8), (register, 0x4000, 8), (const, 0x89, 4), (regis... | inferred |
| 19 | 0x570be4 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x570be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x570be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 22 | 0x570bec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x570bec | if ((unique, 0x31600, 1)) goto (ram, 0x570bbc, 1) |  | (ram, 0x570bbc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x570bf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x570bf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 26 | 0x570bf4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x570bf4 | if ((unique, 0x31400, 1)) goto (ram, 0x570bbc, 1) |  | (ram, 0x570bbc, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x570bf8 | (ram, 0x570d38, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x570d38, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 29 | 0x570bf8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x570bb0\n0x570bb8"]
    BB1["Block 1\n0x570bc0\n0x570bc4"]
    BB2["Block 2\n0x570be8\n0x570bec"]
    BB3["Block 3\n0x570bf0\n0x570bf4"]
    BB4["Block 4\n0x570bf8\n0x570bf8"]
    BB5["Block 5\n0x570bc8\n0x570bcc"]
    BB6["Block 6\n0x570bd0\n0x570bd4"]
    BB7["Block 7\n0x570bd8\n0x570bdc"]
    BB8["Block 8\n0x570be0\n0x570be4"]
    BB9["Block 9\n0x570bbc\n0x570bbc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570bb0 | 0x570bb8 | 0 | 2 |
| 1 | 0x570bc0 | 0x570bc4 | 1 | 2 |
| 2 | 0x570be8 | 0x570bec | 1 | 2 |
| 3 | 0x570bf0 | 0x570bf4 | 1 | 2 |
| 4 | 0x570bf8 | 0x570bf8 | 1 | 0 |
| 5 | 0x570bc8 | 0x570bcc | 1 | 2 |
| 6 | 0x570bd0 | 0x570bd4 | 1 | 2 |
| 7 | 0x570bd8 | 0x570bdc | 1 | 2 |
| 8 | 0x570be0 | 0x570be4 | 1 | 0 |
| 9 | 0x570bbc | 0x570bbc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x570bb0\n0x570bbb"]
    BB1["Block 1\n0x570bbc\n0x570bbf"]
    BB2["Block 2\n0x570bc0\n0x570bc7"]
    BB3["Block 3\n0x570bc8\n0x570bcf"]
    BB4["Block 4\n0x570bd0\n0x570bd7"]
    BB5["Block 5\n0x570bd8\n0x570bdf"]
    BB6["Block 6\n0x570be0\n0x570be7"]
    BB7["Block 7\n0x570be8\n0x570bef"]
    BB8["Block 8\n0x570bf0\n0x570bf7"]
    BB9["Block 9\n0x570bf8\n0x570bfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570bb0 | 0x570bbb | 3 |
| 1 | 0x570bbc | 0x570bbf | 1 |
| 2 | 0x570bc0 | 0x570bc7 | 2 |
| 3 | 0x570bc8 | 0x570bcf | 2 |
| 4 | 0x570bd0 | 0x570bd7 | 2 |
| 5 | 0x570bd8 | 0x570bdf | 2 |
| 6 | 0x570be0 | 0x570be7 | 2 |
| 7 | 0x570be8 | 0x570bef | 2 |
| 8 | 0x570bf0 | 0x570bf7 | 2 |
| 9 | 0x570bf8 | 0x570bfb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |
| parameter | this | CAEFireAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x570bfc, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x570d38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    PlayWaterSounds_callee["PlayWaterSounds"]
    AddAudioEvent -->|"call"| PlayWaterSounds_callee
    PlayFireSounds_callee["PlayFireSounds"]
    AddAudioEvent -->|"call"| PlayFireSounds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x32a880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayWaterSounds` | `CAEFireAudioEntity` | `0x570bfc` | `0x570be4` | No | No |  |
| `PlayFireSounds` | `CAEFireAudioEntity` | `0x570d38` | `0x570bf8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464f0` | — | — | DATA | No | Yes |
| `0x32a88c` | CAEFireAudioEntity::AddAudioEvent | CAEFireAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876658` | — | — | INDIRECTION | No | Yes |
| `0x8c75f0` | — | — | DATA | No | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
