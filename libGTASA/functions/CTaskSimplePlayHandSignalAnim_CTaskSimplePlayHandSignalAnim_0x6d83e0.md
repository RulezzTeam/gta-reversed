# Function: `CTaskSimplePlayHandSignalAnim`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d83e0` |
| **Signature** | `void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6d83e0` .. `0x6d845b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:531
DWARF DIE: e8837f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d83e0
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim * this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:531
   DWARF DIE: e8837f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimplePlayHandSignalAnim(CTaskSimplePlayHandSignalAnim *
   this, AnimationId animId, float fBlendDelta, bool8 useFatHands, bool bHoldLastFrame) */

void __thiscall
CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim
          (CTaskSimplePlayHandSignalAnim *this,AnimationId animId,float fBlendDelta,
          bool8 useFatHands,bool bHoldLastFrame)

{
  byte bVar1;
  
                    /* Begin: inline void CTaskSimpleAnim(CTaskSimpleAnim * this, bool
                       bHoldLastFrame) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this);
  (this->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
  bVar1 = (this->super_CTaskSimpleAnim).field_0x18;
  *(AnimationId *)&(this->super_CTaskSimpleAnim).field_0x1c = animId;
  this->m_fBlendDelta = fBlendDelta;
  (this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimplePlayHandSignalAnim_00933728;
  this->m_useFatHands = useFatHands != '\0';
  (this->super_CTaskSimpleAnim).field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  this->m_pLeftHand = (CHandObject *)0x0;
  this->m_pRightHand = (CHandObject *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8408` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 1 | `0x6d8408` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x6d840c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x6d840c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d840c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d8410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6d8410` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d8410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d841c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x6d842c` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 10 | `0x6d842c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000025, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 11 | `0x6d842c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4018, 1), (const, 0x2, 1)` | Left bit shift |
| 12 | `0x6d8430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4008, 4)` | Store value to memory address |
| 13 | `0x6d8430` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d8430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d8430` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x6d8434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x6d8434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d8438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000e3, 8)` | Store value to memory address |
| 19 | `0x6d8438` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x933728, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d8438` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d8438` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d8438` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d8438` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d8438` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 25 | `0x6d843c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 26 | `0x6d843c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d8440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 28 | `0x6d8440` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d8440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6d8444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x6d8444` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d8444` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d8458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 41 | 77 | 36 |
| fBlendDelta | (register, 0x5000, 4) | ? | — | 84 | 84 | 0 |
| animId | (register, 0x4008, 4) | ? | — | 82 | 82 | 0 |
| bHoldLastFrame | (register, 0x4018, 1) | ? | — | 198 | 198 | 0 |
| useFatHands | (register, 0x4010, 1) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 202 | 222 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fBlendDelta | float | 1 |
| animId | AnimationId | 1 |
| bHoldLastFrame | bool | 1 |
| useFatHands | typedef bool8 uchar | 1 |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d83e0 | — |
| stmt_0 | StmtNode | call | 0x6d8408 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8408 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6d840c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d840c | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d840c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d8410 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8410 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8410 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d841c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d842c | 9 |
| expr_19 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d842c | 10 |
| expr_21 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000025, 1), (unique, 0x28200, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d842c | 11 |
| expr_23 | ExprNode | (unique, 0x28200, 1) (register, 0x4018, 1), (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | store | 0x6d8430 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8430 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8430 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8430 | 15 |
| expr_31 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6d8434 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d8434 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6d8438 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000e3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8438 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x933728, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8438 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d8438 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8438 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8438 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8438 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6d843c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d843c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6d8440 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8440 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8440 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6d8444 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6d8444 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d8444 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8444 | 33 |
| expr_67 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6d8458 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8408 | (ram, 0x32b7f0, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000d3, 8) | inferred |
| 1 | 0x6d8408 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6d840c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x6d840c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d840c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6d8410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6d8410 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d8410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6d841c | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 9 | 0x6d842c | (unique, 0x10000025, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 10 | 0x6d842c | (unique, 0x74700, 1) = int_or((unique, 0x10000025, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x10000025, 1), (unique, 0x28200, 1) | inferred |
| 11 | 0x6d842c | (unique, 0x28200, 1) = int_left((register, 0x4018, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4018, 1), (const, 0x2, 1) | inferred |
| 12 | 0x6d8430 | *((unique, 0x100000db, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4008, 4) | exact |
| 13 | 0x6d8430 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d8430 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x1c, 8) | inferred |
| 15 | 0x6d8430 | (unique, 0x100000db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000db, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x6d8434 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x6d8434 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6d8438 | *((unique, 0x100000cb, 8)) = (unique, 0x100000e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (unique, 0x100000e3, 8) | exact |
| 19 | 0x6d8438 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x933728, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x933728, 8) | inferred |
| 20 | 0x6d8438 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d8438 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6d8438 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d8438 | (unique, 0x100000cb, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d8438 | (unique, 0x100000e3, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000002b, 8) | inferred |
| 25 | 0x6d843c | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 26 | 0x6d843c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 27 | 0x6d8440 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 28 | 0x6d8440 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d8440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 30 | 0x6d8444 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 31 | 0x6d8444 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 32 | 0x6d8444 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x6d8444 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x6d8458 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d83e0\n0x6d8458"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d83e0 | 0x6d8458 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d83e0\n0x6d845b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d83e0 | 0x6d845b | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fBlendDelta | float |
| parameter | animId | AnimationId |
| parameter | bHoldLastFrame | bool |
| parameter | useFatHands | typedef bool8 uchar |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimplePlayHandSignalAnim["CTaskSimplePlayHandSignalAnim"]
    CTaskSimplePlayHandSignalAnim_caller["CTaskSimplePlayHandSignalAnim"]
    CTaskSimplePlayHandSignalAnim_caller --> CTaskSimplePlayHandSignalAnim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimplePlayHandSignalAnim -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimplePlayHandSignalAnim` | `CTaskSimplePlayHandSignalAnim` | `0x31d4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d8408` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb08` | — | — | DATA | No | Yes |
| `0x31d4bc` | CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | COMPUTED_CALL | Yes | Yes |
| `0x87eb18` | — | — | INDIRECTION | No | Yes |
| `0x8ea510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
