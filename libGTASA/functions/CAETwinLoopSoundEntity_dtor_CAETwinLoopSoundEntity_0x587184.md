# Function: `~CAETwinLoopSoundEntity`

> **Qualified Name:** `CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587184` |
| **Signature** | `void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x587184` .. `0x5871ef` |

## Function Metadata

**Comment:**

AETwinLoopSoundManager.cpp:64
DWARF DIE: 905e0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x587184
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef Bool16 word | typedef Bool16 word
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

/* AETwinLoopSoundManager.cpp:64
   DWARF DIE: 905e0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this) */

void __thiscall CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity(CAETwinLoopSoundEntity *this)

{
  Bool16 BVar1;
  
  BVar1 = this->m_bCurrentlyInUse;
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f840;
  if (BVar1 != 0) {
                    /* Begin: inline void StopSoundAndForget(CAETwinLoopSoundEntity * this) */
    if (this->m_pFirstSoundPtr != (CAESound *)0x0) {
      CAESound::StopSoundAndForget(this->m_pFirstSoundPtr);
      this->m_pFirstSoundPtr = (CAESound *)0x0;
    }
    if (this->m_pSecondSoundPtr != (CAESound *)0x0) {
      CAESound::StopSoundAndForget(this->m_pSecondSoundPtr);
      this->m_pSecondSoundPtr = (CAESound *)0x0;
    }
    this->m_bCurrentlyInUse = 0;
  }
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->super_CAEAudioEntity).ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587198` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x587198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5871a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000096, 8)` | Store value to memory address |
| 3 | `0x5871a4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5871a4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5871a4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5871a4` | **CAST** | `(unique, 0x10000096, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 7 | `0x5871a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x5871a8` | **CBRANCH** | `` | `(ram, 0x5871d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5871ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5871ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5871b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5871b0` | **CBRANCH** | `` | `(ram, 0x5871bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5871b4` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x5871b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x5871b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5871bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5871bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5871c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5871c0` | **CBRANCH** | `` | `(ram, 0x5871cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5871c4` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x5871c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x5871c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5871cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x5871cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5871dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 26 | `0x5871dc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5871dc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5871dc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5871dc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5871dc` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000066, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5871dc` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000001e, 8)` | Type cast without changing bit representation |
| 32 | `0x5871ec` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x4098, 8)` | Direct function call |
| 33 | `0x5871ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (unique, 0x4a500, 2) | ? | — | 19 | 32 | 13 |
| this | (register, 0x4000, 8) | ? | — | 168 | 177 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 11

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x587184 | — |
| block_1 | BlockNode | B1 | 0x5871ac | — |
| block_2 | BlockNode | B2 | 0x5871b4 | — |
| block_3 | BlockNode | B3 | 0x5871bc | — |
| block_4 | BlockNode | B4 | 0x5871c4 | — |
| block_5 | BlockNode | B5 | 0x5871cc | — |
| block_6 | BlockNode | B6 | 0x5871d0 | — |
| stmt_0 | StmtNode | load | 0x587198 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x587198 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x5871a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000096, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5871a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5871a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5871a4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5871a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000026, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5871a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x5871a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5871d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5871ac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5871ac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5871b0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5871b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5871bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5871b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5871b8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5871b8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5871bc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5871bc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5871c0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5871c0 | 19 |
| expr_39 | ExprNode | None (ram, 0x5871cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x5871c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5871c8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5871c8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5871cc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x5871cc | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5871dc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5871dc | 26 |
| expr_53 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5871dc | 27 |
| expr_55 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5871dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5871dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5871dc | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (unique, 0x10000066, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5871dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000001e, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5871ec | 32 |
| expr_65 | ExprNode | None (ram, 0x326db0, 8), (register, 0x4098, 8) | — | — |
| stmt_66 | StmtNode | return | 0x5871ec | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x587198 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x587198 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x5871a4 | *((unique, 0x1000007e, 8)) = (unique, 0x10000096, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x10000096, 8) | exact |
| 3 | 0x5871a4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 4 | 0x5871a4 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5871a4 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5871a4 | (unique, 0x10000096, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000026, 8) | inferred |
| 7 | 0x5871a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x5871a8 | if ((unique, 0x31500, 1)) goto (ram, 0x5871d0, 1) |  | (ram, 0x5871d0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5871ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5871ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 11 | 0x5871b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5871b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5871bc, 1) |  | (ram, 0x5871bc, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5871b4 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x5871b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 15 | 0x5871b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 16 | 0x5871bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5871bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x5871c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5871c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5871cc, 1) |  | (ram, 0x5871cc, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5871c4 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5871c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x5871c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 23 | 0x5871cc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 24 | 0x5871cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x5871dc | *((unique, 0x10000086, 8)) = (unique, 0x1000009e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (unique, 0x1000009e, 8) | exact |
| 26 | 0x5871dc | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 27 | 0x5871dc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5871dc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5871dc | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5871dc | (register, 0x4098, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x10000066, 8), (const, 0x10, 8) | inferred |
| 31 | 0x5871dc | (unique, 0x1000009e, 8) = cast((unique, 0x1000001e, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000001e, 8) | inferred |
| 32 | 0x5871ec | (ram, 0x326db0, 8)((register, 0x4098, 8)) |  | (ram, 0x326db0, 8), (register, 0x4098, 8) | inferred |
| 33 | 0x5871ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x587184\n0x5871a8"]
    BB1["Block 1\n0x5871ac\n0x5871b0"]
    BB2["Block 2\n0x5871b4\n0x5871b8"]
    BB3["Block 3\n0x5871bc\n0x5871c0"]
    BB4["Block 4\n0x5871c4\n0x5871c8"]
    BB5["Block 5\n0x5871cc\n0x5871cc"]
    BB6["Block 6\n0x5871d0\n0x5871ec"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587184 | 0x5871a8 | 0 | 2 |
| 1 | 0x5871ac | 0x5871b0 | 1 | 2 |
| 2 | 0x5871b4 | 0x5871b8 | 1 | 1 |
| 3 | 0x5871bc | 0x5871c0 | 2 | 2 |
| 4 | 0x5871c4 | 0x5871c8 | 1 | 1 |
| 5 | 0x5871cc | 0x5871cc | 2 | 1 |
| 6 | 0x5871d0 | 0x5871ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x587184\n0x5871ab"]
    BB1["Block 1\n0x5871ac\n0x5871b3"]
    BB2["Block 2\n0x5871b4\n0x5871bb"]
    BB3["Block 3\n0x5871bc\n0x5871c3"]
    BB4["Block 4\n0x5871c4\n0x5871cb"]
    BB5["Block 5\n0x5871cc\n0x5871cf"]
    BB6["Block 6\n0x5871d0\n0x5871ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x587184 | 0x5871ab | 10 |
| 1 | 0x5871ac | 0x5871b3 | 2 |
| 2 | 0x5871b4 | 0x5871bb | 2 |
| 3 | 0x5871bc | 0x5871c3 | 2 |
| 4 | 0x5871c4 | 0x5871cb | 2 |
| 5 | 0x5871cc | 0x5871cf | 1 |
| 6 | 0x5871d0 | 0x5871ef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007e, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAETwinLoopSoundEntity["~CAETwinLoopSoundEntity"]
    _CAETwinLoopSoundEntity_caller["~CAETwinLoopSoundEntity"]
    _CAETwinLoopSoundEntity_caller --> _CAETwinLoopSoundEntity
    StopSoundAndForget_callee["StopSoundAndForget"]
    _CAETwinLoopSoundEntity -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    _CAETwinLoopSoundEntity -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    _CAETwinLoopSoundEntity -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x31e210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x5871b4` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x5871c4` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5871ec` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401b8` | — | — | DATA | No | Yes |
| `0x94b778` | — | — | DATA | No | Yes |
| `0x31e21c` | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | COMPUTED_CALL | Yes | Yes |
| `0x876fc0` | — | — | INDIRECTION | No | Yes |
| `0x8c9b30` | — | — | DATA | No | Yes |
| `0x33473c` | _GLOBAL__sub_I_AEWeatherAudioEntity.cpp | — | PARAM | No | Yes |
| `0x33474c` | _GLOBAL__sub_I_AEWeatherAudioEntity.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | WRITE | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
